// cpk_inventory.js
// Inventario de los CPK de Saint Seiya Soldiers Soul SIN extraerlos.
// Implementado a partir de sources/sources/sssscommon/CpkFile.cpp y CpkFile.h
// (extraidos de sources.rar). Solo lectura: abre los CPK con File.openRead.
//
// Uso: node cpk_inventory.js
// Salida: cpk_inventory/

const fs = require('fs');
const path = require('path');

const GAME = 'C:\\Games\\Saint Seiya Soldiers Soul';
const OUT = 'C:\\Users\\USER\\Documents\\SSSS Descomp\\cpk_inventory';
const TARGETS = ['localize.cpk', 'resource.cpk'];
const U64MAX = (1n << 64n) - 1n;
const MAX_TOC = 128 * 1024 * 1024;

function cstr(buf, off) {
  if (off < 0 || off >= buf.length) return '';
  let e = off;
  while (e < buf.length && buf[e] !== 0) e++;
  return buf.toString('utf8', off, e);
}

function readAt(fd, offset, length) {
  const b = Buffer.alloc(length);
  let done = 0;
  while (done < length) {
    const n = fs.readSync(fd, b, done, length - done, offset + done);
    if (n === 0) break;
    done += n;
  }
  return b.subarray(0, done);
}

// Parsea una tabla UTF "@UTF" exactamente como CpkUTF::Load (big_endian=true).
function parseUtf(buf, utfOffset) {
  const sig = buf.toString('latin1', utfOffset, utfOffset + 4);
  if (sig !== '@UTF') {
    throw new Error(`Firma UTF no encontrada en 0x${utfOffset.toString(16)}: ${buf.toString('hex', utfOffset, utfOffset + 4)} (posible cifrado)`);
  }
  const tableSize = buf.readUInt32BE(utfOffset + 4);
  const h = utfOffset + 8;
  const rowsOffset = buf.readUInt32BE(h + 0);
  const stringsOffset = buf.readUInt32BE(h + 4);
  const dataOffset = buf.readUInt32BE(h + 8);
  const tableNameOff = buf.readUInt32BE(h + 0xc);
  const numColumns = buf.readUInt16BE(h + 0x10);
  const rowLength = buf.readUInt16BE(h + 0x12);
  const numRows = buf.readUInt32BE(h + 0x14);
  const strings = h + stringsOffset;
  const data = h + dataOffset;
  const columns = [];
  let cp = h + 0x18;
  for (let i = 0; i < numColumns; i++) {
    let flags = buf[cp++];
    if (flags === 0) { flags = buf[cp + 3]; cp += 4; }
    const nameOff = buf.readUInt32BE(cp); cp += 4;
    columns.push({ flags, name: cstr(buf, strings + nameOff) });
  }
  const rows = [];
  for (let j = 0; j < numRows; j++) {
    let rp = h + rowsOffset + j * rowLength;
    const row = {};
    for (const col of columns) {
      const storage = col.flags & 0xf0;
      const type = col.flags & 0x0f;
      if (storage === 0x00 || storage === 0x10 || storage === 0x30) { row[col.name] = null; continue; }
      if (storage !== 0x50) throw new Error(`storage 0x${storage.toString(16)} no soportado en columna ${col.name}`);
      let v;
      switch (type) {
        case 0: case 1: v = buf[rp]; rp += 1; break;
        case 2: case 3: v = buf.readUInt16BE(rp); rp += 2; break;
        case 4: case 5: v = buf.readUInt32BE(rp); rp += 4; break;
        case 6: case 7: v = buf.readBigUInt64BE(rp); rp += 8; break;
        case 8: v = buf.readFloatBE(rp); rp += 4; break;
        case 0xa: v = cstr(buf, strings + buf.readUInt32BE(rp)); rp += 4; break;
        case 0xb: v = { offset: buf.readUInt32BE(rp), size: buf.readUInt32BE(rp + 4) }; rp += 8; break;
        default: throw new Error(`tipo 0x${type.toString(16)} no soportado en columna ${col.name}`);
      }
      row[col.name] = v;
    }
    rows.push(row);
  }
  return { tableSize, tableName: cstr(buf, strings + tableNameOff), columns, rows };
}

const asBig = v => (v === null || v === undefined) ? null : BigInt(v);
const normOffset = v => { let x = asBig(v); if (x === null) return null; return x === 0n ? U64MAX : x; };
const normSize = v => { let x = asBig(v); if (x === null) return null; return x === U64MAX ? 0n : x; };
const signed = v => { let x = BigInt(v); return x >= (1n << 63n) ? x - (1n << 64n) : x; };
const dec = v => (v === null ? '' : v.toString());

function inventory(name) {
  const file = path.join(GAME, name);
  const fd = fs.openSync(file, 'r');
  try {
    const stat = fs.fstatSync(fd);
    const head = readAt(fd, 0, Math.min(4096, stat.size));
    if (head.toString('latin1', 0, 4) !== 'CPK ') throw new Error('Firma CPK ausente');
    const hdr = parseUtf(head, 0x10);
    const h0 = hdr.rows[0];
    const tocOffset = normOffset(h0.TocOffset);
    const tocSize = normSize(h0.TocSize);
    const contentOffset = normOffset(h0.ContentOffset);
    const contentSize = normSize(h0.ContentSize);
    if (tocOffset === null || tocSize === null || tocSize > BigInt(MAX_TOC)) {
      throw new Error(`TOC fuera de rango: offset=${dec(tocOffset)} size=${dec(tocSize)}`);
    }
    const tocBuf = readAt(fd, Number(tocOffset), Number(tocSize));
    if (tocBuf.toString('latin1', 0, 4) !== 'TOC ') throw new Error('Firma TOC ausente');
    const toc = parseUtf(tocBuf, 0x10);

    // add_offset de CpkFile::ParseTocData
    let add;
    if (signed(contentOffset) < 0n) add = tocOffset;
    else if (signed(tocOffset) < 0n) add = contentOffset;
    else add = contentOffset < tocOffset ? contentOffset : tocOffset;

    const rows = [];
    let totalStored = 0n, totalExtract = 0n;
    for (const r of toc.rows) {
      const dir = r.DirName || '';
      const fn = r.FileName || '';
      const stored = normSize(r.FileSize) ?? 0n;
      const extracted = normSize(r.ExtractSize) ?? 0n;
      const off = asBig(r.FileOffset);
      const abs = off === null ? null : off + add;
      totalStored += stored;
      totalExtract += extracted;
      rows.push({
        dir_name: dir,
        file_name: fn,
        full_path: (dir ? dir + '/' : '') + fn,
        file_size: dec(stored),
        extract_size: dec(extracted),
        file_offset: dec(abs),
      });
    }
    const extCounts = {};
    const dirCounts = {};
    for (const r of rows) {
      const e = path.posix.extname(r.file_name).toLowerCase() || '(sin extension)';
      extCounts[e] = (extCounts[e] || 0) + 1;
      const top = r.dir_name.split(/[\\/]/)[0] || '(raiz)';
      dirCounts[top] = (dirCounts[top] || 0) + 1;
    }
    const summary = {
      source: file,
      source_bytes: stat.size.toString(),
      sha256_note: 'no calculado (lectura de 5 GB; se puede pedir por separado)',
      header: {
        table_size: hdr.tableSize,
        table_name: hdr.tableName,
        columns: hdr.columns.map(c => `${c.name} (flags=0x${c.flags.toString(2)})`),
        TocOffset: dec(tocOffset), TocSize: dec(tocSize),
        ContentOffset: dec(contentOffset), ContentSize: dec(contentSize),
        Sorted: h0.Sorted === null ? null : h0.Sorted.toString(),
        add_offset: dec(add),
      },
      toc: { table_name: toc.tableName, columns: toc.columns.map(c => c.name), num_files: rows.length },
      totals: { stored_bytes: dec(totalStored), extract_bytes: dec(totalExtract) },
      counts_by_extension: extCounts,
      counts_by_top_directory: dirCounts,
    };
    return { summary, rows };
  } finally {
    fs.closeSync(fd);
  }
}

fs.mkdirSync(OUT, { recursive: true });
const all = [];
for (const name of TARGETS) {
  process.stdout.write(`Procesando ${name} ...\n`);
  try {
    const { summary, rows } = inventory(name);
    fs.writeFileSync(path.join(OUT, name + '.inventory.csv'),
      'dir_name,file_name,full_path,file_size,extract_size,file_offset\n' +
      rows.map(r => [r.dir_name, r.file_name, r.full_path, r.file_size, r.extract_size, r.file_offset]
        .map(v => `"${String(v).replace(/"/g, '""')}"`).join(',')).join('\n') + '\n');
    fs.writeFileSync(path.join(OUT, name + '.summary.json'), JSON.stringify(summary, null, 2));
    all.push({ name, ok: true, files: rows.length, bytes: summary.source_bytes });
    process.stdout.write(`  ${rows.length} archivos -> ${name}.inventory.csv\n`);
  } catch (e) {
    all.push({ name, ok: false, error: String(e && e.message || e) });
    process.stdout.write(`  ERROR: ${e && e.message || e}\n`);
  }
}
fs.writeFileSync(path.join(OUT, '_result.json'), JSON.stringify(all, null, 2));
process.stdout.write(JSON.stringify(all, null, 2) + '\n');

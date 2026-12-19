# CPK / UTF (SSSS) — notas de formato

Estado: borrador de auditoría (solo lectura).  
Etiquetas: [C] confirmado, [H] hipótesis, [I] pendiente.

## Fuentes [C]
- Código referencia (eternity, sin LICENSE clara): `sources/sources/sssscommon/CpkFile.h`, `sources/sources/sssscommon/CpkFile.cpp`.
- Inventario real: `cpk_inventory/resource.cpk.summary.json`, `cpk_inventory/localize.cpk.summary.json` (+ CSVs).
- Nota en código: "Code here heavily based on CriPakTools C# code" (`CpkFile.cpp`).

## 1. Estructura observada

### 1.1 Firmas [C]
- CPK header: `CPK ` = `0x204B5043` (`CpkFile.h`).
- UTF table: `@UTF` = `0x46545540`.
- TOC: `TOC ` = `0x20434F54` (definida; uso específico [I]).

### 1.2 UTF [C]
- `UTFHeader`: `signature` (u32), `table_size` (u32).
- `UTFTableHeader`: `rows_offset`, `strings_offset`, `data_offset`, `table_name`, `num_columns` (u16), `row_length` (u16), `num_rows` (u32).
- Columnas: 1 byte flags; si flags==0 lee 4 bytes y usa byte[3] como flags (caso especial). Nombre = string en tabla de strings.
- Storage flags: `STORAGE_NONE/ZERO/CONSTANT/PERROW` (mask 0xF0).
- Tipos: u8/u16/u32/u64/float/string/data (mask 0x0F).

### 1.3 Cifrado UTF [C]
- `CpkUTF::ToggleEncryption()` detecta si firma no es `@UTF`, marca `is_encrypted`, aplica XOR en bucle sobre `table_size` (leído de `(top-8)` como u64 con manejo de endianness).
- Constantes observadas: `m = 0x0000655f; t = 0x00004115; d ^= (m & 0xff); m *= t;`
- [H] Esto coincide con esquema CRI conocido; confirmar contra muestras reales si aparece cifrado.

### 1.4 CPK header/TOC (según `CpkFile.cpp`) [C]
- Lee UTF principal desde `buf + 0x10`.
- Extrae offsets/sizes: `TocOffset/TocSize`, `EtocOffset/EtocSize`, `ItocOffset/ItocSize`, `GtocOffset/GtocSize`, `ContentOffset/ContentSize`.
- `CorrectValueForOffset(0) => -1`; `CorrectValueForSize(-1) => 0`.
- `ParseTocData`: lee TOC como UTF; para cada fila obtiene `DirName, FileName, FileSize, ExtractSize, FileOffset, ID, UserString`.
- `add_offset`: si `toc_offset < 0x800` usa `toc_offset` si no `content_offset`; si `toc_offset >= 0x800` usa `content_offset` o `toc_offset` según condición `if (content_offset < 0x800) content_offset else toc_offset` (ver código; revisar cuidadosamente).
- `file_offset = GetColumnDataAsInteger(toc,i,"FileOffset") + add_offset`.

Bug observado en referencia [C]: en `ParseHeaderData` corrige itoc_size con `CorrectValueForSize(&toc_size)` (parece typo; debería ser `&itoc_size`).

## 2. Confirmación por inventario real (SSSS)

### resource.cpk [C]
- source: `C:\Games\Saint Seiya Soldiers Soul\resource.cpk` (3.952.789.648 bytes)
- header UTF table: `CpkHeader` (680 bytes)
- TocOffset=2048, TocSize=256648, ContentOffset=309248, ContentSize=3952482304
- Sorted=1, Files=6112
- TOC columns: DirName, FileName, FileSize, ExtractSize, FileOffset, ID, UserString
- totals: stored_bytes == extract_bytes == 3,946,240,042 (sin compresión observada)

### localize.cpk [C]
- source: `C:\Games\Saint Seiya Soldiers Soul\localize.cpk` (5.287.539.936 bytes)
- TocOffset=2048, TocSize=127768, ContentOffset=161792, ContentSize=5287378944
- Sorted=1, Files=3595

Implicación [H]: para SSSS, la lectura puede ser `data_offset = content/toC alignment + FileOffset` (el CSV ya refleja offsets utilizables; validar con 1 lectura puntual antes de implementar).

## 3. Riesgos / lo que NO asumir

- [I] Bounds checking insuficiente en referencia: no se vio validación robusta de tamaños de buffer al seguir offsets/punteros. Reimplementar con checks estrictos.
- [I] `ITOC/ETOC/GTOC` existen en header pero soporte real de parsing no verificado en esta pasada.
- [H] Puede haber entradas con `ExtractSize != FileSize` en otros CPK; en estos dos no.
- [I] Alineación/`add_offset` exacta para SSSS: confirmar con una extracción puntual de 1 archivo (offset del CSV) comparando bytes/magic.
- [C] No extraer masivamente 9+ GB. Usar lectura puntual.

## 4. Requisitos para VFS Android (propuesta)

- [H] API: `open(path) -> {cpk, index}`; lectura por rango (`pread`/`FileChannel`/`mmap`).
- [H] Índice clave: ruta normalizada (`lowercase`, `/`, sin `..`).
- [H] Overlay de mods: primero directorio suelto, luego CPK.
- [H] Soportar `FileOffset` 64-bit y tamaños 64-bit.
- [H] No cargar CPK completo; solo header/TOC y lecturas por entrada.

## 5. Validación mínima recomendada (baja CPU)

1. Leer TOC y comparar conteo/rutas/tamaños contra CSV (oráculo).  
2. Leer 1 entrada pequeña (ej. un `.sds`/`.txt`/cabecera de `.emb`) usando offset+add_offset y confirmar magic.  
3. Confirmar que `FileOffset` del CSV ya incluye el ajuste esperado (o documentar la fórmula exacta).

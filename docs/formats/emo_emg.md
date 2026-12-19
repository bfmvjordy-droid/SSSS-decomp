# EMO / EMG / EMM / EMB — notas de formato

Estado: borrador de auditoría (solo lectura).  
Etiquetas: [C] confirmado, [H] hipótesis, [I] pendiente.

## Fuentes [C]
- `sources/sources/sssscommon/EmoFile.h/.cpp`
- `sources/sources/sssscommon/EmgFile.h/.cpp`
- `sources/sources/sssscommon/EmmFile.h`
- `sources/sources/sssscommon/EmbFile.h`
- Decompilado exe: `SSSS.exe_decomp/functions/0x428310.c`, `0x428880.c` (EMO); `0x403830/0x4038d0/0x403930/0x403ac0/0x404840/0x4151a0.c` (EMB).

## 1. EMO (contenedor de modelo) [C]
- Firma: `#EMO` = `0x4F4D4523` (`EmoFile.h`).
- `EMOHeader` (0x20): signature, endianess_check, header_size, unk_08[2], `parts_offset`, `skeleton_offset`, `vertex_offset`, unk_18[2].
- `PartsGroupHeader`: groups_count, material_count, names_offset, offsets[1...].
- `PartHeader`: emg_count, unk_02, offsets[1...].
- `EmoFile.cpp` describe layout en comentario: header -> groups -> parts -> EMG chunks/subparts -> skeleton -> vertex (con alineaciones). [C como comentario de referencia; I confirmar contra binario/exe].

## 2. EMG (geometría) [C]
- Firma: `#EMG` = `0x474D4523` (`EmgFile.h`).
- `EMGHeader` (0x50): flags, unk_02, textures_lists_count, unk_06, unk_08, textures_lists_offset, vertex_count, vertex_size, vertex_offset, strips, submesh_count, submesh_list_offset, vectors[12].
- `EMGTextureHeader` (0xC): unk_00, `emb_index`, unk_02[2], f1, f2.
- `EMGSubMeshHeader` (0x36): vector[4], `tl_index`, `face_count`, `linked_bones_count`, `emm_material[0x20]`.

### Vértices [C]
- `VertexCommon` (0x20): pos(x,y,z), norm(x,y,z), uv(u,v).
- `Vertex52` (0x34): common + color(u32 aarrggbb) + blend[4] + blend_weight[3].
- `Vertex64` (0x40): common + tex2[3] + color(u32 aarrggbb) + blend[4] + blend_weight[3].
- El código selecciona 52/64 por `vertex_size` y usa flags `0x247` / `0x2C7` en lógica de conversión (`EmgFile.cpp`).

### Topología [H/I]
- Campo `strips` existe en header y hay funciones de triángulos (`GetTrianglesInternal/GetTriangles`); [H] soporta triangle strips/listas según flags/strips. Requiere confirmar con exe y muestra real.

## 3. EMM (materiales) [C]
- Firma: `#EMM` = `0x4D4D4523`.
- `EMMMaterial`: name[0x20], shader_name[0x20], param_count, unk_42.
- `EMMMaterialParameter`: name[0x20], type(u32), value(u32/float).
- [I] Semántica de `type` y mapeo a shaders TinyEffect (`.tfxo`) pendiente.

## 4. EMB (contenedor de assets) [C]
- Firma: `#EMB` = `0x424D4523`.
- `EMBHeader` (0x20): signature, endianess_check, header_size, unk_08/0A, files_count, unk_10/14, table_start, filenames_table.
- `EMBTable` (8): offset, file_size.
- Soporta nombres opcionales, append/replace, compilación/decompilación XML.
- [H] `.emz` puede ser EMB comprimido (handoff); confirmar.

## 5. Funciones exe relacionadas [C]
- EMA: `0x435410`, `0x435b40`, `0x437fd0` (presentes). `0x435410` valida firma `#EMA` y endianness marker.
- EMO: `0x428310`, `0x428880`.
- EMB: `0x403830`, `0x4038d0`, `0x403930`, `0x403ac0`, `0x404840`, `0x4151a0`.

## 6. Pendientes críticos

- [I] Confirmar layout real de vertex flags (0x247/0x2C7) contra exe y modelos reales.
- [I] Confirmar skinning: cómo se usan blend indices/weights y matriz de hueso.
- [I] Confirmar relación `EMO/EMG -> EMM -> EMB -> textura DDS`.
- [I] Mapear `unk_*` con uso real antes de portar.
- [I] Ver si normales/tangentes/tex2 son usados por shaders reales.

## 7. Prueba segura recomendada

1. Extraer **1** EMB pequeño del CPK (lectura puntual por offset CSV).  
2. Listar entradas y detectar magics (DDS `DDS `, `#EMM`, etc.).  
3. Extraer **1** EMO y su EMM/EMB asociado.  
4. Volcar resumen con herramienta PC (sin Android build).  
(No masivo; no calienta CPU de forma relevante.)
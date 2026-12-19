# Shaders (EMB / blobs DX9 / TinyEffect) — evidencia inicial

Estado: borrador de auditoría (solo lectura).  
Etiquetas: [C] confirmado, [H] hipótesis, [I] inferencia/pendiente de confirmar.

## 1. Contexto (del exe descompilado) [C]

Funciones relevantes en `SSSS.exe_decomp/functions/`:
- `0x82c000` (`TEXSHADERSET::CreateEffect`): carga un recurso `.tfxo file` mediante `IGPUEffect::CreateEffectFromFile()` y luego obtiene parámetros (`fParam_ScreenSpaceScale`, etc.).
- `0x88c650` (`CTinyEffect::CreateFromMemory`): recibe memoria, registra "Create effect from Memory", detecta `.tfxo file` y llama a `BuildEffect` (`FUN_0088a6d0`).
- `0x88c1b0` (`CTinyEffect::CreateFromFile`): también maneja `.tfxo`.
- `0x88a6d0` (`CTinyEffect::BuildEffect`): parsea el efecto y reconoce variantes/strings internos (`glsl_bin`, `glsl_mrg`, `glsl_kgr`, `cgsrc`, `cgnv1`, `cgnv2`, `cgstrip`) [C por strings observadas en pseudocódigo].
- `0x888aa0` (`CTinyEffect::CreateProgram`): crea `VertexShader` y `PixelShader` D3D9.

**No demostrado [H/I]:** que los blobs encontrados dentro de `VsBgShader.emb` sean directamente un archivo `.tfxo` completo compatible con `CTinyEffect::CreateFromMemory` tal cual. La relación existe por evidencia indirecta (mismo subsistema TinyEffect + recursos shader en CPK), pero no está probada.

## 2. Archivo analizado A: VsBgShader.emb

### Origen / extracción [C]
- CPK origen: `C:\Games\Saint Seiya Soldiers Soul\resource.cpk`
- Ruta interna (inventario CSV): `resource/archive/adam_shader/VsBgShader.emb`
- Offset CSV (FileOffset + add_offset): `1361920`
- Tamaño (FileSize/ExtractSize): `330752` bytes
- Extracción puntual (solo este archivo): `C:\Users\USER\Documents\SSSS Descomp\docs\evidence\VsBgShader.emb`
- Bytes leídos: `330752` (coincide)

### Cabecera EMB [C]
Inspección local (script Node sobre la extracción):

| Campo | Valor |
|---|---:|
| signature | `#EMB` |
| endian (u16 @4) | `0xFFFE` => little-endian |
| header_size | 32 |
| unk_08 | 1 |
| unk_0A | 1 |
| files_count | 127 |
| unk_10 | 0 |
| unk_14 | 0 |
| table_start | 32 |
| names_table | 1048 |
| total | 330752 |

### Tabla de entradas (muestra) [C]
Cada entrada de tabla ocupa 8 bytes (`offset`, `file_size`) según `EmbFile.h` [C]. Muestra de primeras entradas:

| # | offset | size | magic16 (ASCII imprimible) |
|---:|---:|---:|---|
| 0 | 1568 | 1212 | `................` |
| 1 | 2776 | 2684 | `................` |
| 2 | 5456 | 2336 | `................` |
| 3 | 7816 | 2472 | `................` |
| 4 | 10304 | 1180 | `................` |
| 5 | 11512 | 1836 | `+...............` |
| ... | ... | ... | ... |
| 29 | 68856 | 2384 | `/...............` |

Total entradas: 127.

### Nombres (tabla en offset 1048) [I]
- La lectura secuencial de cadenas terminadas en `\0` desde `names_table=1048` produjo valores no legibles/raros (ej. `"\u0002\u0005"`, `"\u0002\u0005"`...).
- [I] La tabla en 1048 no parece ser una lista simple de nombres ASCII tipo filename para este EMB, o requiere otra interpretación.
- [H] Podría ser otro tipo de tabla/metadatos; también podría haber diferencia con el layout asumido por `EmbFile.cpp` para este caso concreto. Pendiente confirmar con `EmbFile.cpp` y/o exe.

### Contenido interno de blobs (entrada 0) [C]
Inspección de bytes de la entrada 0 (offset 1568, size 1212):
- Inicio (hex): `00 00 00 00 ... 00 00 44 42 55 47 28 00 00 00 ...` (contiene bytes `DBUG(` / `44 42 55 47` = "DBUG").
- Búsqueda de tokens ASCII dentro del EMB completo encontró:
  - `DBUG` en offset 1608
  - `DX9` en offset 2348
  - `CTAB` en offset 2388
  - `vs_` en offset 2464

Interpretación cautelosa:
- [I] `DBUG`, `CTAB`, `vs_` son consistentes con chunks/artefactos de shader D3D9 (tabla de constantes / debug info / perfil vertex shader).
- [I] El nombre `VsBgShader.emb` y la presencia de `vs_` sugieren shaders de vértice.
- [H] Estos blobs pueden ser bytecode/objetos shader D3D9 empaquetados en EMB, posiblemente consumidos por TinyEffect; pero no está demostrado que sean `.tfxo` ni que MojoShader pueda traducirlos directamente.

## 3. Archivo analizado B: PsBgShader.emb

### Origen / extracción [C]
- CPK origen: `C:\Games\Saint Seiya Soldiers Soul\resource.cpk`
- Ruta interna (inventario CSV): `resource/archive/adam_shader/PsBgShader.emb`
- Offset CSV (FileOffset + add_offset): `309248`
- Tamaño (FileSize/ExtractSize): `498550` bytes
- Extracción puntual: `C:\Users\USER\Documents\SSSS Descomp\docs\evidence\PsBgShader.emb`
- Bytes leídos: `498550` (coincide)

### Cabecera EMB [C]

| Campo | Valor |
|---|---:|
| signature | `#EMB` |
| endian (u16 @4) | `0xFFFE` => little-endian |
| header_size | 32 |
| unk_08 | 1 |
| unk_0A | 1 |
| files_count | 179 |
| unk_10 | 0 |
| unk_14 | 0 |
| table_start | 32 |
| names_table | 1464 |
| total | 498550 |

### Observaciones de contenido [C]
- Muestra de entradas: 179 entradas (offset/size válidos dentro del archivo).
- Tokens ASCII encontrados: `DX9` (offset 4844), `CTAB` (4884), `DBUG` (2248), `ps_` (5072).
- Cadena legible observada: ` (R) D3DX9 Shader Compiler 9.15.779.0000` (entry 16, offset 52064).
- Conteo simple de marcadores en el archivo: `ps_` = 179, `vs_` = 0.
- La tabla en `names_table` también produjo valores no legibles con el mismo método secuencial [I].

## 4. Comparación VS vs PS (A vs B)

| Aspecto | VsBgShader.emb [C] | PsBgShader.emb [C] |
|---|---|---|
| Ruta | `resource/archive/adam_shader/VsBgShader.emb` | `resource/archive/adam_shader/PsBgShader.emb` |
| Tamaño | 330,752 | 498,550 |
| files_count | 127 | 179 |
| table_start | 32 | 32 |
| names_table | 1048 | 1464 |
| Endianness | LE (`FFFE`) | LE (`FFFE`) |
| Tokens shader | `DX9, CTAB, DBUG, vs_` | `DX9, CTAB, DBUG, ps_` |
| Marcadores `vs_` / `ps_` (conteo textual) | 127 / 0 | 0 / 179 |
| String compilador D3DX9 | `D3DX9` presente | `D3DX9 Shader Compiler 9.15.779.0000` visible |

### Conclusiones de comparación
- [C] Ambos son contenedores `#EMB` válidos, LE, misma forma general de cabecera/tabla.
- [C] Difieren en cantidad de entradas y en tipo de shader: VS contiene marcadores `vs_`; PS contiene `ps_`.
- [I] La cantidad de entradas coincide con el conteo de marcadores (`127` y `179`), lo que sugiere 1 blob shader por entrada; pendiente confirmar al 100%.
- [I] Los blobs contienen datos de shader D3D9 (DX9/CTAB/DBUG/compilador), no texto fuente.
- [H] Son shaders D3D9 (probablemente SM2.x/SM3.x) empaquetados para TinyEffect/PPFX; la compatibilidad directa con "`.tfxo` file" cargado por `CTinyEffect::CreateFromMemory` no está demostrada (podría ser `.tfxo`, o un formato interno relacionado).
- [H] MojoShader podría ser viable solo si el bytecode interno es D3D9 soportado; requiere prueba sobre un blob real extraído, no sobre suposiciones.

## 5. Datos a conservar para desarrollo futuro [C]

- Inventario CSV/JSON (oráculo): `cpk_inventory/resource.cpk.inventory.csv`, `cpk_inventory/resource.cpk.summary.json`.
- Extracciones puntuales de evidencia: `docs/evidence/setting_technique.sds`, `docs/evidence/VsBgShader.emb`, `docs/evidence/PsBgShader.emb`.
- Este documento y futuras comparaciones en `docs/formats/`.
- No modificar `resource.cpk`, `localize.cpk`, `SSSS.exe`, ni archivos en `sources/`.

## 6. Próximo paso técnico recomendado

1. **Confirmar el formato real del blob** (el más conveniente): extraer 1 blob individual de `VsBgShader.emb` y 1 de `PsBgShader.emb` (por offset/size de tabla EMB) y analizar su cabecera (primeros bytes, magic, presencia de `CTAB/DBUG/DXBC` tokens internos). Esto es lectura puntual, sin CPU pesada.
2. Cruzar esa estructura con `CTinyEffect::CreateFromMemory` / `BuildEffect` (`0x88c650`, `0x88a6d0`) en el decompilado para saber qué espera exactamente el juego.
3. Si la estructura binaria queda ambigua, pasar a Claude/ChatGPT un paquete pequeño (hex dump + offsets + strings observadas + objetivo) para obtener una tabla de campos [C]/[H]/[I] (sin inventar offsets). Yo valido después contra el archivo real.
4. Solo cuando esté entendido: decidir si MojoShader aplica o si se necesita otra ruta para reproducir efectos en GLES/Vulkan. No implementar renderizador todavía.
# Auditoría técnica inicial (SSSS -> Android nativo)

Fecha: 2026-12-19  
Alcance: inspección estática de `sources/sources/sssscommon`, `cpk_inventory/*`, y funciones clave en `SSSS.exe_decomp/functions`.  
Sin Ghidra, sin compilación, sin ejecución del juego. Lectura/grep de archivos existentes.

Etiquetas: **[C]** confirmado (cita archivo/dirección), **[H]** hipótesis, **[I]** pendiente de investigar.

## 1. Resumen ejecutivo

- **[C]** El repo contiene dos cosas distintas: (a) descompilación Ghidra de `SSSS.exe` (`SSSS.exe_decomp/`, 60.666 `.c` + index/journal) y (b) código fuente de "SS Mods Installer 2.3 by eternity" (`sources/sources/{sssscommon,ssssmins,sssspatcher}`).
- **[C]** `sssscommon` sí implementa lectores/utilidades para CPK/UTF, EMB, EMO/EMG, EMM, EMA (parcial), esqueleto, 2RY, TDB, CDC, CMS, CSP, CSC, GPD, GWD, RPD, SLOTS, BSC/CHC/CNC/GRC/GTC/VSC, SST/SSZ. **No** hay lectores para `.amk/.bpm/.spx/.fcm/.fdm/.fma/.evf/.rtt/.rtp/.ret/.prm` en `sssscommon` (corrección al leeme).
- **[C]** `EMA` está incompleto: `EmaFile::Load` valida firma `#EMA` y carga esqueleto, luego `// TODO` (`sources/.../EmaFile.cpp`).
- **[C]** CPK del juego (resource/localize) tiene TOC con `DirName,FileName,FileSize,ExtractSize,FileOffset,ID,UserString`, `Sorted=1`, `add_offset=2048`, y `stored_bytes == extract_bytes` (sin compresión observada en inventario). Total 9.707 entradas.
- **[C]** El exe usa un sistema gráfico D3D9 propio/PPFX+TinyEffect (no D3DX effect framework visible por strings aquí). Funciones TinyEffect/PPFX en decompilado: `0x88c650` (`CTinyEffect::CreateFromMemory`, acepta `.tfxo`), `0x88a6d0` (`BuildEffect`), `0x888aa0` (`CreateProgram` -> `CreateVertexShader/CreatePixelShader`), `0x82c000` (`TEXSHADERSET::CreateEffect`, carga `.tfxo file` via `IGPUEffect::CreateEffectFromFile`).
- **[H]** Port nativo Android viable solo como reimplementación por etapas (visor de assets -> render -> animación -> gameplay). No viable como "traducción directa" del exe/pseudocódigo.

## 2. Evidencia del repositorio

### 2.1 Estructura inspeccionada [C]
- `SSSS.exe_decomp/` : `decompile-index.json`, `decompile-journal.jsonl`, `functions/` (60.666 archivos .c), `types/`.
- `sources/sources/sssscommon/` : 60 archivos (C++/headers) listados.
- `sources/sources/ssssmins/`, `sources/sources/sssspatcher/`.
- `cpk_inventory/` : `resource.cpk.summary.json`, `resource.cpk.inventory.csv`, `localize.cpk.summary.json`, `localize.cpk.inventory.csv`.

### 2.2 CPK inventario [C]
Fuente: `cpk_inventory/resource.cpk.summary.json`, `cpk_inventory/localize.cpk.summary.json`.

- Resource CPK: 6.112 archivos, TOC offset 2048, TOC size 256648, content offset 309248, add_offset 2048, Sorted=1, stored=extract=3.946.240.042.
- Localize CPK: 3.595 archivos, TOC offset 2048, TOC size 127768, content offset 161792, add_offset 2048, Sorted=1.
- Extensiones (resource): `.emb` 607, `.ema` 1448, `.emo` 429, `.emm` 441, `.emz` 5, `.2ry` 145, `.amk` 496, `.bpm` 86, `.cmb` 92, `.evf` 137, `.fcm` 175, `.fdm` 169, `.fma` 167, `.spx` 109, `.spt` 190, shaders/setting: `PsBgShader.emb`, `PsUserShader.emb`, `VsBgShader.emb`, `VsUserShader.emb`, `setting_technique.sds` (según handoff previo) / `.sds` 1 en conteo.

Implicación para VFS [H]: se puede construir índice por ruta normalizada y leer por `(FileOffset + add_offset, FileSize)` sin extraer CPK completo. Confirmar con una entrada real antes de codificar.

## 3. `sssscommon` (código eternity) — qué sirve como referencia

### 3.1 Base común [C]
- `BaseFile.h`: depende de `stdint`, `std::string/vector`, `Utils.h`, `tinyxml/tinyxml.h`; define endianness helpers (`val16/32/64/float`), `Load/Save/Decompile/Compile` virtuales. No es Android-ready tal cual por diseño/estilo y acoplamiento a tinyxml, pero la *forma* de los formatos es referencia útil.
- `common.h` y otros usan utilidades propias (`Utils.*`, `debug.h`, `IniFile.*`).

### 3.2 CPK/UTF [C]
- `CpkFile.h/.cpp`: define firmas `CPK ` (`0x204B5043`), `@UTF` (`0x46545540`), `TOC ` (`0x20434F54`), flags de columnas UTF, estructuras `CPKHeader/UTFHeader/UTFTableHeader`, clases `CpkUTF/Row/Rows/FileEntry/CpkFile`.
- [C] Campos de `FileEntry`: `dir_name,file_name,file_size,extract_size,file_offset,file_name_pos,dir_name_pos`.
- [C] `ParseHeaderData`, `ParseTocData`, getters de offset/size, `RevertEncryption`.
- [I] Revisar en `CpkFile.cpp` límites/bounds/lecturas de tamaño (handoff señala riesgo). No copiar; reimplementar con checks.

### 3.3 EMA [C]
- `EmaFile.h`: firma `#EMA` (`0x414D4523`), `EMAHeader` (0x20), `EMAAnimationHeader` (0x18+cmd_offsets), `EMAAnimationCommandHeader` (8 bytes: `bone_idx`, `transform` 0=translation/1=rotation/2=scale, `flags`, `step_count`, `indices_offset`).
- `EmaFile.cpp`: `Load()` verifica firma, detecta endian por `buf[4] != 0xFE`, carga skeleton, `// TODO:`. **Animaciones no parseadas.**

### 3.4 EMO/EMG/EMM/EMB [C]
- `EmoFile.h`: firma `#EMO` (`0x4F4D4523`), `EMOHeader` (0x20) con offsets a parts/skeleton/vertex; `PartsGroupHeader`, `PartHeader`.
- `EmgFile.h/cpp` existen (16.5 KB / 95.8 KB): [I] requiere lectura detallada para validar layouts 52/64 bytes y flags.
- `EmmFile.h`: firma `#EMM` (`0x4D4D4523`), materiales con `name`, `shader_name`, parámetros (`name,type,value` u32/float).
- `EmbFile.h`: firma `#EMB` (`0x424D4523`), tabla de archivos (`offset,file_size`), soporte nombres, replace/append/create. Tiene `tinyxml` y manejo en memoria (`buf`).

### 3.5 Otros formatos presentes [C]
`2ry, Bsc/Chc/Cnc/Grc/Gtc/Vsc, Cdc, Cms, Csc, Csp, Gpd, Gwd, Rpd, Skeleton, Slots, SsssData, Sst, Ssz, Tdb, Utils`. Esto confirma cobertura parcial de formatos de juego/configuración.

### 3.6 No presentes en sssscommon [C]
No se ven archivos dedicados a: `amk, bpm, spx, fcm, fdm, fma, evf, rtt, rtp, ret, prm, fba/fai, peb/pep, map, tmd/cdt/csd/cdb...` (hay que confirmarlo por necesidad real del port).

## 4. Evidencia del ejecutable descompilado (Ghidra)

### 4.1 Funciones de formatos (existencia) [C]
Halladas en `SSSS.exe_decomp/functions/`: `0x435410.c`, `0x435b40.c`, `0x437fd0.c` (EMA); `0x428310.c`, `0x428880.c` (EMO); `0x403830.c`, `0x4038d0.c`, `0x403930.c`, `0x403ac0.c`, `0x404840.c`, `0x4151a0.c` (EMB).

Observación rápida [C]: `0x435410` comprueba firma `0x414d4523` (`#EMA`) y el check de endianness `(short)param_1[1] != -2` (coherente con `0xFEFF`), luego llama rutinas internas.

### 4.2 Shaders / TinyEffect / PPFX [C]
Evidencia por strings en pseudocódigo:
- `0x82c000`: `TEXSHADERSET::CreateEffect()`, carga `.tfxo file` vía `IGPUEffect::CreateEffectFromFile()`; luego obtiene handles de parámetros (`fParam_ScreenSpaceScale`, etc.).
- `0x88c650` (`CTinyEffect::CreateFromMemory`): recibe memoria, log "Create effect from Memory", parsea `.tfxo file`, copia buffer (tamaño derivado de `atoi(param_1+0x10)` + 0x44) y llama `FUN_0088a6d0` (BuildEffect).
- `0x88a6d0` (`CTinyEffect::BuildEffect`): parsea estructura interna del efecto; detecta variantes por strings (`glsl_bin/glsl_mrg/glsl_kgr/cgsrc/cgnv1/cgnv2/cgstrip` observados en código) y construye parámetros/programas.
- `0x888aa0` (`CTinyEffect::CreateProgram`): crea vertex/pixel shaders D3D (`CreateVertexShader/CreatePixelShader`).
- `0x8851f0`, `0x88c1b0` (`CreateFromFile`), `0x88b880` (SetPassState SetVertexShader/SetPixelShader), etc.
- PPFX: muchas funciones en `0x7e*`/`0x7f*` con rutas `..\\src\\ppfx.cpp`, `..\\src\\Gpu\\GPUPostEffect.cpp`, `Nov  6 2014 PPFX ...`.

Implicación [H]: el "shader asset" práctico es `.tfxo` (TinyEffect), no HLSL fuente. MojoShader puede servir solo si el bytecode interno es D3D9 SM compatible; hay que inspeccionar un `.tfxo` real extraído de `Vs/Ps*Shader.emb`.

### 4.3 Dependencias runtime observadas (del handoff + evidencia previa) [C/H]
- [C] D3D9/D3DX9_43, XInput/DInput, Win32, CRIWARE, Havok 7.0.0 (según handoff previo). 
- [C] Qt aparece en DLLs del juego/mod installer, pero **no** en pseudocódigo del juego (handoff). `ssssmins` sí usa Qt.
- [I] Confirmar CRI/Havok por strings/calls en decomp con grep dirigido (no hecho a fondo en esta pasada).

## 5. Riesgos y bloqueos

### Técnicos
- **[C]** EMA incompleto en código de referencia y complejo en exe: animación es bloqueador para personajes animados.
- **[C]** Shaders son `.tfxo` (formato TinyEffect propio), no solo HLSL/FX estándar. Traducción a GLES puede ser el mayor riesgo.
- **[H]** Campos `unk_*` en EMO/EMG/EMM y layouts de vértice/flags pueden romper modelos al portar.
- **[H]** Audio/video CRI (ACB/AWB/USM/HCA/ADX) puede requerir manejo especial; no asumir licencias/keys.
- **[C]** 6 funciones sin descompilar (0x985870,0x9892b0,0x98b270,0x98eb50,0x992300,0x4f5690) — bajo porcentaje pero desconocido.

### Legales/procedencia
- **[C]** `sources` no muestra LICENSE clara (solo tinyxml). No copiar a repo distribuible sin permiso o reescritura.
- **[C]** Activos y pseudocódigo del juego son material propietario. Repo público ya implica riesgo (usuario lo asumió). Para desarrollo serio: repo privado, sin assets/binarios del juego.

### Operativos
- **[C]** Ghidra calienta mucho esta PC (90°C/reinicio). No usar para trabajo pesado aquí.

## 6. Qué se puede reutilizar (con cuidado)

| Componente | Reutilización | Nota |
|---|---|---|
| `cpk_inventory` CSV/JSON | Sí [C] | Oráculo para validar VFS/CPK. |
| `sources/sssscommon` estructuras/formato | Solo referencia [H] | Reimplementar desde cero; no copiar por licencia ambigua. |
| `decompile-index.json` | Sí [C] | Para localizar funciones por dirección/nombre. |
| Pseudocódigo `.c` | Solo referencia [C] | No compilable; no copiar a repo público/nuevo. |
| `tinyxml` en sources | Evitar/reevaluar [I] | Usar parser con licencia clara si se necesita. |

## 7. Propuesta de estructura para repo nuevo (cuando lo apruebes)

```text
ssss-android/
  docs/                 # formatos, decisiones, STATUS.md
  engine/
    core/               # log, assert, tipos, endian, buffers
    vfs/                # VFS + CPK reader + overlay mods
    formats/            # cpk/utf/emb/emz/emo/emg/emm/ema/dds...
    gfx/                # RHI + GLES3 + shaders/materials
    audio/              # stub -> CRI/decoder decisión
    input/              # SDL3/gamepad/touch
  game/                 # lógica SSSS (después)
  tools/                # survey_emo/emb/emm, dump_ema, cpk_ls
  tests/                # pruebas contra CSV/inventario
  android/              # SDL3/Gradle/NDK
  third_party/          # solo deps con licencia clara
```

## 8. Primera PoC recomendada (bajo calor)

**PoC 0 (PC, sin GPU móvil):** VFS/CPK + `cpk_ls` + extractor puntual de 1 entrada por offset.
- Entrada: `cpk_inventory/*.inventory.csv`
- Salida: lista y bytes idénticos para N entradas muestreadas.
- Criterio: coincide ruta/tamaño/offset; no carga CPK completo.

**PoC 1 (PC):** decodificar 1 `.emb` y detectar subarchivos (DDS/EMM/EMZ/etc.).
**PoC 2 (PC):** leer cabecera/estructuras de 1 `.emo/.emg/.emm` y volcar resumen.
**PoC 3 (Android):** SDL3 + GLES3 muestra triángulo; luego malla estática de un EMO (sin animación/shaders originales).

Compilación Android pesada: hacer en GitHub Actions / otra PC, no en esta laptop.

## 9. Plan paso a paso (alternativa Claude/ChatGPT para CPU)

Cuando una tarea requiera calor (build repetido, prueba masiva, Ghidra):

1. **Yo (local, lectura):** extraigo evidencia pequeña (función .c, header, fila CSV, bytes de cabecera) y la guardo en un bloque.
2. **Tú en Claude/ChatGPT:** pegas evidencia + pregunta concreta. Plantilla:
   - "Proyecto SSSS Android. No inventes offsets. Etiqueta [C]/[H]/[I]."
   - "Evidencia: ..."
   - "Tarea: propone estructura/parseo/test para X."
3. **Claude/ChatGPT:** devuelve diseño/código/tests.
4. **Yo (local):** reviso contra evidencia real y ajusto.
5. **Build/CI:** en GitHub Actions (nube). Yo/ChatGPT generamos workflow; tu PC no compila pesado.
6. **Ghidra (solo si imprescindible):** otra PC, o 1 función por vez con aprobación y monitoreo de temperatura.

## 10. Próximas tareas (orden)

1. [ ] Confirmar decisiones del usuario (repo nuevo privado, licencia, dispositivo Android, capturas).
2. [ ] Leer `CpkFile.cpp` completo y documentar riesgos de bounds/encriptación (solo lectura).
3. [ ] Leer `EmgFile.h/.cpp` y `EmoFile.cpp` para mapa real de campos de vértice/material.
4. [ ] Extraer 1 entrada pequeña de `resource.cpk` por offset para validar `add_offset=2048` (script puntual, liviano).
5. [ ] Inspeccionar un `.tfxo` dentro de `VsBgShader.emb`/`PsBgShader.emb` (extraer 1 entrada, analizar cabecera localmente).
6. [ ] Definir formato `docs/formats/cpk.md` y `docs/formats/tfxo.md` con [C]/[H]/[I].
7. [ ] Solo después: crear repo `ssss-android` (si apruebas) con esqueleto y PoC 0.

## 11. Preguntas abiertas para ti

- ¿Repo nuevo `ssss-android` privado? ¿Pasamos `SSSS-decomp` a privado?
- ¿Se permite extraer 1-2 archivos puntuales del CPK para análisis de formato (sin extracción masiva)?
- ¿Tienes dispositivo Android (modelo/GPU/RAM) para pruebas?
- ¿Quieres que el siguiente entregable sea `docs/formats/cpk.md` (solo documentación, sin código)?

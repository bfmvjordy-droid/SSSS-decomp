# REPORTE FINAL — SSSS (descompilación / base para port Android)

Fecha: 2026-12-19  
Autor (esta parte): OpenCode (agente)  
Repo: `C:\Users\USER\Documents\SSSS Descomp` (copia local) / GitHub: https://github.com/bfmvjordy-droid/SSSS-decomp.git

> Etiquetas: **[C]** confirmado (con evidencia), **[H]** hipótesis, **[I]** inferencia/pendiente.
> 
> Regla: no se ejecutó el juego, no se modificaron binarios originales, no se usó DRM/Steam, análisis estático.

## 1. Objetivo

- [C] Objetivo del usuario: obtener material para una fase futura de port a Android y documentar el juego (análisis/descompilación), no hacer el port en esta etapa.
- [H] Objetivo futuro discutido: port nativo Android (APK arm64-v8a) que lea assets originales (CPK/EMB/EMO/EMA/etc.) sin modificarlos.

## 2. Juego / build analizada

- [C] Nombre carpeta: `Saint Seiya Soldiers Soul`
- [C] Steam AppID: `348710` (`steam_appid.txt`)
- [C] Ejecutable principal: `C:\Games\Saint Seiya Soldiers Soul\SSSS.exe`
- [C] Tamaño SSSS.exe: 29,981,696 bytes
- [C] Fecha observada: 2015-12-07 11:06:42
- [C] PE x86 (32-bit), MSVC 2010 (MSVCR100/MSVCP100)
- [C] SHA-256: `509b87df38ca29c3e04b94c11f05edf89782d8efd1175147e9ee8d65485747ac`
- [C] DLLs/frameworks observados: Qt5Core/Gui/Widgets/Svg, libGLESv2/libEGL, D3D9/D3DX9_43, DINPUT8/XINPUT1_3, WININET/WS2_32, steam_api.dll, etc.
- [C] Procedencia indicada por usuario: copia local desde ISO/repack PC; la carpeta contenía trazas de parche/crack (ej. `elamigos.jpg`, `steam_api.cdx`, `steam_api_real.dll`, `sssspatcher.ini`) — **no se usaron** para ejecución ni evasión DRM.

## 3. Herramientas usadas

- [C] REA/rea-agents: `7.2.0` (`npx -y rea-agents@7.2.0`)
- [C] Ghidra: 12.2 PUBLIC (`C:\Users\USER\Tools\ghidra_12.2_PUBLIC`)
- [C] JDK: Eclipse Adoptium JDK 25.0.3.9-hotspot (`C:\Program Files\Eclipse Adoptium\jdk-25.0.3.9-hotspot`)
- [C] Node/npx: `C:\Program Files\nodejs\...`
- [C] OS: Windows (win32), RAM observada 15.7 GB
- [C] Git 2.56.0 / Git LFS 3.8.1

## 4. Trabajo realizado (completado)

### 4.1 Descompilación (Ghidra/REA)
- [C] Descompilación de `SSSS.exe` completada por `decompile-all` con reanudación (`--resume`).
- [C] Resultado final (evidence `ev_7082c26f869d45544a3d00f07699f61f77eb3c8fccaf95159f02b219a466ed38`): 61,164 funciones seleccionadas, 19,650 escritas en corrida final, 41,016 saltadas (ya existentes), 492 externas, 6 fallidas, 0 restantes.
- [C] Salida: `SSSS.exe_decomp/` (60,669 archivos, ~477 MB), `decompile-index.json` (~151 MB), `decompile-journal.jsonl` (~135 MB).
- [C] 6 funciones fallidas (no descompiladas):
  - `0x985870` `FUN_00985870` (deadline/timeout)
  - `0x9892b0` `FUN_009892b0` (deadline)
  - `0x98b270` `FUN_0098b270` (deadline)
  - `0x98eb50` `FUN_0098eb50` (deadline)
  - `0x992300` `FUN_00992300` (deadline)
  - `0x4f5690` `FUN_004f5690` (execution_failure: "Trying to construct memory range beyond end of address space: ram")
- [C] Reintento de solo las 6 se intentó (`--retry-failed independent_fresh`, timeout 180s, heap 3G) pero se interrumpió manualmente por temperatura (~80-81°C). Siguen fallidas.

### 4.2 Extracción de `sources.rar`
- [C] `sources.rar` (RAR4) no soportado por REA; extraído con `tar.exe`.
- [C] Destino: `sources/sources/` (445 archivos, 49 .cpp, 53 .h; módulos `sssscommon`, `ssssmins`, `sssspatcher`).
- [C] Observación: código de **SS Mods Installer 2.3 by eternity** (no código del juego). No se encontró LICENSE clara (solo tinyxml). Usar como referencia, no copiar a proyecto distribuible sin revisión legal.

### 4.3 Inventario CPK (sin extracción masiva)
- [C] Script: `cpk_inventory.js` (Node).
- [C] `resource.cpk` (3,952,789,648 bytes): 6,112 archivos, TOC offset 2048, content offset 309248, add_offset 2048, Sorted=1, stored=extract=3,946,240,042.
- [C] `localize.cpk` (5,287,539,936 bytes): 3,595 archivos, TOC offset 2048, content offset 161792, add_offset 2048, Sorted=1.
- [C] Total: 9,707 entradas inventariadas. CSV/JSON en `cpk_inventory/`.

### 4.4 Auditoría técnica (esta sesión)
- [C] Informe: `docs/AUDIT.md`
- [C] Formatos: `docs/formats/cpk.md`, `docs/formats/emo_emg.md`, `docs/formats/shaders_tfxo.md`
- [C] Evidencia extraída puntual (no masiva): `docs/evidence/setting_technique.sds`, `docs/evidence/VsBgShader.emb`, `docs/evidence/PsBgShader.emb`

## 5. Hallazgos técnicos clave

### 5.1 CPK/UTF [C]
- Firmas/estructuras vistas en código de referencia: `CPK `, `@UTF`, `TOC `.
- Inventario real confirma TOC con `DirName,FileName,FileSize,ExtractSize,FileOffset,ID,UserString`.
- `file_offset` del CSV ya incluye `add_offset` (validado por script y por extracción puntual).
- Validación puntual: `setting_technique.sds` extraído por offset CSV; inicia con `#SDS` + `FE FF`.

### 5.2 EMO/EMG/EMM/EMB [C]
- Firmas: `#EMO` `0x4F4D4523`, `#EMG` `0x474D4523`, `#EMM` `0x4D4D4523`, `#EMB` `0x424D4523`.
- EMO/EMG definen modelo/partes/submeshes, vértices 52/64 bytes, blend/weights, materiales.
- EMM define materiales con `shader_name` y parámetros tipados.
- EMB define contenedor de entradas (offset/size), con nombres opcionales.
- EMA: firma `#EMA` `0x414D4523`; parser en referencia carga esqueleto y deja `// TODO` (animación incompleta).

### 5.3 Shaders / TinyEffect / PPFX [C/I/H]
- [C] En exe descompilado hay subsistema PPFX/TinyEffect y rutas `..\\src\\Gpu\...`, `..\\src\\ppfx.cpp`.
- [C] `0x82c000` carga `.tfxo file` via `IGPUEffect::CreateEffectFromFile()`.
- [C] `0x88c650` `CTinyEffect::CreateFromMemory` detecta `.tfxo file` y llama a `BuildEffect`.
- [C] `0x88a6d0` `BuildEffect` reconoce variantes/strings (`glsl_bin`, `glsl_mrg`, `glsl_kgr`, `cgsrc`, `cgnv1/cgnv2`, `cgstrip`).
- [C] `0x888aa0` crea vertex/pixel shaders D3D (`CreateVertexShader/CreatePixelShader`).
- [C] `VsBgShader.emb` (127 entradas) contiene tokens `DX9/CTAB/DBUG/vs_` (conteo `vs_=127`, `ps_=0`).
- [C] `PsBgShader.emb` (179 entradas) contiene tokens `DX9/CTAB/DBUG/ps_` (conteo `ps_=0`, `ps_=179`) y string `Microsoft (R) D3DX9 Shader Compiler 9.15.779.0000`.
- [I] 1 blob por entrada (coincidencia conteo entradas = marcadores).
- [H] Blobs son shaders D3D9 empaquetados para TinyEffect; no demostrado que sean `.tfxo` completo compatible directamente ni que MojoShader los traduzca sin trabajo adicional.

### 5.4 Correcciones/precisiones
- [C] `sssscommon` **no** contiene lectores para `.amk .bpm .spx .fcm .fdm .fma .evf .rtt .rtp .ret .prm` (corrección al leeme antiguo).
- [C] `#SDS` existe (confirmado por archivo extraído). Uso exacto [I].
- [H] `.2ry` no debe asumirse como “esqueleto” sin validar.

## 6. Limitaciones y riesgos

- [C] Pseudocódigo Ghidra: no es código fuente original ni recompilable.
- [C] 6 funciones no descompiladas (listadas arriba).
- [C] Ghidra/REA calienta mucho esta PC (90°C / reinicio / 80-81°C). No correr decompilaciones pesadas sin aprobación y monitoreo.
- [C] `sources` (eternity) sin licencia clara; riesgo legal de reutilización directa.
- [C] Repo público implica exposición de material descompilado/código de terceros; riesgo de DMCA/takedown.
- [I] Formatos incompletos o no entendidos del todo: EMA animación, `.tfxo`/TinyEffect, audio CRI (ACB/AWB/ACF), muchos formatos de gameplay.
- [H] Port nativo completo Android es proyecto grande (meses/año+), no conversión automática.

## 7. Qué se puede hacer hoy (próximos pasos seguros)

Prioridad baja-CPU (lectura/inspección puntual):
1. Extraer 1 blob individual de `VsBgShader.emb` y 1 de `PsBgShader.emb` y documentar cabecera/chunks.
2. Cruzar blobs con `CTinyEffect::CreateFromMemory/BuildEffect` (`0x88c650/0x88a6d0`).
3. Documentar `#SDS` (`setting_technique.sds`).
4. Mapear funciones EMA reales en decomp (`0x435410/0x435b40/0x437fd0`).
5. Crear repo nuevo **privado** para port (sin assets/CPK/binarios originales) con estructura `engine/vfs/formats/gfx/...`.

Acciones que requieren aprobación/otra máquina:
- Reintentar 6 funciones fallidas (solo con aprobación del usuario local y monitoreo de temperatura; mejor otra PC).
- Compilación Android/NDK repetida: preferir GitHub Actions.

## 8. Alternativa práctica para jugar en Android (corto plazo)

- [H] Si el objetivo inmediato es jugar en celular: usar **streaming** (Sunshine + Moonlight / Steam Link) desde PC. No requiere port.

## 9. Cómo usar este material (para otra IA/persona)

- Leer primero: `leeme.txt`, `docs/REPORTE_FINAL.md`, `docs/AUDIT.md`.
- Ver inventario CPK: `cpk_inventory/*.summary.json` y `*.inventory.csv`.
- Ver funciones descompiladas por índice: `SSSS.exe_decomp/decompile-index.json`.
- No re-extraer CPK completo; usar offsets del CSV.
- No ejecutar ni parchear el juego.

## 10. Sección para reportes externos (integrados)

### 10.1 Reporte de ChatGPT

# INFORME TÉCNICO DE INVESTIGACIÓN
## Saint Seiya: Soldiers' Soul — Proyecto de port nativo para Android

**Estado:** CONGELADO — Investigación documentada  
**Repositorio principal:** https://github.com/bfmvjordy-droid/SSSS-decomp  
**Repositorio auxiliar investigado:** https://github.com/Mcsd7/OffTec-PortAI  
**Objetivo:** Investigar la viabilidad de crear un port nativo de Saint Seiya: Soldiers' Soul para Android, sin depender de emulación de Windows ni de Winlator.

---

# 1. RESUMEN DEL PROYECTO

El propósito de este proyecto era investigar y desarrollar una versión nativa para Android de Saint Seiya: Soldiers' Soul.

La intención no era ejecutar la versión de PC mediante una capa de compatibilidad, sino desarrollar una implementación capaz de interpretar los recursos originales del juego y reproducir progresivamente sus sistemas.

Se buscaba conservar, en la medida de lo técnicamente posible:

- Modelos originales de personajes.
- Texturas y materiales.
- Esqueletos y jerarquías de huesos.
- Animaciones.
- Efectos visuales.
- Recursos de escenarios.
- Sonidos y otros recursos.
- Compatibilidad con los archivos originales utilizados por la comunidad de modding.

El proyecto no llegó a una implementación funcional de Android. Su trabajo se concentró principalmente en investigación estática, análisis de código descompilado y exploración de formatos.

Por tanto, este documento representa una base de investigación, no una implementación terminada.

# 2. REPOSITORIO PRINCIPAL: SSSS-DECOMP

Repositorio:

https://github.com/bfmvjordy-droid/SSSS-decomp

## 2.1. Estructura identificada

En la raíz se encontraron los siguientes elementos:

- `SSSS.exe_decomp`
- `cpk_inventory`
- `sources/sources`

Dentro de `sources/sources` se identificaron tres componentes principales:

### sssscommon

Contiene utilidades y lectores relacionados con los formatos de recursos del juego.

Es una de las partes más importantes para futuras investigaciones porque contiene estructuras y funciones que permiten comprender cómo se almacenan y procesan determinados archivos.

### ssssmins

Corresponde principalmente a un instalador y administrador de modificaciones de escritorio basado en Qt.

No representa el motor del videojuego y no constituye una solución directa para Android.

### sssp atcher

Componente relacionado con el parcheo y las modificaciones del entorno Windows.

Su reutilización en Android requeriría cambios importantes y no se ha demostrado que sea portable directamente.

## 2.2. Estado general del repositorio

No se identificó una estructura Android preparada para compilar un APK.

No se encontró una base completa de Gradle, Android NDK y CMake configurada como proyecto de port.

El repositorio contiene material de descompilación y código de herramientas, pero no una implementación completa del motor original.

Tampoco se debe asumir que todos los recursos originales del juego están incluidos como archivos independientes. Existe un inventario de archivos CPK que sirve como referencia para investigar su contenido.

# 3. ANÁLISIS DEL SISTEMA CPK

El formato CPK es importante porque permite organizar y almacenar numerosos recursos del juego.

Se investigaron las clases:

- `CpkUTF`
- `CpkFile`

## 3.1. CpkUTF

Se identificó una función:

`CpkUTF::ToggleEncryption()`

Esta función utiliza una operación XOR con los valores:

- `m = 0x655f`
- `t = 0x4115`

El tamaño se obtiene de los últimos ocho bytes después del tratamiento correspondiente del orden de bytes.

También se encontró:

`CpkUTF::Load(uint8_t *buf)`

Esta función intenta validar la firma de la estructura y, si no coincide, intenta aplicar el procedimiento de transformación antes de volver a interpretar los datos.

## 3.2. CpkFile

Se identificaron funciones de análisis de cabecera y tabla:

- `ParseHeaderData`
- `ParseTocData`

Se observó que el código trabaja con información como:

- TOC
- ETOC
- ITOC
- GTOC
- Directorios.
- Nombres de archivos.
- Tamaños.
- Posiciones dentro del contenedor.

Se detectó un posible error en `ParseHeaderData`: después de leer `itoc_size`, se llama a `CorrectValueForSize(&toc_size)` en lugar de utilizar `itoc_size`.

Esto debe verificarse antes de considerar la función correcta.

## 3.3. Limitaciones detectadas

La implementación encontrada no proporciona un sistema completo de extracción de archivos.

Además:

- Algunas funciones no reciben el tamaño del búfer.
- Hay accesos que necesitan comprobaciones de límites.
- No se implementó una lectura completa de los datos de cada archivo.
- No se ha demostrado que todos los CPK utilicen exactamente el mismo tratamiento de compresión o cifrado.

## 3.4. Recomendación

Desarrollar en el futuro un lector CPK independiente, seguro y compatible con los contenedores originales.

Debe comenzar con la lectura de TOC y extracción bajo demanda de entradas no comprimidas, utilizando los offsets y tamaños correctamente interpretados.

La compresión debe investigarse por separado.

# 4. FORMATOS 3D: EMO Y EMG

Estos formatos son fundamentales para recuperar los modelos tridimensionales.

## 4.1. EMO

Se identificó la firma:

`0x4F4D4523`

La estructura contiene información relacionada con:

- Cabecera EMO.
- Grupos de partes.
- Partes.
- Referencias a archivos EMG.
- Lista de materiales.
- Lista de submeshes.
- Nombres.
- Esqueleto.

Se observó que determinadas estructuras utilizan alineación de `0x40`.

## 4.2. EMG

Se encontraron estructuras de vértices denominadas:

- `Vertex52`
- `Vertex64`

Los datos identificados incluyen:

- Posición XYZ.
- Normales XYZ.
- Coordenadas UV.
- Color.
- Índices de huesos.
- Pesos de influencia.

La estructura Vertex64 también contiene información adicional de coordenadas de textura.

## 4.3. Geometría

Se identificó soporte para:

- Triángulos independientes.
- Triangle strips.
- Alternancia del winding en triangle strips.
- Extracción de índices.
- Deduplicación de vértices.
- Remapeo de índices a arrays locales de submeshes.

Esto representa una base útil para desarrollar un importador de geometría.

## 4.4. Problemas detectados

En `EmgFile::Load()` se observó que el código no utiliza correctamente el tamaño proporcionado para garantizar todos los límites de lectura.

También se encontró una posible condición incorrecta:

`assert(size != sizeof(Vertex52) || size != sizeof(Vertex64));`

Si el objetivo era aceptar ambos tamaños y rechazar los demás, probablemente debería emplearse `&&`.

Esto debe comprobarse con el contexto completo de la función.

# 5. ESQUELETOS Y SKINNING

Se investigó `SkeletonFile::Load()`.

Se identificaron elementos relacionados con:

- Nombres de huesos.
- Jerarquía.
- Matrices.
- Datos adicionales.
- `GetMatrix1()`
- `GetMatrix2()`
- `HasMatrix2()`

El sistema permite recuperar información del esqueleto, pero no se ha demostrado completamente cómo se utilizan las matrices para realizar el skinning final.

No debe asumirse que una matriz es la bind pose o inverse bind pose sin verificarlo mediante datos reales.

**Pendiente:** comprobar la transformación final de los vértices y la relación entre jerarquía, matrices y pesos de influencia.

# 6. ANIMACIONES EMA

Se investigó `EmaFile::Load()`.

Se identificó que:

- Reinicia el estado del objeto.
- Comprueba tamaño y firma.
- Gestiona el orden de bytes.
- Carga el esqueleto mediante `skeleton_offset`.

Sin embargo, después de estas operaciones aparece un `TODO`.

La carga real de los comandos de animación no está implementada.

Se identificaron estructuras relacionadas con:

- Duración.
- Número de comandos.
- Cantidad de valores.
- Offset de nombres.
- Offset de valores.
- Índices de huesos.
- Tipo de transformación.
- Número de pasos.
- Índices de datos.

Los tipos de transformación identificados son:

- `0`: Translation.
- `1`: Rotation.
- `2`: Scale.

**Conclusión:** existe información suficiente para iniciar una investigación del formato EMA, pero no para afirmar que ya se dispone de un reproductor de animaciones funcional.

# 7. HAVOK

Se encontraron referencias a tres tipos de animación:

- `hkInterleavedSkeletalAnimation`
- `hkDeltaCompressedSkeletalAnimation`
- `hkWaveletSkeletalAnimation`

También se identificó una inicialización relacionada con Havok 4.1.0-b1.

Se analizaron funciones relacionadas con la lectura de estructuras comprimidas:

- qFormat.
- offset.
- scaleIdx.
- bitWidthIdx.
- quantizedData.
- dataBuffer.
- numberOfPoses.
- blockSize.

Esto demuestra que existen estructuras de datos comprimidas complejas.

No se ha demostrado definitivamente qué recursos del juego utilizan estos formatos ni si su utilización corresponde a animación, física o ambos.

No debe confundirse automáticamente Havok con el sistema EMA.

# 8. MATERIALES: EMM Y EMB

## 8.1. EMM

Se identificó una estructura que contiene:

- Cabecera.
- Tabla de offsets.
- Materiales.
- Nombres de materiales.
- Nombres de shaders.
- Parámetros.

Se identificaron los siguientes tamaños:

- Cabecera: `0x10`.
- Material: `0x44`.
- Parámetro: `0x28`.

Se encontraron parámetros que pueden interpretarse como valores float cuando el tipo es `0` o `0x10000`; otros tipos se almacenan como enteros de 32 bits.

Existen riesgos de lectura por el uso de `strlen()` en arrays de tamaño fijo y por validaciones incompletas de offsets y cadenas.

## 8.2. EMB

Se identificó soporte para firmas como:

- DDS.
- `#EMB`.
- `#EMO`.
- `#EMM`.
- `#2RY`.
- `#EMA`.

Algunas firmas de otros formatos aparecen como hipótesis o comentarios y no deben tratarse como confirmadas.

La implementación de `EmbFile::Load()` copia el búfer y analiza tablas y nombres, pero necesita validaciones adicionales de límites y estructuras.

# 9. SISTEMA DE SHADERS Y RENDERIZADO

Esta es una de las partes más delicadas del proyecto.

## 9.1. TinyEffect

Se investigó:

`CTinyEffect::CreateFromFile()`

Esta función trabaja con efectos `.tfxo` binarios y también con efectos de texto.

Para los archivos binarios se identificó una cabecera de 64 bytes y un tratamiento del tamaño del contenido.

También se investigó:

`CTinyEffect::BuildEffect()`

Se identificaron formatos o etiquetas como:

- `glsl_bin`
- `glsl_mrg`
- `glsl_kgr`
- `cgsrc`
- `cgnv1`
- `cgnv2`
- `cgstrip`

Se encontraron parámetros globales como:

- float.
- float4.
- float4x4.
- sampler.

## 9.2. Renderizado original

Se identificaron funciones relacionadas con Direct3D 9:

- `CreateVertexShader`
- `CreatePixelShader`
- `DrawIndexedPrimitive`
- Creación de vertex buffers.
- Creación de index buffers.
- Declaraciones de vértices.
- Configuración de estados de renderizado.

También se identificó una inicialización de Direct3D 9.

Esto significa que el renderizador original depende de tecnologías que no pueden trasladarse directamente a Android.

El futuro motor tendría que implementar una ruta gráfica compatible con OpenGL ES o Vulkan.

## 9.3. Texturas

Se identificó soporte para recursos DDS y formatos como:

- DXT1.
- DXT2-5.
- A8R8G8B8.
- A8B8G8R8.
- R5G6B5.
- A4R4G4B4.

Debe comprobarse cuáles aparecen realmente en los recursos originales y qué conversiones son necesarias para Android.

# 10. NUEVO HALLAZGO DE OPENCODE: VsBgShader.emb

Durante una extracción puntual se obtuvo el siguiente resultado:

**Archivo:**

`resource/archive/adam_shader/VsBgShader.emb`

**Datos de extracción:**

- Offset: `1361920`.
- Tamaño: `330752` bytes.
- Archivo extraído: `docs/evidence/VsBgShader.emb`.
- Entradas encontradas: 127.
- Endian: Little Endian.
- `table_start = 32`.
- `names_table = 1048`.

## 10.1. Observaciones

Los nombres de la tabla no aparecieron como cadenas de texto legibles.

Se observaron dentro de los blobs tokens como:

- `DBUG`
- `DX9`
- `CTAB`
- `vs_`

No se observó una cabecera `.tfxo` textual en la entrada 0.

## 10.2. Interpretación

La presencia de estos tokens es evidencia de contenido relacionado con shaders de Direct3D 9.

Es posible que los blobs contengan programas binarios utilizados por TinyEffect, pero todavía no se ha demostrado la relación exacta entre las entradas EMB y `CTinyEffect::CreateFromFile()`.

Este resultado debe conservarse como evidencia de investigación.

## 10.3. Trabajo pendiente

- Documentar la estructura en `docs/formats/shaders_tfxo.md`.
- Extraer `PsBgShader.emb`.
- Comparar ambos contenedores.
- Investigar el significado de las tablas.
- Identificar la relación entre shaders de vértices y píxeles.
- Comprobar si los programas se pueden interpretar o traducir a una API gráfica moderna.

No se debe implementar un traductor de shaders basándose únicamente en estos primeros hallazgos.

# 11. SISTEMAS CMS Y CDC

Se investigaron:

- `CmsFile.cpp`
- `CdcFile.cpp`
- `SlotsFile.cpp`

Se encontró información relacionada con personajes, identificadores y modelos.

En el archivo `chara_data.cdc.xml` se identificaron:

- 155 entradas ModelEntry.
- 75 CHAR_ID únicos.

También se identificaron campos del modelo como:

- AURA.
- BBA.
- BPM.
- COSMO.
- EMA.
- EMB.
- EMM.
- EMO.
- FCE.
- MATBAS.
- MENU.
- MODEL_ID.
- SCALE.
- SE.
- TDB.
- TWORY.
- VCF.
- VCN.
- VFX.

Estos campos permiten entender cómo se relacionan determinados recursos con los modelos de personajes.

Una advertencia importante: el índice de especificación del modelo no debe asumirse como un índice directo de vector. `GetModelSpec()` realiza una búsqueda por el valor exacto de `specs[j].idx`.

# 12. EFECTOS VISUALES PEB

Se investigaron las funciones:

- `0x7a3440.c`
- `0x6a2c00.c`
- `0x694720.c`

Se identificó que se construyen rutas con la forma:

`resource/vfxparams/<name>.PEB`

Se encontró una validación de la firma `#PEB`, inicialización del flujo de bytes y una tabla de offsets.

Se identificaron tipos de registros entre `0` y `0x30`, es decir, 49 tipos posibles.

También se identificaron grupos de parámetros como:

- bgGlare.
- bgColorSaturation.
- bgColorContrast.
- bgColorHue.
- bgHsb.
- bgColorBias.
- bgColorModulation.
- bgColorMonotone.
- bgColorSepiaTone.

No se ha completado el mapeo semántico de los 49 tipos.

# 13. INVESTIGACIÓN DEL PROYECTO OFFTEC-PORTAI

Repositorio:

https://github.com/Mcsd7/OffTec-PortAI

Se investigó como posible herramienta auxiliar.

## 13.1. Capacidades identificadas

El proyecto ofrece herramientas para:

- Analizar proyectos.
- Detectar APIs y dependencias.
- Identificar incompatibilidades con Android.
- Generar informes Markdown y JSON.
- Examinar motores y tecnologías de videojuegos.
- Ejecutar procesos de compilación APK.
- Verificar la estructura básica de APK.
- Trabajar con Codex CLI en espacios aislados.

Se identificó un módulo llamado `game_portability.py` y otro denominado `apk_build_center.py`.

## 13.2. Limitaciones

El propio proyecto reconoce que su análisis es heurístico.

No convierte automáticamente un juego de Windows a Android.

La validación de un APK tampoco garantiza que el juego funcione correctamente.

La integración con Codex CLI está documentada, pero no se ha demostrado una integración nativa con OpenCode.

## 13.3. Conclusión

OffTec-PortAI podría ser una herramienta auxiliar para análisis y procesos de compilación.

No sustituye la investigación del motor de SSSS ni resuelve la conversión de Direct3D 9, las animaciones, los recursos o la lógica del juego.

Su licencia declarada en el README es MIT; antes de reutilizar código debe verificarse el archivo LICENSE y sus dependencias.

# 14. ARQUITECTURA QUE SE HABÍA CONSIDERADO

Se consideraron dos rutas principales.

## Opción A: SDL3 + C++

Ventajas potenciales:

- Control directo sobre el renderizador.
- Integración con OpenGL ES.
- Control de memoria.
- Posibilidad de desarrollar lectores propios.
- Mayor libertad para implementar sistemas específicos.

Desventajas:

- Requiere desarrollar gran parte de la infraestructura.
- Mayor responsabilidad sobre animaciones, materiales y renderizado.

## Opción B: Godot 4 + GDExtension C++

Ventajas potenciales:

- Sistema de escenas.
- Herramientas de desarrollo.
- Renderizador existente.
- Sistemas de entrada e interfaz.
- Integración con código C++.

Desventajas:

- Puede requerir adaptar los formatos originales a sus estructuras.
- No garantiza compatibilidad con shaders y materiales originales.
- Hay que comprobar el rendimiento y la viabilidad de integración.

**No se tomó una decisión definitiva.** Se recomendó realizar pruebas comparativas antes de elegir la arquitectura.

# 15. PRINCIPALES OBSTÁCULOS DEL PROYECTO

1. No existe todavía un lector CPK completo y robusto.
2. Los formatos de modelos necesitan validación con archivos reales.
3. El skinning no está completamente documentado.
4. El parser EMA está incompleto.
5. Los shaders originales dependen de Direct3D 9.
6. La compatibilidad de los materiales con un renderizador Android está pendiente.
7. La lógica original de combate no está reconstruida.
8. La cámara y los sistemas de juego necesitan investigación adicional.
9. No existe todavía un proyecto Android listo para compilar.
10. No se ha realizado una demostración funcional de un personaje original en Android.

El mayor desafío no es simplemente leer archivos: es reproducir el comportamiento del motor y del juego.

# 16. RECOMENDACIONES PARA QUIEN RETOME EL PROYECTO

El trabajo futuro debería seguir este orden:

### Fase 1: Auditoría y preservación

- Conservar el repositorio original.
- Revisar licencias y procedencia de los códigos.
- Documentar las estructuras descubiertas.
- Conservar archivos de evidencia.
- Identificar qué funciones están implementadas y cuáles son incompletas.

### Fase 2: Lector de recursos

Desarrollar un lector independiente para:

- CPK.
- EMB.
- EMO.
- EMG.
- EMM.
- EMA.
- Skeleton.

Añadir comprobaciones de límites, tamaños y errores.

### Fase 3: Visualizador 3D

El primer objetivo ejecutable debería ser un visualizador Android que permita:

- Cargar un modelo original.
- Mostrar su geometría.
- Aplicar sus texturas.
- Interpretar materiales.
- Visualizar su esqueleto.

### Fase 4: Animaciones

- Completar el análisis EMA.
- Verificar jerarquías.
- Recuperar transformaciones.
- Implementar interpolación.
- Comprobar animaciones con personajes reales.

### Fase 5: Motor de juego

Investigar e implementar progresivamente:

- Cámara.
- Movimiento.
- Combate.
- Colisiones.
- Habilidades.
- Interfaz.
- Sonido.
- Sistemas de personajes.

### Fase 6: Android

- Elegir arquitectura.
- Integrar renderizador.
- Crear controles táctiles.
- Optimizar memoria y rendimiento.
- Probar dispositivos reales.
- Generar APK verificables.

# 17. REGLAS PARA LA CONTINUIDAD

Quien retome este trabajo debe respetar estas condiciones:

- No asumir que una hipótesis es un descubrimiento confirmado.
- No modificar el repositorio original sin autorización.
- No eliminar archivos de evidencia.
- No inventar formatos ni estructuras.
- No declarar que un sistema funciona sin pruebas.
- Mantener separados los lectores de recursos y el motor gráfico.
- Documentar las pruebas con archivos y resultados reproducibles.
- Revisar licencias antes de redistribuir código.
- Evitar comprometerse con una arquitectura antes de probarla.

Se recomienda utilizar un repositorio nuevo y limpio para el futuro port, conservando `SSSS-decomp` como fuente de investigación.

# 18. ESTADO FINAL DEL PROYECTO

**ESTADO: CONGELADO.**

No se ha completado un port nativo ni existe un APK funcional derivado de este trabajo.

Sin embargo, se ha construido una base de conocimiento sobre:

- Organización del repositorio.
- Contenedores CPK.
- Modelos EMO/EMG.
- Esqueletos.
- Animaciones EMA.
- Havok.
- Materiales EMM/EMB.
- Shaders TinyEffect.
- Renderizado Direct3D 9.
- Efectos PEB.
- Datos CMS/CDC.
- Posibles arquitecturas Android.
- Herramientas auxiliares de análisis.

La investigación realizada reduce el trabajo inicial que tendría que repetir un futuro desarrollador.

## MENSAJE PARA EL FUTURO DESARROLLADOR

Este proyecto nació con la intención de llevar Saint Seiya: Soldiers' Soul a Android de forma nativa, intentando conservar la compatibilidad con los recursos originales del juego y el trabajo de la comunidad de modding.

No se espera que quien lo retome comience desde cero. Este informe recoge las pistas técnicas, estructuras y limitaciones que ya fueron investigadas.

El objetivo es continuar desde la evidencia disponible, comprobar cada descubrimiento y avanzar con pruebas reales.

**El proyecto queda congelado, no descartado.**

La investigación queda como punto de partida para una futura persona o equipo que disponga del tiempo, los conocimientos y los recursos necesarios para continuar su desarrollo.

### 10.2 Reporte de Claude

# Informe final (proyecto congelado): port Android de Saint Seiya: Soldiers' Soul

Fecha de cierre: 2026-12-19
Estado: **congelado**. No hay código del port escrito. Este documento resume todo lo descubierto para que alguien pueda retomarlo en el futuro sin contexto previo.

Etiquetas usadas: **[C]** confirmado en código, datos o pseudocódigo del repositorio; **[H]** hipótesis; **[I]** por investigar.

---

## 1. Qué era el proyecto

Crear un port **nativo** de Saint Seiya: Soldiers' Soul (PC, Steam AppID 348710) a Android (APK, arm64), sin Winlator ni emulación, leyendo los archivos originales del juego (CPK, EMB, EMO, EMA...) sin alterarlos y manteniendo compatibilidad con mods.

## 2. Material de partida

Repositorio `bfmvjordy-droid/SSSS-decomp` (rama `main`, un commit):

- `SSSS.exe_decomp/`: pseudocódigo de Ghidra de `SSSS.exe`, ~60.666 funciones en `functions/0x<dirección>.c` (~277 MB). Faltan 6 funciones por timeout: `0x985870`, `0x9892b0`, `0x98b270`, `0x98eb50`, `0x992300`, `0x4f5690`.
- `cpk_inventory/` y `cpk_inventory.js`: inventario (ruta, tamaño, offset) de los dos CPK, sin extraerlos.
- `sources/sources/`: código C++ extraído de un `sources.rar` que venía en la carpeta del juego (ver sección 4).
- `leeme.txt`: notas de la descompilación y del entorno de trabajo.
- Logs de descompilación.

Datos del juego observados [C, según `leeme.txt`]: `SSSS.exe` PE x86 de 32 bits (MSVC 2010), 29.981.696 bytes, SHA-256 `509b87df38ca29c3e04b94c11f05edf89782d8efd1175147e9ee8d65485747ac`; `localize.cpk` 5,29 GB y `resource.cpk` 3,95 GB.

## 3. Resumen ejecutivo

1. Cargar los assets es tarea de semanas; **reimplementar la lógica del juego es de meses o años**. La lógica (combate, cámara, IA, menús, efectos) solo existe como pseudocódigo x86 sin nombres [C].
2. El código C++ del repositorio es de una herramienta de modding de terceros y no tiene licencia declarada. No es un cargador de runtime [C].
3. Los CPK reales **no están cifrados** y **no tienen compresión** [C].
4. Los shaders D3D9 están **precompilados** y guardados en el CPK; hay una ruta viable para traducirlos a OpenGL ES [H].
5. Havok **probablemente no** se usa para animar personajes [H].
6. Faltan parsers para la mayoría de los formatos del juego [C].
7. Arquitectura recomendada: motor propio en C++ (NDK + SDL3 + renderer GLES 3.0), no Godot [H, recomendación].

## 4. Origen y licencia del código C++ del repo

- `sources/sources` contiene tres módulos: `ssssmins` (instalador de mods con Qt, el texto de la app dice "SS Mods Installer 2.3 by eternity"), `sssspatcher` (parche que hace que el juego use archivos sueltos antes que los CPK, con un `steam_api.dll` proxy y `asm.S`) y `sssscommon` (lectores/escritores de formatos) [C].
- `CpkFile.cpp` indica estar "heavily based on CriPakTools" [C].
- **No hay archivo LICENSE.** Solo tinyxml trae licencia (zlib) [C]. Antes de reutilizar o publicar ese código hay que contactar al autor o reescribirlo desde cero (recomendado).
- Es código de **edición** (leer, convertir a XML, recompilar). Carga archivos enteros en memoria con `fopen/ftell` y punteros crudos, por lo que no sirve tal cual para CPK de varios GB [C].

## 5. Formato CPK

- Firma `CPK ` en 0; tabla `@UTF` en 0x10 (big-endian); TOC con firma `TOC ` y otra tabla UTF en +0x10 [C].
- Columnas del TOC: `DirName, FileName, FileSize, ExtractSize, FileOffset, ID, UserString`. Offset real = `FileOffset + min(ContentOffset, TocOffset)` = +2048 en ambos CPK [C].
- `resource.cpk`: 6.112 archivos; `localize.cpk`: 3.595 archivos. Todo bajo `resource/`. `FileSize == ExtractSize` en todas las entradas, `Sorted=1` [C].
- Descifrado de tablas UTF presente en el código (por si aparece otro CPK): XOR por byte, `m = 0x655F`, `t = 0x4115`, `byte ^= (m & 0xFF); m *= t`. No hace falta en estos dos archivos [C].
- Contenido de `resource.cpk` por extensión (cantidad / tamaño): `.ema` 1.448 / 854 MB, `.emb` 607 / 2,5 GB, `.amk` 496, `.tdb` 493, `.emm` 441, `.emo` 429 / 539 MB, `.spt` 190, `.fcm` 175, `.fdm` 169, `.fma` 167, `.2ry` 145, `.evf` 137, `.ret` 131, `.prm` 114, `.spx` 109, `.rtp` 108, `.rtt` 103, `.cmb` 92, `.bpm` 86, `.map` 67, entre otros [C].
- `localize.cpk`: 1.698 `.acb`, 1.161 `.awb`, 626 `.emb`, 108 `.ems`, 2 `.acf` [C].
- Oráculo de pruebas: los CSV de `cpk_inventory/` deberían coincidir exactamente con cualquier lector nuevo.

## 6. Formatos de modelo, material y textura

Todo lo siguiente sale de `sssscommon/*.h` [C] salvo lo marcado.

- **EMB**: cabecera 0x20 (`files_count`, `table_start`, `filenames_table`), tabla de pares (offset, size). Detecta DDS, EMB, EMO, EMM, 2RY, EMA por firma. No decodifica texturas.
- **EMO**: cabecera 0x20 (`parts_offset`, `skeleton_offset`, `vertex_offset`), grupos de partes con nombre, cada parte contiene EMG.
- **EMG**: subpartes con lista de texturas, vértices, submallas (0x36 bytes, nombre de material EMM de 0x20 bytes, `linked_bones_count`, `face_count`), índices `uint16`, bandera `strips`. Solo dos layouts de vértice conocidos: `Vertex52` (pos, normal, UV, color BGRA, 4 índices de hueso `u8`, 3 pesos float) y `Vertex64` (añade `tex2[3]`), con `flags` 0x247 y 0x2C7. Otros valores: [I].
- **EMM**: materiales con `name[0x20]`, `shader_name[0x20]` y parámetros (`name[0x20]`, `type`, `value` como u32 o float). Significado de `type`: [I].
- **Esqueleto**: nodos de 0x50 bytes (padre, hasta 4 hijos, matriz 4x4), matrices adicionales, datos de IK sin entender.
- **EMA**: cabecera 0x20, animación con `duration`, `cmd_count`, `value_count`, `values_offset`, tabla de comandos; comando de 8 bytes (`bone_idx`, `transform` 0/1/2 = traslación/rotación/escala, `flags`, `step_count`, `indices_offset`). **`EmaFile::Load` solo carga el esqueleto y termina en `// TODO`; la decodificación de claves no existe.**
- **2RY**: bloques `#SCD #PTC #JNT #COL` [C]; propósito: posible movimiento secundario de pelo y telas [H].
- Hipótesis: los índices de hueso del vértice son locales a la lista `linked_bones` de la submalla; el cuarto peso es `1 - suma` [H]. Los DDS probablemente sean BC1/BC3; muchas GPU móviles no exponen BCn, habría que transcodificar [H].

Parsers inexistentes en el repo [C]: `.amk .bpm .spx .spt .fcm .fdm .fma .evf .rtt .rtp .ret .prm .map .fba .fai .peb .pep .cmb .sds .emz .ems`. Parsers existentes: CPK, EMB, EMO/EMG, EMM, esqueleto, EMA (solo esqueleto), 2RY, TDB, CDC, CMS, CSP, CSC, GPD, GWD, RPD, SLOTS, BSC/CHC/CNC/GRC/GTC/VSC, SST/SSZ.

## 7. Correcciones a `leeme.txt`

- Afirma que existen lectores para `.amk .bpm .spx .fcm .fdm .fma .evf .rtt .rtp .ret .prm`: **no existen** en `sssscommon`.
- Dice que `.2ry` son esqueletos: sus bloques indican otra cosa (ver sección 6).
- Sugiere reemplazar Qt Widgets: Qt pertenece al instalador de mods; **no hay referencias a Qt en el pseudocódigo del juego** [C/H].
- Presenta el CPK como cifrado en el contexto del proyecto: los dos reales no lo están.

## 8. Lo que reveló el ejecutable (pseudocódigo)

Cómo se obtuvo: `grep` sobre `SSSS.exe_decomp/functions/`.

**Motor gráfico [C]**
- Capa propia de GPU: `GPUInterfaceDevice/Texture/Surface/Query/Buffer/Effect`, `GPUPostEffect`, `GPUDepthOfField`, `GPURenderGlare`, `GPUTextureLuminance`, `GPURenderTexturePool`, `ppfx*`.
- Sistema de efectos `TinyEffect` (`..\src\Gpu\TinyEffect\TinyEffect.cpp`, build "Nov 6 2014", mensajes "PPFX"): crea programas con `CreateVertexShader` y `CreatePixelShader`. No aparecen `D3DXCompileShader` ni `D3DXCreateEffect`: el bytecode está precompilado. El exe menciona archivos `.tfxo`.
- Shaders en los datos: `resource/archive/adam_shader/{Vs,Ps}{Bg,User}Shader.emb` (330–498 KB), `setting_technique.sds` (65 KB), `resource/CMN/boot/shader/*.emz` (versiones pequeñas, `.emz` probablemente EMB comprimido [H]). Formato interno de todos ellos: [I]. Versión de shader model (SM2 o SM3): [I].

**Havok [C]**: Havok 7.0.0 enlazado (física `hkp*`, escena `hkx*`, `HavokWorkerThread`), más registro de clases `hkInterleavedSkeletalAnimation`, `hkDeltaCompressedSkeletalAnimation`, `hkWaveletSkeletalAnimation`. Que estén registradas **no prueba** que los assets las usen [H]; las animaciones de personaje son EMA propios. Uso real de Havok (colisión de escenarios, ring-out, ropa): [I].

**CRIWARE [C]**: ADX Decoder, Mana/Movie (video), UTF Retriever, CRI FS. No aparece la constante `CPK ` en el pseudocódigo, lo que apunta a lectura de CPK vía CRI FS [H].

**Otros [C]**: Steam API en ~15 funciones; DirectInput8/XInput; WinInet/WS2_32 (online).

**Funciones útiles para retomar** (constantes de firma en little-endian): `#EMA` `0x414d4523` → `0x435410`, `0x435b40`, `0x437fd0`; `#EMO` `0x4f4d4523` → `0x428310`, `0x428880`; `#EMB` `0x424d4523` → `0x403830`, `0x4038d0`, `0x403930`, `0x403ac0`, `0x404840`, `0x4151a0`.

## 9. Decisiones de arquitectura recomendadas

- **Motor propio en C++17** con NDK, solo `arm64-v8a`, SDL3 (ventana, gamepad, táctil, audio de salida), CMake + Gradle. Desarrollar y probar en PC primero [H, recomendación].
- **VFS** con lectura de CPK por descriptor de archivo (`pread64`/`mmap`), nunca cargando el archivo entero. En Android: selector de carpeta con SAF, pasar el fd a C++. Overlay de archivos sueltos con prioridad para mods; esa convención ya existe en la comunidad de PC [C, por `Instructions.txt` de `sssspatcher`].
- **Render:** RHI delgado inspirado en `GPUInterface*`. Backend 1 OpenGL ES 3.0; Vulkan después. Traducción de shaders con **MojoShader** (licencia zlib), que según su documentación parsea SM1–3 y genera GLSL, GLSL ES, GLSL ES 3, SPIR-V y desensamblado D3D [C, documentación pública]. Que los shaders del juego sean compatibles: [I].
- **Godot 4 + GDExtension:** descartado para fidelidad con archivos originales (shaders D3D9 precompilados y pipeline de post-proceso propio encajan mal); tendría sentido solo en un remake o visor [H].
- **Audio:** ACB es una tabla `@UTF` (reutiliza el lector de CPK); decodificar AWB (codec [I]) con algo como vgmstream (licencia ISC) y salida con Oboe o SDL. Si un codec necesita clave, investigarlo sin asumir [I].
- **Havok:** no integrar. Sustituir por Jolt o Bullet solo para lo que el juego realmente use [H].
- **Steam y online:** stubs; online fuera de alcance al inicio.

## 10. Dificultades principales

1. Reimplementar la lógica a partir de pseudocódigo sin nombres, con mucha librería mezclada (Havok, CRI, CRT).
2. Formatos sin parser y campos `unk_*` sin significado.
3. Fidelidad y rendimiento del post-proceso (HDR, DoF, glare) en GPU móviles.
4. 9 GB de datos en almacenamiento móvil (SAF, proveedores no seekables).
5. Sustituir CRIWARE y Havok sin sus SDK.
6. Variedad de dispositivos Android, calor y memoria.
7. Legal (ver sección 11).

## 11. Consideraciones legales y de higiene

- El repositorio es **público** y contiene ~277 MB de pseudocódigo de un ejecutable comercial, `steam_api.dll` en dos carpetas y un patcher que inyecta código en `SSSS.exe`. Recomendación: pasarlo a **privado** y retirar los DLL y el patcher.
- Según `leeme.txt`, la copia analizada venía de un repack con archivos de crack. Un port futuro debe exigir que el usuario aporte los datos de su **propia copia legítima**; el APK no debe contener assets, pseudocódigo ni binarios del juego.
- No se analizó ni se debe trabajar sobre `steam_api.dll`, `sssspatcher` ni elusión de protecciones.
- El código de terceros (eternity) no debe reutilizarse sin permiso o licencia.

## 12. Qué NO se hizo

- No se escribió código del port ni del lector de CPK.
- No se ejecutó el juego ni se leyeron datos binarios reales de los CPK (solo el inventario CSV); por eso los formatos de shaders, `.sds`, `.tfxo`, `.emz`, ACB/AWB y videos siguen en [I].
- No se descompilaron las 6 funciones fallidas.
- No se clasificó el pseudocódigo por módulos ni se mapeó la lógica de combate.
- No se estudiaron los formatos sin parser ni `2ryFile` en detalle.

## 13. Cómo retomarlo (orden sugerido)

1. Crear un repo **nuevo y privado** solo con código propio; mantener el actual como archivo de referencia privado.
2. Escribir el lector UTF/CPK desde cero y probarlo contra los dos CSV de `cpk_inventory/`.
3. Hacer herramientas CLI de solo lectura para recorrer EMO, EMB, EMM y EMA y listar valores desconocidos.
4. Leer **una** entrada de shader del CPK, localizar el bytecode D3D9 y probar MojoShader. Esto decide la viabilidad del render.
5. Decodificar EMA usando `0x435410`, `0x435b40` y `0x437fd0` como guía.
6. Visor de un EMO en GLES 3.0 en PC y luego en Android.
7. Solo después, audio, UI, y una porción mínima de combate.

## 14. Preguntas que siguen abiertas

- Formato de los EMB de shaders, `.sds`, `.tfxo` y `.emz`; versión del shader model.
- Para qué usa el juego Havok.
- Dónde están los videos y con qué codec.
- Codec de los AWB y si requieren claves.
- Si existen más layouts de vértice aparte de 0x247 y 0x2C7.
- Qué es exactamente `.2ry` y cómo se aplica.
- Licencia del código de `sources.rar`.
- Existencia de otros CPK (DLC o parches) fuera de los dos analizados.

## 15. Documentos relacionados

- `OPENCODE_HANDOFF.md`: backlog detallado de tareas para un agente, con reglas y criterios de aceptación.
- Informe técnico completo generado en el chat (documento con 15 secciones): arquitectura, diseño del VFS, plan por etapas y estructura de carpetas propuesta.

### 10.3 Nota de integración
Los tres reportes coinciden en lo principal (CPK/EMB/EMO/EMG/EMM/EMA incompleto, TinyEffect/D3D9, proyecto grande, no hay port). Diferencias menores: conteos/nombres de algunas secciones y nivel de detalle. Ante conflicto, usar evidencia [C] de este repo (archivos, offsets CSV, funciones de `SSSS.exe_decomp`).

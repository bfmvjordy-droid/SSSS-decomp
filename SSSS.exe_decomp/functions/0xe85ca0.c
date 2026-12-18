// rea decompile_all
// name: FUN_00e85ca0
// address: 0xe85ca0
// body: available
// range: 0xe85ca0-0xe88ed8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00e85ca0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  
  fVar1 = param_1[4] - *param_1;
  fVar21 = param_1[5] - param_1[1];
  fVar20 = param_1[6] - param_1[2];
  fVar22 = param_1[8] - param_1[4];
  fVar23 = param_1[9] - param_1[5];
  fVar24 = param_1[10] - param_1[6];
  fVar25 = *param_1 - param_1[8];
  fVar26 = param_1[1] - param_1[9];
  fVar27 = param_1[2] - param_1[10];
  fVar3 = param_2[4] - *param_2;
  fVar4 = param_2[5] - param_2[1];
  fVar5 = param_2[6] - param_2[2];
  fVar28 = param_2[8] - param_2[4];
  fVar29 = param_2[9] - param_2[5];
  fVar30 = param_2[10] - param_2[6];
  fVar31 = *param_2 - param_2[8];
  fVar32 = param_2[1] - param_2[9];
  fVar33 = param_2[2] - param_2[10];
  fVar15 = fVar5 * fVar21 - fVar4 * fVar20;
  fVar19 = fVar20 * fVar3 - fVar5 * fVar1;
  fVar2 = fVar4 * fVar1 - fVar21 * fVar3;
  fVar14 = fVar23 * fVar5 - fVar4 * fVar24;
  fVar12 = fVar24 * fVar3 - fVar5 * fVar22;
  fVar13 = fVar22 * fVar4 - fVar23 * fVar3;
  fVar11 = fVar26 * fVar5 - fVar27 * fVar4;
  fVar9 = fVar27 * fVar3 - fVar5 * fVar25;
  fVar10 = fVar25 * fVar4 - fVar26 * fVar3;
  fVar8 = fVar32 * fVar5 - fVar4 * fVar33;
  fVar7 = fVar33 * fVar3 - fVar5 * fVar31;
  fVar3 = fVar4 * fVar31 - fVar32 * fVar3;
  fVar18 = param_1[2] * fVar2 + param_1[1] * fVar19 + *param_1 * fVar15;
  fVar34 = param_1[2] * fVar13 + param_1[1] * fVar12 + *param_1 * fVar14;
  fVar35 = param_1[2] * fVar10 + param_1[1] * fVar9 + *param_1 * fVar11;
  fVar6 = param_1[2] * fVar3 + param_1[1] * fVar7 + *param_1 * fVar8;
  fVar17 = fVar2 * param_1[6] + param_1[5] * fVar19 + param_1[4] * fVar15;
  fVar36 = fVar13 * param_1[6] + param_1[5] * fVar12 + param_1[4] * fVar14;
  fVar37 = fVar10 * param_1[6] + param_1[4] * fVar11 + param_1[5] * fVar9;
  fVar5 = fVar3 * param_1[6] + param_1[5] * fVar7 + param_1[4] * fVar8;
  fVar16 = fVar2 * param_1[10] + fVar15 * param_1[8] + param_1[9] * fVar19;
  fVar39 = fVar13 * param_1[10] + param_1[9] * fVar12 + fVar14 * param_1[8];
  fVar38 = fVar10 * param_1[10] + fVar11 * param_1[8] + param_1[9] * fVar9;
  fVar4 = fVar3 * param_1[10] + fVar8 * param_1[8] + param_1[9] * fVar7;
  fVar40 = fVar17;
  if (fVar18 <= fVar17) {
    fVar40 = fVar18;
  }
  fVar41 = fVar36;
  if (fVar34 <= fVar36) {
    fVar41 = fVar34;
  }
  fVar42 = fVar37;
  if (fVar35 <= fVar37) {
    fVar42 = fVar35;
  }
  fVar43 = fVar5;
  if (fVar6 <= fVar5) {
    fVar43 = fVar6;
  }
  if (fVar17 < fVar18) {
    fVar17 = fVar18;
  }
  if (fVar36 < fVar34) {
    fVar36 = fVar34;
  }
  if (fVar37 < fVar35) {
    fVar37 = fVar35;
  }
  if (fVar5 < fVar6) {
    fVar5 = fVar6;
  }
  fVar6 = fVar16;
  if (fVar40 <= fVar16) {
    fVar6 = fVar40;
  }
  fVar18 = fVar39;
  if (fVar41 <= fVar39) {
    fVar18 = fVar41;
  }
  fVar34 = fVar38;
  if (fVar42 <= fVar38) {
    fVar34 = fVar42;
  }
  fVar35 = fVar4;
  if (fVar43 <= fVar4) {
    fVar35 = fVar43;
  }
  if (fVar16 < fVar17) {
    fVar16 = fVar17;
  }
  if (fVar39 < fVar36) {
    fVar39 = fVar36;
  }
  if (fVar38 < fVar37) {
    fVar38 = fVar37;
  }
  if (fVar4 < fVar5) {
    fVar4 = fVar5;
  }
  fVar17 = fVar2 * param_2[2] + fVar15 * *param_2 + param_2[1] * fVar19;
  fVar37 = fVar13 * param_2[2] + fVar14 * *param_2 + param_2[1] * fVar12;
  fVar40 = fVar10 * param_2[2] + param_2[1] * fVar9 + fVar11 * *param_2;
  fVar41 = fVar3 * param_2[2] + param_2[1] * fVar7 + fVar8 * *param_2;
  fVar5 = fVar2 * param_2[6] + param_2[5] * fVar19 + param_2[4] * fVar15;
  fVar36 = fVar13 * param_2[6] + param_2[5] * fVar12 + param_2[4] * fVar14;
  fVar42 = fVar10 * param_2[6] + param_2[5] * fVar9 + param_2[4] * fVar11;
  fVar43 = fVar3 * param_2[6] + param_2[4] * fVar8 + param_2[5] * fVar7;
  fVar2 = fVar2 * param_2[10] + param_2[8] * fVar15 + param_2[9] * fVar19;
  fVar12 = fVar13 * param_2[10] + fVar12 * param_2[9] + param_2[8] * fVar14;
  fVar9 = fVar10 * param_2[10] + param_2[9] * fVar9 + param_2[8] * fVar11;
  fVar3 = fVar3 * param_2[10] + param_2[8] * fVar8 + param_2[9] * fVar7;
  fVar7 = fVar5;
  if (fVar17 <= fVar5) {
    fVar7 = fVar17;
  }
  fVar8 = fVar36;
  if (fVar37 <= fVar36) {
    fVar8 = fVar37;
  }
  fVar10 = fVar42;
  if (fVar40 <= fVar42) {
    fVar10 = fVar40;
  }
  fVar11 = fVar43;
  if (fVar41 <= fVar43) {
    fVar11 = fVar41;
  }
  if (fVar5 < fVar17) {
    fVar5 = fVar17;
  }
  if (fVar36 < fVar37) {
    fVar36 = fVar37;
  }
  if (fVar42 < fVar40) {
    fVar42 = fVar40;
  }
  if (fVar43 < fVar41) {
    fVar43 = fVar41;
  }
  fVar13 = fVar2;
  if (fVar7 <= fVar2) {
    fVar13 = fVar7;
  }
  fVar7 = fVar12;
  if (fVar8 <= fVar12) {
    fVar7 = fVar8;
  }
  fVar8 = fVar9;
  if (fVar10 <= fVar9) {
    fVar8 = fVar10;
  }
  fVar10 = fVar3;
  if (fVar11 <= fVar3) {
    fVar10 = fVar11;
  }
  if (fVar2 < fVar5) {
    fVar2 = fVar5;
  }
  if (fVar12 < fVar36) {
    fVar12 = fVar36;
  }
  if (fVar9 < fVar42) {
    fVar9 = fVar42;
  }
  if (fVar3 < fVar43) {
    fVar3 = fVar43;
  }
  if ((NAN(fVar7) || NAN(fVar39)) || fVar7 < fVar39 == (fVar7 == fVar39)) {
    bVar68 = 0;
  }
  else {
    bVar68 = 2;
  }
  if ((NAN(fVar8) || NAN(fVar38)) || fVar8 < fVar38 == (fVar8 == fVar38)) {
    bVar62 = 0;
  }
  else {
    bVar62 = 4;
  }
  if ((NAN(fVar10) || NAN(fVar4)) || fVar10 < fVar4 == (fVar10 == fVar4)) {
    bVar46 = 0;
  }
  else {
    bVar46 = 8;
  }
  if (fVar12 < fVar18) {
    bVar69 = 0;
  }
  else {
    bVar69 = 2;
  }
  if (fVar9 < fVar34) {
    bVar63 = 0;
  }
  else {
    bVar63 = 4;
  }
  if (fVar3 < fVar35) {
    bVar47 = 0;
  }
  else {
    bVar47 = 8;
  }
  fVar34 = fVar30 * fVar21 - fVar20 * fVar29;
  fVar17 = fVar20 * fVar28 - fVar30 * fVar1;
  fVar15 = fVar29 * fVar1 - fVar21 * fVar28;
  fVar36 = fVar23 * fVar30 - fVar24 * fVar29;
  fVar10 = fVar24 * fVar28 - fVar30 * fVar22;
  fVar9 = fVar29 * fVar22 - fVar23 * fVar28;
  fVar35 = fVar26 * fVar30 - fVar27 * fVar29;
  fVar3 = fVar27 * fVar28 - fVar30 * fVar25;
  fVar8 = fVar29 * fVar25 - fVar26 * fVar28;
  fVar29 = *param_1 - *param_2;
  fVar30 = param_1[1] - param_2[1];
  fVar37 = param_1[2] - param_2[2];
  fVar28 = param_1[2] * fVar15 + param_1[1] * fVar17 + *param_1 * fVar34;
  fVar14 = param_1[2] * fVar9 + param_1[1] * fVar10 + *param_1 * fVar36;
  fVar7 = param_1[2] * fVar8 + param_1[1] * fVar3 + *param_1 * fVar35;
  fVar38 = param_1[2] * fVar37 + param_1[1] * fVar30 + *param_1 * fVar29;
  fVar19 = param_1[6] * fVar15 + fVar17 * param_1[5] + param_1[4] * fVar34;
  fVar12 = param_1[6] * fVar9 + fVar10 * param_1[5] + param_1[4] * fVar36;
  fVar5 = param_1[6] * fVar8 + fVar3 * param_1[5] + param_1[4] * fVar35;
  fVar39 = fVar30 * param_1[5] + param_1[4] * fVar29 + param_1[6] * fVar37;
  fVar18 = param_1[10] * fVar15 + fVar17 * param_1[9] + fVar34 * param_1[8];
  fVar11 = param_1[10] * fVar9 + fVar10 * param_1[9] + fVar36 * param_1[8];
  fVar4 = fVar8 * param_1[10] + fVar3 * param_1[9] + fVar35 * param_1[8];
  fVar40 = fVar30 * param_1[9] + fVar29 * param_1[8] + param_1[10] * fVar37;
  fVar41 = fVar19;
  if (fVar28 <= fVar19) {
    fVar41 = fVar28;
  }
  fVar42 = fVar12;
  if (fVar14 <= fVar12) {
    fVar42 = fVar14;
  }
  fVar43 = fVar5;
  if (fVar7 <= fVar5) {
    fVar43 = fVar7;
  }
  fVar44 = fVar39;
  if (fVar38 <= fVar39) {
    fVar44 = fVar38;
  }
  if (fVar19 < fVar28) {
    fVar19 = fVar28;
  }
  if (fVar12 < fVar14) {
    fVar12 = fVar14;
  }
  if (fVar5 < fVar7) {
    fVar5 = fVar7;
  }
  if (fVar39 < fVar38) {
    fVar39 = fVar38;
  }
  fVar7 = fVar18;
  if (fVar41 <= fVar18) {
    fVar7 = fVar41;
  }
  fVar14 = fVar11;
  if (fVar42 <= fVar11) {
    fVar14 = fVar42;
  }
  fVar28 = fVar4;
  if (fVar43 <= fVar4) {
    fVar28 = fVar43;
  }
  fVar38 = fVar40;
  if (fVar44 <= fVar40) {
    fVar38 = fVar44;
  }
  if (fVar18 < fVar19) {
    fVar18 = fVar19;
  }
  if (fVar11 < fVar12) {
    fVar11 = fVar12;
  }
  if (fVar4 < fVar5) {
    fVar4 = fVar5;
  }
  if (fVar40 < fVar39) {
    fVar40 = fVar39;
  }
  fVar19 = fVar15 * param_2[2] + fVar34 * *param_2 + param_2[1] * fVar17;
  fVar41 = fVar9 * param_2[2] + fVar36 * *param_2 + param_2[1] * fVar10;
  fVar42 = fVar8 * param_2[2] + param_2[1] * fVar3 + fVar35 * *param_2;
  fVar43 = fVar37 * param_2[2] + param_2[1] * fVar30 + fVar29 * *param_2;
  fVar12 = param_2[6] * fVar15 + fVar17 * param_2[5] + param_2[4] * fVar34;
  fVar39 = param_2[6] * fVar9 + fVar10 * param_2[5] + param_2[4] * fVar36;
  fVar44 = param_2[6] * fVar8 + fVar3 * param_2[5] + param_2[4] * fVar35;
  fVar45 = fVar30 * param_2[5] + param_2[4] * fVar29 + param_2[6] * fVar37;
  fVar5 = fVar17 * param_2[9] + fVar34 * param_2[8] + param_2[10] * fVar15;
  fVar9 = param_2[10] * fVar9 + fVar10 * param_2[9] + fVar36 * param_2[8];
  fVar8 = param_2[10] * fVar8 + fVar3 * param_2[9] + fVar35 * param_2[8];
  fVar3 = fVar30 * param_2[9] + fVar29 * param_2[8] + param_2[10] * fVar37;
  fVar10 = fVar12;
  if (fVar19 <= fVar12) {
    fVar10 = fVar19;
  }
  fVar15 = fVar39;
  if (fVar41 <= fVar39) {
    fVar15 = fVar41;
  }
  fVar17 = fVar44;
  if (fVar42 <= fVar44) {
    fVar17 = fVar42;
  }
  fVar29 = fVar45;
  if (fVar43 <= fVar45) {
    fVar29 = fVar43;
  }
  if (fVar12 < fVar19) {
    fVar12 = fVar19;
  }
  if (fVar39 < fVar41) {
    fVar39 = fVar41;
  }
  if (fVar44 < fVar42) {
    fVar44 = fVar42;
  }
  if (fVar45 < fVar43) {
    fVar45 = fVar43;
  }
  fVar19 = fVar5;
  if (fVar10 <= fVar5) {
    fVar19 = fVar10;
  }
  fVar10 = fVar9;
  if (fVar15 <= fVar9) {
    fVar10 = fVar15;
  }
  fVar15 = fVar8;
  if (fVar17 <= fVar8) {
    fVar15 = fVar17;
  }
  fVar17 = fVar3;
  if (fVar29 <= fVar3) {
    fVar17 = fVar29;
  }
  if (fVar5 < fVar12) {
    fVar5 = fVar12;
  }
  if (fVar9 < fVar39) {
    fVar9 = fVar39;
  }
  if (fVar8 < fVar44) {
    fVar8 = fVar44;
  }
  if (fVar3 < fVar45) {
    fVar3 = fVar45;
  }
  if ((NAN(fVar10) || NAN(fVar11)) || fVar10 < fVar11 == (fVar10 == fVar11)) {
    bVar70 = 0;
  }
  else {
    bVar70 = 2;
  }
  if ((NAN(fVar15) || NAN(fVar4)) || fVar15 < fVar4 == (fVar15 == fVar4)) {
    bVar64 = 0;
  }
  else {
    bVar64 = 4;
  }
  if ((NAN(fVar17) || NAN(fVar40)) || fVar17 < fVar40 == (fVar17 == fVar40)) {
    bVar48 = 0;
  }
  else {
    bVar48 = 8;
  }
  if (fVar9 < fVar14) {
    bVar71 = 0;
  }
  else {
    bVar71 = 2;
  }
  if (fVar8 < fVar28) {
    bVar65 = 0;
  }
  else {
    bVar65 = 4;
  }
  if (fVar3 < fVar38) {
    bVar49 = 0;
  }
  else {
    bVar49 = 8;
  }
  fVar30 = fVar33 * fVar21 - fVar20 * fVar32;
  fVar29 = fVar20 * fVar31 - fVar33 * fVar1;
  fVar28 = fVar32 * fVar1 - fVar21 * fVar31;
  fVar35 = fVar23 * fVar33 - fVar24 * fVar32;
  fVar12 = fVar24 * fVar31 - fVar33 * fVar22;
  fVar11 = fVar32 * fVar22 - fVar23 * fVar31;
  fVar34 = fVar26 * fVar33 - fVar27 * fVar32;
  fVar3 = fVar27 * fVar31 - fVar33 * fVar25;
  fVar10 = fVar32 * fVar25 - fVar26 * fVar31;
  fVar31 = *param_1 - param_2[4];
  fVar32 = param_1[1] - param_2[5];
  fVar33 = param_1[2] - param_2[6];
  fVar24 = param_1[2] * fVar28 + param_1[1] * fVar29 + *param_1 * fVar30;
  fVar17 = param_1[2] * fVar11 + param_1[1] * fVar12 + *param_1 * fVar35;
  fVar9 = param_1[2] * fVar10 + param_1[1] * fVar3 + *param_1 * fVar34;
  fVar36 = param_1[2] * fVar33 + param_1[1] * fVar32 + *param_1 * fVar31;
  fVar23 = fVar28 * param_1[6] + param_1[5] * fVar29 + param_1[4] * fVar30;
  fVar15 = fVar11 * param_1[6] + param_1[5] * fVar12 + param_1[4] * fVar35;
  fVar8 = fVar10 * param_1[6] + param_1[5] * fVar3 + param_1[4] * fVar34;
  fVar37 = fVar33 * param_1[6] + param_1[4] * fVar31 + param_1[5] * fVar32;
  fVar22 = fVar28 * param_1[10] + param_1[8] * fVar30 + param_1[9] * fVar29;
  fVar14 = fVar11 * param_1[10] + param_1[8] * fVar35 + param_1[9] * fVar12;
  fVar4 = fVar10 * param_1[10] + param_1[8] * fVar34 + param_1[9] * fVar3;
  fVar38 = fVar33 * param_1[10] + param_1[8] * fVar31 + param_1[9] * fVar32;
  fVar39 = fVar23;
  if (fVar24 <= fVar23) {
    fVar39 = fVar24;
  }
  fVar40 = fVar15;
  if (fVar17 <= fVar15) {
    fVar40 = fVar17;
  }
  fVar41 = fVar8;
  if (fVar9 <= fVar8) {
    fVar41 = fVar9;
  }
  fVar42 = fVar37;
  if (fVar36 <= fVar37) {
    fVar42 = fVar36;
  }
  if (fVar23 < fVar24) {
    fVar23 = fVar24;
  }
  if (fVar15 < fVar17) {
    fVar15 = fVar17;
  }
  if (fVar8 < fVar9) {
    fVar8 = fVar9;
  }
  if (fVar37 < fVar36) {
    fVar37 = fVar36;
  }
  fVar9 = fVar22;
  if (fVar39 <= fVar22) {
    fVar9 = fVar39;
  }
  fVar17 = fVar14;
  if (fVar40 <= fVar14) {
    fVar17 = fVar40;
  }
  fVar24 = fVar4;
  if (fVar41 <= fVar4) {
    fVar24 = fVar41;
  }
  fVar36 = fVar38;
  if (fVar42 <= fVar38) {
    fVar36 = fVar42;
  }
  if (fVar22 < fVar23) {
    fVar22 = fVar23;
  }
  if (fVar14 < fVar15) {
    fVar14 = fVar15;
  }
  if (fVar4 < fVar8) {
    fVar4 = fVar8;
  }
  if (fVar38 < fVar37) {
    fVar38 = fVar37;
  }
  fVar23 = fVar28 * param_2[2] + fVar30 * *param_2 + param_2[1] * fVar29;
  fVar39 = fVar11 * param_2[2] + fVar35 * *param_2 + param_2[1] * fVar12;
  fVar40 = fVar10 * param_2[2] + param_2[1] * fVar3 + fVar34 * *param_2;
  fVar41 = fVar33 * param_2[2] + param_2[1] * fVar32 + fVar31 * *param_2;
  fVar15 = fVar28 * param_2[6] + param_2[5] * fVar29 + param_2[4] * fVar30;
  fVar37 = fVar11 * param_2[6] + param_2[5] * fVar12 + param_2[4] * fVar35;
  fVar42 = fVar10 * param_2[6] + param_2[5] * fVar3 + param_2[4] * fVar34;
  fVar43 = fVar33 * param_2[6] + param_2[4] * fVar31 + param_2[5] * fVar32;
  fVar8 = fVar28 * param_2[10] + param_2[8] * fVar30 + param_2[9] * fVar29;
  fVar11 = fVar11 * param_2[10] + fVar12 * param_2[9] + param_2[8] * fVar35;
  fVar10 = fVar10 * param_2[10] + param_2[9] * fVar3 + param_2[8] * fVar34;
  fVar3 = fVar33 * param_2[10] + param_2[8] * fVar31 + param_2[9] * fVar32;
  fVar12 = fVar15;
  if (fVar23 <= fVar15) {
    fVar12 = fVar23;
  }
  fVar28 = fVar37;
  if (fVar39 <= fVar37) {
    fVar28 = fVar39;
  }
  fVar29 = fVar42;
  if (fVar40 <= fVar42) {
    fVar29 = fVar40;
  }
  fVar30 = fVar43;
  if (fVar41 <= fVar43) {
    fVar30 = fVar41;
  }
  if (fVar15 < fVar23) {
    fVar15 = fVar23;
  }
  if (fVar37 < fVar39) {
    fVar37 = fVar39;
  }
  if (fVar42 < fVar40) {
    fVar42 = fVar40;
  }
  if (fVar43 < fVar41) {
    fVar43 = fVar41;
  }
  fVar23 = fVar8;
  if (fVar12 <= fVar8) {
    fVar23 = fVar12;
  }
  fVar12 = fVar11;
  if (fVar28 <= fVar11) {
    fVar12 = fVar28;
  }
  fVar28 = fVar10;
  if (fVar29 <= fVar10) {
    fVar28 = fVar29;
  }
  fVar29 = fVar3;
  if (fVar30 <= fVar3) {
    fVar29 = fVar30;
  }
  if (fVar8 < fVar15) {
    fVar8 = fVar15;
  }
  if (fVar11 < fVar37) {
    fVar11 = fVar37;
  }
  if (fVar10 < fVar42) {
    fVar10 = fVar42;
  }
  if (fVar3 < fVar43) {
    fVar3 = fVar43;
  }
  if ((NAN(fVar12) || NAN(fVar14)) || fVar12 < fVar14 == (fVar12 == fVar14)) {
    bVar60 = 0;
  }
  else {
    bVar60 = 2;
  }
  if ((NAN(fVar28) || NAN(fVar4)) || fVar28 < fVar4 == (fVar28 == fVar4)) {
    bVar72 = 0;
  }
  else {
    bVar72 = 4;
  }
  if ((NAN(fVar29) || NAN(fVar38)) || fVar29 < fVar38 == (fVar29 == fVar38)) {
    bVar50 = 0;
  }
  else {
    bVar50 = 8;
  }
  if (fVar11 < fVar17) {
    bVar61 = 0;
  }
  else {
    bVar61 = 2;
  }
  if (fVar10 < fVar24) {
    bVar73 = 0;
  }
  else {
    bVar73 = 4;
  }
  if (fVar3 < fVar36) {
    bVar51 = 0;
  }
  else {
    bVar51 = 8;
  }
  fVar11 = fVar26 * fVar20 - fVar27 * fVar21;
  fVar12 = fVar27 * fVar1 - fVar20 * fVar25;
  fVar1 = fVar21 * fVar25 - fVar26 * fVar1;
  fVar14 = *param_1 - param_2[8];
  fVar24 = param_1[1] - param_2[9];
  fVar21 = param_1[2] - param_2[10];
  fVar25 = param_1[4] - *param_2;
  fVar26 = param_1[5] - param_2[1];
  fVar27 = param_1[6] - param_2[2];
  fVar28 = param_1[4] - param_2[4];
  fVar29 = param_1[5] - param_2[5];
  fVar30 = param_1[6] - param_2[6];
  fVar10 = param_1[2] * fVar1 + param_1[1] * fVar12 + *param_1 * fVar11;
  fVar20 = param_1[1] * fVar24 + *param_1 * fVar14 + param_1[2] * fVar21;
  fVar31 = param_1[2] * fVar27 + param_1[1] * fVar26 + *param_1 * fVar25;
  fVar32 = param_1[2] * fVar30 + param_1[1] * fVar29 + *param_1 * fVar28;
  fVar4 = param_1[6] * fVar1 + fVar12 * param_1[5] + param_1[4] * fVar11;
  fVar17 = param_1[6] * fVar21 + fVar24 * param_1[5] + param_1[4] * fVar14;
  fVar33 = param_1[6] * fVar27 + fVar26 * param_1[5] + param_1[4] * fVar25;
  fVar34 = fVar29 * param_1[5] + param_1[4] * fVar28 + param_1[6] * fVar30;
  fVar3 = fVar12 * param_1[9] + param_1[8] * fVar11 + param_1[10] * fVar1;
  fVar15 = param_1[10] * fVar21 + fVar24 * param_1[9] + fVar14 * param_1[8];
  fVar36 = param_1[10] * fVar27 + fVar26 * param_1[9] + param_1[8] * fVar25;
  fVar35 = fVar29 * param_1[9] + param_1[8] * fVar28 + param_1[10] * fVar30;
  fVar37 = fVar4;
  if (fVar10 <= fVar4) {
    fVar37 = fVar10;
  }
  fVar38 = fVar17;
  if (fVar20 <= fVar17) {
    fVar38 = fVar20;
  }
  fVar39 = fVar33;
  if (fVar31 <= fVar33) {
    fVar39 = fVar31;
  }
  fVar40 = fVar34;
  if (fVar32 <= fVar34) {
    fVar40 = fVar32;
  }
  if (fVar4 < fVar10) {
    fVar4 = fVar10;
  }
  if (fVar17 < fVar20) {
    fVar17 = fVar20;
  }
  if (fVar33 < fVar31) {
    fVar33 = fVar31;
  }
  if (fVar34 < fVar32) {
    fVar34 = fVar32;
  }
  fVar10 = fVar3;
  if (fVar37 <= fVar3) {
    fVar10 = fVar37;
  }
  fVar20 = fVar15;
  if (fVar38 <= fVar15) {
    fVar20 = fVar38;
  }
  fVar31 = fVar36;
  if (fVar39 <= fVar36) {
    fVar31 = fVar39;
  }
  fVar32 = fVar35;
  if (fVar40 <= fVar35) {
    fVar32 = fVar40;
  }
  if (fVar3 < fVar4) {
    fVar3 = fVar4;
  }
  if (fVar15 < fVar17) {
    fVar15 = fVar17;
  }
  if (fVar36 < fVar33) {
    fVar36 = fVar33;
  }
  if (fVar35 < fVar34) {
    fVar35 = fVar34;
  }
  fVar17 = fVar1 * param_2[2] + fVar11 * *param_2 + param_2[1] * fVar12;
  fVar34 = fVar21 * param_2[2] + fVar14 * *param_2 + param_2[1] * fVar24;
  fVar37 = fVar27 * param_2[2] + param_2[1] * fVar26 + fVar25 * *param_2;
  fVar38 = fVar30 * param_2[2] + param_2[1] * fVar29 + fVar28 * *param_2;
  fVar4 = param_2[6] * fVar1 + fVar12 * param_2[5] + param_2[4] * fVar11;
  fVar33 = param_2[6] * fVar21 + fVar24 * param_2[5] + param_2[4] * fVar14;
  fVar39 = param_2[6] * fVar27 + fVar26 * param_2[5] + param_2[4] * fVar25;
  fVar40 = fVar29 * param_2[5] + param_2[4] * fVar28 + param_2[6] * fVar30;
  fVar1 = fVar12 * param_2[9] + fVar11 * param_2[8] + param_2[10] * fVar1;
  fVar11 = param_2[10] * fVar21 + fVar24 * param_2[9] + fVar14 * param_2[8];
  fVar14 = param_2[10] * fVar27 + fVar26 * param_2[9] + fVar25 * param_2[8];
  fVar12 = fVar29 * param_2[9] + fVar28 * param_2[8] + param_2[10] * fVar30;
  fVar21 = fVar4;
  if (fVar17 <= fVar4) {
    fVar21 = fVar17;
  }
  fVar24 = fVar33;
  if (fVar34 <= fVar33) {
    fVar24 = fVar34;
  }
  fVar25 = fVar39;
  if (fVar37 <= fVar39) {
    fVar25 = fVar37;
  }
  fVar26 = fVar40;
  if (fVar38 <= fVar40) {
    fVar26 = fVar38;
  }
  if (fVar4 < fVar17) {
    fVar4 = fVar17;
  }
  if (fVar33 < fVar34) {
    fVar33 = fVar34;
  }
  if (fVar39 < fVar37) {
    fVar39 = fVar37;
  }
  if (fVar40 < fVar38) {
    fVar40 = fVar38;
  }
  fVar17 = fVar1;
  if (fVar21 <= fVar1) {
    fVar17 = fVar21;
  }
  fVar21 = fVar11;
  if (fVar24 <= fVar11) {
    fVar21 = fVar24;
  }
  fVar24 = fVar14;
  if (fVar25 <= fVar14) {
    fVar24 = fVar25;
  }
  fVar25 = fVar12;
  if (fVar26 <= fVar12) {
    fVar25 = fVar26;
  }
  if (fVar1 < fVar4) {
    fVar1 = fVar4;
  }
  if (fVar11 < fVar33) {
    fVar11 = fVar33;
  }
  if (fVar14 < fVar39) {
    fVar14 = fVar39;
  }
  if (fVar12 < fVar40) {
    fVar12 = fVar40;
  }
  if ((NAN(fVar21) || NAN(fVar15)) || fVar21 < fVar15 == (fVar21 == fVar15)) {
    bVar74 = 0;
  }
  else {
    bVar74 = 2;
  }
  if ((NAN(fVar24) || NAN(fVar36)) || fVar24 < fVar36 == (fVar24 == fVar36)) {
    bVar66 = 0;
  }
  else {
    bVar66 = 4;
  }
  if ((NAN(fVar25) || NAN(fVar35)) || fVar25 < fVar35 == (fVar25 == fVar35)) {
    bVar52 = 0;
  }
  else {
    bVar52 = 8;
  }
  if (fVar11 < fVar20) {
    bVar75 = 0;
  }
  else {
    bVar75 = 2;
  }
  if (fVar14 < fVar31) {
    bVar67 = 0;
  }
  else {
    bVar67 = 4;
  }
  if (fVar12 < fVar32) {
    bVar53 = 0;
  }
  else {
    bVar53 = 8;
  }
  fVar4 = param_1[4] - param_2[8];
  fVar20 = param_1[5] - param_2[9];
  fVar15 = param_1[6] - param_2[10];
  fVar21 = param_1[8] - *param_2;
  fVar28 = param_1[9] - param_2[1];
  fVar27 = param_1[10] - param_2[2];
  fVar29 = param_1[8] - param_2[4];
  fVar30 = param_1[9] - param_2[5];
  fVar31 = param_1[10] - param_2[6];
  fVar32 = param_1[8] - param_2[8];
  fVar33 = param_1[9] - param_2[9];
  fVar34 = param_1[10] - param_2[10];
  fVar14 = param_1[2] * fVar15 + param_1[1] * fVar20 + *param_1 * fVar4;
  fVar26 = param_1[1] * fVar28 + *param_1 * fVar21 + param_1[2] * fVar27;
  fVar35 = param_1[2] * fVar31 + param_1[1] * fVar30 + *param_1 * fVar29;
  fVar36 = param_1[2] * fVar34 + param_1[1] * fVar33 + *param_1 * fVar32;
  fVar12 = param_1[6] * fVar15 + fVar20 * param_1[5] + param_1[4] * fVar4;
  fVar25 = param_1[6] * fVar27 + fVar28 * param_1[5] + param_1[4] * fVar21;
  fVar37 = param_1[6] * fVar31 + fVar30 * param_1[5] + param_1[4] * fVar29;
  fVar38 = fVar33 * param_1[5] + param_1[4] * fVar32 + param_1[6] * fVar34;
  fVar11 = fVar20 * param_1[9] + fVar4 * param_1[8] + param_1[10] * fVar15;
  fVar24 = param_1[10] * fVar27 + fVar28 * param_1[9] + fVar21 * param_1[8];
  fVar40 = param_1[10] * fVar31 + fVar30 * param_1[9] + fVar29 * param_1[8];
  fVar39 = fVar33 * param_1[9] + fVar32 * param_1[8] + param_1[10] * fVar34;
  fVar41 = fVar12;
  if (fVar14 <= fVar12) {
    fVar41 = fVar14;
  }
  fVar42 = fVar25;
  if (fVar26 <= fVar25) {
    fVar42 = fVar26;
  }
  fVar43 = fVar37;
  if (fVar35 <= fVar37) {
    fVar43 = fVar35;
  }
  fVar44 = fVar38;
  if (fVar36 <= fVar38) {
    fVar44 = fVar36;
  }
  if (fVar12 < fVar14) {
    fVar12 = fVar14;
  }
  if (fVar25 < fVar26) {
    fVar25 = fVar26;
  }
  if (fVar37 < fVar35) {
    fVar37 = fVar35;
  }
  if (fVar38 < fVar36) {
    fVar38 = fVar36;
  }
  fVar14 = fVar11;
  if (fVar41 <= fVar11) {
    fVar14 = fVar41;
  }
  fVar26 = fVar24;
  if (fVar42 <= fVar24) {
    fVar26 = fVar42;
  }
  fVar35 = fVar40;
  if (fVar43 <= fVar40) {
    fVar35 = fVar43;
  }
  fVar36 = fVar39;
  if (fVar44 <= fVar39) {
    fVar36 = fVar44;
  }
  if (fVar11 < fVar12) {
    fVar11 = fVar12;
  }
  if (fVar24 < fVar25) {
    fVar24 = fVar25;
  }
  if (fVar40 < fVar37) {
    fVar40 = fVar37;
  }
  if (fVar39 < fVar38) {
    fVar39 = fVar38;
  }
  fVar25 = fVar15 * param_2[2] + fVar4 * *param_2 + param_2[1] * fVar20;
  fVar38 = fVar27 * param_2[2] + fVar21 * *param_2 + param_2[1] * fVar28;
  fVar41 = fVar31 * param_2[2] + param_2[1] * fVar30 + fVar29 * *param_2;
  fVar42 = fVar34 * param_2[2] + param_2[1] * fVar33 + fVar32 * *param_2;
  fVar12 = param_2[6] * fVar15 + fVar20 * param_2[5] + param_2[4] * fVar4;
  fVar37 = param_2[6] * fVar27 + fVar28 * param_2[5] + param_2[4] * fVar21;
  fVar43 = param_2[6] * fVar31 + fVar30 * param_2[5] + param_2[4] * fVar29;
  fVar44 = fVar33 * param_2[5] + param_2[4] * fVar32 + param_2[6] * fVar34;
  fVar4 = fVar20 * param_2[9] + fVar4 * param_2[8] + param_2[10] * fVar15;
  fVar15 = param_2[10] * fVar27 + fVar28 * param_2[9] + fVar21 * param_2[8];
  fVar21 = param_2[10] * fVar31 + fVar30 * param_2[9] + fVar29 * param_2[8];
  fVar20 = fVar33 * param_2[9] + fVar32 * param_2[8] + param_2[10] * fVar34;
  fVar27 = fVar12;
  if (fVar25 <= fVar12) {
    fVar27 = fVar25;
  }
  fVar28 = fVar37;
  if (fVar38 <= fVar37) {
    fVar28 = fVar38;
  }
  fVar29 = fVar43;
  if (fVar41 <= fVar43) {
    fVar29 = fVar41;
  }
  fVar30 = fVar44;
  if (fVar42 <= fVar44) {
    fVar30 = fVar42;
  }
  if (fVar12 < fVar25) {
    fVar12 = fVar25;
  }
  if (fVar37 < fVar38) {
    fVar37 = fVar38;
  }
  if (fVar43 < fVar41) {
    fVar43 = fVar41;
  }
  if (fVar44 < fVar42) {
    fVar44 = fVar42;
  }
  fVar25 = fVar4;
  if (fVar27 <= fVar4) {
    fVar25 = fVar27;
  }
  fVar27 = fVar15;
  if (fVar28 <= fVar15) {
    fVar27 = fVar28;
  }
  fVar28 = fVar21;
  if (fVar29 <= fVar21) {
    fVar28 = fVar29;
  }
  fVar29 = fVar20;
  if (fVar30 <= fVar20) {
    fVar29 = fVar30;
  }
  if (fVar4 < fVar12) {
    fVar4 = fVar12;
  }
  if (fVar15 < fVar37) {
    fVar15 = fVar37;
  }
  if (fVar21 < fVar43) {
    fVar21 = fVar43;
  }
  if (fVar20 < fVar44) {
    fVar20 = fVar44;
  }
  if ((NAN(fVar27) || NAN(fVar24)) || fVar27 < fVar24 == (fVar27 == fVar24)) {
    bVar58 = 0;
  }
  else {
    bVar58 = 2;
  }
  if ((NAN(fVar28) || NAN(fVar40)) || fVar28 < fVar40 == (fVar28 == fVar40)) {
    bVar56 = 0;
  }
  else {
    bVar56 = 4;
  }
  if ((NAN(fVar29) || NAN(fVar39)) || fVar29 < fVar39 == (fVar29 == fVar39)) {
    bVar54 = 0;
  }
  else {
    bVar54 = 8;
  }
  if (fVar15 < fVar26) {
    bVar59 = 0;
  }
  else {
    bVar59 = 2;
  }
  if (fVar21 < fVar35) {
    bVar57 = 0;
  }
  else {
    bVar57 = 4;
  }
  if (fVar20 < fVar36) {
    bVar55 = 0;
  }
  else {
    bVar55 = 8;
  }
  return (byte)((bVar55 | bVar57 | bVar59 | fVar14 <= fVar4) &
                (bVar54 | bVar56 | bVar58 |
                ((!NAN(fVar25) && !NAN(fVar11)) && fVar25 < fVar11 != (fVar25 == fVar11))) &
               (bVar47 | bVar63 | bVar69 | fVar6 <= fVar2) &
               (bVar46 | bVar62 | bVar68 |
               ((!NAN(fVar13) && !NAN(fVar16)) && fVar13 < fVar16 != (fVar13 == fVar16))) &
               (bVar49 | fVar7 <= fVar5 | bVar65 | bVar71) &
               (bVar48 | bVar64 | bVar70 |
               ((!NAN(fVar19) && !NAN(fVar18)) && fVar19 < fVar18 != (fVar19 == fVar18))) &
               (fVar9 <= fVar8 | bVar51 | bVar73 | bVar61) &
               (((!NAN(fVar23) && !NAN(fVar22)) && fVar23 < fVar22 != (fVar23 == fVar22)) | bVar50 |
                bVar72 | bVar60) &
               (bVar53 | bVar67 | bVar75 | fVar10 <= fVar1) &
               (bVar52 | bVar66 | bVar74 |
               ((!NAN(fVar17) && !NAN(fVar3)) && fVar17 < fVar3 != (fVar17 == fVar3)))) == 0xf;
}


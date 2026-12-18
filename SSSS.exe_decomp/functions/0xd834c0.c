// rea decompile_all
// name: FUN_00d834c0
// address: 0xd834c0
// body: available
// range: 0xd834c0-0xd8503d inclusive
// range: 0xd85040-0xd854a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00d84be0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d834c0(float *param_1,float *param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  int iVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float local_1b8;
  float local_1b4;
  float local_1a0;
  float local_19c;
  float local_198;
  
  fVar3 = *param_1;
  fVar1 = param_1[3];
  fVar2 = param_3[0x13];
  fVar49 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = param_3[0x10];
  fVar48 = param_3[0x11];
  fVar6 = param_3[0x12];
  fVar7 = *param_2;
  fVar11 = fVar3 * fVar2 + fVar5 * fVar1 + (fVar49 * fVar6 - fVar48 * fVar4);
  fVar13 = fVar49 * fVar2 + fVar48 * fVar1 + (fVar4 * fVar5 - fVar6 * fVar3);
  fVar10 = fVar4 * fVar2 + fVar6 * fVar1 + (fVar3 * fVar48 - fVar49 * fVar5);
  fVar6 = fVar2 * fVar1 - (fVar49 * fVar48 + fVar3 * fVar5 + fVar4 * fVar6);
  fVar1 = param_2[3];
  fVar3 = param_2[1];
  fVar2 = param_3[0x17];
  fVar49 = param_2[2];
  fVar4 = param_3[0x14];
  fVar5 = param_3[0x15];
  fVar48 = param_3[0x16];
  fVar14 = fVar7 * fVar2 + fVar4 * fVar1 + (fVar48 * fVar3 - fVar5 * fVar49);
  fVar12 = fVar3 * fVar2 + fVar5 * fVar1 + (fVar49 * fVar4 - fVar48 * fVar7);
  fVar47 = fVar49 * fVar2 + fVar48 * fVar1 + (fVar7 * fVar5 - fVar3 * fVar4);
  fVar1 = fVar2 * fVar1 - (fVar49 * fVar48 + fVar5 * fVar3 + fVar7 * fVar4);
  fVar4 = (fVar6 * fVar14 + (fVar12 * fVar10 - fVar47 * fVar13)) - fVar1 * fVar11;
  fVar5 = (fVar12 * fVar6 + (fVar47 * fVar11 - fVar10 * fVar14)) - fVar1 * fVar13;
  fVar2 = (fVar47 * fVar6 + (fVar13 * fVar14 - fVar12 * fVar11)) - fVar1 * fVar10;
  fVar1 = fVar14 * fVar11 + fVar12 * fVar13 + fVar47 * fVar10 + fVar1 * fVar6;
  fVar3 = fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4;
  fVar49 = 0.0;
  if (0.0 < fVar3) {
    fVar49 = fVar3 * 0.5;
    fVar48 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar48 = fVar48 * 1.5 - fVar48 * fVar49 * fVar48 * fVar48;
    fVar48 = fVar48 * 1.5 - fVar48 * fVar49 * fVar48 * fVar48;
    fVar49 = fVar48 * 1.5 - fVar48 * fVar48 * fVar48 * fVar49;
  }
  fVar6 = fVar49 * fVar4;
  fVar7 = fVar5 * fVar49;
  fVar48 = fVar2 * fVar49;
  fVar49 = fVar49 * fVar1;
  if (fVar3 <= _DAT_01b05800) {
    fVar49 = DAT_01b0579c;
    fVar48 = DAT_01b05798;
    fVar7 = DAT_01b05794;
    fVar6 = DAT_01b05790;
  }
  fVar12 = (DAT_01b055f0 - param_3[0xf]) * _DAT_01b056e0;
  fVar10 = ABS(param_3[6] * fVar48 + param_3[4] * fVar7 + *param_3 * fVar6);
  fVar11 = ABS(param_3[5] * fVar48 + param_3[1] * fVar7 + param_3[4] * fVar6);
  fVar14 = ABS(param_3[6] * fVar6 + param_3[2] * fVar48 + param_3[5] * fVar7);
  fVar13 = ABS(param_3[7] * fVar49 + param_3[3] * fVar49 + param_3[7] * fVar49);
  fVar47 = 0.0;
  if (fVar12 != 0.0) {
    fVar47 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                    0x7f000000U - (int)fVar12);
    fVar47 = (2.0 - fVar47 * fVar12) * fVar47;
    fVar47 = (2.0 - fVar47 * fVar12) * fVar47;
    fVar47 = fVar47 * (2.0 - fVar47 * fVar12) * fVar3;
  }
  fVar12 = DAT_01b055e0;
  if (DAT_01b055e0 < fVar47 - param_3[3]) {
    fVar12 = fVar47 - param_3[3];
  }
  if (param_3[0xb] <= DAT_01b055f0 - (fVar3 + fVar3)) {
    fVar12 = 0.0;
  }
  fVar47 = param_3[0x1c];
  fVar8 = param_3[0x1e];
  fVar9 = param_3[0x1d];
  fVar10 = (ABS(param_3[0xc] * fVar7 + param_3[8] * fVar6 + param_3[0xe] * fVar48) - fVar10) *
           fVar12 + fVar10;
  fVar11 = fVar12 * (ABS(param_3[0xc] * fVar6 + param_3[0xd] * fVar48 + param_3[9] * fVar7) - fVar11
                    ) + fVar11;
  fVar14 = fVar12 * (ABS(param_3[0xd] * fVar7 + param_3[0xe] * fVar6 + param_3[10] * fVar48) -
                    fVar14) + fVar14;
  fVar13 = fVar13 + (ABS(param_3[0xf] * fVar49 + param_3[0xb] * fVar49 + param_3[0xf] * fVar49) -
                    fVar13) * fVar12;
  fVar3 = param_3[0x1f];
  fVar49 = param_3[0x18];
  fVar48 = param_3[0x19];
  fVar6 = param_3[0x1a];
  fVar19 = fVar3 * fVar4 + fVar47 * fVar1 + (fVar8 * fVar5 - fVar9 * fVar2);
  fVar12 = fVar3 * fVar5 + fVar9 * fVar1 + (fVar47 * fVar2 - fVar8 * fVar4);
  fVar7 = fVar3 * fVar2 + fVar8 * fVar1 + (fVar9 * fVar4 - fVar47 * fVar5);
  fVar2 = fVar3 * fVar1 - (fVar9 * fVar5 + fVar4 * fVar47 + fVar2 * fVar8);
  fVar1 = param_3[0x1b];
  fVar16 = (fVar1 * fVar19 + (fVar6 * fVar12 - fVar48 * fVar7)) - fVar49 * fVar2;
  fVar33 = (fVar1 * fVar12 + (fVar49 * fVar7 - fVar19 * fVar6)) - fVar48 * fVar2;
  fVar32 = (fVar1 * fVar7 + (fVar19 * fVar48 - fVar49 * fVar12)) - fVar6 * fVar2;
  fVar9 = fVar6 * fVar7 + fVar48 * fVar12 + fVar49 * fVar19 + param_3[0x1b] * fVar2;
  fVar19 = -param_3[7];
  fVar20 = fVar16 * fVar19;
  fVar30 = fVar19 * fVar33;
  fVar31 = fVar19 * fVar32;
  fVar19 = fVar19 * fVar9;
  fVar18 = -fVar32;
  fVar17 = -fVar16;
  fVar34 = -fVar33;
  fVar3 = param_3[0x14];
  fVar49 = param_3[0x15];
  fVar4 = param_3[0x16];
  fVar1 = param_3[0x17];
  fVar2 = param_3[0x1f];
  fVar5 = param_3[0x1c];
  fVar48 = param_3[0x1e];
  fVar6 = param_3[0x1d];
  fVar7 = fVar2 * fVar1 - (fVar4 * fVar48 + fVar6 * fVar49 + fVar3 * fVar5);
  fVar21 = -(fVar3 * fVar2 + fVar5 * fVar1 + (fVar48 * fVar49 - fVar6 * fVar4));
  fVar22 = -(fVar49 * fVar2 + fVar1 * fVar6 + (fVar4 * fVar5 - fVar3 * fVar48));
  fVar1 = -(fVar4 * fVar2 + fVar1 * fVar48 + (fVar3 * fVar6 - fVar5 * fVar49));
  fVar49 = fVar22 * 2.0;
  fVar4 = fVar1 * 2.0;
  fVar3 = fVar21 * 2.0 * fVar21;
  fVar1 = fVar4 * fVar1;
  fVar8 = fVar21 * 2.0 * fVar7;
  fVar29 = DAT_01b055f0 - (fVar1 + fVar49 * fVar22);
  fVar2 = fVar7 * fVar4 + fVar21 * fVar49;
  fVar47 = fVar21 * fVar4 - fVar49 * fVar7;
  fVar12 = fVar21 * fVar49 - fVar7 * fVar4;
  fVar35 = DAT_01b055f0 - (fVar3 + fVar1);
  fVar1 = fVar22 * fVar4 + fVar8;
  fVar7 = fVar49 * fVar7 + fVar21 * fVar4;
  fVar8 = fVar22 * fVar4 - fVar8;
  fVar36 = DAT_01b055f0 - (fVar3 + fVar49 * fVar22);
  fVar21 = (fVar47 * fVar33 + fVar9 * fVar29 + fVar2 * fVar18) * _DAT_01b056e0;
  fVar22 = (fVar1 * fVar33 + fVar35 * fVar18 + fVar9 * fVar12) * _DAT_01b056e0;
  fVar23 = (fVar9 * fVar7 + fVar8 * fVar18 + fVar36 * fVar33) * _DAT_01b056e0;
  fVar24 = _DAT_01b056e0 * 0.0;
  fVar3 = param_3[0x10];
  fVar25 = (fVar2 * fVar9 + fVar32 * fVar29 + fVar47 * fVar17) * _DAT_01b056e0;
  fVar49 = param_3[0x11];
  fVar4 = param_3[0x12];
  fVar26 = (fVar1 * fVar17 + fVar35 * fVar9 + fVar32 * fVar12) * _DAT_01b056e0;
  fVar5 = param_3[0x18];
  fVar48 = param_3[0x19];
  fVar27 = (fVar8 * fVar9 + fVar32 * fVar7 + fVar36 * fVar17) * _DAT_01b056e0;
  fVar6 = param_3[0x1a];
  fVar28 = _DAT_01b056e0 * 0.0;
  fVar47 = _DAT_01b056e0 * (fVar47 * fVar9 + fVar16 * fVar2 + fVar29 * fVar34);
  fVar12 = (fVar1 * fVar9 + fVar16 * fVar35 + fVar34 * fVar12) * _DAT_01b056e0;
  fVar8 = (fVar16 * fVar8 + fVar34 * fVar7 + fVar36 * fVar9) * _DAT_01b056e0;
  fVar29 = _DAT_01b056e0 * 0.0;
  fVar1 = param_3[0x13];
  fVar2 = param_3[0x1b];
  fVar35 = fVar2 * fVar1 - (fVar4 * fVar6 + fVar48 * fVar49 + fVar5 * fVar3);
  fVar37 = -(fVar3 * fVar2 + fVar5 * fVar1 + (fVar6 * fVar49 - fVar48 * fVar4));
  fVar36 = -(fVar49 * fVar2 + fVar48 * fVar1 + (fVar4 * fVar5 - fVar6 * fVar3));
  fVar1 = -(fVar4 * fVar2 + fVar6 * fVar1 + (fVar3 * fVar48 - fVar49 * fVar5));
  fVar49 = fVar36 * 2.0;
  fVar4 = fVar1 * 2.0;
  fVar38 = fVar37 * 2.0 * fVar37;
  fVar1 = fVar4 * fVar1;
  fVar3 = fVar35 * fVar37 * 2.0;
  fVar7 = DAT_01b055f0 - (fVar1 + fVar49 * fVar36);
  fVar5 = fVar4 * fVar35 + fVar49 * fVar37;
  fVar6 = fVar4 * fVar37 - fVar49 * fVar35;
  fVar48 = fVar49 * fVar37 - fVar4 * fVar35;
  fVar41 = DAT_01b055f0 - (fVar1 + fVar38);
  fVar1 = fVar4 * fVar36 + fVar3;
  fVar2 = fVar49 * fVar35 + fVar4 * fVar37;
  fVar3 = fVar4 * fVar36 - fVar3;
  fVar49 = DAT_01b055f0 - (fVar49 * fVar36 + fVar38);
  fVar35 = -_DAT_01b056e0;
  fVar36 = (fVar6 * fVar34 + fVar5 * fVar32 + fVar9 * fVar7) * fVar35;
  fVar37 = fVar35 * (fVar1 * fVar34 + fVar41 * fVar32 + fVar9 * fVar48);
  fVar34 = fVar35 * (fVar49 * fVar34 + fVar3 * fVar32 + fVar9 * fVar2);
  fVar38 = fVar35 * (fVar6 * fVar16 + fVar9 * fVar5 + fVar18 * fVar7);
  fVar39 = fVar35 * (fVar1 * fVar16 + fVar9 * fVar41 + fVar18 * fVar48);
  fVar40 = fVar35 * (fVar49 * fVar16 + fVar9 * fVar3 + fVar18 * fVar2);
  fVar32 = fVar35 * (fVar33 * fVar7 + fVar5 * fVar17 + fVar6 * fVar9);
  fVar41 = fVar35 * (fVar1 * fVar9 + fVar41 * fVar17 + fVar33 * fVar48);
  fVar33 = fVar35 * (fVar33 * fVar2 + fVar3 * fVar17 + fVar49 * fVar9);
  fVar45 = fVar36 * *(float *)(param_4 + 0x30);
  fVar44 = fVar37 * *(float *)(param_4 + 0x34);
  fVar43 = fVar34 * *(float *)(param_4 + 0x38);
  fVar15 = fVar38 * *(float *)(param_4 + 0x30);
  fVar42 = fVar39 * *(float *)(param_4 + 0x34);
  fVar1 = fVar40 * *(float *)(param_4 + 0x38);
  fVar18 = fVar32 * *(float *)(param_4 + 0x30);
  fVar2 = fVar41 * *(float *)(param_4 + 0x34);
  fVar3 = fVar33 * *(float *)(param_4 + 0x38);
  fVar9 = *(float *)(param_5 + 0x30) * fVar21;
  fVar17 = fVar22 * *(float *)(param_5 + 0x34);
  fVar16 = fVar23 * *(float *)(param_5 + 0x38);
  fVar49 = *(float *)(param_5 + 0x30) * fVar25;
  fVar4 = *(float *)(param_5 + 0x34) * fVar26;
  fVar5 = *(float *)(param_5 + 0x38) * fVar27;
  fVar48 = *(float *)(param_5 + 0x30) * fVar47;
  fVar6 = *(float *)(param_5 + 0x34) * fVar12;
  fVar7 = *(float *)(param_5 + 0x38) * fVar8;
  local_1a0 = fVar16 * fVar23 + fVar9 * fVar21 + fVar17 * fVar22 +
              fVar43 * fVar34 + fVar44 * fVar37 + fVar45 * fVar36;
  local_19c = fVar5 * fVar27 + fVar4 * fVar26 + fVar49 * fVar25 +
              fVar1 * fVar40 + fVar15 * fVar38 + fVar42 * fVar39;
  local_198 = fVar6 * fVar12 + fVar48 * fVar47 + fVar7 * fVar8 +
              fVar2 * fVar41 + fVar18 * fVar32 + fVar3 * fVar33;
  fVar9 = fVar16 * fVar27 + fVar17 * fVar26 + fVar9 * fVar25 +
          fVar43 * fVar40 + fVar44 * fVar39 + fVar45 * fVar38;
  fVar1 = fVar4 * fVar12 + fVar49 * fVar47 + fVar5 * fVar8 +
          fVar42 * fVar41 + fVar15 * fVar32 + fVar1 * fVar33;
  fVar3 = fVar7 * fVar23 + fVar6 * fVar22 + fVar48 * fVar21 +
          fVar34 * fVar3 + fVar36 * fVar18 + fVar2 * fVar37;
  fVar2 = ABS(fVar9);
  if (ABS(fVar9) < ABS(local_1a0)) {
    fVar2 = ABS(local_1a0);
  }
  fVar49 = ABS(fVar1);
  if (ABS(fVar1) < ABS(local_19c)) {
    fVar49 = ABS(local_19c);
  }
  fVar4 = ABS(fVar3);
  if (ABS(fVar3) < ABS(local_198)) {
    fVar4 = ABS(local_198);
  }
  if (fVar49 < fVar2) {
    fVar49 = fVar2;
  }
  if (fVar4 < fVar49) {
    fVar4 = fVar49;
  }
  if (fVar4 == 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = 1.0 / fVar4;
  }
  fVar2 = local_1a0 * fVar4;
  fVar18 = fVar4 * local_19c;
  fVar17 = fVar4 * local_198;
  fVar16 = fVar4 * 0.0;
  fVar7 = fVar4 * fVar9;
  fVar6 = fVar4 * fVar1;
  fVar48 = fVar4 * fVar3;
  fVar5 = (fVar17 * fVar18 * fVar2 + fVar48 * fVar6 * fVar7 * 2.0) -
          (fVar7 * fVar7 * fVar17 + fVar2 * fVar6 * fVar6 + fVar48 * fVar48 * fVar18);
  fVar49 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5)
  ;
  fVar49 = (2.0 - fVar49 * fVar5) * fVar49;
  fVar49 = (2.0 - fVar49 * fVar5) * fVar49;
  fVar49 = (2.0 - fVar49 * fVar5) * fVar49;
  if (ABS(fVar5) <= DAT_01b057f0) {
    fVar49 = 0.0;
  }
  fVar4 = fVar4 * fVar49;
  fVar15 = fVar4 * (fVar48 * fVar6 - fVar7 * fVar17);
  fVar49 = (fVar7 * fVar48 - fVar2 * fVar6) * fVar4;
  fVar5 = (fVar7 * fVar6 - fVar48 * fVar18) * fVar4;
  local_1b4 = fVar19 * (fVar16 * fVar16 - fVar16 * fVar16) * fVar4;
  fVar6 = fVar5 * fVar31 + fVar15 * fVar30 + fVar20 * (fVar17 * fVar18 - fVar6 * fVar6) * fVar4;
  fVar48 = fVar49 * fVar31 + (fVar2 * fVar17 - fVar48 * fVar48) * fVar4 * fVar30 + fVar15 * fVar20;
  local_1b8 = fVar49 * fVar30 + fVar5 * fVar20 + (fVar2 * fVar18 - fVar7 * fVar7) * fVar4 * fVar31;
  local_1b4 = local_1b4 + local_1b4 + (fVar16 * fVar16 - fVar16 * fVar16) * fVar4 * fVar19;
  if (local_1a0 == 0.0) {
    local_1a0 = 0.0;
  }
  else {
    local_1a0 = 1.0 / local_1a0;
  }
  if (local_19c == 0.0) {
    local_19c = 0.0;
  }
  else {
    local_19c = 1.0 / local_19c;
  }
  if (local_198 == 0.0) {
    local_198 = 0.0;
  }
  else {
    local_198 = 1.0 / local_198;
  }
  iVar46 = 3;
  do {
    fVar4 = (fVar20 - (fVar9 * fVar48 + fVar3 * local_1b8)) * local_1a0;
    fVar49 = local_19c * (fVar30 - (fVar1 * local_1b8 + fVar9 * fVar6));
    fVar2 = local_198 * (fVar31 - (fVar3 * fVar6 + fVar1 * fVar48));
    fVar5 = (fVar19 - (local_1b4 * 0.0 + local_1b4 * 0.0)) * 0.0;
    fVar48 = fVar10;
    if (fVar4 <= fVar10) {
      fVar48 = fVar4;
    }
    fVar4 = fVar11;
    if (fVar49 <= fVar11) {
      fVar4 = fVar49;
    }
    fVar49 = fVar14;
    if (fVar2 <= fVar14) {
      fVar49 = fVar2;
    }
    fVar2 = fVar13;
    if (fVar5 <= fVar13) {
      fVar2 = fVar5;
    }
    fVar6 = -fVar10;
    if (-fVar10 < fVar48) {
      fVar6 = fVar48;
    }
    fVar48 = -fVar11;
    if (-fVar11 < fVar4) {
      fVar48 = fVar4;
    }
    local_1b8 = -fVar14;
    if (-fVar14 < fVar49) {
      local_1b8 = fVar49;
    }
    local_1b4 = fVar13;
    if (fVar13 < fVar2) {
      local_1b4 = fVar2;
    }
    iVar46 = iVar46 + -1;
  } while (-1 < iVar46);
  fVar1 = *param_6;
  fVar2 = param_6[1];
  fVar3 = param_6[2];
  fVar49 = *(float *)(param_5 + 0x30);
  fVar4 = *(float *)(param_5 + 0x34);
  fVar5 = *(float *)(param_5 + 0x38);
  fVar7 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x20) =
       (fVar32 * local_1b8 + fVar38 * fVar48 + fVar36 * fVar6) * *(float *)(param_4 + 0x30) +
       *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       (fVar41 * local_1b8 + fVar39 * fVar48 + fVar37 * fVar6) * *(float *)(param_4 + 0x34) +
       *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       (fVar33 * local_1b8 + fVar40 * fVar48 + fVar34 * fVar6) * *(float *)(param_4 + 0x38) +
       *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       *(float *)(param_4 + 0x3c) *
       (fVar35 * 0.0 * local_1b8 + fVar35 * 0.0 * fVar48 + fVar35 * 0.0 * fVar6) +
       *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) =
       *(float *)(param_5 + 0x20) + fVar49 * (fVar47 * local_1b8 + fVar48 * fVar25 + fVar6 * fVar21)
  ;
  *(float *)(param_5 + 0x24) =
       (fVar12 * local_1b8 + fVar26 * fVar48 + fVar22 * fVar6) * fVar4 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) =
       (fVar8 * local_1b8 + fVar27 * fVar48 + fVar23 * fVar6) * fVar5 + *(float *)(param_5 + 0x28);
  *(float *)(param_5 + 0x2c) =
       fVar7 * (fVar29 * local_1b8 + fVar28 * fVar48 + fVar24 * fVar6) + *(float *)(param_5 + 0x2c);
  *param_6 = fVar1 + fVar6;
  param_6[1] = fVar2 + fVar48;
  param_6[2] = fVar3 + local_1b8;
  return;
}


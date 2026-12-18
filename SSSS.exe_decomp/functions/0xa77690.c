// rea decompile_all
// name: FUN_00a77690
// address: 0xa77690
// body: available
// range: 0xa77690-0xa77715 inclusive
// range: 0xa77720-0xa77b2c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a77690(float *param_1,int param_2,int param_3,float *param_4)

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
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  fVar2 = DAT_01b057d4;
  fVar1 = DAT_01b055e0;
  uVar15 = *(uint *)(param_3 + 0x6c);
  if (uVar15 == 0) {
    *param_4 = DAT_01b057d0;
    fVar1 = DAT_01b057d8;
    param_4[1] = fVar2;
    fVar2 = DAT_01b057dc;
    param_4[2] = fVar1;
    param_4[3] = fVar2;
    param_4[4] = -*param_4;
    param_4[5] = -param_4[1];
    param_4[6] = -param_4[2];
    param_4[7] = -param_4[3];
    return;
  }
  if ((uVar15 & 1) != 0) {
    puVar16 = (undefined4 *)((uVar15 >> 1) * (int)param_1[0x19] + (int)param_1[0x18]);
    local_50 = 0;
    local_40 = *puVar16;
    local_3c = puVar16[1];
    local_34 = puVar16[3];
    local_38 = puVar16[2];
    iVar17 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    iVar19 = 0;
    do {
      *(undefined2 *)((int)&local_30 + iVar17 * 2) = *(undefined2 *)((int)&local_40 + iVar19);
      *(undefined2 *)((int)&local_30 + iVar17 * 2 + 2) = *(undefined2 *)((int)&local_50 + iVar19);
      iVar17 = iVar17 + 2;
      iVar19 = iVar19 + 2;
    } while (iVar17 < 8);
    iVar17 = 0;
    iVar19 = 0;
    do {
      *(undefined2 *)((int)&local_20 + iVar17 * 2) = *(undefined2 *)((int)&local_38 + iVar19);
      *(undefined2 *)((int)&local_20 + iVar17 * 2 + 2) = *(undefined2 *)((int)&local_48 + iVar19);
      iVar17 = iVar17 + 2;
      iVar19 = iVar19 + 2;
    } while (iVar17 < 8);
    fVar1 = param_1[0xd];
    fVar2 = param_1[0xe];
    fVar3 = param_1[0xf];
    fVar4 = param_1[0xc];
    fVar5 = param_1[0xd];
    fVar6 = param_1[0xe];
    fVar7 = param_1[0xf];
    fVar8 = param_1[1];
    fVar9 = param_1[2];
    fVar10 = param_1[3];
    fVar11 = *param_1;
    fVar12 = param_1[1];
    fVar13 = param_1[2];
    fVar14 = param_1[3];
    *param_4 = param_1[0xc] * (float)local_30 - *param_1;
    param_4[1] = fVar1 * (float)local_2c - fVar8;
    param_4[2] = fVar2 * (float)local_28 - fVar9;
    param_4[3] = fVar3 * (float)local_24 - fVar10;
    param_4[4] = fVar4 * (float)local_20 - fVar11;
    param_4[5] = fVar5 * (float)local_1c - fVar12;
    param_4[6] = (float)local_18 * fVar6 - fVar13;
    param_4[7] = fVar7 * (float)local_14 - fVar14;
    return;
  }
  pfVar18 = (float *)((uVar15 >> 1) * 0x70 + param_2);
  fVar2 = pfVar18[0x11];
  if (pfVar18[0x10] <= pfVar18[0x11]) {
    fVar2 = pfVar18[0x10];
  }
  fVar3 = pfVar18[0x13];
  if (pfVar18[0x12] <= pfVar18[0x13]) {
    fVar3 = pfVar18[0x12];
  }
  if (fVar2 <= fVar3) {
    fVar3 = fVar2;
  }
  fVar2 = pfVar18[9];
  if (pfVar18[8] <= pfVar18[9]) {
    fVar2 = pfVar18[8];
  }
  fVar4 = pfVar18[0xb];
  if (pfVar18[10] <= pfVar18[0xb]) {
    fVar4 = pfVar18[10];
  }
  if (fVar2 <= fVar4) {
    fVar4 = fVar2;
  }
  fVar2 = pfVar18[1];
  if (*pfVar18 <= pfVar18[1]) {
    fVar2 = *pfVar18;
  }
  fVar5 = pfVar18[3];
  if (pfVar18[2] <= pfVar18[3]) {
    fVar5 = pfVar18[2];
  }
  if (fVar2 <= fVar5) {
    fVar5 = fVar2;
  }
  *param_4 = fVar5;
  param_4[1] = fVar4;
  param_4[2] = fVar3;
  param_4[3] = fVar1;
  fVar2 = DAT_01b055e0;
  fVar1 = pfVar18[0x15];
  if (pfVar18[0x15] < pfVar18[0x14]) {
    fVar1 = pfVar18[0x14];
  }
  fVar3 = pfVar18[0x17];
  if (pfVar18[0x17] < pfVar18[0x16]) {
    fVar3 = pfVar18[0x16];
  }
  if (fVar3 < fVar1) {
    fVar3 = fVar1;
  }
  fVar1 = pfVar18[0xd];
  if (pfVar18[0xd] < pfVar18[0xc]) {
    fVar1 = pfVar18[0xc];
  }
  fVar4 = pfVar18[0xf];
  if (pfVar18[0xf] < pfVar18[0xe]) {
    fVar4 = pfVar18[0xe];
  }
  if (fVar4 < fVar1) {
    fVar4 = fVar1;
  }
  fVar1 = pfVar18[5];
  if (pfVar18[5] < pfVar18[4]) {
    fVar1 = pfVar18[4];
  }
  fVar5 = pfVar18[7];
  if (pfVar18[7] < pfVar18[6]) {
    fVar5 = pfVar18[6];
  }
  if (fVar5 < fVar1) {
    fVar5 = fVar1;
  }
  param_4[4] = fVar5;
  param_4[5] = fVar4;
  param_4[6] = fVar3;
  param_4[7] = fVar2;
  return;
}


// rea decompile_all
// name: FUN_00852440
// address: 0x852440
// body: available
// range: 0x852440-0x8528d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00852440(int param_1,int param_2,int param_3,float *param_4,float *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,uint param_11,float *param_12,float param_13,char param_14,
                uint *param_15)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined4 local_1a0 [16];
  float local_160 [16];
  undefined1 local_120 [64];
  undefined1 local_e0 [16];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 local_c0 [4];
  undefined1 local_bc [4];
  undefined1 local_b8 [4];
  undefined1 local_b4 [4];
  undefined1 local_b0 [4];
  float local_ac [4];
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_6c [4];
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20 [2];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_14 != '\0') {
    FUN_0082af00(2,2,3);
  }
  pfVar11 = local_6c;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *param_4;
    param_4 = param_4 + 1;
    pfVar11 = pfVar11 + 1;
  }
  pfVar11 = local_ac;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *param_5;
    param_5 = param_5 + 1;
    pfVar11 = pfVar11 + 1;
  }
  FUN_0080c4e0(&local_10,local_6c);
  local_6c[0] = local_10;
  local_6c[1] = local_c;
  local_6c[2] = local_8;
  FUN_0080c4e0(&local_10,&local_5c);
  local_5c = local_10;
  local_58 = local_c;
  local_54 = local_8;
  FUN_0080c4e0(&local_10,&local_4c);
  local_4c = local_10;
  local_48 = local_c;
  local_44 = local_8;
  FUN_0080c4e0(&local_10,local_ac);
  local_ac[0] = local_10;
  local_ac[1] = local_c;
  local_ac[2] = local_8;
  FUN_0080c4e0(&local_10,&local_9c);
  local_9c = local_10;
  local_98 = local_c;
  local_94 = local_8;
  FUN_0080c4e0(&local_10,&local_8c);
  local_8c = local_10;
  local_88 = local_c;
  local_84 = local_8;
  FUN_00857a40(local_e0,local_6c);
  local_d0 = local_3c;
  local_cc = local_38;
  local_c8 = local_34;
  FUN_00810ef0(param_6,0,0,local_c4,local_c0,local_bc,local_b8,local_b4,local_b0,0,0,0,0,0,0,0);
  if (param_3 == 0) {
    local_18 = param_13;
    local_14 = param_13;
  }
  else {
    local_18 = *param_12;
    local_14 = param_12[1];
  }
  FUN_00824900(0,0);
  if (param_11 != 0xfffffffe) goto LAB_00852637;
  cVar7 = FUN_0080cac0(*(undefined4 *)(param_2 + 0x2c));
  if (cVar7 == '\0') {
LAB_0085262b:
    bVar6 = false;
  }
  else {
    cVar7 = FUN_0080cac0(*(undefined4 *)(param_2 + 0x60));
    if (cVar7 == '\0') goto LAB_0085262b;
    bVar6 = true;
  }
  param_11 = (uint)!bVar6;
LAB_00852637:
  FUN_00811140(param_6,&local_24,local_20);
  iVar8 = *(int *)(param_2 + 0x80);
  if (iVar8 != 1) {
    *(undefined4 *)(param_2 + 0x80) = 1;
  }
  FUN_0080bb50(local_120,param_6);
  pfVar11 = local_6c;
  pfVar13 = local_160;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar13 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar13 = pfVar13 + 1;
  }
  FUN_0080a360(local_6c,local_120,local_160);
  FUN_0080bb50(local_120,local_ac);
  FUN_0080a360(local_160,local_120,param_7);
  FUN_0080a360(local_120,local_6c,local_160);
  FUN_0080bb50(local_160,local_120);
  puVar12 = local_160;
  puVar14 = local_1a0;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar14 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar14 = puVar14 + 1;
  }
  local_c = (0.5 / local_18) * (local_24 / local_20[0]);
  local_8 = -0.5 / local_14;
  if (param_11 == 0) {
    local_18 = 1.0;
    local_28 = 0;
  }
  else {
    local_28 = 0x3f000000;
    local_18 = 0.5;
  }
  local_2c = local_18;
  local_14 = (float)local_28;
  FUN_00826540(0,0,1,0,0);
  FUN_00824900(0,0);
  fVar1 = (float)*(int *)(param_2 + 0x44);
  if (*(int *)(param_2 + 0x44) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)*(int *)(param_2 + 0x48);
  if (*(int *)(param_2 + 0x48) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  param_4 = (float *)0x3f800000;
  _param_14 = 1.0;
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    fVar5 = (float)*(int *)(param_3 + 0x44);
    if (*(int *)(param_3 + 0x44) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    param_4 = (float *)(fVar5 * *(float *)(param_3 + 0x68) + *(float *)(param_3 + 0x70));
    fVar5 = (float)*(int *)(param_3 + 0x48);
    if (*(int *)(param_3 + 0x48) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    _param_14 = fVar5 * *(float *)(param_3 + 0x6c) + *(float *)(param_3 + 0x74);
    uVar10 = *(undefined4 *)(param_3 + 0x84);
  }
  FUN_00839160(0,0,fVar1,fVar2,0,0,fVar3 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70),
               fVar4 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74),0,0,param_4,_param_14
               ,local_e0,local_1a0,&local_c,&local_2c,param_8,param_9,param_10,
               *(undefined4 *)(param_1 + 0x84),uVar10,0);
  iVar9 = FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
  if (*(int *)(param_2 + 0x80) != iVar8) {
    *(int *)(param_2 + 0x80) = iVar8;
  }
  if (-1 < iVar9) {
    if (param_15 != (uint *)0x0) {
      *param_15 = param_11;
    }
    iVar9 = 0;
  }
  return iVar9;
}


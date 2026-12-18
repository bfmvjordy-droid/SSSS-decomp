// rea decompile_all
// name: FUN_00833b90
// address: 0x833b90
// body: available
// range: 0x833b90-0x833ede inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00833b90(int param_1,int param_2,float param_3,float param_4,float param_5,char param_6,
                 undefined4 param_7,float param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,char param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  bool bVar14;
  undefined4 uVar15;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  iVar11 = (int)param_8;
  iVar10 = param_2;
  if (param_12 != '\0') {
    FUN_0082af00(3,2,4);
  }
  local_1c = 0x3f800000;
  iVar5 = *(int *)(param_2 + 0x2c);
  bVar14 = param_8 != 0.0;
  local_18 = 0;
  if (iVar5 != 0) {
    cVar12 = FUN_0080ca20(iVar5);
    if ((((((cVar12 != '\0') && (iVar5 != 0x46)) && (iVar5 != 0x47)) &&
         ((iVar5 != 0x49 && (iVar5 != 0x4b)))) &&
        ((iVar5 != 0x4d && ((iVar5 != 0x4f && (iVar5 != 0x50)))))) &&
       ((iVar5 != 0x52 && (iVar5 != 0x53)))) goto LAB_00833c1a;
  }
  local_1c = 0x40000000;
  local_18 = 0xbf800000;
LAB_00833c1a:
  local_24 = *(undefined4 *)(param_2 + 0x68);
  local_20 = *(undefined4 *)(param_2 + 0x6c);
  local_2c = (param_5 - param_4) / 1.0;
  local_28 = param_4 - local_2c * 0.0;
  if (param_6 == '\0') {
    local_24 = 0;
  }
  else {
    local_20 = 0;
  }
  local_10 = (**(code **)(**(int **)(param_1 + 0x84) + 0x38))();
  local_14 = (**(code **)(**(int **)(param_2 + 0x84) + 0x38))();
  if (param_8 == 0.0) {
    param_2 = 0xffffffff;
  }
  else {
    param_2 = (**(code **)(**(int **)((int)param_8 + 0x84) + 0x38))();
  }
  if ((*(int *)(param_1 + 0x44) == *(int *)((int)param_3 + 0x44)) &&
     (*(int *)(param_1 + 0x48) == *(int *)((int)param_3 + 0x48))) {
    uVar15 = 9;
  }
  else {
    uVar15 = 8;
  }
  (**(code **)(**(int **)(param_1 + 0x84) + 0x34))(uVar15);
  if ((*(int *)(iVar10 + 0x44) == *(int *)((int)param_3 + 0x44)) &&
     (*(int *)(iVar10 + 0x48) == *(int *)((int)param_3 + 0x48))) {
    uVar15 = 9;
  }
  else {
    uVar15 = 8;
  }
  (**(code **)(**(int **)(iVar10 + 0x84) + 0x34))(uVar15);
  if (param_8 != 0.0) {
    if ((*(int *)((int)param_8 + 0x44) == *(int *)((int)param_3 + 0x44)) &&
       (*(int *)((int)param_8 + 0x48) == *(int *)((int)param_3 + 0x48))) {
      uVar15 = 9;
    }
    else {
      uVar15 = 8;
    }
    (**(code **)(**(int **)((int)param_8 + 0x84) + 0x34))(uVar15);
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar6 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar2 = *(float *)(param_1 + 0x70);
  fVar7 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar4 = *(float *)(param_1 + 0x74);
  local_8 = (float)*(int *)((int)param_3 + 0x44);
  if (*(int *)((int)param_3 + 0x44) < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  fVar8 = (float)*(int *)((int)param_3 + 0x48);
  if (*(int *)((int)param_3 + 0x48) < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  param_8 = 0.0;
  param_3 = 0.0;
  if (bVar14) {
    fVar9 = (float)*(int *)(iVar11 + 0x44);
    if (*(int *)(iVar11 + 0x44) < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    param_8 = fVar9 * *(float *)(iVar11 + 0x68) + *(float *)(iVar11 + 0x70);
    fVar9 = (float)*(int *)(iVar11 + 0x48);
    if (*(int *)(iVar11 + 0x48) < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    param_3 = fVar9 * *(float *)(iVar11 + 0x6c) + *(float *)(iVar11 + 0x74);
  }
  uVar13 = FUN_00826540(0,0,1,0,0);
  if (-1 < (int)uVar13) {
    FUN_00824900(0,0);
    if (iVar11 == 0) {
      _param_6 = 0;
    }
    else {
      _param_6 = *(undefined4 *)(iVar11 + 0x84);
    }
    uVar13 = FUN_00833960(0,0,local_8,fVar8,0,0,fVar6 * fVar1 + fVar2,fVar7 * fVar3 + fVar4,0,0,
                          param_8,param_3,&local_24,&local_1c,&local_2c,param_9,param_10,param_11,
                          *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(iVar10 + 0x84),_param_6,
                          param_7,bVar14,0);
    (**(code **)(**(int **)(param_1 + 0x84) + 0x34))(local_10);
    (**(code **)(**(int **)(iVar10 + 0x84) + 0x34))(local_14);
    if (iVar11 != 0) {
      (**(code **)(**(int **)(iVar11 + 0x84) + 0x34))(param_2);
    }
    uVar13 = uVar13 & (-1 < (int)uVar13) - 1;
  }
  return uVar13;
}


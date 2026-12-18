// rea decompile_all
// name: FUN_00878380
// address: 0x878380
// body: available
// range: 0x878380-0x878a2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00878904) */
/* WARNING: Removing unreachable block (ram,0x0087840a) */
/* WARNING: Removing unreachable block (ram,0x00878963) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00878380(float param_1,float param_2,float param_3,float param_4,int param_5,float *param_6,
            float param_7,float param_8,float param_9)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  undefined4 uVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_1c;
  uint local_18;
  
  iVar8 = (int)param_3;
  bVar14 = param_2 != 2.8026e-45;
  uVar7 = (**(code **)(**(int **)((int)param_3 + 0x84) + 0x38))();
  (**(code **)(**(int **)(iVar8 + 0x84) + 0x34))(8);
  iVar8 = param_5;
  local_1c = 0xffffffff;
  if (param_5 != 0) {
    local_1c = (**(code **)(**(int **)(param_5 + 0x84) + 0x38))();
    (**(code **)(**(int **)(iVar8 + 0x84) + 0x3c))(1);
  }
  cVar5 = '\0';
  if ((*(char *)(in_ECX + 0x2d4) != '\0') && (cVar6 = FUN_008709b0(), cVar6 != '\0')) {
    cVar5 = '\x01';
  }
  if (*(char *)(in_ECX + 0x310) == '\0') {
    local_18 = local_18 & 0xffffff00;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x314) + *(float *)(in_ECX + 0x314);
    local_18 = CONCAT31((int3)((uint)fVar1 >> 8),fVar1 != 0.0);
  }
  iVar8 = FUN_0080c120();
  piVar2 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar2);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  FUN_00826540(0,0,1,0,0);
  FUN_00824900(0,0);
  cVar6 = *(char *)(in_ECX + 0x205);
  iVar9 = FUN_00867c70(param_1,cVar6,cVar5,param_9,local_18,param_2);
  if (iVar9 == 0) {
    param_1 = (float)((int)param_1 + -1);
    iVar9 = FUN_00867c70(param_1,cVar6,cVar5,param_9,local_18,param_2);
  }
  piVar2 = *(int **)(iVar8 + 0x20);
  (**(code **)(*piVar2 + 100))(iVar9);
  FUN_00870ad0(cVar6,local_18);
  FUN_00875f60(cVar6,local_18,param_1,0);
  pfVar10 = (float *)FUN_0082b350();
  *pfVar10 = param_8;
  pfVar10[1] = 0.0;
  pfVar10[2] = 0.0;
  pfVar10[3] = param_7;
  param_1 = 0.1;
  param_2 = 0.2;
  if (bVar14) {
    fVar1 = *(float *)(in_ECX + 0x148);
    if (param_9._0_1_ == '\0') {
      param_1 = fVar1 + fVar1 + 0.5;
      param_2 = fVar1 * 4.0 + 1.0;
    }
    else {
      param_1 = fVar1 + 0.25;
      param_2 = fVar1 + fVar1 + 0.5;
    }
  }
  param_9 = -1.0;
  fVar1 = -1.0 / (param_2 - param_1);
  param_2 = 1.0 - fVar1 * param_1;
  if (pfVar10 + 4 != (float *)0x0) {
    pfVar10[4] = fVar1;
  }
  if (pfVar10 + 5 != (float *)0x0) {
    pfVar10[5] = param_2;
  }
  pfVar10[6] = 0.0;
  iVar9 = *piVar2;
  pfVar10[7] = 0.0;
  pcVar3 = *(code **)(iVar9 + 0x48);
  pfVar10[8] = *param_6;
  pfVar10[9] = param_6[1];
  pfVar10[10] = param_6[2];
  pfVar10[0xb] = param_6[3];
  (*pcVar3)(*(undefined4 *)(iVar8 + 0xec),pfVar10,3);
  local_24 = 0;
  local_28 = 0.0;
  local_2c = 0;
  local_30 = 0.0;
  if (cVar5 != '\0') {
    FUN_0086f410(&param_7,&param_2);
    fVar15 = (float10)FUN_0082b370(cVar5,*(undefined4 *)(in_ECX + 0x114),
                                   *(undefined4 *)(in_ECX + 0x118));
    param_8 = (float)fVar15;
    if (*(char *)(in_ECX + 0x124) == '\0') {
      param_1 = 1.0;
    }
    else {
      param_1 = *(float *)(in_ECX + 0x118);
      if (*(float *)(in_ECX + 0x114) != param_8) {
        param_2 = param_2 / param_1;
      }
    }
    param_9 = param_2;
    if (param_2 <= 0.0) {
      param_9 = -param_2;
    }
    FUN_00830390(0,param_7,param_9,*(undefined4 *)(in_ECX + 0x15c));
    fVar1 = param_2;
    local_30 = -param_8;
    local_2c = 0xbf800000;
    local_28 = param_8;
    local_24 = 0x3f800000;
    if (cVar6 == '\0') {
      param_9 = 1.15;
    }
    else {
      param_9 = 1.05;
    }
    *pfVar10 = param_7 * param_1;
    pfVar10[1] = param_7;
    if (param_2 <= 0.0) {
      param_2 = -param_2;
    }
    pfVar10[2] = param_2 * param_9;
    if (0.0 <= fVar1) {
      param_2 = -1.0;
    }
    else {
      param_2 = 1.0;
    }
    iVar9 = *piVar2;
    pfVar10[3] = param_2;
    pcVar3 = *(code **)(iVar9 + 0x48);
    pfVar10[4] = 1.0;
    pfVar10[5] = 1.0;
    pfVar10[7] = 1.0;
    pfVar10[6] = param_8;
    pfVar10[8] = param_8 + param_8;
    pfVar10[9] = 2.0;
    pfVar10[10] = param_8 * -1.0;
    pfVar10[0xb] = -1.0;
    (*pcVar3)(*(undefined4 *)(iVar8 + 0xe8),pfVar10,3);
  }
  iVar9 = (int)param_3;
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(iVar8 + 0x2c),*(undefined4 *)((int)param_3 + 0x84));
  if (param_5 == 0) {
    (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar9 + 0x84));
  }
  else {
    (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(param_5 + 0x84));
  }
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(in_ECX + 0x20c));
  (**(code **)(*piVar2 + 0x58))
            (*(undefined4 *)(iVar8 + 0x38),
             *(undefined4 *)(*(int *)(in_ECX + 0x268) + *(int *)(in_ECX + 0x24c) * 4));
  fVar1 = (float)*(int *)(iVar9 + 0x44);
  if (*(int *)(iVar9 + 0x44) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_3 = fVar1 * *(float *)(iVar9 + 0x68) + *(float *)(iVar9 + 0x70);
  fVar1 = (float)*(int *)(iVar9 + 0x48);
  if (*(int *)(iVar9 + 0x48) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_9 = fVar1 * *(float *)(iVar9 + 0x6c) + *(float *)(iVar9 + 0x74);
  param_8 = (float)*(int *)((int)param_4 + 0x44);
  if (*(int *)((int)param_4 + 0x44) < 0) {
    param_8 = param_8 + 4.2949673e+09;
  }
  piVar2 = (int *)((int)param_4 + 0x48);
  param_4 = (float)*piVar2;
  if (*piVar2 < 0) {
    param_4 = param_4 + 4.2949673e+09;
  }
  if ((_DAT_01ff3c1c & 1) == 0) {
    _DAT_01ff3c1c = _DAT_01ff3c1c | 1;
    DAT_01ff3c0c = 0x6c078966;
    DAT_01ff3c10 = 0xdd5254a5;
    DAT_01ff3c14 = 0xb9523b81;
    DAT_01ff3c18 = 0x3df95b3;
  }
  uVar12 = DAT_01ff3c0c << 0xb ^ DAT_01ff3c0c;
  uVar12 = DAT_01ff3c18 ^ (int)uVar12 >> 8 ^ DAT_01ff3c18 >> 0x13 ^ uVar12;
  fVar1 = (float)(uVar12 & 0x7fffffff) * 4.656613e-10;
  uVar13 = DAT_01ff3c10 << 0xb ^ DAT_01ff3c10;
  uVar13 = uVar12 ^ (int)uVar13 >> 8 ^ uVar12 >> 0x13 ^ uVar13;
  fVar4 = (float)(uVar13 & 0x7fffffff) * 4.656613e-10;
  param_2 = fVar1 + 1.0;
  DAT_01ff3c0c = DAT_01ff3c14;
  DAT_01ff3c10 = DAT_01ff3c18;
  DAT_01ff3c14 = uVar12;
  DAT_01ff3c18 = uVar13;
  uVar11 = FUN_00832590(0,0,param_8,param_4,0,0,param_3,param_9,fVar1,fVar4,param_2,fVar4 + 1.0,
                        local_30,local_2c,local_28,local_24,0);
  (**(code **)(**(int **)(iVar9 + 0x84) + 0x34))(uVar7);
  if (param_5 != 0) {
    (**(code **)(**(int **)(param_5 + 0x84) + 0x34))(local_1c);
  }
  return uVar11;
}


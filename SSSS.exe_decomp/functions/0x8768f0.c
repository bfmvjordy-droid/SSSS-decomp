// rea decompile_all
// name: FUN_008768f0
// address: 0x8768f0
// body: available
// range: 0x8768f0-0x876f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00876b53) */

uint FUN_008768f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int in_ECX;
  undefined4 *puVar10;
  int iVar11;
  float10 fVar12;
  undefined4 uVar13;
  float local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  int local_40 [7];
  float local_24;
  float local_20;
  undefined4 local_1c;
  int *local_18;
  float local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  if (param_3 == 0) {
    param_3 = *(int *)(in_ECX + 0x1f0);
  }
  if (param_1 == 0) {
    param_1 = *(int *)(in_ECX + 0x1f0);
  }
  local_40[6] = (**(code **)(**(int **)(param_1 + 0x84) + 0x38))();
  (**(code **)(**(int **)(param_1 + 0x84) + 0x40))(2);
  (**(code **)(**(int **)(param_1 + 0x84) + 0x40))(2);
  if (param_2 == 0) {
    local_1c = 0xffffffff;
  }
  else {
    local_1c = (**(code **)(**(int **)(param_2 + 0x84) + 0x38))();
  }
  if ((*(float *)(in_ECX + 0x19c) == 0.0) ||
     (local_40[3] = **(int **)(in_ECX + 0x354), local_40[3] == 0)) {
    local_40[3] = **(int **)(in_ECX + 0x344);
  }
  if ((*(float *)(in_ECX + 0x19c) == 0.0) ||
     (local_40[4] = *(int *)(*(int *)(in_ECX + 0x354) + 4), local_40[4] == 0)) {
    local_40[4] = *(int *)(*(int *)(in_ECX + 0x344) + 4);
  }
  if ((*(float *)(in_ECX + 0x19c) == 0.0) ||
     (local_40[5] = *(int *)(*(int *)(in_ECX + 0x354) + 8), local_40[5] == 0)) {
    local_40[5] = *(int *)(*(int *)(in_ECX + 0x344) + 8);
  }
  if ((*(float *)(in_ECX + 0x19c) == 0.0) ||
     (local_40[0] = **(int **)(in_ECX + 0x350), local_40[0] == 0)) {
    local_40[0] = **(int **)(in_ECX + 0x340);
  }
  if ((*(float *)(in_ECX + 0x19c) == 0.0) ||
     (local_40[1] = *(int *)(*(int *)(in_ECX + 0x350) + 4), local_40[1] == 0)) {
    local_40[1] = *(int *)(*(int *)(in_ECX + 0x340) + 4);
  }
  if ((*(float *)(in_ECX + 0x19c) == 0.0) ||
     (local_40[2] = *(int *)(*(int *)(in_ECX + 0x350) + 8), local_40[2] == 0)) {
    local_40[2] = *(int *)(*(int *)(in_ECX + 0x340) + 8);
  }
  iVar11 = 0;
  if (0 < *(int *)(in_ECX + 0x318)) {
    do {
      iVar1 = local_40[iVar11 + 3];
      (**(code **)(**(int **)(iVar1 + 0x84) + 0x40))(1);
      (**(code **)(**(int **)(iVar1 + 0x84) + 0x3c))(0);
      iVar1 = local_40[iVar11];
      (**(code **)(**(int **)(iVar1 + 0x84) + 0x40))(1);
      (**(code **)(**(int **)(iVar1 + 0x84) + 0x3c))(0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(in_ECX + 0x318));
  }
  iVar11 = FUN_0080c120();
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      local_18 = DAT_01ff13b4;
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(local_18);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  FUN_00826540(0,0,1,0,0);
  FUN_00824900(0,0);
  local_14 = *(float *)(in_ECX + 0x318);
  local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(in_ECX + 0x205));
  if (*(char *)(in_ECX + 0x310) == '\0') {
    local_10 = (uint)local_10._1_3_ << 8;
  }
  else {
    local_18 = (int *)(*(float *)(in_ECX + 0x314) + *(float *)(in_ECX + 0x314));
    local_10 = CONCAT31(local_10._1_3_,(float)local_18 != 0.0);
  }
  local_c = (undefined4 *)((uint)local_c & 0xffffff00);
  if ((*(char *)(in_ECX + 0x2d4) != '\0') && (cVar7 = FUN_008709b0(), cVar7 != '\0')) {
    local_c = (undefined4 *)CONCAT31(local_c._1_3_,1);
  }
  piVar2 = *(int **)(iVar11 + 0x20);
  (**(code **)(*piVar2 + 100))
            (*(undefined4 *)
              (iVar11 + (((char)local_c != '\0') + 0x6794 + (uint)((char)local_8 != '\0') * 2) * 4))
  ;
  local_18 = *(int **)(in_ECX + 0x20c);
  if ((char)local_8 != '\0') {
    local_18 = *(int **)(*(int *)(in_ECX + 0x268) + *(int *)(in_ECX + 0x24c) * 4);
  }
  (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(0);
  local_20 = (float)FUN_0082b350();
  iVar1 = (int)local_14 * 2;
  if (0 < iVar1) {
    iVar8 = iVar1;
    puVar10 = (undefined4 *)((int)local_20 + 8);
    do {
      iVar8 = iVar8 + -1;
      puVar10[-2] = 0x3f800000;
      puVar10[-1] = 0x3f800000;
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10 = puVar10 + 4;
    } while (iVar8 != 0);
  }
  (**(code **)(*piVar2 + 0x48))(*(undefined4 *)(iVar11 + 0xe0),local_20,iVar1);
  FUN_00870ad0(local_8,local_10);
  local_44 = 0;
  local_48 = (undefined4 *)0x0;
  local_4c = 0;
  local_50 = 0.0;
  if ((char)local_c != '\0') {
    FUN_0086f410(&local_24,&local_14);
    fVar12 = (float10)FUN_0082b370(local_c,*(undefined4 *)(in_ECX + 0x114),
                                   *(undefined4 *)(in_ECX + 0x118));
    local_c = (undefined4 *)(float)fVar12;
    if ((*(char *)(in_ECX + 0x124) != '\0') &&
       (local_20 = *(float *)(in_ECX + 0x118), *(float *)(in_ECX + 0x114) != (float)local_c)) {
      local_14 = local_14 / local_20;
    }
    if (local_14 <= 0.0) {
      local_14 = -local_14;
    }
    FUN_00830390(0,local_24,local_14,*(undefined4 *)(in_ECX + 0x15c));
    local_50 = -(float)local_c;
    local_4c = 0xbf800000;
    local_48 = local_c;
    local_44 = 0x3f800000;
  }
  FUN_00875f60(local_8,local_10,3,0);
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(iVar11 + 0x2c),*(undefined4 *)(param_1 + 0x84));
  local_10 = 0;
  if (0 < *(int *)(in_ECX + 0x318)) {
    local_c = (undefined4 *)(iVar11 + 0x3c);
    do {
      (**(code **)(*piVar2 + 0x58))(local_c[-3],*(undefined4 *)(local_40[local_10 + 3] + 0x84));
      (**(code **)(*piVar2 + 0x58))(*local_c,*(undefined4 *)(local_40[local_10] + 0x84));
      local_c = local_c + 1;
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(in_ECX + 0x318));
  }
  piVar6 = local_18;
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(iVar11 + 0x48),local_18);
  if (piVar6 != (int *)0x0) {
    if ((char)local_8 == '\0') {
      uVar13 = 3;
    }
    else {
      uVar13 = 7;
    }
    (**(code **)(*piVar6 + 0x34))(uVar13);
  }
  (**(code **)(**(int **)(param_2 + 0x84) + 0x3c))(1);
  (**(code **)(*piVar2 + 0x58))(*(undefined4 *)(iVar11 + 0x50),*(undefined4 *)(param_2 + 0x84));
  fVar3 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_24 = fVar3 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70);
  fVar3 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(param_3 + 0x48);
  if (*(int *)(param_3 + 0x48) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)*(int *)(param_3 + 0x44);
  if (*(int *)(param_3 + 0x44) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  uVar9 = FUN_00832590(0,0,fVar5,fVar4,0,0,local_24,
                       fVar3 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74),local_50,
                       local_4c,local_48,local_44,0,0,0,0,0);
  (**(code **)(**(int **)(param_1 + 0x84) + 0x34))(local_40[6]);
  (**(code **)(**(int **)(param_2 + 0x84) + 0x34))(local_1c);
  return (-1 < (int)uVar9) - 1 & uVar9;
}


// rea decompile_all
// name: FUN_00807250
// address: 0x807250
// body: available
// range: 0x807250-0x8074a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00807250(int ***param_1,undefined4 param_2,int param_3,int **param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  int **ppiVar1;
  int *piVar2;
  int iVar3;
  int **ppiVar4;
  undefined4 uVar5;
  int in_ECX;
  int **local_80;
  int **ppiStack_7c;
  int **ppiStack_78;
  uint uStack_74;
  undefined1 local_64 [12];
  undefined1 local_58 [12];
  undefined1 local_4c [12];
  undefined1 local_40 [24];
  undefined1 local_28 [8];
  int **local_20;
  int **local_1c;
  int **local_18;
  int **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1af04;
  local_10 = ExceptionList;
  uStack_74 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  if (*(int *)(in_ECX + 0x10) == 0) {
    return -0x7fffbffb;
  }
  ppiStack_78 = (int **)&param_1;
  ppiStack_7c = (int **)&local_18;
  local_14 = (int **)0x0;
  local_80 = (undefined4 **)0x8072b0;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_0080f390();
  ppiVar1 = (int **)param_1;
  if (*piVar2 == *(int *)(in_ECX + 0x70)) {
    ppiStack_78 = (int **)&local_14;
    ppiStack_7c = (int **)param_1;
    local_18 = (int **)&local_80;
    local_80 = param_4;
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x108))(param_2,param_3,0,0);
    if (iVar3 < 0) {
      ExceptionList = local_10;
      return iVar3;
    }
    ppiStack_78 = (int **)0x0;
    ppiStack_7c = (int **)&local_1c;
    local_1c = ppiVar1;
    local_18 = local_14;
    local_80 = (undefined4 **)0x807302;
    ppiStack_7c = (int **)FUN_0080f970();
    local_80 = (int **)&local_1c;
    FUN_0080ee90();
  }
  else {
    local_14 = *(int ***)(*piVar2 + 0x10);
  }
  ppiStack_78 = (int **)&param_1;
  ppiStack_7c = (int **)&param_2;
  param_3 = in_ECX + 0x7c;
  local_80 = (undefined4 **)0x80732a;
  piVar2 = (int *)FUN_0080f450();
  if (*piVar2 == *(int *)(in_ECX + 0x80)) {
    ppiStack_7c = (int **)local_64;
    ppiStack_78 = ppiVar1;
    local_80 = (undefined4 **)0x807342;
    ppiVar4 = (int **)FUN_00824130();
    ppiStack_78 = (int **)0x11d16a0;
    local_8 = 0;
    ppiStack_7c = (int **)0x80735b;
    FUN_00820250();
    ppiStack_7c = (int **)local_58;
    local_8._0_1_ = 1;
    local_80 = (undefined4 **)0x80736c;
    ppiStack_78 = ppiVar4;
    FUN_00822f10();
    ppiStack_78 = (int **)&DAT_011d16d4;
    ppiStack_7c = (int **)local_4c;
    local_8._0_1_ = 2;
    local_80 = (undefined4 **)0x807380;
    FUN_00823010();
    param_1 = &ppiStack_78;
    local_8._0_1_ = 3;
    ppiStack_78 = param_4;
    ppiStack_7c = (int **)0x807396;
    ppiStack_78 = (int **)FUN_0081f050();
    ppiStack_7c = (int **)local_40;
    local_80 = (undefined4 **)0x8073a5;
    FUN_00823010();
    ppiStack_78 = (int **)&DAT_011d16d8;
    ppiStack_7c = (int **)local_28;
    local_8._0_1_ = 4;
    local_80 = (undefined4 **)0x8073b9;
    FUN_00823010();
    local_8._0_1_ = 6;
    ppiStack_78 = (int **)0x8073c5;
    FUN_008205e0();
    local_8._0_1_ = 7;
    ppiStack_78 = (int **)0x8073d1;
    FUN_008205e0();
    local_8._0_1_ = 8;
    ppiStack_78 = (int **)0x8073dd;
    FUN_008205e0();
    local_8._0_1_ = 9;
    ppiStack_78 = (int **)0x8073e9;
    FUN_008205e0();
    local_8 = CONCAT31(local_8._1_3_,10);
    ppiStack_78 = (int **)0x8073f5;
    FUN_008205e0();
    ppiStack_78 = local_20;
    ppiStack_7c = (int **)0x6c9a;
    local_80 = (int **)0x11d16dc;
    piVar2 = (int *)FUN_007ea7d0();
    ppiStack_7c = *(int ***)(in_ECX + 0x10);
    ppiStack_78 = local_14;
    local_80 = (undefined4 **)0x80741e;
    iVar3 = (**(code **)(*piVar2 + 0x14))();
    if (iVar3 < 0) {
      local_8 = 0xffffffff;
      local_80 = (undefined4 **)0x807433;
      FUN_008205e0();
      ExceptionList = local_10;
      return iVar3;
    }
    local_80 = (undefined4 **)0x0;
    local_1c = ppiVar1;
    local_18 = (int **)piVar2;
    uVar5 = FUN_0080f9e0(&local_1c);
    FUN_0080ef70(&local_1c,uVar5);
    local_8 = 0xffffffff;
    local_80 = (undefined4 **)0x80747a;
    FUN_008205e0();
  }
  else {
    piVar2 = *(int **)(*piVar2 + 0x10);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_14;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = piVar2;
  }
  ExceptionList = local_10;
  return 0;
}


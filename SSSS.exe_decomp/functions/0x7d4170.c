// rea decompile_all
// name: FUN_007d4170
// address: 0x7d4170
// body: available
// range: 0x7d4170-0x7d43da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d4170(int param_1)

{
  wchar_t wVar1;
  char cVar2;
  wchar_t *pwVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_ECX;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  wchar_t local_278 [256];
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a508;
  local_10 = ExceptionList;
  uVar10 = 0;
  local_14 = param_1 - 2;
  local_24 = 0;
  local_1c = -1;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  FUN_007cbe60(local_278,0x100,in_ECX + 4,param_1,0x3d,0x3e,0);
  FUN_007ca270();
  param_1 = 0;
  pwVar9 = L"Circle";
  do {
    pwVar3 = local_278;
    pwVar8 = pwVar9;
    do {
      wVar1 = *pwVar3;
      bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_007d4206:
        iVar4 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_007d420b;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar3[1];
      bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_007d4206;
      pwVar3 = pwVar3 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar4 = 0;
LAB_007d420b:
    if (iVar4 == 0) {
      if (*(int *)(&DAT_011c84d8 + param_1 * 0x48) < 0) {
        local_1c = FUN_007ca2e0();
      }
      else {
        local_1c = *(int *)(&DAT_011c84d8 + param_1 * 0x48);
      }
      break;
    }
    param_1 = param_1 + 1;
    uVar10 = uVar10 + 0x48;
    pwVar9 = pwVar9 + 0x24;
  } while (uVar10 < 0x948);
  iVar4 = local_18;
  iVar5 = FUN_007cbcb0();
  uVar10 = local_14;
  if (iVar5 == 0) {
    FUN_007cbe60(local_278,0x100,in_ECX + 4,local_14,0x3c,0x3e,1);
    FUN_00612a70(&param_1);
    uVar6 = FUN_00612a90(&local_14);
    cVar2 = FUN_00612c00(uVar6);
    uVar11 = local_24;
    while (local_24 = uVar11, cVar2 != '\0') {
      if (uVar11 < uVar10) {
LAB_007d42db:
        FUN_007ce040(local_2c,0);
      }
      else {
        pwVar9 = local_278;
        do {
          wVar1 = *pwVar9;
          pwVar9 = pwVar9 + 1;
        } while (wVar1 != L'\0');
        if (((int)pwVar9 - (int)(local_278 + 1) >> 1) + uVar10 <= uVar11) goto LAB_007d42db;
        piVar7 = (int *)FUN_007cefa0(local_28,param_1);
        param_1 = *piVar7;
      }
      local_24 = uVar11 + 1;
      uVar6 = FUN_00612a90(&local_14);
      cVar2 = FUN_00612c00(uVar6);
      uVar11 = local_24;
    }
    uVar11 = 0;
    local_20 = 0x20;
    piVar7 = (int *)FUN_00612a70(&param_1);
    param_1 = *piVar7;
    uVar6 = FUN_00612a90(&local_14);
    cVar2 = FUN_00612c00(uVar6);
    while (cVar2 != '\0') {
      if (uVar10 == uVar11) {
        piVar7 = (int *)FUN_007d2780(local_2c,param_1,&local_20);
        param_1 = *piVar7;
      }
      else {
        FUN_007ce040(local_28,0);
      }
      uVar11 = uVar11 + 1;
      uVar6 = FUN_00612a90(&local_14);
      cVar2 = FUN_00612c00(uVar6);
    }
    if (uVar11 == uVar10) {
      FUN_0061afd0(&local_20);
    }
    iVar4 = local_18;
  }
  FUN_007d0c90();
  local_68 = local_1c;
  local_8 = 0;
  local_78 = 0;
  local_74 = 1;
  local_70 = uVar10;
  local_6c = uVar10;
  FUN_007d3f90(&local_78);
  *(undefined4 *)(iVar4 + 0x34) = 1;
  FUN_007cee30();
  ExceptionList = local_10;
  return;
}


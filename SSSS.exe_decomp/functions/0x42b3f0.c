// rea decompile_all
// name: FUN_0042b3f0
// address: 0x42b3f0
// body: available
// range: 0x42b3f0-0x42b666 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_0042b3f0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *_Src;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f23719;
  local_1c = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  *param_1 = param_2;
  param_1[3] = 0;
  iVar3 = FUN_0042d9e0(uVar2);
  param_1[2] = iVar3;
  *(int *)iVar3 = iVar3;
  *(int *)(param_1[2] + 4) = param_1[2];
  *(int *)(param_1[2] + 8) = param_1[2];
  *(undefined1 *)(param_1[2] + 0x18) = 1;
  *(undefined1 *)(param_1[2] + 0x19) = 1;
  param_1[5] = -1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  local_14 = 1;
  if (param_2 != 0) {
    param_1[5] = *(int *)(param_2 + 8);
    iVar3 = *(int *)(param_2 + 0xc);
    piVar6 = param_1 + 0x12;
    param_1[6] = iVar3;
    if (iVar3 != 0) {
      uVar2 = (int)param_1 + 0x57U & 0xfffffff0;
      iVar3 = iVar3 * 0x30;
      iVar5 = uVar2 + 0x30 + iVar3;
      param_1[7] = uVar2 + 0x30;
      iVar1 = iVar5 + 0x30 + iVar3;
      param_1[9] = iVar1 + 0x30;
      param_1[8] = iVar5 + 0x30;
      puVar4 = (undefined4 *)FUN_0042a5b0();
      puVar7 = (undefined4 *)(param_1[7] + -0x30);
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      if (*param_1 == 0) {
        _Src = (void *)0x0;
      }
      else {
        _Src = *(void **)(*param_1 + 0x18);
      }
      if (_Src != (void *)0x0) {
        memcpy((void *)param_1[7],_Src,param_1[6] * 0x30);
      }
      puVar4 = (undefined4 *)FUN_0042a5b0();
      puVar7 = (undefined4 *)(param_1[8] + -0x30);
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      memcpy((void *)param_1[8],(void *)param_1[7],param_1[6] * 0x30);
      puVar4 = (undefined4 *)FUN_0042a5b0();
      puVar7 = (undefined4 *)(param_1[9] + -0x30);
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0042ba40();
      FUN_0042c120(param_1);
      iVar3 = iVar1 + 0x30 + iVar3;
      param_1[10] = iVar3 + 0x40;
      piVar6 = (int *)(iVar3 + 0x40 + param_1[6] * 0x40);
      puVar4 = &DAT_01a70ec0;
      puVar7 = (undefined4 *)(param_1[10] + -0x40);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0042bbb0();
      if (*(int *)(param_2 + 0x1c) != 0) {
        param_1[0xb] = (int)piVar6;
        piVar6 = piVar6 + param_1[6] * 0x10;
        FUN_0042c560(param_1);
        FUN_0042bc60(1);
      }
    }
    uVar2 = (int)piVar6 + 0xfU & 0xfffffff0;
    local_14._0_1_ = 3;
    if (uVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0049f4b0(uVar2);
    }
    local_14 = CONCAT31(local_14._1_3_,2);
    param_1[0xc] = iVar3;
    iVar3 = FUN_0049f730();
    puVar4 = (undefined4 *)(iVar3 + 0xf + uVar2 & 0xfffffff0);
    if (puVar4 == (undefined4 *)0x0) {
      param_1[0xd] = 0;
    }
    else {
      *puVar4 = param_1;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      param_1[0xd] = (int)puVar4;
    }
  }
  ExceptionList = local_1c;
  return param_1;
}


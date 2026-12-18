// rea decompile_all
// name: FUN_007bc820
// address: 0x7bc820
// body: available
// range: 0x7bc820-0x7bc9e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bc820(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19b23;
  local_10 = ExceptionList;
  if ((param_1 < 0x13) && (param_2 != 0)) {
    iVar5 = param_1 * 0x1c0 + in_ECX;
    if (*(int *)(param_1 * 0x1c0 + 0x30 + in_ECX) == 0) {
      ExceptionList = &local_10;
      uVar3 = FUN_007bbd90(*(undefined4 *)(param_1 * 0x40 + 0x20 + param_2));
      *(undefined4 *)(iVar5 + 0x44) = uVar3;
      uVar3 = FUN_007b9bf0(*(undefined4 *)(param_1 * 0x40 + 0x20 + param_2));
      *(undefined4 *)(iVar5 + 0x48) = uVar3;
    }
    else {
      ExceptionList = &local_10;
      puVar1 = (undefined4 *)FUN_007b9fd0();
      *(undefined4 *)(iVar5 + 0x44) = *puVar1;
      iVar2 = FUN_007b9fe0();
      *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(iVar2 + 200);
    }
    iVar2 = 0;
    if (*(int *)(iVar5 + 0x30) == 0) {
      do {
        FUN_007bc650(param_1,param_2,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < 8);
    }
    else {
      iVar2 = 0;
      do {
        if ((iVar2 == 3) || (iVar2 - 5U < 3)) {
          FUN_007bc650(param_1,param_2,iVar2);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 8);
    }
    uVar6 = 0;
    if (*(int *)(iVar5 + 0x2c) != 0) {
      FUN_005f6c10(1);
      *(undefined4 *)(iVar5 + 0x2c) = 0;
    }
    if ((*(int *)(iVar5 + 0x30) == 0) && (*(int *)(iVar5 + 4) != -1)) {
      iVar2 = FUN_004046a0(0x70,0,0xffffffff,0);
      local_8 = 0;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00502e10(*(undefined4 *)(iVar5 + 0x44),*(undefined4 *)(iVar5 + 0x48),0,0,0);
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(iVar5 + 0x2c) = uVar3;
      FUN_00503660(0x200);
    }
    uVar3 = FUN_00502d80(2);
    iVar2 = FUN_007d5cb0(uVar3,*(undefined4 *)(iVar5 + 0x44),*(undefined4 *)(iVar5 + 0x48),1);
    do {
      FUN_007c2860();
      iVar4 = FUN_007c1e00();
      if (*(int *)((int)&DAT_011c6320 + uVar6) == iVar4) {
        uVar3 = *(undefined4 *)(iVar2 + 0x100);
        goto LAB_007bc988;
      }
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x34);
    uVar3 = *(undefined4 *)(iVar2 + 0xfc);
LAB_007bc988:
    *(undefined4 *)(iVar5 + 0x94) = uVar3;
    *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar2 + 0xf8);
    if (*(int *)(iVar5 + 0x24) != 0) {
      FUN_00570430(1);
      *(undefined4 *)(iVar5 + 0x24) = 0;
    }
    if (*(int *)(iVar5 + 0x78) != 0) {
      FUN_007ba180(1);
      *(undefined4 *)(iVar5 + 0x78) = 0;
    }
    if (*(int *)(iVar5 + 0x7c) != 0) {
      FUN_007ba1a0(1);
      *(undefined4 *)(iVar5 + 0x7c) = 0;
    }
  }
  ExceptionList = local_10;
  return;
}


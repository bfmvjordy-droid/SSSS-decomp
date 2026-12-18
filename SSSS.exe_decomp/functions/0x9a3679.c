// rea decompile_all
// name: FUN_009a3679
// address: 0x9a3679
// body: available
// range: 0x9a3679-0x9a3790 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a3679(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_009a19cb(*param_1,param_3);
  iVar2 = FUN_009a19cb(param_1[1],param_3);
  *param_2 = param_3;
  if (iVar1 < 0) {
    if (iVar2 < 0) {
      return 0;
    }
    if (iVar1 != -0x80000000) {
      iVar1 = -iVar1;
    }
    uVar5 = FUN_009a3642(iVar1,iVar2,*(undefined2 *)(param_1 + 4));
    *(undefined8 *)(param_2 + 4) = uVar5;
    uVar4 = FUN_00e6e319(param_1[1],iVar2,1);
    param_2[1] = uVar4;
    uVar4 = FUN_00e6e319(param_1[1],iVar2,2);
    param_2[2] = uVar4;
    uVar3 = FUN_00e6e147(param_1[1]);
    if (3 < uVar3) {
      uVar4 = param_1[1];
      goto LAB_009a3702;
    }
  }
  else {
    if (iVar2 != -0x80000000) {
      iVar2 = -iVar2;
    }
    uVar5 = FUN_009a3642(iVar1,iVar2,*(undefined2 *)(param_1 + 4));
    *(undefined8 *)(param_2 + 4) = uVar5;
    uVar3 = FUN_00e6e27f(*param_1,iVar1,1);
    param_2[1] = uVar3 & 0xffff;
    uVar3 = FUN_00e6e27f(*param_1,iVar1,2);
    param_2[2] = uVar3 & 0xffff;
    uVar3 = FUN_00e6e147(*param_1);
    if (3 < uVar3) {
      uVar4 = *param_1;
      iVar2 = iVar1;
LAB_009a3702:
      uVar4 = FUN_00e6e319(uVar4,iVar2,3);
      param_2[6] = uVar4;
      goto LAB_009a3713;
    }
  }
  param_2[6] = 0;
LAB_009a3713:
  if ((param_2[1] == 0) || (DAT_01b046cc != 1)) {
    param_2[6] = 0;
  }
  return 1;
}


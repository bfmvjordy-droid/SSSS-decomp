// rea decompile_all
// name: FUN_006f6010
// address: 0x6f6010
// body: available
// range: 0x6f6010-0x6f61cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f6010(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  iVar1 = *(int *)(in_ECX + 0x1d0);
  if (iVar1 == 0) {
    if (*(int *)(in_ECX + 0x19c) == 0) {
      return;
    }
    uVar2 = 0;
    if (param_2 != 0) {
      FUN_005ea890(0);
      return;
    }
  }
  else if (iVar1 == 1) {
    if ((*(int *)(in_ECX + 0x1d4) != 0) && (*(int *)(in_ECX + 0x1d4) != 1)) {
      return;
    }
    if (*(int *)(in_ECX + 0x19c) == 0) {
      return;
    }
    switch(param_1) {
    case 0:
      uVar2 = 1;
      if (param_2 != 0) {
        FUN_005ea890(1);
        return;
      }
      break;
    case 1:
      uVar2 = 2;
      if (param_2 != 0) {
        FUN_005ea890(2);
        return;
      }
      break;
    case 2:
      uVar2 = 3;
      if (param_2 != 0) {
        FUN_005ea890(3);
        return;
      }
      break;
    case 3:
      uVar2 = 4;
      if (param_2 != 0) {
        FUN_005ea890(4);
        return;
      }
      break;
    case 4:
      uVar2 = 5;
      if (param_2 != 0) {
        FUN_005ea890(5);
        return;
      }
      break;
    case 5:
      uVar2 = 6;
      if (param_2 != 0) {
        FUN_005ea890(6);
        return;
      }
      break;
    case 6:
      uVar2 = 7;
      if (param_2 != 0) {
        FUN_005ea890(7);
        return;
      }
      break;
    default:
      goto switchD_006f6119_default;
    }
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    if (*(int *)(in_ECX + 0x19c) == 0) {
      return;
    }
    uVar2 = 8;
    if (param_2 != 0) {
      FUN_005ea890(8);
      uVar2 = 1;
      switch(*(undefined4 *)(in_ECX + 0x214)) {
      case 1:
        FUN_006f5f50(2);
        return;
      case 2:
        FUN_006f5f50(3);
        return;
      case 3:
        FUN_006f5f50(4);
        return;
      case 4:
        FUN_006f5f50(5);
        return;
      case 5:
        FUN_006f5f50(6);
        return;
      case 6:
        uVar2 = 7;
      }
      FUN_006f5f50(uVar2);
      return;
    }
  }
  FUN_005ea7c0(uVar2);
switchD_006f6119_default:
  return;
}


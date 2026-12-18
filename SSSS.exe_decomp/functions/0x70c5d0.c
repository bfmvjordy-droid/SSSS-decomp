// rea decompile_all
// name: FUN_0070c5d0
// address: 0x70c5d0
// body: available
// range: 0x70c5d0-0x70c6c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070c5d0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00607c90();
  iVar1 = FUN_005ef150();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_006bf3f0();
  switch(uVar2) {
  default:
    goto switchD_0070c5f1_caseD_1;
  case 2:
    FUN_006f0940(2);
    uVar2 = 1;
    break;
  case 5:
    FUN_0070c2f0();
  case 3:
  case 4:
  case 0xc:
    FUN_005eee20(0xb);
    return;
  case 6:
  case 7:
  case 8:
  case 0xd:
    FUN_005eee20(0xd);
    return;
  case 9:
    FUN_005eee20(3);
    return;
  case 10:
    FUN_00607c90();
    iVar1 = FUN_005b0680();
    if (iVar1 == 1) {
      FUN_005eee20(0x16);
      return;
    }
    FUN_005eee20(3);
    return;
  case 0xb:
    FUN_005eee20(10);
    return;
  case 0xe:
    FUN_005eee20(0xc);
    return;
  case 0xf:
  case 0x10:
    FUN_005eee20(7);
    return;
  case 0x11:
    FUN_006f0940(1);
    uVar2 = 0;
    break;
  case 0x12:
    FUN_00601ab0(6);
  case 0x13:
    FUN_005eee20(0x12);
    return;
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_005eee20(9);
    return;
  }
  FUN_006f0950(uVar2);
  FUN_006f6330(0);
switchD_0070c5f1_caseD_1:
  FUN_005eee20(2);
  return;
}


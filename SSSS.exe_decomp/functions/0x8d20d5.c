// rea decompile_all
// name: FUN_008d20d5
// address: 0x8d20d5
// body: available
// range: 0x8d20d5-0x8d21b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d20d5(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_EDI;
  char *pcVar2;
  
  iVar1 = FUN_008d10c3();
  if (iVar1 == 0) {
    pcVar2 = "E2011090515:Invalid DSP ID (id=%d)";
  }
  else {
    iVar1 = FUN_008e5965(param_1,iVar1);
    if (iVar1 != 0) {
      switch(unaff_EDI) {
      case 1:
        FUN_008d1805(iVar1);
        break;
      case 2:
        FUN_008d185f(iVar1);
        break;
      case 3:
        FUN_008d18bb(iVar1);
        break;
      case 4:
        FUN_008d18db(iVar1);
        break;
      case 5:
        FUN_008d190a(iVar1);
        break;
      case 6:
        FUN_008d1966(iVar1);
        break;
      case 7:
        FUN_008d19c1(iVar1);
        break;
      case 8:
        FUN_008d1a6a(iVar1);
        break;
      case 9:
        FUN_008d1af2(iVar1);
        break;
      case 10:
        FUN_008d1b7b(iVar1);
        break;
      case 0xb:
        FUN_008d1be5(iVar1);
        break;
      case 0xd:
        FUN_008d1c41(iVar1);
        break;
      case 0xe:
        FUN_008d1c8f(iVar1);
        break;
      case 0xf:
        FUN_008d1d9e(iVar1);
        break;
      case 0x10:
        FUN_008d1e0c(iVar1);
        break;
      case 0x11:
        FUN_008d1e94(iVar1);
      }
      return;
    }
    pcVar2 = "E2011090516:Is not attached DSP (id=%d)";
  }
  FUN_0091ebd3(0,pcVar2);
  return;
}


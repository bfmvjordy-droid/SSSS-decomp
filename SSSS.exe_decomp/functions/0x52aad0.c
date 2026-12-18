// rea decompile_all
// name: FUN_0052aad0
// address: 0x52aad0
// body: available
// range: 0x52aad0-0x52ad80 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0052aad0(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    switch(param_1) {
    case 1:
      if (param_2 == 0) {
        FUN_0052a660();
        return;
      }
      FUN_0052a550();
      return;
    case 2:
      if (param_2 == 0) {
        FUN_0052a670();
        return;
      }
      FUN_0052a560();
      return;
    case 3:
      if (param_2 == 0) {
        FUN_0052a6d0();
        return;
      }
      FUN_0052a5c0();
      return;
    case 4:
      if (param_2 == 0) {
        FUN_0052a700();
        return;
      }
      FUN_0052a5f0();
      return;
    case 5:
      if (param_2 == 0) {
        FUN_0052a730();
        return;
      }
      FUN_0052a620();
      return;
    case 6:
      if (param_2 == 0) {
        FUN_0052a370();
        return;
      }
      FUN_0052a310();
      return;
    case 0xf:
      if (param_2 == 0) {
        FUN_0052a680();
        return;
      }
      FUN_0052a570();
      return;
    case 0x10:
      if (param_2 == 0) {
        FUN_0052a390();
        return;
      }
      FUN_0052a330();
      return;
    case 0x11:
      if (param_2 == 0) {
        FUN_0052a3a0();
        return;
      }
      FUN_0052a340();
      return;
    case 0x13:
      if (param_2 == 0) {
        FUN_0052a3c0();
        return;
      }
      FUN_0052a360();
      return;
    case 0x18:
      if (param_2 == 0) {
        FUN_0052a3b0();
        return;
      }
      FUN_0052a350();
      return;
    case 0x1a:
      if (param_2 == 0) {
        FUN_0052a4f0();
        return;
      }
      FUN_0052a4b0();
      return;
    case 0x1b:
      if (param_2 == 0) {
        FUN_0052a6b0();
        return;
      }
      FUN_0052a5a0();
      return;
    case 0x1c:
      if (param_2 == 0) {
        FUN_0052a4e0();
        return;
      }
      FUN_0052a4a0();
      return;
    case 0x1d:
      if (param_2 == 0) {
        FUN_0052a500();
        return;
      }
      FUN_0052a4c0();
      return;
    case 0x1e:
      if (param_2 == 0) {
        FUN_0052a380();
        return;
      }
      FUN_0052a320();
      return;
    case 0x20:
      if (param_2 == 0) {
        FUN_0052a510();
        return;
      }
      FUN_0052a4d0();
      return;
    case 0x21:
      if (param_2 == 0) {
        FUN_0052a760();
        return;
      }
      FUN_0052a650();
      return;
    case 0x22:
      if (param_2 == 0) {
        FUN_0052a740();
        return;
      }
      FUN_0052a630();
      return;
    case 0x23:
      if (param_2 == 0) {
        FUN_0052a750();
        return;
      }
      FUN_0052a640();
      return;
    case 0x24:
      if (param_2 == 0) {
        FUN_0052a6a0();
        return;
      }
      FUN_0052a590();
      return;
    case 0x25:
      if (param_2 == 0) {
        FUN_0052a6c0();
        return;
      }
      FUN_0052a5b0();
      return;
    case 0x26:
      if (param_2 == 0) {
        FUN_0052a6e0();
        return;
      }
      FUN_0052a5d0();
      return;
    case 0x27:
      if (param_2 == 0) {
        FUN_0052a6f0();
        return;
      }
      FUN_0052a5e0();
      return;
    case 0x28:
      if (param_2 == 0) {
        FUN_0052a710();
        return;
      }
      FUN_0052a600();
      return;
    case 0x29:
      if (param_2 == 0) {
        FUN_0052a720();
        return;
      }
      FUN_0052a610();
      return;
    case 0x2a:
      if (param_2 != 0) {
        FUN_0052a580();
        return;
      }
      FUN_0052a690();
    }
  }
  return;
}


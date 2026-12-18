// rea decompile_all
// name: FUN_00791c60
// address: 0x791c60
// body: available
// range: 0x791c60-0x791d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00791c60(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_2c [8];
  int local_24;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f18ec8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00607c90();
  iVar1 = FUN_007914f0();
  if (iVar1 != 0) {
    while( true ) {
      FUN_00791970(in_ECX + 0x98);
      local_8 = 0;
      iVar1 = FUN_00601ad0();
      if (iVar1 == 1) {
        iVar1 = 2;
        iVar2 = in_ECX + 0x98;
        do {
          iVar2 = iVar2 + 0x14;
          FUN_00791470(iVar2);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        FUN_007914a0();
      }
      else {
        iVar1 = FUN_00601ad0();
        if (iVar1 == 2) {
          FUN_007914a0();
        }
      }
      if (local_24 != 2) break;
      local_8 = 0xffffffff;
      iVar1 = FUN_007914f0();
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return;
      }
    }
    FUN_00791470(local_2c);
    FUN_007913d0(1);
  }
  ExceptionList = local_10;
  return;
}


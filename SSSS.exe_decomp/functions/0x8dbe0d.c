// rea decompile_all
// name: FUN_008dbe0d
// address: 0x8dbe0d
// body: available
// range: 0x8dbe0d-0x8dbe95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008dbe0d(int param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  if ((in_EAX == 0) && (param_1 == 0)) {
    iVar1 = FUN_008dd826(0xb4);
    param_1 = 0xb4;
    in_EAX = iVar1;
  }
  if ((in_EAX == 0) || (param_1 < 0xb4)) {
    FUN_0091ec08(0,"E2010092703",0xfffffffd);
    if (iVar1 != 0) {
      FUN_008dd854(iVar1);
    }
  }
  else {
    FUN_0091f250(in_EAX,0,0xb4);
    uVar2 = in_EAX + 7U & 0xfffffff8;
    *(int *)(uVar2 + 0x9c) = iVar1;
    iVar1 = FUN_0090aa59(uVar2);
    *(int *)(uVar2 + 0x78) = iVar1;
    if (iVar1 != 0) {
      FUN_008dbd1b(uVar2);
      return uVar2;
    }
    FUN_008dbbd1();
  }
  return 0;
}


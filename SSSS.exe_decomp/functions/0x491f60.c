// rea decompile_all
// name: FUN_00491f60
// address: 0x491f60
// body: available
// range: 0x491f60-0x492017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00491f60(void)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f21a4b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_026b5e20 == 0) {
    puVar1 = (undefined4 *)FUN_00401290(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  }
  else {
    puVar1 = (undefined4 *)(*DAT_026b62ec)(0x240,0x10,0,0xffffffff,0);
  }
  if (puVar1 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  local_8 = 1;
  *puVar1 = &PTR_FUN_01a81398;
  puVar1[3] = 0;
  puVar1[4] = 0;
  _eh_vector_constructor_iterator_
            (puVar1 + 5,0x10,2,(_func_void_void_ptr *)&LAB_004b54b0,FUN_004b54c0);
  puVar1[0xd] = 0;
  ExceptionList = local_10;
  return puVar1;
}


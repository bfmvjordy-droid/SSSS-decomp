// rea decompile_all
// name: FUN_0041b280
// address: 0x41b280
// body: available
// range: 0x41b280-0x41b34e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b280(undefined4 param_1,float param_2,undefined4 param_3)

{
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if ((DAT_026ba000 & 1) == 0) {
    _DAT_026b9ff0 = *(float *)PTR_DAT_01ed9538;
    _DAT_026b9ff4 = *(float *)(PTR_DAT_01ed9538 + 4);
    _DAT_026b9ff8 = *(float *)(PTR_DAT_01ed9538 + 8);
    _DAT_026b9ffc = *(float *)(PTR_DAT_01ed9538 + 0xc);
    DAT_026ba000 = DAT_026ba000 | 1;
  }
  if ((DAT_026ba000 & 2) == 0) {
    DAT_026ba000 = DAT_026ba000 | 2;
    _DAT_026b9fe0 = *(float *)PTR_DAT_01ed8c6c;
    _DAT_026b9fe4 = *(float *)(PTR_DAT_01ed8c6c + 4);
    _DAT_026b9fe8 = *(float *)(PTR_DAT_01ed8c6c + 8);
    _DAT_026b9fec = *(float *)(PTR_DAT_01ed8c6c + 0xc);
  }
  local_20 = _DAT_026b9ff0 + param_2 * _DAT_026b9fe0;
  fStack_1c = _DAT_026b9ff4 + param_2 * _DAT_026b9fe4;
  fStack_18 = _DAT_026b9ff8 + param_2 * _DAT_026b9fe8;
  fStack_14 = _DAT_026b9ffc + param_2 * _DAT_026b9fec;
  FUN_004191c0(1);
  FUN_00419230();
  FUN_00419290();
  FUN_0041af80(&DAT_026b9ff0,&local_20,param_3);
  return;
}


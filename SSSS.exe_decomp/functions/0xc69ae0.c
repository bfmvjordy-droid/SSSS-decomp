// rea decompile_all
// name: FUN_00c69ae0
// address: 0xc69ae0
// body: available
// range: 0xc69ae0-0xc69bdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c69ae0(int param_1)

{
  _DAT_02472088 = FUN_00c5b860;
  _DAT_0247208c = FUN_00c5b860;
  _DAT_02472090 = FUN_00c5b860;
  _DAT_02472094 = FUN_00c5b860;
  _DAT_02472098 = FUN_00c5b860;
  _DAT_0247209c = FUN_00c5b860;
  _DAT_024720a0 = FUN_00c5b860;
  _DAT_024720a4 = FUN_00c5b860;
  _DAT_024720a8 = FUN_00c5b860;
  _DAT_024720ac = FUN_00c5b860;
  _DAT_024720b0 = FUN_00c5b860;
  _DAT_024720b4 = FUN_00c5b860;
  _DAT_024720b8 = FUN_00c5b860;
  _DAT_024720bc = FUN_00c5b860;
  _DAT_024720c0 = FUN_00c5b860;
  _DAT_024720c4 = FUN_00c5b860;
  _DAT_024720c8 = FUN_00c5b860;
  if (*(int *)(param_1 + 100) < 2) {
    *(undefined4 *)(param_1 + 100) = 2;
  }
  FUN_009b05f0(0,0xc,1);
  FUN_009afe60(0,&DAT_02472088,0x11,&LAB_00c95630,FUN_00c95b20);
  FUN_009afe60(1,&DAT_02472088,0x11,&LAB_00c957f0,&LAB_00c95940);
  FUN_009afe60(0xd,&DAT_02472088,0x11,&LAB_00c957f0,&LAB_00c95940);
  FUN_00eda700(param_1);
  FUN_00eda770(param_1);
  return;
}


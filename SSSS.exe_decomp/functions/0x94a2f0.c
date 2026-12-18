// rea decompile_all
// name: FUN_0094a2f0
// address: 0x94a2f0
// body: available
// range: 0x94a2f0-0x94a458 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0094a2f0(void)

{
  FUN_0094a2d0();
  FUN_0094a2d0();
  FUN_0094a2d0();
  FUN_0094a2d0();
  FUN_0094a2d0();
  FUN_0094a2d0();
  FUN_0094a2d0();
  FUN_0094a2d0();
  FUN_0094a2d0();
  FUN_0094a2d0();
  _DAT_020991d8 = FUN_0095c430;
  _DAT_020991dc = FUN_0095c430;
  _DAT_020990e4 = FUN_0095c1e0;
  _DAT_020990e8 = FUN_0095c1e0;
  _DAT_020990ec = FUN_0095c1e0;
  _DAT_020990f0 = FUN_0095c1e0;
  _DAT_0209910c = FUN_0095c1e0;
  _DAT_02099110 = FUN_0095c1e0;
  _DAT_02099114 = FUN_0095c1e0;
  _DAT_02099118 = FUN_0095c1e0;
  _DAT_02099138 = FUN_0095c380;
  _DAT_0209913c = FUN_0095c380;
  _DAT_02099094 = FUN_0095f260;
  _DAT_02099098 = FUN_0095f260;
  _DAT_0209922c = FUN_0095efd0;
  _DAT_02099230 = FUN_0095efd0;
  _DAT_02099234 = FUN_0095efd0;
  _DAT_02099238 = FUN_0095efd0;
  _DAT_02099254 = FUN_0095efd0;
  _DAT_02099258 = FUN_0095efd0;
  _DAT_0209925c = FUN_0095efd0;
  _DAT_02099260 = FUN_0095efd0;
  _DAT_020991e0 = FUN_0095c200;
  _DAT_02099168 = FUN_0095c3b0;
  _DAT_02099208 = FUN_0095c3e0;
  _DAT_0209909c = FUN_0095f2c0;
  _DAT_020991b4 = FUN_0095f310;
  _DAT_020991b8 = FUN_0095f310;
  _DAT_02099190 = FUN_0095f3a0;
  _DAT_020990c4 = FUN_0095f430;
  return;
}


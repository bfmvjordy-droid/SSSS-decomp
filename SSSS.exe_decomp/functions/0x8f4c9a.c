// rea decompile_all
// name: FUN_008f4c9a
// address: 0x8f4c9a
// body: available
// range: 0x8f4c9a-0x8f4d60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f4c9a(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_01ff4584 != DAT_01ff4574) {
    FUN_0091ebbb(0,"E2010031611:Library gets finalized though PlaybackInfo is still used.");
  }
  if (DAT_01ff4598 != DAT_01ff4588) {
    FUN_0091ebbb(0,"E2010031612:Library gets finalized though PlaybackSound is still used.");
  }
  if (DAT_01ff4590 != (undefined4 *)0x0) {
    puVar3 = DAT_01ff4590 + 1;
    puVar1 = (undefined4 *)*puVar3;
    while( true ) {
      puVar2 = puVar1;
      if (puVar2 == (undefined4 *)0x0) {
        DAT_01ff4594 = 0;
      }
      DAT_01ff4598 = DAT_01ff4598 + -1;
      *puVar3 = 0;
      *DAT_01ff4590 = 0;
      if (puVar2 == (undefined4 *)0x0) break;
      puVar3 = puVar2 + 1;
      puVar1 = (undefined4 *)*puVar3;
      DAT_01ff4590 = puVar2;
    }
    DAT_01ff4590 = (undefined4 *)0x0;
  }
  DAT_01ff4588 = 0;
  _DAT_01ff458c = 0;
  if (DAT_01ff457c != (undefined4 *)0x0) {
    puVar3 = DAT_01ff457c + 1;
    puVar1 = (undefined4 *)*puVar3;
    while( true ) {
      puVar2 = puVar1;
      if (puVar2 == (undefined4 *)0x0) {
        DAT_01ff4580 = 0;
      }
      DAT_01ff4584 = DAT_01ff4584 + -1;
      *puVar3 = 0;
      *DAT_01ff457c = 0;
      if (puVar2 == (undefined4 *)0x0) break;
      puVar3 = puVar2 + 1;
      puVar1 = (undefined4 *)*puVar3;
      DAT_01ff457c = puVar2;
    }
    DAT_01ff457c = (undefined4 *)0x0;
  }
  DAT_01ff4574 = 0;
  DAT_01ff4578 = 0;
  return;
}


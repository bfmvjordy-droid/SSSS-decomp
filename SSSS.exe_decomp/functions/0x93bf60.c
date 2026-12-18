// rea decompile_all
// name: FUN_0093bf60
// address: 0x93bf60
// body: available
// range: 0x93bf60-0x93bfff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093bf60(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  _DAT_01ffd528 = "\ncriMvPly/PCx86 Ver.4.05.00 Build:May 20 2015 10:40:38\n";
  if (DAT_0284d740 == 0) {
    memset(&DAT_0284d740,0,0x50);
    FUN_00e6f37a();
    FUN_0091f2a8();
    iVar2 = 0;
    if (DAT_01ffd5a8 != 0) {
      puVar1 = &DAT_01ffd538;
      do {
        FUN_009428b0(puVar1[-1]);
        FUN_00942e80(*puVar1);
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 3;
      } while (iVar2 < (int)(uint)DAT_01ffd5a8);
    }
    thunk_FUN_00943700();
    DAT_0284d78c = FUN_009280ef(&DAT_0284d744,0x48);
    if (DAT_0284d78c == 0) {
      FUN_0091eafb(0,"E07020200M:Can\'t create critical section handle for library work.",0,0,0);
    }
  }
  DAT_0284d740 = DAT_0284d740 + 1;
  return;
}


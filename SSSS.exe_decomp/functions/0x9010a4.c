// rea decompile_all
// name: FUN_009010a4
// address: 0x9010a4
// body: available
// range: 0x9010a4-0x90115e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0090110f) */

void FUN_009010a4(void)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar4 = CONCAT44(DAT_01ff4a5c,DAT_01ff4a58);
  uVar2 = CONCAT44(DAT_01ff4a4c,DAT_01ff4a48);
  if (DAT_01ff4a60 == 0) {
    uVar2 = FUN_0091fadc();
    uVar3 = FUN_0091fb0a(DAT_01ff4a48,DAT_01ff4a4c,uVar2);
    uVar3 = __allmul(uVar3,1000000,0);
    uVar4 = __aulldiv(uVar3,DAT_01b03b80,DAT_01b03b84);
    if (CONCAT44(DAT_01b03b8c,DAT_01b03b88) < uVar4) {
      uVar4 = CONCAT44(DAT_01b03b8c,DAT_01b03b88);
    }
    lVar1 = uVar4 + CONCAT44(DAT_01ff4a54,DAT_01ff4a50);
    DAT_01ff4a50 = (undefined4)lVar1;
    DAT_01ff4a54 = (undefined4)((ulonglong)lVar1 >> 0x20);
    DAT_01ff4a44 = __aulldiv(lVar1,1000,0);
  }
  DAT_01ff4a5c = (undefined4)(uVar4 >> 0x20);
  DAT_01ff4a58 = (undefined4)uVar4;
  DAT_01ff4a4c = (undefined4)((ulonglong)uVar2 >> 0x20);
  DAT_01ff4a48 = (undefined4)uVar2;
  return;
}


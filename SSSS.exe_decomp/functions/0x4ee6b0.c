// rea decompile_all
// name: FUN_004ee6b0
// address: 0x4ee6b0
// body: available
// range: 0x4ee6b0-0x4ee6b8 inclusive
// range: 0x4ee6c0-0x4ee737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ee6b0(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    bVar1 = (&DAT_019f1040)[iVar4];
    uVar3 = (uint)bVar1;
    uVar2 = (uint)(bVar1 >> 7) * 0x1b000000 ^ uVar3 << 0x19 | (uint)CONCAT11(bVar1,bVar1) << 8;
    (&DAT_026b5610)[iVar4 * 2] = uVar2;
    (&DAT_026b5614)[iVar4 * 2] = (uint)(bVar1 >> 7) * 0x11b ^ uVar3 * 2 ^ uVar3 | uVar2;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x100);
  _DAT_026b5e18 = 0;
  _DAT_026b5e1c = 0;
  _DAT_026b5e10 = 0;
  _DAT_026b5e14 = 0;
  DAT_026b5f64 = 1;
  return;
}


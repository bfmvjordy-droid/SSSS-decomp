// rea decompile_all
// name: FUN_00460850
// address: 0x460850
// body: available
// range: 0x460850-0x4608ec inclusive
// range: 0x4608f0-0x460907 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00460850(void)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  uint *unaff_ESI;
  
  uVar2 = *unaff_ESI;
  if (uVar2 != 0) {
    if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
      FUN_00402b90(uVar2);
    }
    else {
      FUN_00402af0(uVar2);
    }
    *unaff_ESI = 0;
  }
  unaff_ESI[4] = in_EAX;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  if (in_EAX * 0x25 < 0x10) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = in_EAX * 0x25 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar2 = FUN_00401290();
  }
  else {
    uVar2 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
  }
  uVar1 = unaff_ESI[4];
  unaff_ESI[2] = uVar1 * 0x20 + uVar2;
  unaff_ESI[3] = uVar2 + uVar1 * 0x24;
  uVar3 = 0;
  *unaff_ESI = uVar2;
  unaff_ESI[1] = uVar2;
  if (uVar1 != 0) {
    do {
      *(uint *)(unaff_ESI[2] + uVar3 * 4) = uVar2;
      *(undefined1 *)(uVar3 + unaff_ESI[3]) = 0;
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 + 0x20;
    } while (uVar3 < unaff_ESI[4]);
  }
  return;
}


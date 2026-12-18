// rea decompile_all
// name: FUN_00568310
// address: 0x568310
// body: available
// range: 0x566550-0x56655a inclusive
// range: 0x568310-0x56844a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00568310(void)

{
  int iVar1;
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 400)) {
  case 0:
  case 1:
  case 2:
  case 3:
    iVar1 = FUN_00566d90();
    if (iVar1 != 0) {
      FUN_00566ce0();
LAB_00566550:
      *(undefined4 *)(in_ECX + 0x184) = 4;
      return;
    }
    break;
  case 4:
  case 0xc:
  case 0xd:
    iVar1 = FUN_00567320();
    if (iVar1 != 0) {
      FUN_005672a0();
      goto LAB_00566550;
    }
    break;
  case 5:
    iVar1 = FUN_005674f0();
    if (iVar1 != 0) {
      FUN_005674c0();
      goto LAB_00566550;
    }
    break;
  case 6:
  case 7:
    iVar1 = FUN_005677d0();
    if (iVar1 != 0) {
      FUN_00567780();
      goto LAB_00566550;
    }
    break;
  case 8:
    iVar1 = FUN_00567980();
    if (iVar1 != 0) {
      FUN_00567950();
      goto LAB_00566550;
    }
    break;
  case 9:
    iVar1 = FUN_00567b20();
    if (iVar1 != 0) {
      FUN_00567af0();
      goto LAB_00566550;
    }
    break;
  case 10:
    iVar1 = FUN_00567cd0();
    if (iVar1 != 0) {
      FUN_00567ca0();
      goto LAB_00566550;
    }
    break;
  case 0xb:
    iVar1 = FUN_00567eb0();
    if (iVar1 != 0) {
      FUN_00567e80();
      goto LAB_00566550;
    }
  }
  return;
}


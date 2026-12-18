// rea decompile_all
// name: FUN_006b8dc0
// address: 0x6b8dc0
// body: available
// range: 0x6b8dc0-0x6b8eb2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b8dc0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x1a4)) {
  case 0:
    uVar2 = FUN_006b89e0(0);
    *(uint *)(in_ECX + 0x1a0) = uVar2;
    if (uVar2 == 1) {
      uVar1 = FUN_005d8850();
      *(undefined4 *)(in_ECX + 0x1c0) = uVar1;
      FUN_005ed1c0(5);
      return;
    }
    if (uVar2 != 2) {
      if ((uVar2 & 4) != 0) {
        FUN_005da830(1);
        return;
      }
      if ((uVar2 & 8) == 0) {
        return;
      }
      FUN_005da7b0(1);
      return;
    }
    break;
  case 1:
    uVar2 = FUN_006b89e0(0);
    *(uint *)(in_ECX + 0x1a0) = uVar2;
    if (uVar2 == 1) {
      FUN_005987b0();
      FUN_005ed1c0(5);
      return;
    }
    if (uVar2 != 2) {
      if ((uVar2 & 4) != 0) {
        FUN_00598950(1,1);
        return;
      }
      if ((uVar2 & 8) == 0) {
        return;
      }
      FUN_00598910(1,1);
      return;
    }
    break;
  case 2:
  case 3:
  case 4:
    iVar3 = FUN_006b89e0(0);
    *(int *)(in_ECX + 0x1a0) = iVar3;
    if ((iVar3 != 1) && (iVar3 != 2)) {
      return;
    }
    break;
  default:
    goto switchD_006b8dd2_default;
  }
  FUN_005ed1c0(5);
switchD_006b8dd2_default:
  return;
}


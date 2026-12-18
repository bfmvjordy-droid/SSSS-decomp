// rea decompile_all
// name: FUN_006fa1d0
// address: 0x6fa1d0
// body: available
// range: 0x6fa1d0-0x6fa2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fa1d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar1 = FUN_0065c6a0();
  if ((param_1 == 0xb) || (param_1 == 8)) {
    iVar1 = FUN_006f9dc0();
    if (iVar1 == 3) {
      FUN_00607c90();
      uVar3 = FUN_00601ad0();
      switch(uVar3) {
      case 9:
      case 10:
        *(undefined4 *)(in_ECX + 0x2d4) = 5;
        break;
      case 0xb:
      case 0xc:
        *(undefined4 *)(in_ECX + 0x2d4) = 6;
      }
    }
    else {
      iVar1 = FUN_006f9dc0();
      if (iVar1 < 0xb) {
        uVar3 = FUN_006f9dc0();
        *(undefined4 *)(in_ECX + 0x2d4) = uVar3;
      }
    }
  }
  else if ((((param_1 != 3) && (iVar2 = FUN_006f9dc0(), iVar2 == 0xb)) && (iVar1 == 0)) &&
          ((param_1 < 0xb && (param_1 != 2)))) {
    param_1 = *(int *)(in_ECX + 0x2d4);
  }
  *(undefined4 *)(in_ECX + 0x218) = *(undefined4 *)(in_ECX + 0x214);
  *(int *)(in_ECX + 0x214) = param_1;
  *(undefined4 *)(in_ECX + 0x21c) = 0;
  *(undefined4 *)(in_ECX + 0x220) = 0;
  *(undefined4 *)(in_ECX + 0x224) = 0;
  *(undefined4 *)(in_ECX + 0x228) = 0;
  *(undefined4 *)(in_ECX + 0x238) = 0;
  return;
}


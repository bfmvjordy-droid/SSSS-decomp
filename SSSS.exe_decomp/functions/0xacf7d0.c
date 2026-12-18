// rea decompile_all
// name: FUN_00acf7d0
// address: 0xacf7d0
// body: available
// range: 0xacf7d0-0xacf8c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00acf7d0(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  
  uVar1 = 0;
  switch((&DAT_019d3208)[in_ECX * 4]) {
  case 1:
    uVar1 = *(undefined4 *)(unaff_ESI + 0xc + (uint)(byte)(&DAT_019d3209)[in_ECX * 4] * 4);
    break;
  case 2:
    if (in_EDX == 0x19) {
      uVar1 = FUN_009bd4f0();
      uVar1 = FUN_00e3ab60(uVar1);
      if ((param_2 != '\0') && (pcVar2 = (char *)FUN_00acf780(), *pcVar2 != '\0')) {
        uVar1 = FUN_00e3aad0(uVar1);
      }
    }
    else {
      uVar1 = FUN_00acf6d0();
    }
    if (param_1 != 0) {
      uVar1 = FUN_00e3ab30(uVar1,param_1);
    }
    FUN_00e3ab00(uVar1);
    return;
  case 3:
    goto LAB_00acf8a4;
  case 4:
    uVar1 = FUN_00e3ab30(*(undefined4 *)
                          (unaff_ESI + 0xc + (uint)(byte)(&DAT_019d3209)[in_ECX * 4] * 4),
                         (&DAT_019d320a)[in_ECX * 4]);
    break;
  case 5:
    uVar1 = FUN_00acf6d0();
    uVar1 = FUN_00e3aad0(uVar1);
    break;
  case 6:
  case 7:
LAB_00acf8a4:
    uVar1 = FUN_00acf6d0();
  }
  if (param_1 != 0) {
    FUN_00e3ab30(uVar1,param_1);
  }
  return;
}


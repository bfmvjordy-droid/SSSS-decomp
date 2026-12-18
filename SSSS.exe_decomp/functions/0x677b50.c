// rea decompile_all
// name: FUN_00677b50
// address: 0x677b50
// body: available
// range: 0x677b50-0x677c7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00677b50(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00676170(in_ECX + 0x84);
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
    return;
  }
  if ((*(int *)(in_ECX + 0x10) == 1) && (iVar1 = FUN_00674910(), iVar1 == 0)) {
    iVar1 = FUN_00674920();
    if (iVar1 != 0) {
      uVar2 = FUN_00674940();
      FUN_006776f0(uVar2);
      FUN_006749a0();
      FUN_00676e90(1);
      return;
    }
    iVar1 = FUN_00674c00();
    if (((iVar1 != 0) && (iVar1 = thunk_FUN_00667e30(), iVar1 != 0)) &&
       (iVar1 = FUN_00667b90(), iVar1 != 0)) {
      if (*(int *)(in_ECX + 0xa8) != 0) {
        local_c = FUN_0065cb90(*(undefined4 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98),
                               PTR_s_battleNum_01aed57c,0);
        local_8 = FUN_0065cb90(*(undefined4 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98),
                               PTR_s_spCameraOnOff_01aed58c,0);
        FUN_00674a50(&local_c);
        uVar2 = FUN_0065cb90(*(undefined4 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98),
                             PTR_DAT_01aed578,0);
        FUN_00676ea0(uVar2);
      }
      FUN_00676e90(1);
    }
  }
  return;
}


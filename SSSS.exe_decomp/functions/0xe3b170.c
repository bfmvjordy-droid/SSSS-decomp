// rea decompile_all
// name: FUN_00e3b170
// address: 0xe3b170
// body: available
// range: 0xe3b170-0xe3b2ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e3b170(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined1 local_1c [4];
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  param_1 = FUN_00e3a210();
  local_18 = 0;
  local_14 = 0;
  local_10 = -0x80000000;
  FUN_00e3a940(extraout_ECX,&local_18);
  uVar2 = local_14;
  local_4 = -0x80000000;
  local_c = 0;
  local_8 = 0;
  if (0 < (int)local_14) {
    FUN_009afb80(local_1c,&PTR_vftable_01b05524,&local_c,local_14 & ((int)local_14 < 0) - 1,4);
  }
  local_8 = uVar2;
  iVar5 = 0;
  if (0 < (int)local_14) {
    do {
      uVar3 = FUN_00e3a260();
      *(undefined4 *)(local_c + iVar5 * 4) = uVar3;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_14);
  }
  iVar5 = 0;
  if (0 < (int)local_14) {
    do {
      puVar1 = *(undefined4 **)(local_18 + iVar5 * 4);
      FUN_00e83210(local_1c,*(undefined4 *)(local_c + iVar5 * 4),puVar1);
      iVar5 = iVar5 + 1;
      *puVar1 = 0;
      puVar1[1] = 0;
    } while (iVar5 < (int)local_14);
  }
  uVar3 = FUN_009dd2d0(param_1);
  FUN_009dd610(&param_1,uVar3);
  if ((char)param_1 != '\0') {
    uVar4 = FUN_009dd1a0(uVar3);
    FUN_009ce800(uVar4,&PTR_vftable_01b05524);
    FUN_009dd350(uVar3);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  local_c = 0;
  local_14 = 0;
  local_4 = 0x80000000;
  if (-1 < local_10) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 4);
  }
  return;
}


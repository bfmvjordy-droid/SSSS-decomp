// rea decompile_all
// name: FUN_00aaf4b0
// address: 0xaaf4b0
// body: available
// range: 0xaaf4b0-0xaaf508 inclusive
// range: 0xaaf510-0xaaf5e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aaf4b0(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int local_14;
  int local_c;
  int local_8;
  int local_4;
  
  piVar5 = param_1;
  uVar3 = param_1[1];
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  if (0 < (int)uVar3) {
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,&local_c,uVar3 & ((int)uVar3 < 0) - 1,8);
  }
  local_14 = 0;
  if (0 < piVar5[1]) {
    do {
      iVar2 = local_14 * 8;
      iVar7 = 0;
      iVar4 = *param_2;
      while (iVar4 != 0) {
        pcVar6 = (char *)FUN_00aaef30(&param_1);
        if (*pcVar6 != '\0') {
          (**(code **)(*param_3 + 0x1c))(*(undefined4 *)(*piVar5 + iVar2),0,0);
          goto LAB_00aaf57c;
        }
        iVar7 = iVar7 + 1;
        iVar4 = param_2[iVar7];
      }
      iVar4 = *piVar5;
      puVar1 = (undefined4 *)(local_c + local_8 * 8);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar4 + iVar2);
        puVar1[1] = *(undefined4 *)(iVar4 + 4 + iVar2);
      }
      local_8 = local_8 + 1;
LAB_00aaf57c:
      local_14 = local_14 + 1;
    } while (local_14 < piVar5[1]);
  }
  FUN_00aac7a0(&local_c);
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 8);
  }
  return;
}


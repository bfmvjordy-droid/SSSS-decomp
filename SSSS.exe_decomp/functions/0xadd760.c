// rea decompile_all
// name: FUN_00add760
// address: 0xadd760
// body: available
// range: 0xadd760-0xadd89e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00add760(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int local_c;
  uint local_8;
  uint local_4;
  
  FUN_009dde90(&PTR_vftable_01b05524,param_2,2);
  piVar4 = param_4;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (0 < param_4[1]) {
    FUN_009afb80(&param_4,&PTR_vftable_01b0551c,&local_c,param_4[1],8);
  }
  param_4 = (int *)0x0;
  if (0 < piVar4[1]) {
    do {
      iVar3 = **(int **)(*piVar4 + (int)param_4 * 8);
      puVar1 = (undefined4 *)(*piVar4 + (int)param_4 * 8);
      if ((iVar3 != 0) && (iVar5 = FUN_009ddf10(iVar3), *(int *)(in_ECX + 0x14) < iVar5)) {
        FUN_009dde90(&PTR_vftable_01b05524,iVar3,1);
        if (local_8 == (local_4 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&local_c,8);
        }
        puVar2 = (undefined4 *)(local_c + local_8 * 8);
        local_8 = local_8 + 1;
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
      }
      param_4 = (int *)((int)param_4 + 1);
    } while ((int)param_4 < piVar4[1]);
  }
  FUN_00adf060(&local_c);
  FUN_00adbeb0(param_2,param_3,1);
  *param_1 = 0;
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 8);
  }
  return param_1;
}


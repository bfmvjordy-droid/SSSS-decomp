// rea decompile_all
// name: FUN_00a30e30
// address: 0xa30e30
// body: available
// range: 0xa30e30-0xa30eaa inclusive
// range: 0xa30eb0-0xa30f35 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a30e30(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00a2ee80(param_1,param_2,&local_c);
  piVar2 = param_3;
  iVar3 = param_3[1] + local_8;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar3) {
    iVar1 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,param_3,iVar3,0x20);
  }
  param_2 = local_8;
  if (0 < local_8) {
    do {
      iVar3 = *(int *)(local_c + iVar5 * 4);
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
      if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar2,0x20);
      }
      puVar6 = (undefined4 *)(iVar3 * 0x40 + 0x20 + iVar1);
      puVar7 = (undefined4 *)(piVar2[1] * 0x20 + *piVar2);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      piVar2[1] = piVar2[1] + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_2);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  return;
}


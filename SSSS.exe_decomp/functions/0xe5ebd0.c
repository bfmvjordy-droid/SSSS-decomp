// rea decompile_all
// name: FUN_00e5ebd0
// address: 0xe5ebd0
// body: available
// range: 0xe5ebd0-0xe5ecfc inclusive
// range: 0xe5ed00-0xe5ed67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5ebd0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EBX;
  int local_10;
  int iStack_c;
  uint uStack_8;
  
  puVar1 = param_2;
  iVar2 = (**(code **)(*(int *)*param_2 + 0x24))();
  piVar4 = param_1;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar2) {
    iVar6 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar6 <= iVar2) {
      iVar6 = iVar2;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b0551c,param_1,iVar6,0x10);
  }
  iVar6 = iVar2 - piVar4[1];
  if (0 < iVar6) {
    puVar3 = (undefined4 *)(piVar4[1] * 0x10 + *piVar4 + 8);
    do {
      if (puVar3 != (undefined4 *)&DAT_00000008) {
        puVar3[-2] = 0;
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      puVar3 = puVar3 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  piVar4[1] = iVar2;
  (**(code **)(*(int *)*puVar1 + 0x30))(piVar4);
  puVar1 = param_2;
  local_10 = 0;
  iStack_c = 0;
  uStack_8 = 0x80000000;
  iVar2 = (**(code **)(*(int *)*param_2 + 0x24))();
  if ((int)(uStack_8 & 0x3fffffff) < iVar2) {
    iVar6 = (uStack_8 & 0x3fffffff) * 2;
    if (iVar6 <= iVar2) {
      iVar6 = iVar2;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b0551c,&local_10,iVar6,0x10);
  }
  iVar6 = iVar2 - iStack_c;
  if (0 < iVar6) {
    puVar3 = (undefined4 *)(iStack_c * 0x10 + local_10 + 8);
    do {
      if (puVar3 != (undefined4 *)&DAT_00000008) {
        puVar3[-2] = 0;
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      puVar3 = puVar3 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iStack_c = iVar2;
  (**(code **)(*(int *)*puVar1 + 0x30))(&local_10);
  iVar6 = 0;
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x24))();
  if (0 < iVar2) {
    do {
      piVar4 = (int *)FUN_00e3a2d0();
      if (*piVar4 == 6) {
        uVar5 = FUN_00e3a210();
        FUN_00e5e870(uVar5);
      }
      iVar6 = iVar6 + 1;
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x24))();
    } while (iVar6 < iVar2);
  }
  local_10 = 0;
  if (-1 < iStack_c) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(unaff_EBX,iStack_c << 4);
  }
  return;
}


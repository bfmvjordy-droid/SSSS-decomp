// rea decompile_all
// name: FUN_00e59380
// address: 0xe59380
// body: available
// range: 0xe59380-0xe59550 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00e59380(undefined1 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                   int param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *in_ECX;
  int unaff_ESI;
  int iVar8;
  undefined4 *puVar9;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar8 = 0;
  if (param_6 != (int *)0x0) {
    iVar2 = *param_6;
    while (iVar2 != 0) {
      iVar8 = iVar8 + 1;
      iVar2 = param_6[iVar8];
    }
  }
  uVar1 = iVar8 + 5;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(local_44,&PTR_vftable_01b05524,&local_40,uVar1 & ((int)uVar1 < 0) - 1,4);
  }
  uVar4 = param_4;
  if (param_5 != 0) {
    *(undefined **)(local_40 + local_3c * 4) = &DAT_0185b024;
    *(int *)(local_40 + (local_3c + 1) * 4) = param_5;
    local_3c = local_3c + 2;
  }
  *(char **)(local_40 + local_3c * 4) = "class";
  local_3c = local_3c + 1;
  uVar6 = FUN_009bd4f0();
  *(undefined4 *)(local_40 + local_3c * 4) = uVar6;
  iVar2 = local_3c + 1;
  local_3c = iVar2;
  if (param_6 != (int *)0x0) {
    local_3c = iVar2 + iVar8;
    memcpy((void *)(local_40 + iVar2 * 4),param_6,iVar8 * 4);
  }
  piVar3 = param_2;
  *(undefined4 *)(local_40 + local_3c * 4) = 0;
  local_3c = local_3c + 1;
  FUN_00e588b0(param_2,"hkobject",local_40,1);
  local_2c = 0x80000000;
  local_20 = 0x80000000;
  local_14 = (uint *)0x80000000;
  local_8 = 0x80000000;
  puVar9 = &local_34;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  (**(code **)(*in_ECX + 0x10))(&param_6,piVar3,param_3,uVar4,puVar9);
  FUN_00e58970(piVar3,"hkobject",1);
  pcVar7 = (char *)(**(code **)(*piVar3 + 0x10))(&param_1);
  puVar5 = local_14;
  *local_14 = (uint)(*pcVar7 == '\0');
  FUN_00e51750();
  if (-1 < unaff_ESI) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar9,unaff_ESI * 4);
  }
  return puVar5;
}


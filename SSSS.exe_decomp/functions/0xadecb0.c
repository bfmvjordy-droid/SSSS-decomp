// rea decompile_all
// name: FUN_00adecb0
// address: 0xadecb0
// body: available
// range: 0xadecb0-0xadee93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00adecb0(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  int iVar8;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_18;
  undefined4 local_8;
  
  uVar3 = param_3;
  FUN_00e740d0(param_2,param_3);
  memset(&local_40,-1,0x40);
  local_40 = 0x57e0e057;
  local_3c = 0x10c0c010;
  local_18 = 0;
  local_8 = 0;
  piVar1 = (int *)FUN_00add120(&param_3,local_44,&local_40);
  if (*piVar1 == 1) {
    *param_1 = 1;
    FUN_00e741b0();
    return param_1;
  }
  in_ECX[7] = param_2;
  if (0 < *(int *)(param_2 + 0x14)) {
    if (*(int *)(param_2 + 0xc) < 0xb) {
      uVar2 = 0x30;
    }
    else {
      uVar2 = (*(int *)(param_2 + 0xc) != 0xb) - 1 & 0x40;
    }
    uVar3 = thunk_FUN_00e57800(param_2,uVar3);
    FUN_00adbe90(uVar3,uVar2);
    if (*(int *)(in_ECX[7] + 0xc) < 4) {
      FUN_00adc4d0();
    }
  }
  iVar6 = *(int *)(in_ECX[7] + 0x14);
  if ((int)(in_ECX[0xc] & 0x3fffffffU) < iVar6) {
    iVar4 = (in_ECX[0xc] & 0x3fffffffU) * 2;
    if (iVar4 <= iVar6) {
      iVar4 = iVar6;
    }
    FUN_009afb80(&param_3,&PTR_vftable_01b05524,in_ECX + 10,iVar4,4);
  }
  in_ECX[0xb] = iVar6;
  param_3 = 0;
  if (0 < *(int *)(in_ECX[7] + 0x14)) {
    do {
      iVar4 = FUN_00adc3f0(param_3);
      iVar5 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x18);
      iVar8 = *(int *)(iVar4 + 0x14) + param_2;
      iVar6 = *(int *)(iVar4 + 0x18) + iVar8;
      iVar7 = 0;
      if (0 < (int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) {
        do {
          iVar5 = *(int *)(iVar6 + iVar7 * 4);
          if (iVar5 != -1) {
            *(int *)(iVar5 + iVar8) = *(int *)(iVar6 + 4 + iVar7 * 4) + iVar8;
          }
          iVar5 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x18);
          iVar7 = iVar7 + 2;
        } while (iVar7 < (int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2);
      }
      *(int *)(in_ECX[10] + param_3 * 4) = iVar8;
      param_3 = param_3 + 1;
    } while (param_3 < *(int *)(in_ECX[7] + 0x14));
  }
  iVar6 = in_ECX[7];
  iVar4 = *(int *)(iVar6 + 0x20);
  if (((-1 < iVar4) && (-1 < *(int *)(iVar6 + 0x24))) && (*(int *)(iVar6 + 0xc) < 3)) {
    (**(code **)(*in_ECX + 0x44))(iVar4,*(int *)(iVar6 + 0x24));
    iVar6 = FUN_009bd4f0();
    *(int *)(in_ECX[7] + 0x24) = iVar6 - *(int *)(in_ECX[10] + iVar4 * 4);
  }
  FUN_00ade5a0(param_1);
  FUN_00e741b0();
  return param_1;
}


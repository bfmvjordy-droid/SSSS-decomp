// rea decompile_all
// name: FUN_00a34610
// address: 0xa34610
// body: available
// range: 0xa34610-0xa347d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a34610(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  int local_4;
  
  piVar3 = param_3;
  iVar1 = param_1[1];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar8 = *(int *)(*param_1 + iVar1 * 4);
    iVar9 = iVar8 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
    param_3 = *(int **)(iVar9 + 8);
    while (param_3 = (int *)((int)param_3 + -1), -1 < (int)param_3) {
      iVar7 = *(int *)(*(int *)(iVar9 + 4) + (int)param_3 * 4);
      iVar4 = iVar7 * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20);
      iVar6 = *(int *)(iVar4 + 4);
      if (((iVar6 != -1) && (iVar4 = *(int *)(iVar4 + 8), iVar4 != -1)) &&
         (iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 8),
         ((*(uint *)(iVar4 * 0x34 + 0x30 + iVar2) ^ *(uint *)(iVar6 * 0x34 + 0x30 + iVar2)) & 1) !=
         0)) {
        puVar5 = (undefined4 *)FUN_00a31e80(local_10,iVar8,iVar7,param_2);
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *puVar5;
        piVar3[1] = piVar3[1] + 1;
      }
    }
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
  iVar8 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    param_1 = (int *)(iVar1 << 5);
    local_c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    local_4 = (int)((int)param_1 + ((int)param_1 >> 0x1f & 0x1fU)) >> 5;
    if (local_4 != 0) goto LAB_00a34747;
  }
  local_4 = -0x80000000;
LAB_00a34747:
  iVar9 = *(int *)(in_ECX + 0x10);
  iVar7 = 0;
  if (0 < *(int *)(iVar9 + 0xc)) {
    param_1 = (int *)0x0;
    do {
      puVar10 = (undefined4 *)((int)param_1 + local_c);
      param_1 = param_1 + 8;
      puVar5 = (undefined4 *)(iVar8 + 0x20 + *(int *)(iVar9 + 8));
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      }
      iVar9 = *(int *)(in_ECX + 0x10);
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x40;
    } while (iVar7 < *(int *)(iVar9 + 0xc));
  }
  local_8 = iVar1;
  FUN_00a07b60(&local_c);
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 << 5);
  }
  return;
}


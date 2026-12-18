// rea decompile_all
// name: FUN_00a435a0
// address: 0xa435a0
// body: available
// range: 0xa435a0-0xa436eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a435a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStack_c;
  int local_4;
  
  iVar2 = *(int *)(in_ECX + 4) + 0x1f;
  iVar3 = *(int *)(in_ECX + 0x40);
  param_1[1] = 0;
  if (-1 < param_1[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*param_1,param_1[2] * 4);
  }
  uVar4 = ((int)((iVar2 >> 0x1f & 0x1fU) + iVar2) >> 5) + iVar3 * 8;
  *param_1 = 0;
  param_1[2] = -0x80000000;
  if (0 < (int)uVar4) {
    FUN_009afb80(&local_4,&PTR_vftable_01b05524,param_1,((int)uVar4 < 0) - 1 & uVar4,4);
  }
  iVar3 = uVar4 - param_1[1];
  puVar7 = (undefined4 *)(*param_1 + param_1[1] * 4);
  if (0 < iVar3) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  param_1[1] = uVar4;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    iVar3 = *(int *)(in_ECX + 0x3c);
    iVar2 = 0;
    iStack_c = 0;
    do {
      iVar1 = *param_1;
      iVar5 = 0;
      if ((*(uint *)(iVar3 + 0x50 + iVar2) & 0xff) != 0) {
        iVar6 = 0;
        do {
          iVar3 = (int)(iVar6 + (iVar6 >> 0x1f & 0x1fU)) >> 5;
          uVar4 = 3 << ((byte)iVar6 & 0x1f);
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 2;
          *(uint *)(iVar1 + iStack_c + iVar3 * 4) =
               ~uVar4 & *(uint *)(iVar1 + iStack_c + iVar3 * 4) | uVar4;
          iVar3 = *(int *)(in_ECX + 0x3c);
        } while (iVar5 < (int)(*(uint *)(iVar3 + 0x50 + iVar2) & 0xff));
      }
      iStack_c = iStack_c + 0x20;
      local_4 = local_4 + 1;
      iVar2 = iVar2 + 0x60;
    } while (local_4 < *(int *)(in_ECX + 0x40));
  }
  FUN_00a43510(param_1);
  return;
}


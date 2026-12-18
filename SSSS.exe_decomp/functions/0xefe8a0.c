// rea decompile_all
// name: FUN_00efe8a0
// address: 0xefe8a0
// body: available
// range: 0xefe8a0-0xefea7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efe8a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 local_18 [12];
  uint local_c;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar7 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      *(float *)(*param_2 + 0xc + (uint)*(ushort *)(*(int *)(param_1 + 4) + iVar7) * 0x10) =
           DAT_01b05600;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  uVar6 = param_2[1];
  if (uVar6 == 0) {
    iVar2 = 0;
  }
  else {
    pvVar3 = TlsGetValue(DAT_022a13a8);
    iVar2 = *(int *)((int)pvVar3 + 0xc);
    uVar4 = uVar6 * 4 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar3 + 8) < (int)uVar4) || (*(uint *)((int)pvVar3 + 0x10) < iVar2 + uVar4))
    {
      iVar2 = FUN_009bc150(uVar4);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = iVar2 + uVar4;
    }
  }
  local_c = uVar6 | 0x80000000;
  iVar7 = 0;
  iVar9 = 0;
  if (0 < param_2[1]) {
    iVar8 = 0;
    iVar5 = 0;
    iVar7 = 0;
    do {
      iVar1 = *param_2;
      if (DAT_01b05600 == *(float *)(iVar5 + 0xc + iVar1)) {
        *(undefined4 *)(iVar8 + iVar1) = *(undefined4 *)(iVar5 + iVar1);
        *(undefined4 *)(iVar8 + 4 + iVar1) = *(undefined4 *)(iVar5 + 4 + iVar1);
        *(undefined4 *)(iVar8 + 8 + iVar1) = *(undefined4 *)(iVar5 + 8 + iVar1);
        *(undefined4 *)(iVar8 + 0xc + iVar1) = *(undefined4 *)(iVar5 + 0xc + iVar1);
        *(int *)(iVar2 + iVar9 * 4) = iVar7;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x10;
      }
      else {
        *(undefined4 *)(iVar2 + iVar9 * 4) = 0xffffffff;
      }
      iVar9 = iVar9 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar9 < param_2[1]);
  }
  if ((int)(param_2[2] & 0x3fffffffU) < iVar7) {
    iVar9 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar9 <= iVar7) {
      iVar9 = iVar7;
    }
    FUN_009afb80(local_18,&PTR_vftable_01b05524,param_2,iVar9,0x10);
  }
  iVar9 = 0;
  param_2[1] = iVar7;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar7 = iVar9 * 8;
      iVar5 = iVar9 * 8;
      iVar9 = iVar9 + 1;
      *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) =
           *(undefined2 *)(iVar2 + (uint)*(ushort *)(*(int *)(param_1 + 4) + iVar7) * 4);
    } while (iVar9 < *(int *)(param_1 + 8));
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar6 = uVar6 * 4 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar6) || (uVar6 + iVar2 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar2)) {
    FUN_009bc380(iVar2,uVar6);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar2;
  }
  if (-1 < (int)local_c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iVar2,local_c * 4);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar7 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*param_2 + 0xc + (uint)*(ushort *)(*(int *)(param_1 + 4) + iVar7) * 0x10) = 0;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  return;
}


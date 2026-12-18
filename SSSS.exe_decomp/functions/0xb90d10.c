// rea decompile_all
// name: FUN_00b90d10
// address: 0xb90d10
// body: available
// range: 0xb90d10-0xb90e92 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00b90d10(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  bool bVar9;
  
  piVar6 = param_2;
  iVar2 = param_2[1];
  iVar7 = *param_2;
  uVar3 = *(undefined4 *)(iVar7 + 8 + iVar2 * 4);
  uVar4 = *(undefined4 *)(iVar7 + 8 + (9 >> ((char)iVar2 * '\x02' & 0x1fU) & 3U) * 4);
  bVar9 = (*(uint *)(iVar7 + 0x14 + iVar2 * 4) & 0xfffffffc) != 0;
  uVar8 = *(uint *)(in_ECX + 0x38) & 0x3fffffff;
  iVar2 = (uint)bVar9 * 2 + 2;
  iVar7 = *(int *)(in_ECX + 0x34) + iVar2;
  if ((int)uVar8 < iVar7) {
    iVar5 = uVar8 * 2;
    if (iVar7 < iVar5) {
      iVar7 = iVar5;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,(int *)(in_ECX + 0x30),iVar7,8);
    if (param_2 == (int *)0x1) {
      *(undefined1 *)(in_ECX + 0x648) = 1;
      if ((_DAT_0246d4c4 & 1) == 0) {
        _DAT_0246d4c4 = _DAT_0246d4c4 | 1;
        DAT_0246d4bc = 0;
        DAT_0246d4c0 = 0;
      }
      *param_1 = DAT_0246d4bc;
      param_1[1] = DAT_0246d4c0;
      return param_1;
    }
  }
  else {
    param_2 = (int *)0x0;
  }
  iVar7 = *(int *)(in_ECX + 0x34);
  *(int *)(in_ECX + 0x34) = iVar7 + iVar2;
  piVar1 = (int *)(*(int *)(in_ECX + 0x30) + iVar7 * 8);
  *piVar1 = *piVar6;
  piVar1[1] = 9 >> ((char)piVar6[1] * '\x02' & 0x1fU) & 3;
  piVar1[2] = *piVar6;
  piVar1[3] = 0x12 >> ((char)piVar6[1] * '\x02' & 0x1fU) & 3;
  if (bVar9) {
    uVar8 = *(uint *)(*piVar6 + 0x14 + piVar6[1] * 4);
    piVar1[4] = uVar8 & 0xfffffffc;
    piVar1[5] = 9 >> ((byte)uVar8 & 3) * '\x02' & 3;
    uVar8 = *(uint *)(*piVar6 + 0x14 + piVar6[1] * 4);
    piVar1[6] = uVar8 & 0xfffffffc;
    piVar1[7] = 0x12 >> ((byte)uVar8 & 3) * '\x02' & 3;
  }
  FUN_00b8f770();
  FUN_00b89820(param_1,piVar6,uVar3,uVar4);
  return param_1;
}


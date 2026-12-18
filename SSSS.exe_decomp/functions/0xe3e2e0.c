// rea decompile_all
// name: FUN_00e3e2e0
// address: 0xe3e2e0
// body: available
// range: 0xe3e2e0-0xe3e55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e3e2e0(int param_1)

{
  short sVar1;
  int *piVar2;
  ushort *puVar3;
  int iVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 unaff_EBX;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 unaff_retaddr;
  int local_14;
  uint local_10;
  
  FUN_00e737a0(*(undefined4 *)(in_ECX + 0xc),param_1);
  piVar9 = (int *)0x0;
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x19:
  case 0x1e:
  case 0x20:
    local_14 = FUN_00e73820();
    FUN_00e73990();
    local_10 = FUN_009dbcd0();
    uVar10 = (uint)*(byte *)(param_1 + 0xc);
    iVar8 = FUN_009dbcb0();
    if (uVar10 == 0x19) {
      FUN_009bd910();
    }
    else {
      FUN_009dbc30(uVar10);
    }
    goto LAB_00e3e4d9;
  default:
    local_14 = 0;
    local_10 = 0;
    iVar8 = 0;
    break;
  case 0x16:
  case 0x1a:
    piVar9 = (int *)FUN_00e73820();
    local_14 = *piVar9;
    local_10 = piVar9[1];
    iVar8 = FUN_009dbcb0();
    uVar10 = (uint)*(byte *)(param_1 + 0xd);
    iVar4 = FUN_009dbc30(uVar10);
    sVar1 = *(short *)(iVar4 + 8);
    if (uVar10 == 0) {
      pvVar5 = TlsGetValue(DAT_022a13a8);
      iVar8 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x34);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      puVar6 = (undefined4 *)FUN_00e3d300(*(undefined4 *)(local_10 + 0x14),0,0,0,0,0,0,0,0);
      return puVar6;
    }
    goto LAB_00e3e3e5;
  case 0x1b:
    iVar8 = FUN_00e73820();
    local_14 = *(int *)(iVar8 + 4);
    piVar9 = (int *)(iVar8 + 4);
    local_10 = *(uint *)(iVar8 + 8);
    piVar2 = (int *)FUN_00e73820();
    iVar8 = *piVar2;
    if (iVar8 != 0) {
      FUN_009bd910();
      uVar10 = 0x19;
      goto LAB_00e3e4d9;
    }
    break;
  case 0x22:
    puVar3 = (ushort *)FUN_00e73820();
    local_14 = (uint)puVar3[1] + (int)puVar3;
    local_10 = (uint)*puVar3;
    iVar8 = FUN_009dbcb0();
    uVar10 = (uint)*(byte *)(param_1 + 0xd);
    iVar4 = FUN_009dbc30(uVar10);
    sVar1 = *(short *)(iVar4 + 8);
    if (uVar10 == 0) {
      pvVar5 = TlsGetValue(DAT_022a13a8);
      iVar8 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x34);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      puVar6 = (undefined4 *)FUN_00e3d300(*(undefined4 *)(local_10 + 0x14),0,0,0,0,0,0,0,0);
      return puVar6;
    }
LAB_00e3e3e5:
    if (sVar1 == -1) {
      FUN_009bd910();
    }
    goto LAB_00e3e4d9;
  }
  uVar10 = 0;
LAB_00e3e4d9:
  pvVar5 = TlsGetValue(DAT_022a13a8);
  puVar6 = (undefined4 *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x34);
  if (puVar6 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  piVar2 = *(int **)(local_10 + 0x14);
  puVar6[4] = unaff_EBX;
  puVar6[5] = local_14;
  puVar6[2] = 0;
  puVar6[8] = 0;
  puVar6[0xb] = 0;
  puVar6[1] = 0xffff0000;
  *puVar6 = hkDataArrayNative::vftable;
  puVar6[3] = piVar2;
  puVar6[6] = unaff_retaddr;
  puVar6[7] = uVar10;
  puVar6[9] = iVar8;
  puVar6[0xc] = piVar9;
  uVar7 = (**(code **)(*piVar2 + 100))(uVar10,0,iVar8,0);
  puVar6[10] = uVar7;
  return puVar6;
}


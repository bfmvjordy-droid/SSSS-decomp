// rea decompile_all
// name: FUN_00bc4e20
// address: 0xbc4e20
// body: available
// range: 0xbc4e20-0xbc51e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00bc4e20(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_ECX;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  ushort *puStack_8;
  undefined4 *local_4;
  
  local_4 = in_ECX;
  FUN_00bec470(0xd,1);
  iVar3 = param_1;
  *in_ECX = hkpExtendedMeshShape::vftable;
  in_ECX[4] = hkpExtendedMeshShape::vftable;
  in_ECX[9] = 0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0;
  *(undefined2 *)(in_ECX + 8) = 10;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)((int)in_ECX + 0x4f) = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  piVar1 = in_ECX + 0x2e;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = DAT_01b057c0;
  in_ECX[0x1d] = DAT_01b057c4;
  in_ECX[0x1e] = DAT_01b057c8;
  in_ECX[0x1f] = DAT_01b057cc;
  in_ECX[0x20] = DAT_01b055f0;
  in_ECX[0x21] = DAT_01b055f4;
  in_ECX[0x22] = DAT_01b055f8;
  in_ECX[0x23] = DAT_01b055fc;
  *piVar1 = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0x80000000;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0x80000000;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0x80000000;
  in_ECX[0x3a] = *(undefined4 *)(param_1 + 0x50);
  in_ECX[0x2d] = *(undefined4 *)(param_1 + 0x30);
  *(undefined1 *)(in_ECX + 0x37) = *(undefined1 *)(param_1 + 0x4c);
  uVar7 = in_ECX[0x36] & 0x3fffffff;
  if ((int)uVar7 < *(int *)(param_1 + 0x44)) {
    if (-1 < (int)in_ECX[0x36]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x34],uVar7 * 2);
    }
    param_1 = *(int *)(iVar3 + 0x44) * 2;
    uVar4 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    in_ECX[0x34] = uVar4;
    in_ECX[0x36] = param_1 / 2;
  }
  param_1 = *(int *)(iVar3 + 0x44);
  puVar8 = (undefined2 *)in_ECX[0x34];
  in_ECX[0x35] = param_1;
  if (0 < param_1) {
    iVar5 = *(int *)(iVar3 + 0x40) - (int)puVar8;
    do {
      *puVar8 = *(undefined2 *)(iVar5 + (int)puVar8);
      puVar8 = puVar8 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  param_1 = *(int *)(iVar3 + 0x38);
  if (param_1 == 1) {
    *piVar1 = (int)(in_ECX + 8);
    in_ECX[0x2f] = 1;
    in_ECX[0x30] = 0x80000001;
  }
  else {
    if ((int)(in_ECX[0x30] & 0x3fffffff) < param_1) {
      iVar5 = (in_ECX[0x30] & 0x3fffffff) * 2;
      iVar6 = param_1;
      if (param_1 < iVar5) {
        iVar6 = iVar5;
      }
      FUN_009afb80(&puStack_8,&PTR_vftable_01b05524,piVar1,iVar6,0x70);
    }
    in_ECX[0x2f] = param_1;
  }
  iVar5 = 0;
  in_ECX[0x38] = 0;
  param_1 = 0;
  if (0 < *(int *)(iVar3 + 0x38)) {
    iVar6 = 0;
    do {
      *(undefined4 *)(*piVar1 + 0x14 + iVar5) =
           *(undefined4 *)(*(int *)(iVar3 + 0x34) + 0x1c + iVar6);
      *(undefined4 *)(*piVar1 + 8 + iVar5) = *(undefined4 *)(*(int *)(iVar3 + 0x34) + 0x20 + iVar6);
      *(ushort *)(*piVar1 + 6 + iVar5) = (ushort)*(byte *)(*(int *)(iVar3 + 0x34) + 0x24 + iVar6);
      puStack_8 = (ushort *)(*piVar1 + iVar5);
      *puStack_8 = (char)(*(byte *)(*(int *)(iVar3 + 0x34) + 0x11 + iVar6) & 3) * 2 |
                   *(ushort *)(*piVar1 + iVar5) & 0xfff9;
      *(undefined4 *)(*piVar1 + 0xc + iVar5) =
           *(undefined4 *)(*(int *)(iVar3 + 0x34) + 0x28 + iVar6);
      *(undefined2 *)(*piVar1 + 4 + iVar5) = *(undefined2 *)(*(int *)(iVar3 + 0x34) + 0x2c + iVar6);
      *(ushort *)(*piVar1 + iVar5) =
           *(short *)(*(int *)(iVar3 + 0x34) + 0x30 + iVar6) * 8 | *(ushort *)(*piVar1 + iVar5) & 7;
      *(undefined4 *)(*piVar1 + 0x18 + iVar5) = *(undefined4 *)(iVar6 + *(int *)(iVar3 + 0x34));
      *(undefined2 *)(*piVar1 + 0x24 + iVar5) = *(undefined2 *)(*(int *)(iVar3 + 0x34) + 4 + iVar6);
      *(undefined4 *)(*piVar1 + 0x1c + iVar5) = *(undefined4 *)(*(int *)(iVar3 + 0x34) + 8 + iVar6);
      *(undefined4 *)(*piVar1 + 0x20 + iVar5) =
           *(undefined4 *)(*(int *)(iVar3 + 0x34) + 0xc + iVar6);
      *(undefined1 *)(*piVar1 + 0x2e + iVar5) =
           *(undefined1 *)(*(int *)(iVar3 + 0x34) + 0x10 + iVar6);
      *(undefined2 *)(*piVar1 + 0x2c + iVar5) =
           *(undefined2 *)(*(int *)(iVar3 + 0x34) + 0x14 + iVar6);
      *(undefined4 *)(*piVar1 + 0x28 + iVar5) =
           *(undefined4 *)(*(int *)(iVar3 + 0x34) + 0x34 + iVar6);
      puVar2 = (undefined4 *)(*piVar1 + 0x30 + iVar5);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *(undefined1 *)(*piVar1 + 0x2f + iVar5) =
           *(undefined1 *)(*(int *)(iVar3 + 0x34) + 0x18 + iVar6);
      puVar2 = (undefined4 *)(*piVar1 + 0x40 + iVar5);
      *puVar2 = DAT_01b06270;
      puVar2[1] = DAT_01b06274;
      puVar2[2] = DAT_01b06278;
      puVar2[3] = DAT_01b0627c;
      puVar2[4] = DAT_01b06280;
      puVar2[5] = DAT_01b06284;
      puVar2[6] = DAT_01b06288;
      puVar2[7] = DAT_01b0628c;
      puVar2[8] = DAT_01b06290;
      puVar2[9] = DAT_01b06294;
      puVar2[10] = DAT_01b06298;
      puVar2[0xb] = DAT_01b0629c;
      param_1 = param_1 + 1;
      iVar6 = iVar6 + 0x38;
      iVar5 = iVar5 + 0x70;
    } while (param_1 < *(int *)(iVar3 + 0x38));
    in_ECX = local_4;
  }
  FUN_00bc39a0();
  uVar4 = FUN_00bbe480();
  in_ECX[0x39] = uVar4;
  return in_ECX;
}


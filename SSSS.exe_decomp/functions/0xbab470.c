// rea decompile_all
// name: FUN_00bab470
// address: 0xbab470
// body: available
// range: 0xbab470-0xbab79d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bab470(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  ushort *puVar11;
  int iStack_28;
  int local_24;
  int iStack_20;
  int local_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int local_8;
  uint uStack_4;
  
  iVar8 = *(int *)(in_ECX + 0xa4);
  if (iVar8 == 0) {
    local_24 = 0;
LAB_00bab4bf:
    local_8 = -0x80000000;
  }
  else {
    local_1c = iVar8 << 4;
    local_24 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_1c);
    local_8 = (int)(local_1c + (local_1c >> 0x1f & 0xfU)) >> 4;
    if (local_8 == 0) goto LAB_00bab4bf;
  }
  if (iVar8 == 0) {
    iStack_20 = 0;
LAB_00bab50a:
    iStack_c = -0x80000000;
  }
  else {
    local_18 = iVar8 * 4;
    iStack_20 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_18);
    iStack_c = (int)(local_18 + (local_18 >> 0x1f & 3U)) >> 2;
    if (iStack_c == 0) goto LAB_00bab50a;
  }
  if (iVar8 == 0) {
    iStack_28 = 0;
  }
  else {
    iStack_14 = iVar8 * 4;
    iStack_28 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_14);
    iStack_10 = (int)(iStack_14 + (iStack_14 >> 0x1f & 3U)) >> 2;
    if (iStack_10 != 0) goto LAB_00bab55d;
  }
  iStack_10 = -0x80000000;
LAB_00bab55d:
  iVar2 = iStack_28;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0xa4)) {
    iVar7 = 0;
    do {
      iVar3 = *(int *)(in_ECX + 0xa0) + iVar7;
      *(undefined4 *)(local_24 + iVar7) = *(undefined4 *)(*(int *)(in_ECX + 0xa0) + iVar7);
      iVar10 = local_24 + iVar7;
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined2 *)(iStack_20 + iVar5 * 4) = *(undefined2 *)(*(int *)(in_ECX + 0xa0) + 8 + iVar7);
      *(short *)(iStack_20 + 2 + iVar5 * 4) = (short)iVar5;
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar5 < *(int *)(in_ECX + 0xa4));
  }
  uStack_4 = uStack_4 & 0xffffff00;
  if (1 < iVar8 + -1) {
    FUN_00bb2650(iStack_20 + 4,0,iVar8 + -2,uStack_4);
  }
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0xa4)) {
    iVar5 = 0;
    puVar11 = (ushort *)(iStack_20 + 2);
    do {
      uVar1 = *puVar11;
      *(int *)(iStack_28 + (uint)uVar1 * 4) = iVar8;
      puVar6 = (undefined4 *)((uint)uVar1 * 0x10 + local_24);
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0xa0) + iVar5);
      *puVar4 = *puVar6;
      puVar4[1] = puVar6[1];
      puVar4[2] = puVar6[2];
      iVar8 = iVar8 + 1;
      puVar4[3] = puVar6[3];
      puVar11 = puVar11 + 2;
      iVar5 = iVar5 + 0x10;
    } while (iVar8 < *(int *)(in_ECX + 0xa4));
  }
  iVar8 = 1;
  if (1 < *(int *)(in_ECX + 0xa4)) {
    iVar5 = 0x10;
    do {
      iVar7 = *(int *)(in_ECX + 0xa0);
      if ((~*(byte *)(iVar7 + 0xc + iVar5) & 1) == 0) {
        *(short *)((*(uint *)(iVar7 + 0xc + iVar5) & 0xfffffffe) + *(int *)(in_ECX + 0xd8)) =
             (short)iVar8;
      }
      else {
        **(int **)(iVar7 + 0xc + iVar5) = iVar8;
      }
      iVar8 = iVar8 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar8 < *(int *)(in_ECX + 0xa4));
  }
  iVar8 = 0;
  iStack_28 = 0;
  if (0 < *(int *)(in_ECX + 0xd0)) {
    do {
      iVar5 = *(int *)(in_ECX + 0xd8);
      iVar7 = *(int *)(iVar5 + 8 + iVar8);
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        iVar3 = *(int *)(iVar5 + 4 + iVar8);
        *(undefined2 *)(iVar3 + iVar7 * 2) =
             *(undefined2 *)(iVar2 + (uint)*(ushort *)(iVar3 + iVar7 * 2) * 4);
      }
      iStack_28 = iStack_28 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iStack_28 < *(int *)(in_ECX + 0xd0));
  }
  piVar9 = (int *)(in_ECX + 0xb0);
  iVar8 = 3;
  do {
    iVar5 = 0;
    if (0 < *piVar9) {
      puVar11 = (ushort *)(piVar9[-1] + 2);
      do {
        *puVar11 = *(ushort *)(iVar2 + (uint)*puVar11 * 4);
        iVar5 = iVar5 + 1;
        puVar11 = puVar11 + 2;
      } while (iVar5 < *piVar9);
    }
    piVar9 = piVar9 + 3;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = 1;
  if (1 < *(int *)(in_ECX + 0xa4)) {
    do {
      FUN_00ba6a80(iVar8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0xa4));
  }
  if (-1 < iStack_10) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iVar2,iStack_10 * 4);
  }
  if (-1 < iStack_c) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_20,iStack_c * 4);
  }
  if (-1 < local_8) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_24,local_8 << 4);
  }
  return;
}


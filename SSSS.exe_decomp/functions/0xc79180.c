// rea decompile_all
// name: FUN_00c79180
// address: 0xc79180
// body: available
// range: 0xc79180-0xc7936c inclusive
// range: 0xc79370-0xc7953c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc79532 to 0xc45110 FUN_00c45110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c79180(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 local_4 [4];
  
  uVar8 = param_3[0x14];
  puVar11 = param_2;
  puVar12 = param_3;
  if (((int)param_2[0x14] <= (int)uVar8) &&
     (((int)param_2[0x14] < (int)uVar8 || (*(ushort *)(param_3 + 8) < *(ushort *)(param_2 + 8))))) {
    puVar11 = param_3;
    puVar12 = param_2;
  }
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  bVar4 = *(byte *)((int)puVar11 + 0x26);
  if (((bVar4 & 3) == 0) && ((*(byte *)((int)puVar12 + 0x26) & 3) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((bVar4 & 0xc) != 0) || (cVar3 = '\0', (*(byte *)((int)puVar12 + 0x26) & 0xc) != 0)) {
    cVar3 = '\x01';
  }
  if (bVar2) {
    if ((bVar4 & 3) == 0) {
      *(byte *)((int)puVar11 + 0x26) = bVar4 & 0xf7 | 4;
      puVar13 = puVar11;
    }
    else {
      if ((*(byte *)((int)puVar12 + 0x26) & 3) != 0) goto LAB_00c79210;
      *(byte *)((int)puVar12 + 0x26) = *(byte *)((int)puVar12 + 0x26) & 0xf7 | 4;
      puVar13 = puVar12;
    }
    FUN_00c79690(param_1,puVar13,uVar8 & 0xffffff00);
  }
LAB_00c79210:
  *(byte *)((int)puVar11 + 0x25) =
       *(byte *)((int)puVar11 + 0x25) | *(byte *)((int)puVar12 + 0x25) & 0xc;
  FUN_00c7d8f0();
  FUN_00c7d8f0();
  FUN_00c7d8f0();
  FUN_00c2bdb0(puVar11 + 0x1c,puVar12 + 0x1c);
  FUN_00c2bdb0(puVar11 + 0x17,puVar12 + 0x17);
  param_3 = (undefined4 *)(puVar11[0x14] & 0xffff);
  iVar10 = puVar12[0x14] + puVar11[0x14];
  if ((int)(puVar11[0x15] & 0x3fffffff) < iVar10) {
    iVar6 = (puVar11[0x15] & 0x3fffffff) * 2;
    if (iVar6 <= iVar10) {
      iVar6 = iVar10;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,puVar11 + 0x13,iVar6,4);
  }
  iVar6 = 0;
  puVar11[0x14] = iVar10;
  if (0 < (int)puVar12[0x14]) {
    do {
      *(undefined4 *)(puVar11[0x13] + ((uint)param_3 & 0xffff) * 4) =
           *(undefined4 *)(puVar12[0x13] + iVar6 * 4);
      *(undefined4 **)(*(int *)(puVar12[0x13] + iVar6 * 4) + 200) = puVar11;
      *(undefined2 *)(*(int *)(puVar12[0x13] + iVar6 * 4) + 0xa4) = param_3._0_2_;
      iVar6 = iVar6 + 1;
      param_3 = (undefined4 *)((int)param_3 + 1);
    } while (iVar6 < (int)puVar12[0x14]);
  }
  iVar10 = puVar11[0x10];
  piVar9 = puVar11 + 0xf;
  param_3 = (undefined4 *)(puVar12[0x10] + iVar10);
  if ((int)(puVar11[0x11] & 0x3fffffff) < (int)param_3) {
    iVar6 = (puVar11[0x11] & 0x3fffffff) * 2;
    iVar7 = (int)param_3;
    if ((int)param_3 < iVar6) {
      iVar7 = iVar6;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar9,iVar7,4);
  }
  iVar6 = 0;
  puVar11[0x10] = param_3;
  if (0 < (int)puVar12[0x10]) {
    do {
      if (*(int *)(puVar12[0xf] + iVar6 * 4) != 0) {
        *(undefined4 *)(*piVar9 + iVar10 * 4) = *(undefined4 *)(puVar12[0xf] + iVar6 * 4);
        *(undefined4 **)(*(int *)(*piVar9 + iVar10 * 4) + 0xc) = puVar11;
        iVar10 = iVar10 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)puVar12[0x10]);
  }
  if ((int)(puVar11[0x11] & 0x3fffffff) < iVar10) {
    iVar6 = (puVar11[0x11] & 0x3fffffff) * 2;
    if (iVar6 <= iVar10) {
      iVar6 = iVar10;
    }
    FUN_009afb80(&param_3,&PTR_vftable_01b05524,piVar9,iVar6,4);
  }
  iVar6 = 0;
  puVar11[0x10] = iVar10;
  if (0 < (int)puVar12[0x14]) {
    do {
      iVar10 = *(int *)(puVar12[0x13] + iVar6 * 4);
      piVar9 = *(int **)(iVar10 + 0xa8);
      uVar8 = (uint)*(ushort *)(iVar10 + 0xac);
      while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
        iVar10 = *piVar9;
        piVar9 = piVar9 + 0xc;
        *(undefined4 **)(iVar10 + 8) = puVar11;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)puVar12[0x14]);
  }
  FUN_00c7da00(puVar12);
  puVar11[7] = puVar11[7] + puVar12[7];
  uVar1 = *(ushort *)(puVar12 + 8);
  param_3 = (undefined4 *)(uint)uVar1;
  puVar12[7] = 0;
  if ((*(byte *)((int)puVar12 + 0x26) & 3) == 0) {
    piVar9 = (int *)(param_1 + 0x34);
  }
  else {
    piVar9 = (int *)(param_1 + 0x28);
  }
  if ((int)param_3 < piVar9[1] + -1) {
    *(undefined4 *)(*piVar9 + (int)param_3 * 4) = *(undefined4 *)(*piVar9 + -4 + piVar9[1] * 4);
    *(ushort *)(*(int *)(*piVar9 + (int)param_3 * 4) + 0x20) = uVar1;
  }
  piVar9[1] = piVar9[1] + -1;
  if (((*(byte *)((int)puVar11 + 0x25) & 3) == 0) && ((*(byte *)((int)puVar12 + 0x25) & 3) == 0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 1;
  }
  *(byte *)((int)puVar11 + 0x25) =
       *(byte *)((int)puVar11 + 0x25) ^ (*(byte *)((int)puVar11 + 0x25) ^ bVar4) & 3;
  bVar4 = *(byte *)((int)puVar11 + 0x25);
  if (((bVar4 & 0x30) == 0) && ((*(byte *)((int)puVar12 + 0x25) & 0x30) == 0)) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  *(byte *)((int)puVar11 + 0x25) = (cVar5 << 4 ^ bVar4) & 0x30 ^ bVar4;
  *(byte *)((int)puVar11 + 0x26) =
       *(byte *)((int)puVar11 + 0x26) ^ (cVar3 * '\x04' ^ *(byte *)((int)puVar11 + 0x26)) & 0xc;
  if (*(short *)((int)puVar12 + 0x22) != -1) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xbc));
    if (*(short *)((int)puVar11 + 0x22) == -1) {
      *(undefined2 *)((int)puVar11 + 0x22) = *(undefined2 *)(param_1 + 0x44);
      if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 0x40),4);
      }
      *(undefined4 **)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = puVar11;
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0xbc));
  }
  FUN_00c786a0(param_1,puVar12);
  (**(code **)*puVar12)(1);
  if ((*(byte *)((int)puVar11 + 0x26) & 3) != 0) {
    uVar1 = *(ushort *)(puVar11 + 8);
    if ((uVar1 != 0) &&
       (iVar10 = **(int **)(param_1 + 0x28), *(int *)(iVar10 + 0x50) < (int)puVar11[0x14])) {
      *(undefined2 *)(puVar11 + 8) = 0;
      *(ushort *)(iVar10 + 0x20) = uVar1;
      **(undefined4 **)(param_1 + 0x28) = puVar11;
      *(int *)(*(int *)(param_1 + 0x28) + (uint)uVar1 * 4) = iVar10;
    }
  }
  FUN_00c450b0(puVar11);
  piVar9 = (int *)(param_1 + 0x8c);
  *piVar9 = *piVar9 + -1;
  if ((*piVar9 == 0) && (*(char *)(param_1 + 0x94) == '\0')) {
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(param_1 + 0x9c) == 1) && (*(int *)(param_1 + 0x88) != 0)) {
      FUN_00c45110();
      return;
    }
  }
  return;
}


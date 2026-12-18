// rea decompile_all
// name: FUN_004a06c0
// address: 0x4a06c0
// body: available
// range: 0x4a06c0-0x4a0985 inclusive
// range: 0x4a0990-0x4a0a39 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004a06c0(char *param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar3 = (undefined4 *)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f24855;
  local_10 = ExceptionList;
  uVar7 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  memset(param_1,0,0x30);
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = 0;
  *(undefined4 *)((int)param_1 + 0x58) = 0;
  *(undefined4 *)((int)param_1 + 0x5c) = 1;
  if ((param_2 != (undefined4 *)0x0) && (param_3 != 0)) {
    pcVar4 = (char *)((int)param_1 + 0x60);
    puVar10 = param_2;
    puVar15 = (undefined4 *)param_1;
    for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    }
    *(undefined4 *)((int)param_1 + 0x30) = param_2[0xc];
    if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
      uVar13 = param_2[0xd];
    }
    else {
      uVar13 = (uint)*(ushort *)(param_2 + 0xd);
    }
    *(uint *)((int)param_1 + 0x34) = uVar13;
    if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
      uVar13 = param_2[0xe];
    }
    else {
      uVar13 = (uint)*(ushort *)((int)param_2 + 0x36);
    }
    *(uint *)((int)param_1 + 0x38) = uVar13;
    if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
      bVar5 = *(byte *)(param_2 + 0x11);
    }
    else {
      bVar5 = *(byte *)(param_2 + 0x10);
    }
    *(uint *)((int)param_1 + 0x3c) = (uint)bVar5;
    if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
      bVar5 = *(byte *)((int)param_2 + 0x45);
    }
    else {
      bVar5 = *(byte *)((int)param_2 + 0x41);
    }
    *(uint *)((int)param_1 + 0x40) = (uint)bVar5;
    if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
      uVar6 = *(ushort *)((int)param_2 + 0x46);
    }
    else {
      uVar6 = *(ushort *)((int)param_2 + 0x42);
    }
    *(uint *)((int)param_1 + 0x44) = (uint)uVar6;
    if ((uVar13 != 0) && (uVar6 != 0)) {
      *(undefined4 *)((int)param_1 + 0x5c) = 0;
    }
    if ((_DAT_026b9fcc & 1) == 0) {
      _DAT_026b9fcc = _DAT_026b9fcc | 1;
      FUN_00415ce0(uVar7);
      _atexit((_func_4879 *)&LAB_01129a80);
    }
    uVar7 = 0;
    if (DAT_026b9f50 != 0) {
      do {
        if (*(int *)(*(int *)(DAT_026b9f48 + uVar7 * 4) + 8) == *(int *)((int)param_1 + 0x30))
        goto LAB_004a0836;
        uVar7 = uVar7 + 1;
      } while (uVar7 < DAT_026b9f50);
    }
    uVar7 = 0xfffffffd;
LAB_004a0836:
    *(uint *)((int)param_1 + 0x48) = uVar7;
    if (*(int *)((int)param_1 + 0x38) != 0) {
      if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
        iVar11 = param_2[0xf];
      }
      else {
        iVar11 = param_2[0xe];
      }
      if (iVar11 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = iVar11 + (int)param_2;
      }
      uVar8 = FUN_0044d590(iVar11,*(int *)((int)param_1 + 0x38),*(undefined4 *)((int)param_1 + 0x34)
                          );
      *(undefined4 *)((int)param_1 + 0x4c) = uVar8;
    }
    if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
      iVar11 = param_2[0x10];
    }
    else {
      iVar11 = param_2[0xf];
    }
    if ((iVar11 != 0) && (pcVar14 = (char *)(iVar11 + (int)param_2), pcVar14 != (char *)0x0)) {
      *(char **)((int)param_1 + 0x50) = pcVar4;
      pcVar1 = pcVar14 + 1;
      pcVar9 = pcVar14;
      do {
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      iVar11 = *(int *)((int)param_1 + 0x50) - (int)pcVar14;
      do {
        cVar2 = *pcVar14;
        pcVar14[iVar11] = cVar2;
        pcVar14 = pcVar14 + 1;
        pcVar4 = pcVar9 + (int)param_1 + (0x61 - (int)pcVar1);
      } while (cVar2 != '\0');
    }
    param_1 = pcVar4;
    iVar11 = puVar3[0x10];
    if (iVar11 != 0) {
      puVar3[0x15] = (uint)(param_1 + 3) & 0xfffffffc;
      param_1 = (char *)(((uint)(param_1 + 3) & 0xfffffffc) + iVar11 * 0xc);
      local_14 = 0;
      if (iVar11 != 0) {
        iVar11 = 0;
        do {
          if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
            iVar12 = param_2[0x12];
            bVar5 = *(byte *)((int)param_2 + 0x45);
          }
          else {
            iVar12 = param_2[0x11];
            bVar5 = *(byte *)((int)param_2 + 0x41);
          }
          if ((local_14 < bVar5) && (iVar12 != 0)) {
            puVar10 = (undefined4 *)(iVar12 + iVar11 + (int)param_2);
          }
          else {
            puVar10 = (undefined4 *)0x0;
          }
          iVar12 = puVar3[0x15];
          *(undefined4 *)(iVar12 + iVar11) = *puVar10;
          *(undefined4 *)(iVar12 + 4 + iVar11) = puVar10[1];
          *(undefined4 *)(iVar12 + 8 + iVar11) = puVar10[2];
          local_14 = local_14 + 1;
          iVar11 = iVar11 + 0xc;
        } while (local_14 < (uint)puVar3[0x10]);
      }
    }
    iVar11 = puVar3[0x11];
    if (iVar11 != 0) {
      puVar3[0x16] = (uint)(param_1 + 3) & 0xfffffffc;
      param_1 = (char *)(((uint)(param_1 + 3) & 0xfffffffc) + iVar11 * 4);
      uVar7 = 0;
      if (iVar11 != 0) {
        do {
          if ((*(short *)(param_3 + 8) == 1) && (*(short *)(param_3 + 10) == 1)) {
            iVar11 = param_2[0x13];
            uVar6 = *(ushort *)((int)param_2 + 0x46);
          }
          else {
            iVar11 = param_2[0x12];
            uVar6 = *(ushort *)((int)param_2 + 0x42);
          }
          if ((((uVar7 < uVar6) && (iVar11 != 0)) && (iVar11 + (int)param_2 != 0)) &&
             (iVar11 = *(int *)(iVar11 + (int)param_2 + uVar7 * 4), iVar11 != 0)) {
            iVar11 = (int)param_2 + iVar11;
          }
          else {
            iVar11 = 0;
          }
          uVar8 = 0;
          if (iVar11 == 0) {
            *(undefined4 *)(puVar3[0x16] + uVar7 * 4) = 0;
          }
          else {
            uVar13 = (int)param_1 + 0xfU & 0xfffffff0;
            local_8 = 0;
            if (uVar13 != 0) {
              uVar8 = FUN_004a0c90(uVar13,iVar11,param_3);
            }
            local_8 = 0xffffffff;
            *(undefined4 *)(puVar3[0x16] + uVar7 * 4) = uVar8;
            iVar11 = FUN_004a0df0(param_3);
            param_1 = (char *)(uVar13 + iVar11);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)puVar3[0x11]);
      }
    }
  }
  ExceptionList = local_10;
  return puVar3;
}


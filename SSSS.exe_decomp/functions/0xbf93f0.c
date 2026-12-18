// rea decompile_all
// name: FUN_00bf93f0
// address: 0xbf93f0
// body: available
// range: 0xbf93f0-0xbf996f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bf93f0(undefined4 *param_1,int *param_2,int param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;
  void *_Src;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  LPVOID pvVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int in_ECX;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined **local_1184;
  undefined4 local_1180;
  undefined4 local_117c;
  int local_1178;
  uint local_1174;
  float local_1170;
  undefined4 local_116c;
  float local_1168;
  undefined1 local_1164 [4];
  undefined1 local_1160 [8];
  float local_1158;
  undefined4 *local_1150;
  int *local_114c;
  undefined4 local_1148;
  int local_1144;
  undefined4 local_1140;
  float local_10e0;
  float local_10dc;
  float local_10d8;
  float local_10d4;
  undefined *local_10d0 [16];
  undefined4 local_1090;
  undefined1 local_108c [4108];
  undefined4 local_80 [8];
  float local_60;
  undefined4 uStack_14;
  
  uStack_14 = 0xbf9400;
  pvVar12 = TlsGetValue(DAT_022a7d4c);
  puVar17 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar17 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar17 = "LtCvxLst";
    puVar17[3] = "StTim";
    uVar3 = rdtsc();
    puVar17[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar12 + 4) = puVar17 + 4;
  }
  iVar2 = *param_2;
  iVar16 = param_2[2];
  iVar14 = param_1[2];
  local_1158 = *(float *)(iVar16 + 0x58) - *(float *)(iVar16 + 0x48);
  fVar5 = *(float *)(iVar14 + 0x5c) * *(float *)(param_3 + 0x58);
  fVar8 = *(float *)(iVar16 + 0x5c) * *(float *)(param_3 + 0x58);
  fVar4 = fVar8 * (*(float *)(iVar16 + 0x50) - *(float *)(iVar16 + 0x40)) +
          fVar5 * (*(float *)(iVar14 + 0x40) - *(float *)(iVar14 + 0x50));
  fVar7 = (*(float *)(iVar16 + 0x54) - *(float *)(iVar16 + 0x44)) * fVar8 +
          (*(float *)(iVar14 + 0x44) - *(float *)(iVar14 + 0x54)) * fVar5;
  fVar6 = local_1158 * fVar8 + (*(float *)(iVar14 + 0x48) - *(float *)(iVar14 + 0x58)) * fVar5;
  local_1090 = *param_4;
  _Src = (void *)param_4[0xc20];
  fVar5 = *(float *)(iVar16 + 0x9c) * fVar8 * *(float *)(iVar16 + 0xa0) +
          fVar5 * *(float *)(iVar14 + 0x9c) * *(float *)(iVar14 + 0xa0);
  puVar17 = param_4 + 0xc04;
  puVar19 = local_80;
  for (iVar16 = 0x1c; iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar19 = *puVar17;
    puVar17 = puVar17 + 1;
    puVar19 = puVar19 + 1;
  }
  if (_Src != (void *)0x0) {
    memcpy(local_108c,_Src,0x1008);
  }
  if (*(char *)(in_ECX + 0x84) != '\0') goto LAB_00bf9609;
  do {
    pvVar12 = TlsGetValue(DAT_022a7d4c);
    puVar17 = *(undefined4 **)((int)pvVar12 + 4);
    if (puVar17 < *(undefined4 **)((int)pvVar12 + 0xc)) {
      *puVar17 = "StStream";
      uVar3 = rdtsc();
      puVar17[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar12 + 4) = puVar17 + 3;
    }
    sVar1 = *(short *)(in_ECX + 0x86);
    *(short *)(in_ECX + 0x86) = sVar1 + -1;
    if (-1 < sVar1) {
LAB_00bf97f0:
      fVar8 = fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4;
      if (0.0 < fVar8) {
        fVar8 = SQRT(fVar8);
      }
      else {
        fVar8 = 0.0;
      }
      local_1144 = param_3;
      *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x3c) - fVar8;
      local_1140 = *(undefined4 *)(in_ECX + 8);
      local_1148 = 0;
      local_1150 = param_1;
      local_114c = param_2;
      local_10e0 = fVar4;
      local_10dc = fVar7;
      local_10d8 = fVar6;
      local_10d4 = fVar5;
      FUN_009adf80(param_1[2],param_2[2]);
      iVar16 = *(int *)(iVar2 + 0x48);
      pvVar12 = TlsGetValue(DAT_022a13a8);
      iVar14 = *(int *)((int)pvVar12 + 0xc);
      uVar18 = iVar16 * 4 + 0x83U & 0xffffff80;
      if ((*(int *)((int)pvVar12 + 8) < (int)uVar18) ||
         (*(uint *)((int)pvVar12 + 0x10) < uVar18 + iVar14)) {
        iVar14 = FUN_009bc150(uVar18);
      }
      else {
        *(uint *)((int)pvVar12 + 0xc) = uVar18 + iVar14;
      }
      iVar15 = 0;
      if (0 < iVar16) {
        do {
          *(int *)(iVar14 + iVar15 * 4) = iVar15;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar16);
      }
      *(undefined4 *)(iVar14 + iVar16 * 4) = 0xffffffff;
      FUN_00c16a40(in_ECX + 0x30,&local_1150,iVar2 + 0x14,iVar14,param_4);
      pvVar12 = TlsGetValue(DAT_022a13a8);
      if (((*(int *)((int)pvVar12 + 8) < (int)uVar18) ||
          (uVar18 + iVar14 != *(int *)((int)pvVar12 + 0xc))) ||
         (*(int *)((int)pvVar12 + 0x14) == iVar14)) {
        FUN_009bc380(iVar14,uVar18);
      }
      else {
        *(int *)((int)pvVar12 + 0xc) = iVar14;
      }
LAB_00bf9930:
      *(undefined1 *)(in_ECX + 0x85) = 1;
      pvVar12 = TlsGetValue(DAT_022a7d4c);
      puVar17 = *(undefined4 **)((int)pvVar12 + 4);
      if (puVar17 < *(undefined4 **)((int)pvVar12 + 0xc)) {
        *puVar17 = &DAT_019d89b0;
        uVar3 = rdtsc();
        puVar17[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar12 + 4) = puVar17 + 3;
      }
      return;
    }
    *(undefined2 *)(in_ECX + 0x86) = 0x19;
    FUN_009adf80(param_1[2],param_2[2]);
    local_1178 = *param_2;
    local_117c = *param_1;
    local_1174 = *(uint *)(param_3 + 0xc);
    local_1184 = local_10d0;
    local_1180 = param_1[2];
    piVar13 = (int *)FUN_00d31600(local_1164,&local_1184,in_ECX + 0xc,in_ECX + 0x20,local_1160);
    if (*piVar13 == 0) {
      *(float *)(in_ECX + 0x3c) = -*(float *)(in_ECX + 0x2c);
      goto LAB_00bf97f0;
    }
    FUN_00bf8c90(param_4[1]);
    FUN_00bf87d0(param_1,param_2,param_4,*(undefined4 *)(in_ECX + 8));
LAB_00bf9609:
    if ((*(float *)(param_3 + 0xc) < *(float *)(in_ECX + 0x2c)) &&
       (*(float *)(in_ECX + 0x2c) =
             *(float *)(in_ECX + 0x2c) -
             (*(float *)(in_ECX + 0x28) * fVar6 +
              *(float *)(in_ECX + 0x20) * fVar4 + *(float *)(in_ECX + 0x24) * fVar7 + fVar5),
       *(float *)(param_3 + 0xc) < *(float *)(in_ECX + 0x2c))) {
      if (*(char *)(in_ECX + 0x32) != '\0') {
        FUN_00d32b40(in_ECX + 0x30,*(undefined4 *)(in_ECX + 8),param_4[1]);
      }
      goto LAB_00bf9930;
    }
    pvVar12 = TlsGetValue(DAT_022a7d4c);
    puVar17 = *(undefined4 **)((int)pvVar12 + 4);
    if (puVar17 < *(undefined4 **)((int)pvVar12 + 0xc)) {
      *puVar17 = "StGsk";
      uVar3 = rdtsc();
      local_116c = (undefined4)uVar3;
      puVar17[1] = local_116c;
      *(undefined4 **)((int)pvVar12 + 4) = puVar17 + 3;
    }
    local_1178 = *(int *)(in_ECX + 8);
    *(undefined ****)(in_ECX + 8) = &local_1184;
    local_1180 = 0xffff0001;
    local_117c = 2;
    local_1184 = hkpMapPointsToSubShapeContactMgr::vftable;
    local_1174 = local_1174 & 0xffffff00;
    FUN_00c0ea30(param_1,param_2,param_3,param_4);
    *(int *)(in_ECX + 8) = local_1178;
    if ((char)local_1174 == '\0') {
      if ((*(char *)(in_ECX + 0x32) == '\0') || (*(char *)(in_ECX + 0x85) != '\0'))
      goto LAB_00bf9930;
      piVar11 = (int *)param_2[3];
      piVar13 = param_2;
      while (piVar9 = piVar11, piVar9 != (int *)0x0) {
        piVar13 = piVar9;
        piVar11 = (int *)piVar9[3];
      }
      local_1168 = (float)piVar13[0x13];
      puVar19 = (undefined4 *)param_1[3];
      puVar17 = param_1;
      while (puVar10 = puVar19, puVar10 != (undefined4 *)0x0) {
        puVar17 = puVar10;
        puVar19 = (undefined4 *)puVar10[3];
      }
      local_1170 = local_1168;
      if ((float)puVar17[0x13] <= local_1168) {
        local_1170 = (float)puVar17[0x13];
      }
      if (-(local_1170 + local_1170) <= *(float *)(in_ECX + 0x2c)) goto LAB_00bf9930;
    }
    if (local_60 != (float)param_4[0xc0c]) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x24))(param_4[1],param_4 + 0xc14);
      FUN_00bf8520(local_80);
    }
    *param_4 = local_1090;
    if ((void *)param_4[0xc20] != (void *)0x0) {
      memcpy((void *)param_4[0xc20],local_108c,0x1008);
    }
    FUN_00bf93a0(param_4[1]);
  } while( true );
}


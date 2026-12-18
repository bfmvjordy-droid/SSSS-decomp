// rea decompile_all
// name: FUN_00bf7d70
// address: 0xbf7d70
// body: available
// range: 0xbf7d70-0xbf82d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00bf7d70(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  short sVar1;
  int iVar2;
  void *_Src;
  undefined8 uVar3;
  float fVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int local_118c;
  undefined **local_117c;
  undefined4 local_1178;
  undefined4 local_1174;
  int local_1170;
  uint local_116c;
  int local_1168;
  undefined1 local_1164 [4];
  undefined1 local_1160 [16];
  int local_1150 [4];
  undefined ***pppuStack_1140;
  undefined *local_10d0 [16];
  undefined4 local_1090;
  undefined1 local_108c [4108];
  undefined4 local_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float local_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [11];
  undefined4 uStack_14;
  
  uStack_14 = 0xbf7d80;
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar11 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar11 = "LtCvxLst";
    puVar11[3] = "StTim";
    uVar3 = rdtsc();
    puVar11[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar11 + 4;
  }
  local_1090 = *param_5;
  iVar2 = *(int *)param_1[1];
  _Src = (void *)param_5[0xc20];
  puVar11 = param_5 + 0xc04;
  puVar13 = local_80;
  for (iVar9 = 0x1c; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar13 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  }
  if (_Src != (void *)0x0) {
    memcpy(local_108c,_Src,0x1008);
  }
  if ((*(byte *)(param_3 + 0xb) & 0x20) != 0) goto LAB_00bf7f5b;
  while( true ) {
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar11 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar11 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar11 = "StStream";
      uVar3 = rdtsc();
      puVar11[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar6 + 4) = puVar11 + 3;
    }
    sVar1 = *(short *)(param_3 + 0xc);
    *(short *)(param_3 + 0xc) = sVar1 + -1;
    if (-1 < sVar1) break;
    *(undefined2 *)(param_3 + 0xc) = 0x19;
    FUN_009adf80(*(undefined4 *)(*param_1 + 8),*(undefined4 *)(param_1[1] + 8));
    local_1174 = *(undefined4 *)*param_1;
    local_1170 = *(int *)param_1[1];
    local_117c = local_10d0;
    local_1178 = ((undefined4 *)*param_1)[2];
    local_116c = *(uint *)(param_1[3] + 0xc);
    piVar7 = (int *)FUN_00d31600(local_1164,&local_117c,param_3,param_4,local_1160);
    if (*piVar7 == 0) break;
    FUN_00c15b90(param_3 + 0x10,*(undefined4 *)param_1[3],param_1[4],param_5[1]);
    *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 0x20;
    *(undefined4 *)(param_3 + 0xc) = 0;
    if (local_60 != (float)param_5[0xc0c]) {
      (**(code **)(*(int *)param_1[4] + 0x24))(param_5[1],param_5 + 0xc14);
      FUN_00bf8520(local_80);
    }
    *param_5 = local_1090;
    if ((void *)param_5[0xc20] != (void *)0x0) {
      memcpy((void *)param_5[0xc20],local_108c,0x1008);
    }
LAB_00bf7f5b:
    local_1170 = param_1[4];
    piVar7 = param_1;
    piVar12 = local_1150;
    for (iVar9 = 0x20; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar12 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar12 = piVar12 + 1;
    }
    pppuStack_1140 = &local_117c;
    local_1178 = 0xffff0001;
    local_1174 = 2;
    local_117c = hkpMapPointsToSubShapeContactMgr::vftable;
    local_116c = local_116c & 0xffffff00;
    local_1168 = FUN_00c0e300(local_1150,param_2,param_3,param_4,param_5);
    pppuStack_1140 = (undefined ***)local_1170;
    if ((char)local_116c == '\0') {
      if ((*(char *)(param_3 + 0xe) == '\0') || ((*(byte *)(param_3 + 0xb) & 0x40) != 0))
      goto LAB_00bf828e;
      iVar9 = *param_1;
      for (iVar8 = *(int *)(*param_1 + 0xc); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0xc)) {
        iVar9 = iVar8;
      }
      iVar8 = param_1[1];
      for (iVar5 = *(int *)(param_1[1] + 0xc); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
        iVar8 = iVar5;
      }
      fVar4 = *(float *)(iVar8 + 0x4c);
      if (*(float *)(iVar9 + 0x4c) <= *(float *)(iVar8 + 0x4c)) {
        fVar4 = *(float *)(iVar9 + 0x4c);
      }
      if (-(fVar4 + fVar4) <= *(float *)(param_4 + 0xc)) goto LAB_00bf828e;
    }
    if (local_60 != (float)param_5[0xc0c]) {
      (**(code **)(*(int *)param_1[4] + 0x24))(param_5[1],param_5 + 0xc14);
      param_5[0xc04] = local_80[0];
      param_5[0xc05] = local_80[1];
      param_5[0xc08] = uStack_70;
      param_5[0xc06] = local_80[2];
      param_5[0xc07] = local_80[3];
      param_5[0xc09] = uStack_6c;
      param_5[0xc0a] = uStack_68;
      param_5[0xc0b] = uStack_64;
      param_5[0xc10] = uStack_50;
      param_5[0xc0c] = local_60;
      param_5[0xc0d] = uStack_5c;
      param_5[0xc11] = uStack_4c;
      param_5[0xc12] = uStack_48;
      param_5[0xc13] = uStack_44;
      puVar11 = auStack_40;
      puVar13 = param_5 + 0xc14;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      }
    }
    *param_5 = local_1090;
    if ((void *)param_5[0xc20] != (void *)0x0) {
      memcpy((void *)param_5[0xc20],local_108c,0x1008);
    }
    FUN_00c0e0f0(param_2,param_3,param_1[4],param_5[1]);
    *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xdf;
    if ((undefined2 *)(param_3 + 0xc) != (undefined2 *)0x0) {
      *(undefined4 *)(param_3 + 0x10) = 0;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined4 *)(param_3 + 0x18) = 0x80000000;
    }
    FUN_00c15ce0(param_3 + 0x10);
    *(undefined2 *)(param_3 + 0xc) = 0x19;
  }
  *(float *)(param_4 + 0xc) = _DAT_01b056e0 * DAT_01b05820;
  iVar9 = *(int *)(iVar2 + 0x48);
  pvVar6 = TlsGetValue(DAT_022a13a8);
  local_118c = *(int *)((int)pvVar6 + 0xc);
  uVar10 = iVar9 * 4 + 0x83U & 0xffffff80;
  if ((*(int *)((int)pvVar6 + 8) < (int)uVar10) ||
     (*(uint *)((int)pvVar6 + 0x10) < local_118c + uVar10)) {
    local_118c = FUN_009bc150(uVar10);
  }
  else {
    *(uint *)((int)pvVar6 + 0xc) = local_118c + uVar10;
  }
  iVar8 = 0;
  if (0 < iVar9) {
    do {
      *(int *)(local_118c + iVar8 * 4) = iVar8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar9);
  }
  *(undefined4 *)(local_118c + iVar9 * 4) = 0xffffffff;
  FUN_00c16a40(param_3 + 0x10,param_1,iVar2 + 0x14,local_118c,param_5);
  pvVar6 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar6 + 8) < (int)uVar10) ||
      (uVar10 + local_118c != *(int *)((int)pvVar6 + 0xc))) ||
     (*(int *)((int)pvVar6 + 0x14) == local_118c)) {
    FUN_009bc380(local_118c,uVar10);
  }
  else {
    *(int *)((int)pvVar6 + 0xc) = local_118c;
  }
  local_1168 = param_3 + 0x1c;
LAB_00bf828e:
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 0x40;
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar11 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar11 = &DAT_019d89b0;
    uVar3 = rdtsc();
    puVar11[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar11 + 3;
  }
  return local_1168 + 0xfU & 0xfffffff0;
}


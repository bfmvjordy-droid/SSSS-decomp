// rea decompile_all
// name: FUN_00c673e0
// address: 0xc673e0
// body: available
// range: 0xc673e0-0xc678ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c673e0(undefined4 *param_1)

{
  float fVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char cVar7;
  LPVOID pvVar8;
  int *piVar9;
  int iVar10;
  int in_ECX;
  int iStack_90;
  undefined4 local_88 [2];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined1 auStack_74 [92];
  undefined1 *puStack_18;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = "LtIntegrate";
    puVar3[3] = "StInit";
    uVar6 = rdtsc();
    puVar3[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 4;
  }
  iVar10 = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(iVar10 + 0x1e0) = *param_1;
  *(undefined4 *)(iVar10 + 0x1e4) = param_1[1];
  *(undefined4 *)(iVar10 + 0x1e8) = param_1[2];
  *(undefined4 *)(iVar10 + 0x1ec) = param_1[3];
  iVar10 = *(int *)(in_ECX + 0xc);
  *(float *)(iVar10 + 0x314) = *(float *)(iVar10 + 0x328) * (float)param_1[2];
  *(float *)(iVar10 + 0x318) = (float)*(int *)(iVar10 + 0x31c) * (float)param_1[3];
  iVar4 = *(int *)(in_ECX + 0xc);
  fVar1 = *(float *)(iVar10 + 0x314);
  *(float *)(iVar10 + 0x200) = fVar1 * *(float *)(iVar4 + 0x10);
  *(float *)(iVar10 + 0x204) = *(float *)(iVar4 + 0x14) * fVar1;
  *(float *)(iVar10 + 0x208) = *(float *)(iVar4 + 0x18) * fVar1;
  *(float *)(iVar10 + 0x20c) = fVar1 * *(float *)(iVar4 + 0x1c);
  iVar4 = *(int *)(in_ECX + 0xc);
  fVar1 = (float)param_1[2];
  *(float *)(iVar10 + 0x210) = *(float *)(iVar4 + 0x10) * fVar1;
  *(float *)(iVar10 + 0x214) = *(float *)(iVar4 + 0x14) * fVar1;
  *(float *)(iVar10 + 0x218) = *(float *)(iVar4 + 0x18) * fVar1;
  *(float *)(iVar10 + 0x21c) = fVar1 * *(float *)(iVar4 + 0x1c);
  FUN_00c46350(local_88);
  piVar9 = (int *)FUN_009b6090();
  cVar7 = (**(code **)(*piVar9 + 0x1c))(local_88[0]);
  if (cVar7 == '\0') {
    iVar10 = FUN_00c469c0();
    if (iVar10 == 0) {
      *(undefined4 *)(in_ECX + 0x28) = 1;
      return 1;
    }
    FUN_00c7d590(*(undefined4 *)(in_ECX + 0xc));
  }
  piVar9 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar9 = *piVar9 + 1;
  piVar9 = (int *)(*(int *)(in_ECX + 0xc) + 0x90);
  *piVar9 = *piVar9 + -1;
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = "StActions";
    uVar6 = rdtsc();
    puVar3[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
  }
  FUN_00c67140();
  piVar9 = (int *)(*(int *)(in_ECX + 0xc) + 0x90);
  *piVar9 = *piVar9 + 1;
  iVar10 = *(int *)(in_ECX + 0xc);
  piVar9 = (int *)(iVar10 + 0x8c);
  *piVar9 = *piVar9 + -1;
  if ((*piVar9 == 0) && (*(char *)(iVar10 + 0x94) == '\0')) {
    if (*(int *)(iVar10 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar10 + 0x9c) == 1) && (*(int *)(iVar10 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  piVar9 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar9 = *piVar9 + 1;
  iVar10 = *(int *)(in_ECX + 0xc);
  *(char *)(iVar10 + 0x32f) = *(char *)(iVar10 + 0x32f) + '\x01';
  bVar2 = *(byte *)(iVar10 + 0x32f);
  if ((bVar2 - 4 & 7) == 0) {
    *(byte *)(iVar10 + 0x32d) = *(byte *)(iVar10 + 0x32d) ^ 1;
  }
  if ((bVar2 & 7) == 0) {
    *(byte *)(iVar10 + 0x32d) = *(byte *)(iVar10 + 0x32d) ^ 2;
  }
  if ((bVar2 & 0xf) == 0) {
    *(undefined1 *)(iVar10 + 0x32f) = 0;
    *(char *)(iVar10 + 0x32e) = '\x01' - *(char *)(iVar10 + 0x32e);
  }
  puStack_18 = &LAB_00d40780;
  FUN_00c5e8e0(*(int *)(in_ECX + 0xc) + 0x1f0,param_1,
               *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x1c8));
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = "StIntegrate";
    uVar6 = rdtsc();
    puVar3[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
  }
  piStack_78 = (int *)(*(int *)(in_ECX + 0xc) + 0x28);
  iVar10 = *(int *)(*(int *)(in_ECX + 0xc) + 0x2c) + -1;
  if (-1 < iVar10) {
    do {
      iVar4 = *(int *)(in_ECX + 0xc);
      iVar5 = *(int *)(*piStack_78 + iVar10 * 4);
      if (*(int *)(iVar5 + 0xc) == 0) {
        pvVar8 = TlsGetValue(DAT_022a7d4c);
        puVar3 = *(undefined4 **)((int)pvVar8 + 4);
        if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
          *puVar3 = "TtSingleObj";
          uVar6 = rdtsc();
          uStack_7c = (undefined4)uVar6;
          puVar3[1] = uStack_7c;
          *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
        }
        iStack_90 = FUN_00c98090(iVar4 + 0x1f0,iVar4 + 0x1e0,iVar4 + 0x210,
                                 *(undefined4 *)(iVar5 + 0x4c),*(undefined4 *)(iVar5 + 0x50),0xe0);
        FUN_00c7f810(*(undefined4 *)(*(int *)(iVar5 + 0x18) + 0x70),*(undefined4 *)(iVar5 + 0x4c),
                     *(undefined4 *)(iVar5 + 0x50));
        pvVar8 = TlsGetValue(DAT_022a7d4c);
        puVar3 = *(undefined4 **)((int)pvVar8 + 4);
        if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
          *puVar3 = &DAT_0186626c;
          uVar6 = rdtsc();
          uStack_80 = (undefined4)uVar6;
          puVar3[1] = uStack_80;
          *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
        }
      }
      else {
        iStack_90 = FUN_00c9da40(iVar4 + 0x1e0,iVar4 + 0x1f0,auStack_74,iVar5,0,0,
                                 *(undefined4 *)(iVar5 + 0x4c),*(undefined4 *)(iVar5 + 0x50));
      }
      if (((5 < iStack_90) && ((*(byte *)(iVar5 + 0x26) & 0xc) != 0)) &&
         (*(char *)(*(int *)(iVar5 + 0x18) + 0xd1) != '\0')) {
        FUN_00c79a30(*(int *)(iVar5 + 0x18),iVar5);
      }
      if (*(int *)(*(int *)(in_ECX + 0xc) + 400) != 0) {
        pvVar8 = TlsGetValue(DAT_022a7d4c);
        puVar3 = *(undefined4 **)((int)pvVar8 + 4);
        if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
          *puVar3 = "StIslandPostIntegrateCb";
          uVar6 = rdtsc();
          puVar3[1] = (int)uVar6;
          *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
        }
        FUN_00c75130(*(undefined4 *)(in_ECX + 0xc),iVar5,param_1);
      }
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
  }
  iVar10 = *(int *)(in_ECX + 0xc);
  piVar9 = (int *)(iVar10 + 0x8c);
  *piVar9 = *piVar9 + -1;
  if ((*piVar9 == 0) && (*(char *)(iVar10 + 0x94) == '\0')) {
    if (*(int *)(iVar10 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar10 + 0x9c) == 1) && (*(int *)(iVar10 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0xc) + 0x178) != 0) {
    pvVar8 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar3 = "TtWorldPostIntegrateCb";
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
    }
    FUN_00c74ff0(*(undefined4 *)(in_ECX + 0xc),param_1);
    pvVar8 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar3 = &DAT_0186626c;
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
    }
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = &DAT_019d89b0;
    uVar6 = rdtsc();
    puVar3[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
  }
  return 0;
}


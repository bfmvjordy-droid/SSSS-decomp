// rea decompile_all
// name: FUN_00bb4df0
// address: 0xbb4df0
// body: available
// range: 0xbb4df0-0xbb50ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb4df0(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int unaff_EBX;
  uint uVar12;
  int iStack_c0;
  int local_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int iStack_a0;
  int *piStack_9c;
  int local_98;
  float afStack_94 [4];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float afStack_54 [20];
  
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "LtHeightField";
    puVar4[3] = "StGetSpheres";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 4;
  }
  piVar5 = (int *)*param_1;
  local_98 = *param_2;
  FUN_009adf80(param_2[2],param_1[2]);
  iVar8 = (**(code **)(*piVar5 + 0x30))();
  pvVar7 = TlsGetValue(DAT_022a13a8);
  local_bc = *(int *)((int)pvVar7 + 0xc);
  uVar12 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar7 + 8) < (int)uVar12) ||
     (*(uint *)((int)pvVar7 + 0x10) < local_bc + uVar12)) {
    local_bc = FUN_009bc150(uVar12);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = local_bc + uVar12;
  }
  iVar8 = (**(code **)(*piVar5 + 0x34))(local_bc);
  pfVar9 = afStack_54;
  pfVar11 = afStack_94;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_98 = local_bc + -1;
  pfVar9 = (float *)(local_98 * 0x10 + 8 + iVar8);
  pfVar11 = (float *)(iStack_c0 + local_98 * 0x10);
  iVar8 = local_98;
  do {
    fVar1 = pfVar9[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar9[-1];
    fVar3 = *pfVar9;
    fStack_b4 = fStack_64 + fStack_74 * fVar3 + fStack_84 * fVar2 + afStack_94[0] * fVar1;
    fStack_b0 = fStack_70 * fVar3 + fStack_80 * fVar2 + afStack_94[1] * fVar1 + fStack_60;
    fStack_ac = fVar3 * fStack_6c + fVar2 * fStack_7c + afStack_94[2] * fVar1 + fStack_5c;
    fStack_a8 = pfVar9[1];
    *pfVar11 = fStack_b4;
    pfVar11[1] = fStack_b0;
    pfVar11[2] = fStack_ac;
    pfVar11[3] = fStack_a8;
    pfVar9 = pfVar9 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar8);
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "StCollide";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  iVar8 = *(int *)((int)pvVar7 + 0xc);
  if ((*(int *)((int)pvVar7 + 8) < (int)uVar12) || (*(uint *)((int)pvVar7 + 0x10) < iVar8 + uVar12))
  {
    iVar8 = FUN_009bc150(uVar12);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = iVar8 + uVar12;
  }
  fStack_ac = *(float *)(param_3 + 0xc);
  fStack_b0 = (float)local_bc;
  (**(code **)(*piStack_9c + 0x48))(&fStack_b4,iVar8);
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "StExamine";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  if (-1 < iStack_a0) {
    pfVar9 = (float *)(iVar8 + 0xc);
    do {
      if (*pfVar9 < 0.0) {
        (**(code **)(*param_4 + 4))(param_1,param_2);
        break;
      }
      pfVar9 = pfVar9 + 4;
      iStack_a0 = iStack_a0 + -1;
    } while (-1 < iStack_a0);
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar12) || (uVar12 + iVar8 != *(int *)((int)pvVar7 + 0xc)))
     || (*(int *)((int)pvVar7 + 0x14) == iVar8)) {
    FUN_009bc380(iVar8,uVar12);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = iVar8;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar12) ||
      (uVar12 + unaff_EBX != *(int *)((int)pvVar7 + 0xc))) ||
     (*(int *)((int)pvVar7 + 0x14) == unaff_EBX)) {
    FUN_009bc380(unaff_EBX,uVar12);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = unaff_EBX;
  }
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = &DAT_019d89b0;
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  return;
}


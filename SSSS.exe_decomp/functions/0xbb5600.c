// rea decompile_all
// name: FUN_00bb5600
// address: 0xbb5600
// body: available
// range: 0xbb5600-0xbb5a05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb5600(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  int *piVar11;
  float *pfVar12;
  undefined8 uVar13;
  LPVOID pvVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  uint uVar18;
  int iStack_10c;
  int local_108;
  float fStack_104;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  undefined4 uStack_80;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined **ppuStack_64;
  undefined4 uStack_60;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar10 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar10 = "LtHeightField";
    puVar10[3] = "StClosestPoints";
    uVar13 = rdtsc();
    puVar10[1] = (int)uVar13;
    *(undefined4 **)((int)pvVar14 + 4) = puVar10 + 4;
  }
  if (param_5 != 0) {
    FUN_00bb50f0(param_1,param_2,param_3,param_5);
  }
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar10 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar10 = "StGetSpheres";
    uVar13 = rdtsc();
    puVar10[1] = (int)uVar13;
    *(undefined4 **)((int)pvVar14 + 4) = puVar10 + 3;
  }
  iVar16 = *param_2;
  piVar11 = (int *)*param_1;
  FUN_009adf80(param_2[2],param_1[2]);
  iVar15 = (**(code **)(*piVar11 + 0x30))();
  pvVar14 = TlsGetValue(DAT_022a13a8);
  local_108 = *(int *)((int)pvVar14 + 0xc);
  uVar18 = iVar15 * 0x10 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar14 + 8) < (int)uVar18) ||
     (*(uint *)((int)pvVar14 + 0x10) < local_108 + uVar18)) {
    local_108 = FUN_009bc150(uVar18);
  }
  else {
    *(uint *)((int)pvVar14 + 0xc) = local_108 + uVar18;
  }
  pfVar17 = (float *)param_2[2];
  fVar1 = pfVar17[9];
  fVar2 = *(float *)(param_3 + 0x54);
  fVar3 = *(float *)(param_3 + 0x50);
  fVar4 = pfVar17[8];
  fVar5 = pfVar17[10];
  fVar6 = *(float *)(param_3 + 0x58);
  fStack_70 = pfVar17[2] * *(float *)(param_3 + 0x58) +
              *pfVar17 * *(float *)(param_3 + 0x50) + pfVar17[1] * *(float *)(param_3 + 0x54);
  fStack_6c = pfVar17[6] * *(float *)(param_3 + 0x58) +
              *(float *)(param_3 + 0x50) * pfVar17[4] + pfVar17[5] * *(float *)(param_3 + 0x54);
  iVar15 = (**(code **)(*piVar11 + 0x34))(local_108);
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar10 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar10 = "StCastSpheres";
    uVar13 = rdtsc();
    puVar10[1] = (int)uVar13;
    *(undefined4 **)((int)pvVar14 + 4) = puVar10 + 3;
  }
  uStack_34 = *(undefined4 *)(param_3 + 0x50);
  uStack_80 = *(undefined4 *)(param_3 + 0x60);
  uStack_30 = *(undefined4 *)(param_3 + 0x54);
  uStack_60 = 0x3f800000;
  uStack_2c = *(undefined4 *)(param_3 + 0x58);
  uStack_28 = *(undefined4 *)(param_3 + 0x5c);
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  ppuStack_64 = hkHeightFieldRayForwardingCollector::vftable;
  puStack_24 = param_1;
  uStack_20 = param_4;
  if (0 < iVar16) {
    pfVar17 = (float *)(iVar15 + 8);
    do {
      fVar7 = pfVar17[-2];
      pfVar12 = (float *)param_1[2];
      fVar8 = pfVar17[-1];
      fVar9 = *pfVar17;
      fStack_b4 = fStack_c4 + fStack_d4 * fVar9 + fStack_e4 * fVar8 + fStack_f4 * fVar7;
      fStack_b0 = fStack_c0 + fStack_d0 * fVar9 + fStack_e0 * fVar8 + local_f0 * fVar7;
      fStack_ac = fStack_bc + fStack_cc * fVar9 + fStack_dc * fVar8 + fStack_ec * fVar7;
      fStack_a8 = fStack_b8 + fVar9 * fStack_c8 + fVar8 * fStack_d8 + fStack_e8 * fVar7;
      fStack_84 = pfVar17[1];
      fStack_a4 = fStack_b4 + fStack_74;
      fStack_a0 = fStack_b0 + fStack_70;
      fStack_9c = fStack_ac + fStack_104;
      fStack_98 = fStack_a8 + fStack_104;
      fVar7 = pfVar17[-2];
      fVar8 = pfVar17[-1];
      fVar9 = *pfVar17;
      fStack_54 = pfVar12[0xc] + pfVar12[8] * fVar9 + pfVar12[4] * fVar8 + fVar7 * *pfVar12;
      fStack_50 = pfVar12[9] * fVar9 + pfVar12[5] * fVar8 + pfVar12[1] * fVar7 + pfVar12[0xd];
      fStack_4c = pfVar12[10] * fVar9 + pfVar12[6] * fVar8 + pfVar12[2] * fVar7 + pfVar12[0xe];
      fStack_48 = fVar9 * pfVar12[0xb] + fVar8 * pfVar12[7] + pfVar12[3] * fVar7 + pfVar12[0xf];
      fStack_44 = pfVar17[1];
      (**(code **)(*(int *)(fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2) + 0x4c))
                (&fStack_b4,param_2,&ppuStack_64);
      pfVar17 = pfVar17 + 4;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  pvVar14 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar14 + 8) < (int)uVar18) ||
      (uVar18 + iStack_10c != *(int *)((int)pvVar14 + 0xc))) ||
     (*(int *)((int)pvVar14 + 0x14) == iStack_10c)) {
    FUN_009bc380(iStack_10c,uVar18);
  }
  else {
    *(int *)((int)pvVar14 + 0xc) = iStack_10c;
  }
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar10 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar10 = &DAT_019d89b0;
    uVar13 = rdtsc();
    puVar10[1] = (int)uVar13;
    *(undefined4 **)((int)pvVar14 + 4) = puVar10 + 3;
  }
  return;
}


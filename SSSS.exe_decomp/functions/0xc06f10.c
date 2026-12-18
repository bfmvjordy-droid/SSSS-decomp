// rea decompile_all
// name: FUN_00c06f10
// address: 0xc06f10
// body: available
// range: 0xc06f10-0xc07474 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c06f10(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  float *pfVar14;
  bool bVar15;
  float local_b0 [4];
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  int local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  iVar12 = param_1[2];
  pfVar11 = (float *)param_2[2];
  fVar4 = *(float *)(iVar12 + 0x30) - pfVar11[0xc];
  iVar2 = *param_2;
  local_68 = *param_1;
  fVar6 = *(float *)(iVar12 + 0x34) - pfVar11[0xd];
  fVar5 = *(float *)(iVar12 + 0x38) - pfVar11[0xe];
  local_b0[3] = pfVar11[10] * fVar5 + pfVar11[9] * fVar6 + pfVar11[8] * fVar4;
  local_b0[0] = pfVar11[2] * fVar5 + pfVar11[1] * fVar6 + *pfVar11 * fVar4;
  local_b0[1] = pfVar11[4] * fVar4 + pfVar11[5] * fVar6 + pfVar11[6] * fVar5;
  local_b0[2] = local_b0[3];
  local_80 = ABS(local_b0[0]);
  local_7c = ABS(local_b0[1]);
  local_78 = ABS(local_b0[3]);
  local_74 = local_78;
  local_a0[0] = *(float *)(iVar2 + 0x20);
  if (local_80 <= *(float *)(iVar2 + 0x20)) {
    local_a0[0] = local_80;
  }
  local_a0[1] = *(float *)(iVar2 + 0x24);
  if (local_7c <= *(float *)(iVar2 + 0x24)) {
    local_a0[1] = local_7c;
  }
  local_a0[2] = *(float *)(iVar2 + 0x28);
  if (local_78 <= *(float *)(iVar2 + 0x28)) {
    local_a0[2] = local_78;
  }
  fVar4 = *(float *)(iVar2 + 0x2c);
  if (local_78 <= *(float *)(iVar2 + 0x2c)) {
    fVar4 = local_78;
  }
  fVar5 = local_a0[0] - local_80;
  local_5c = local_a0[1] - local_7c;
  local_58 = local_a0[2] - local_78;
  local_54 = fVar4 - local_78;
  fVar4 = *(float *)(iVar2 + 0x10) + *(float *)(local_68 + 0x10);
  if ((0.0 <= local_58 && 0.0 <= fVar5) && 0.0 <= local_5c) {
    local_a0[0] = local_80 - *(float *)(iVar2 + 0x20);
    local_a0[1] = local_7c - *(float *)(iVar2 + 0x24);
    local_a0[2] = local_78 - *(float *)(iVar2 + 0x28);
    local_a0[3] = local_78 - *(float *)(iVar2 + 0x2c);
    bVar15 = local_a0[0] < local_a0[1] != (local_a0[0] == local_a0[1]);
    fVar5 = local_a0[0];
    if ((!NAN(local_a0[0]) && !NAN(local_a0[1])) && bVar15) {
      fVar5 = local_a0[1];
    }
    uVar10 = (uint)((!NAN(local_a0[0]) && !NAN(local_a0[1])) && bVar15);
    if ((!NAN(fVar5) && !NAN(local_a0[2])) && fVar5 < local_a0[2] != (fVar5 == local_a0[2])) {
      uVar10 = 2;
    }
    if (local_a0[1] < local_a0[0]) {
      local_a0[1] = local_a0[0];
    }
    local_64 = local_a0[1];
    local_6c = local_a0[2];
    if (local_a0[2] < local_a0[1]) {
      local_a0[2] = local_a0[1];
    }
    fVar4 = local_a0[2] - fVar4;
    bVar15 = local_b0[uVar10] < 0.0;
    pfVar11 = (float *)(uVar10 * 0x10 + param_2[2]);
    local_90 = *pfVar11;
    if (bVar15) {
      local_90 = -local_90;
    }
    local_8c = pfVar11[1];
    if (bVar15) {
      local_8c = -local_8c;
    }
    local_88 = pfVar11[2];
    if (bVar15) {
      local_88 = -local_88;
    }
    local_84 = fVar4;
  }
  else {
    fVar6 = local_58 * local_58 + local_5c * local_5c + fVar5 * fVar5;
    fVar8 = 0.0;
    if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
      fVar8 = fVar6 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar8 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar8 * fVar13 * fVar13;
      fVar8 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar8;
    }
    fVar5 = fVar8 * fVar5;
    fVar13 = local_5c * fVar8;
    fVar7 = local_58 * fVar8;
    fVar4 = fVar6 * fVar8 - fVar4;
    if (*(float *)(param_3 + 0xc) < fVar4) goto LAB_00c0743f;
    if ((int)local_b0[0] < 0) {
      fVar5 = -fVar5;
    }
    if ((int)local_b0[1] < 0) {
      fVar13 = -fVar13;
    }
    if ((int)local_b0[3] < 0) {
      fVar7 = -fVar7;
    }
    pfVar11 = (float *)param_2[2];
    fVar5 = -fVar5;
    fVar13 = -fVar13;
    fVar7 = -fVar7;
    local_90 = fVar7 * pfVar11[8] + fVar13 * pfVar11[4] + fVar5 * *pfVar11;
    local_8c = pfVar11[9] * fVar7 + pfVar11[5] * fVar13 + pfVar11[1] * fVar5;
    local_88 = pfVar11[10] * fVar7 + pfVar11[6] * fVar13 + pfVar11[2] * fVar5;
    local_84 = fVar4;
  }
  fVar5 = -fVar4 - *(float *)(local_68 + 0x10);
  local_b0[0] = local_90 * fVar5 + *(float *)(iVar12 + 0x30);
  local_a0[0] = local_b0[0];
  local_b0[1] = local_8c * fVar5 + *(float *)(iVar12 + 0x34);
  local_b0[2] = fVar5 * local_88 + *(float *)(iVar12 + 0x38);
  local_a0[1] = local_b0[1];
  local_a0[2] = local_b0[2];
  local_b0[3] = DAT_01b055f0;
  local_a0[3] = DAT_01b055f0;
  pfVar11 = local_a0;
  pfVar14 = local_50;
  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar14 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar14 = pfVar14 + 1;
  }
  local_20 = param_1;
  local_1c = param_2;
  local_84 = fVar4;
  local_30 = local_90;
  local_2c = local_8c;
  local_28 = local_88;
  local_24 = fVar4;
  (**(code **)(*param_4 + 4))(local_50);
LAB_00c0743f:
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  return;
}


// rea decompile_all
// name: FUN_00c09d70
// address: 0xc09d70
// body: available
// range: 0xc09d70-0xc0a1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c09d70(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  uint uVar16;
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
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [4];
  float local_40 [7];
  float local_24;
  int *local_20;
  int *local_1c;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = "TtSphereCapsule";
    uVar7 = rdtsc();
    puVar3[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
  }
  iVar12 = *param_1;
  iVar4 = param_1[2];
  iVar5 = *param_2;
  pfVar9 = (float *)param_2[2];
  pfVar11 = local_a0;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  pfVar15 = (float *)(iVar4 + 0x30);
  iVar10 = 1;
  pfVar9 = local_40 + 2;
  pfVar11 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar11[-2];
    iVar10 = iVar10 + -1;
    fVar14 = pfVar11[-1];
    fVar2 = *pfVar11;
    pfVar9[-2] = local_70 + local_80 * fVar2 + local_90 * fVar14 + local_a0[0] * fVar1;
    pfVar9[-1] = local_7c * fVar2 + local_8c * fVar14 + local_a0[1] * fVar1 + local_6c;
    *pfVar9 = local_78 * fVar2 + local_88 * fVar14 + local_a0[2] * fVar1 + local_68;
    pfVar9[1] = fVar2 * local_74 + fVar14 * local_84 + local_a0[3] * fVar1 + local_64;
    pfVar9 = pfVar9 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  FUN_00e7cd30(pfVar15,local_50,local_40,&local_60);
  local_b0[0] = *pfVar15 - local_60;
  local_b0[1] = *(float *)(iVar4 + 0x34) - local_5c;
  local_b0[2] = *(float *)(iVar4 + 0x38) - local_58;
  local_b0[3] = *(float *)(iVar4 + 0x3c) - local_54;
  fVar2 = *(float *)(iVar12 + 0x10) + *(float *)(iVar5 + 0x10);
  fVar14 = fVar2 + *(float *)(param_3 + 0xc);
  fVar1 = local_b0[2] * local_b0[2] + local_b0[0] * local_b0[0] + local_b0[1] * local_b0[1];
  if (fVar1 < fVar14 * fVar14) {
    if (fVar1 <= 0.0) {
      local_b0[0] = local_40[0] - local_50[0];
      local_b0[1] = local_40[1] - local_50[1];
      local_b0[2] = local_40[2] - local_50[2];
      fVar1 = ABS(local_40[0] - local_50[0]);
      fVar14 = ABS(local_40[1] - local_50[1]);
      bVar6 = fVar1 <= fVar14;
      if (!bVar6) {
        fVar1 = fVar14;
      }
      uVar16 = 2;
      if (ABS(local_40[2] - local_50[2]) < fVar1) {
        uVar16 = (uint)!bVar6;
      }
      local_a0[0] = 0.0;
      local_a0[1] = 0.0;
      local_a0[2] = 0.0;
      local_a0[bVar6] = local_b0[uVar16];
      local_a0[uVar16] = -local_b0[bVar6];
      fVar1 = 0.0;
    }
    else {
      fVar14 = fVar1 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar14 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar14 * fVar13 * fVar13;
      fVar1 = (fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar14) * fVar1;
      local_a0[0] = local_b0[0];
      local_a0[1] = local_b0[1];
      local_a0[2] = local_b0[2];
    }
    fVar14 = local_a0[2] * local_a0[2] + local_a0[1] * local_a0[1] + local_a0[0] * local_a0[0];
    if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
      fVar13 = fVar14 * 0.5;
      fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
      fVar14 = fVar14 * 1.5 - fVar14 * fVar13 * fVar14 * fVar14;
      fVar14 = fVar14 * 1.5 - fVar14 * fVar13 * fVar14 * fVar14;
      local_88 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar13;
    }
    else {
      local_88 = 0.0;
    }
    local_90 = local_88 * local_a0[0];
    local_8c = local_a0[1] * local_88;
    local_88 = local_a0[2] * local_88;
    local_84 = fVar1 - fVar2;
    fVar1 = *(float *)(iVar5 + 0x10) - fVar1;
    local_b0[0] = fVar1 * local_90 + *pfVar15;
    local_a0[0] = local_b0[0];
    local_b0[1] = local_8c * fVar1 + *(float *)(iVar4 + 0x34);
    local_a0[1] = local_b0[1];
    local_b0[2] = local_88 * fVar1 + *(float *)(iVar4 + 0x38);
    local_a0[2] = local_b0[2];
    local_b0[3] = fVar1 * local_84 + *(float *)(iVar4 + 0x3c);
    local_a0[3] = local_b0[3];
    pfVar9 = local_a0;
    pfVar11 = local_50;
    for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pfVar11 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar11 = pfVar11 + 1;
    }
    local_20 = param_1;
    local_1c = param_2;
    local_40[4] = local_90;
    local_40[5] = local_8c;
    local_40[6] = local_88;
    local_24 = local_84;
    (**(code **)(*param_4 + 4))(local_50);
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar3 = &DAT_0186626c;
    uVar7 = rdtsc();
    puVar3[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar3 + 3;
  }
  return;
}


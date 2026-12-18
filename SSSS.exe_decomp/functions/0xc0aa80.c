// rea decompile_all
// name: FUN_00c0aa80
// address: 0xc0aa80
// body: available
// range: 0xc0aa80-0xc0af30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0aa80(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined2 uVar9;
  LPVOID pvVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float local_b0 [7];
  float *local_94;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_70 [7];
  float local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar3 = "TtSphereCapsule";
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar3 + 3;
  }
  pfVar4 = (float *)*param_4;
  iVar5 = *param_1;
  iVar6 = *param_2;
  iVar15 = param_1[2];
  pfVar11 = (float *)param_2[2];
  pfVar13 = local_50;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar13 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar13 = pfVar13 + 1;
  }
  local_94 = (float *)(iVar15 + 0x30);
  iVar15 = 1;
  pfVar11 = local_70 + 2;
  pfVar13 = (float *)(iVar6 + 0x38);
  do {
    fVar1 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar17 = pfVar13[-1];
    fVar2 = *pfVar13;
    pfVar11[-2] = local_20 + local_30 * fVar2 + local_40 * fVar17 + local_50[0] * fVar1;
    pfVar11[-1] = local_2c * fVar2 + local_3c * fVar17 + local_50[1] * fVar1 + local_1c;
    *pfVar11 = local_28 * fVar2 + local_38 * fVar17 + local_50[2] * fVar1 + local_18;
    pfVar11[1] = fVar2 * local_24 + fVar17 * local_34 + local_50[3] * fVar1 + local_14;
    pfVar11 = pfVar11 + -4;
    pfVar13 = pfVar13 + -4;
  } while (-1 < iVar15);
  FUN_00e7cd30(local_94,&local_80,local_70,local_70 + 4);
  local_b0[0] = *local_94 - local_70[4];
  local_b0[1] = local_94[1] - local_70[5];
  local_b0[2] = local_94[2] - local_70[6];
  local_b0[3] = local_94[3] - local_54;
  fVar2 = *(float *)(iVar5 + 0x10) + *(float *)(iVar6 + 0x10);
  fVar17 = fVar2 + *(float *)(param_3 + 0xc);
  fVar1 = local_b0[2] * local_b0[2] + local_b0[0] * local_b0[0] + local_b0[1] * local_b0[1];
  if (fVar17 * fVar17 <= fVar1) {
    local_94 = (float *)fVar2;
    if (*(short *)(in_ECX + 0xc) != -1) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))(*(short *)(in_ECX + 0xc),param_4[1]);
      *(undefined2 *)(in_ECX + 0xc) = 0xffff;
    }
  }
  else {
    if (fVar1 <= 0.0) {
      local_b0[0] = local_70[0] - local_80;
      local_b0[1] = local_70[1] - local_7c;
      local_b0[2] = local_70[2] - local_78;
      fVar1 = ABS(local_70[0] - local_80);
      fVar17 = ABS(local_70[1] - local_7c);
      bVar7 = fVar1 <= fVar17;
      if (!bVar7) {
        fVar1 = fVar17;
      }
      uVar14 = 2;
      if (ABS(local_70[2] - local_78) < fVar1) {
        uVar14 = (uint)!bVar7;
      }
      local_90[0] = 0.0;
      local_90[1] = 0.0;
      local_90[2] = 0.0;
      local_90[bVar7] = local_b0[uVar14];
      local_90[uVar14] = -local_b0[bVar7];
      fVar1 = 0.0;
    }
    else {
      fVar17 = fVar1 * 0.5;
      fVar16 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      fVar16 = fVar16 * 1.5 - fVar16 * fVar17 * fVar16 * fVar16;
      fVar16 = fVar16 * 1.5 - fVar16 * fVar17 * fVar16 * fVar16;
      fVar1 = (fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar17) * fVar1;
      local_90[0] = local_b0[0];
      local_90[1] = local_b0[1];
      local_90[2] = local_b0[2];
      local_90[3] = local_b0[3];
    }
    fVar17 = local_90[2] * local_90[2] + local_90[1] * local_90[1] + local_90[0] * local_90[0];
    if (NAN(fVar17) || fVar17 < 0.0 == (fVar17 == 0.0)) {
      fVar16 = fVar17 * 0.5;
      fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
      fVar17 = fVar17 * 1.5 - fVar17 * fVar16 * fVar17 * fVar17;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar16 * fVar17 * fVar17;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar16;
    }
    else {
      fVar17 = 0.0;
    }
    pfVar4[4] = fVar17 * local_90[0];
    pfVar4[5] = local_90[1] * fVar17;
    pfVar4[6] = local_90[2] * fVar17;
    pfVar4[7] = fVar1 - fVar2;
    fVar1 = *(float *)(iVar6 + 0x10) - fVar1;
    local_b0[0] = pfVar4[4] * fVar1 + *local_94;
    local_b0[1] = fVar1 * pfVar4[5] + local_94[1];
    local_b0[2] = fVar1 * pfVar4[6] + local_94[2];
    local_b0[3] = fVar1 * pfVar4[7] + local_94[3];
    *pfVar4 = local_b0[0];
    pfVar4[1] = local_b0[1];
    pfVar4[2] = local_b0[2];
    pfVar4[3] = local_b0[3];
    local_94 = (float *)fVar2;
    if (*(short *)(in_ECX + 0xc) == -1) {
      uVar9 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(param_1,param_2,param_3,param_4,0,pfVar4)
      ;
      *(undefined2 *)(in_ECX + 0xc) = uVar9;
    }
    if (*(ushort *)(in_ECX + 0xc) != 0xffff) {
      pfVar4[8] = (float)(uint)*(ushort *)(in_ECX + 0xc);
      pfVar4[9] = 0.0;
      *param_4 = *param_4 + 0x30;
    }
  }
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar3 = &DAT_0186626c;
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar3 + 3;
  }
  return;
}


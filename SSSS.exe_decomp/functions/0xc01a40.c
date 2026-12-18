// rea decompile_all
// name: FUN_00c01a40
// address: 0xc01a40
// body: available
// range: 0xc01a40-0xc01df2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c01a40(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  ushort uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  float *pfVar13;
  ushort *puVar14;
  int local_130;
  float *local_124;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [8];
  float local_a0 [39];
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtMultiSphereTri";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  pfVar10 = (float *)param_2[2];
  pfVar13 = local_120;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar13 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar13 = pfVar13 + 1;
  }
  iVar11 = 2;
  pfVar10 = (float *)(iVar5 + 0x48);
  pfVar13 = local_a0;
  do {
    fVar1 = pfVar10[-2];
    pfVar9 = pfVar10 + -4;
    iVar11 = iVar11 + -1;
    fVar2 = pfVar10[-1];
    fVar3 = *pfVar10;
    *pfVar13 = local_f0 + local_100 * fVar3 + local_110 * fVar2 + local_120[0] * fVar1;
    pfVar13[1] = local_fc * fVar3 + local_10c * fVar2 + local_120[1] * fVar1 + local_ec;
    *(float *)((int)local_c0 + (0x10 - (iVar5 + 0x20)) + (int)pfVar9) =
         local_f8 * fVar3 + local_108 * fVar2 + local_120[2] * fVar1 + local_e8;
    *(float *)((int)local_c0 + (0x14 - (iVar5 + 0x20)) + (int)pfVar9) =
         fVar3 * local_f4 + fVar2 * local_104 + local_120[3] * fVar1 + local_e4;
    pfVar10 = pfVar9;
    pfVar13 = pfVar13 + -4;
  } while (-1 < iVar11);
  iVar11 = *param_1;
  local_130 = *(int *)(*param_1 + 0x10);
  pfVar10 = (float *)param_1[2];
  pfVar13 = local_120;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar13 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar13 = pfVar13 + 1;
  }
  local_130 = local_130 + -1;
  pfVar10 = (float *)(iVar11 + 0x28 + local_130 * 0x10);
  pfVar13 = local_a0 + local_130 * 4 + 4;
  iVar12 = local_130;
  do {
    fVar1 = pfVar10[-2];
    pfVar9 = pfVar10 + -4;
    iVar12 = iVar12 + -1;
    fVar2 = pfVar10[-1];
    fVar3 = *pfVar10;
    *pfVar13 = local_f0 + local_100 * fVar3 + local_110 * fVar2 + local_120[0] * fVar1;
    pfVar13[1] = local_fc * fVar3 + local_10c * fVar2 + local_120[1] * fVar1 + local_ec;
    *(float *)((int)local_a0 + (0x20 - (iVar11 + 0x20)) + (int)pfVar9) =
         local_f8 * fVar3 + local_108 * fVar2 + local_120[2] * fVar1 + local_e8;
    *(float *)((int)local_a0 + (0x24 - (iVar11 + 0x20)) + (int)pfVar9) =
         fVar3 * local_f4 + fVar2 * local_104 + local_120[3] * fVar1 + local_e4;
    pfVar10 = pfVar9;
    pfVar13 = pfVar13 + -4;
  } while (-1 < iVar12);
  if (-1 < local_130) {
    local_124 = (float *)(iVar11 + 0x2c);
    pfVar10 = local_a0 + 6;
    puVar14 = (ushort *)(in_ECX + 0x1c + local_130 * 2);
    do {
      local_d4 = *local_124 + *(float *)(iVar5 + 0x10);
      FUN_00c1c770(pfVar10 + -2,local_c0,in_ECX + 0xc,local_120,0);
      if (*(float *)(param_3 + 0xc) + local_d4 <= local_110) {
        if (*puVar14 != 0xffff) {
          (**(code **)(**(int **)(in_ECX + 8) + 0x18))(*puVar14,param_4[1]);
          *puVar14 = 0xffff;
        }
      }
      else {
        fVar1 = *(float *)(iVar5 + 0x10) - local_110;
        pfVar13 = (float *)*param_4;
        local_d0 = local_120[0] * fVar1 + pfVar10[-2];
        local_cc = local_120[1] * fVar1 + pfVar10[-1];
        local_c8 = local_120[2] * fVar1 + *pfVar10;
        local_c4 = local_120[3] * fVar1 + pfVar10[1];
        *pfVar13 = local_d0;
        pfVar13[1] = local_cc;
        pfVar13[2] = local_c8;
        pfVar13[3] = local_c4;
        pfVar13[4] = local_120[0];
        pfVar13[5] = local_120[1];
        pfVar13[6] = local_120[2];
        pfVar13[7] = local_120[3];
        pfVar13[7] = local_110 - local_d4;
        pfVar13[9] = 2.8026e-45;
        if (*puVar14 == 0xffff) {
          uVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))
                            (param_1,param_2,param_3,param_4,0,pfVar13);
          *puVar14 = uVar7;
          if (uVar7 == 0xffff) goto LAB_00c01d98;
        }
        *param_4 = *param_4 + 0x30;
        pfVar13[8] = (float)(uint)*puVar14;
      }
LAB_00c01d98:
      local_130 = local_130 + -1;
      local_124 = local_124 + 4;
      pfVar10 = pfVar10 + 4;
      puVar14 = puVar14 + -1;
    } while (-1 < local_130);
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  return;
}


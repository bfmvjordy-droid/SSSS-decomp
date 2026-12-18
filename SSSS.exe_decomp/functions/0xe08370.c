// rea decompile_all
// name: FUN_00e08370
// address: 0xe08370
// body: available
// range: 0xe08370-0xe08b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e08370(int *param_1,float *param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  LPVOID pvVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  int iStack_ec;
  uint uStack_e8;
  float local_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  int aiStack_d0 [4];
  uint uStack_c0;
  int iStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  int iStack_8c;
  float fStack_88;
  int iStack_84;
  float local_7c;
  int iStack_78;
  LPVOID local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  
  local_74 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)local_74 + 4);
  if (puVar2 < *(undefined4 **)((int)local_74 + 0xc)) {
    *puVar2 = "TtConvex verts";
    uVar3 = rdtsc();
    local_e4 = (float)uVar3;
    puVar2[1] = local_e4;
    *(undefined4 **)((int)local_74 + 4) = puVar2 + 3;
  }
  (**(code **)(*param_1 + 0x2c))(&local_b0);
  fVar8 = param_2[1] * fStack_b4;
  fVar6 = param_2[2] * fStack_b4;
  fVar5 = param_2[3] * fStack_b4;
  fVar7 = param_2[6] * local_b0;
  fVar9 = local_b0 * param_2[7];
  fVar4 = fStack_ac * param_2[0xb];
  fStack_b4 = param_2[0xc] + param_2[8] * fStack_ac + param_2[4] * local_b0 + *param_2 * fStack_b4;
  local_b0 = param_2[9] * fStack_ac + param_2[5] * local_b0 + fVar8 + param_2[0xd];
  fStack_ac = fStack_ac * param_2[10] + fVar7 + fVar6 + param_2[0xe];
  fStack_a8 = fVar4 + fVar9 + fVar5 + param_2[0xf];
  FUN_00e09180(&fStack_b4,&local_74);
  FUN_00ee0dc0(&iStack_8c,param_1);
  iStack_bc = param_1[0x18];
  uVar10 = (**(code **)(*param_1 + 0x30))();
  aiStack_d0[3] = 0;
  aiStack_d0[0] = 0;
  aiStack_d0[1] = 0;
  aiStack_d0[2] = 0x80000000;
  uStack_c0 = uVar10;
  if (uVar10 != 0) {
    pvVar11 = TlsGetValue(DAT_022a13a8);
    aiStack_d0[3] = *(int *)((int)pvVar11 + 0xc);
    uVar15 = uVar10 * 0x10 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar11 + 8) < (int)uVar15) ||
       (*(uint *)((int)pvVar11 + 0x10) < aiStack_d0[3] + uVar15)) {
      aiStack_d0[3] = FUN_009bc150(uVar15);
    }
    else {
      *(uint *)((int)pvVar11 + 0xc) = aiStack_d0[3] + uVar15;
    }
  }
  aiStack_d0[2] = uVar10 | 0x80000000;
  aiStack_d0[0] = aiStack_d0[3];
  FUN_00bbb680(aiStack_d0);
  iVar18 = *(int *)(iStack_bc + 0x18);
  uStack_e8 = 0;
  iStack_ec = 0;
  iStack_8c = iVar18;
  if (0 < iVar18) {
    iVar14 = iStack_bc;
    do {
      fVar4 = 0.0;
      uVar10 = (uint)*(byte *)(*(int *)(iVar14 + 0x14) + iStack_ec);
      if (uVar10 < 3) {
        uStack_e8 = uStack_e8 + uVar10;
      }
      else {
        puVar1 = (ushort *)(*(int *)(iVar14 + 8) + (uStack_e8 & 0xffff) * 2);
        pfVar13 = (float *)((uint)*puVar1 * 0x10 + aiStack_d0[0]);
        pfVar16 = (float *)((uint)puVar1[1] * 0x10 + aiStack_d0[0]);
        uVar15 = uStack_e8 + 2 & 0xffff;
        uVar10 = uVar10 + (uStack_e8 & 0xffff);
        uStack_e8 = uVar15;
        fStack_b8 = fVar4;
        fStack_a4 = fVar4;
        fStack_a0 = fVar4;
        fStack_9c = fVar4;
        if (uVar15 + 1 < uVar10) {
          iStack_84 = *(int *)(iStack_bc + 8);
          pfVar12 = pfVar16;
          do {
            pfVar17 = (float *)((uint)*(ushort *)(iStack_84 + uVar15 * 2) * 0x10 + aiStack_d0[0]);
            pfVar16 = (float *)((uint)*(ushort *)(iStack_84 + 2 + uVar15 * 2) * 0x10 + aiStack_d0[0]
                               );
            fStack_20 = pfVar16[1] - pfVar12[1];
            fStack_1c = pfVar16[2] - pfVar12[2];
            local_e4 = fStack_1c * (pfVar17[1] - pfVar13[1]) - fStack_20 * (pfVar17[2] - pfVar13[2])
            ;
            fStack_e0 = (pfVar17[2] - pfVar13[2]) * (*pfVar16 - *pfVar12) -
                        fStack_1c * (*pfVar17 - *pfVar13);
            fStack_dc = fStack_20 * (*pfVar17 - *pfVar13) -
                        (pfVar17[1] - pfVar13[1]) * (*pfVar16 - *pfVar12);
            fVar5 = fStack_dc * fStack_dc + fStack_e0 * fStack_e0 + local_e4 * local_e4;
            if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
              fStack_5c = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f)
              ;
              fVar6 = fStack_5c * 1.5 - fStack_5c * fVar5 * 0.5 * fStack_5c * fStack_5c;
              fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar5 * 0.5;
              fStack_88 = fVar5;
            }
            else {
              fVar6 = fVar4;
            }
            local_e4 = fVar6 * local_e4;
            uStack_e8 = uStack_e8 + 2;
            uVar15 = uStack_e8 & 0xffff;
            fStack_e0 = fStack_e0 * fVar6;
            fStack_dc = fStack_dc * fVar6;
            fStack_d8 = fVar6 * 0.0;
            fVar5 = fVar5 * fVar6;
            fStack_b8 = fVar5 + fStack_b8;
            fStack_a4 = fVar5 * (*pfVar17 + *pfVar12 + *pfVar13 + *pfVar16) + fStack_a4;
            fStack_a0 = (pfVar13[1] + pfVar12[1] + pfVar17[1] + pfVar16[1]) * fVar5 + fStack_a0;
            fStack_9c = (pfVar13[2] + pfVar12[2] + pfVar17[2] + pfVar16[2]) * fVar5 + fStack_9c;
            pfVar12 = pfVar16;
          } while (uVar15 + 1 < uVar10);
        }
        if ((uStack_e8 & 0xffff) + 1 == uVar10) {
          fStack_54 = *pfVar16 - *pfVar13;
          fStack_50 = pfVar16[1] - pfVar13[1];
          pfVar12 = (float *)((uint)*(ushort *)(*(int *)(iStack_bc + 8) + (uStack_e8 & 0xffff) * 2)
                              * 0x10 + aiStack_d0[0]);
          fStack_4c = pfVar16[2] - pfVar13[2];
          fStack_b4 = *pfVar12 - *pfVar13;
          local_b0 = pfVar12[1] - pfVar13[1];
          fStack_ac = pfVar12[2] - pfVar13[2];
          local_e4 = fStack_ac * fStack_50 - local_b0 * fStack_4c;
          fStack_e0 = fStack_4c * fStack_b4 - fStack_ac * fStack_54;
          fStack_dc = local_b0 * fStack_54 - fStack_50 * fStack_b4;
          fVar5 = fStack_dc * fStack_dc + fStack_e0 * fStack_e0 + local_e4 * local_e4;
          if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
            local_7c = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
            fVar4 = local_7c * 1.5 - local_7c * fVar5 * 0.5 * local_7c * local_7c;
            fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5 * 0.5;
          }
          uStack_e8 = uStack_e8 + 1;
          local_e4 = fVar4 * local_e4;
          fStack_e0 = fStack_e0 * fVar4;
          fStack_dc = fStack_dc * fVar4;
          fStack_d8 = fVar4 * 0.0;
          fVar4 = fVar4 * fVar5;
          fStack_b8 = fVar4 + fStack_b8;
          fStack_a4 = fVar4 * (_DAT_01b05620 * *pfVar13 + (fStack_54 + fStack_b4) * 1.3333334) +
                      fStack_a4;
          fStack_a0 = (pfVar13[1] * _DAT_01b05620 + (local_b0 + fStack_50) * 1.3333334) * fVar4 +
                      fStack_a0;
          fStack_9c = (_DAT_01b05620 * pfVar13[2] + (fStack_ac + fStack_4c) * 1.3333334) * fVar4 +
                      fStack_9c;
        }
        FUN_009daaf0(param_2,&local_e4);
        fVar4 = _DAT_01b05620 * fStack_b8;
        fStack_58 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                           0x7f000000U - (int)fVar4);
        fVar5 = (2.0 - fStack_58 * fVar4) * fStack_58;
        fVar5 = (2.0 - fVar5 * fVar4) * fVar5;
        fVar5 = fVar5 * (2.0 - fVar5 * fVar4);
        fVar4 = fStack_a4 * fVar5;
        fVar6 = fStack_a0 * fVar5;
        fVar5 = fStack_9c * fVar5;
        fStack_34 = param_2[8] * fVar5 + param_2[4] * fVar6 + fVar4 * *param_2 + param_2[0xc];
        fStack_30 = param_2[9] * fVar5 + param_2[5] * fVar6 + param_2[1] * fVar4 + param_2[0xd];
        fStack_2c = fVar5 * param_2[10] + fVar6 * param_2[6] + param_2[2] * fVar4 + param_2[0xe];
        fStack_28 = param_2[0xb] * fVar5 + param_2[7] * fVar6 + param_2[3] * fVar4 + param_2[0xf];
        fVar4 = (float)local_74 * local_e4 + fStack_70 * fStack_e0 + fStack_6c * fStack_dc;
        if (fVar4 < 0.0) {
          fVar4 = fStack_b8 * _DAT_01b056e0 * fVar4;
          fStack_44 = fVar4 * local_e4;
          fStack_40 = fStack_e0 * fVar4;
          fStack_3c = fStack_dc * fVar4;
          fStack_38 = fVar4 * fStack_d8;
          FUN_00e090e0(&fStack_34,&fStack_44);
        }
        uStack_e8 = uStack_e8 & 0xffff;
        iVar14 = iStack_bc;
        iVar18 = iStack_8c;
      }
      iStack_ec = iStack_ec + 1;
    } while (iStack_ec < iVar18);
  }
  uVar10 = uStack_c0;
  iVar18 = aiStack_d0[3];
  if (aiStack_d0[3] == aiStack_d0[0]) {
    aiStack_d0[1] = 0;
  }
  pvVar11 = TlsGetValue(DAT_022a13a8);
  uVar10 = uVar10 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar11 + 8) < (int)uVar10) ||
      (uVar10 + iVar18 != *(int *)((int)pvVar11 + 0xc))) ||
     (*(int *)((int)pvVar11 + 0x14) == iVar18)) {
    FUN_009bc380(iVar18,uVar10);
  }
  else {
    *(int *)((int)pvVar11 + 0xc) = iVar18;
  }
  aiStack_d0[1] = 0;
  if (-1 < aiStack_d0[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(aiStack_d0[0],aiStack_d0[2] << 4);
  }
  puVar2 = *(undefined4 **)(iStack_78 + 4);
  if (puVar2 < *(undefined4 **)(iStack_78 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)(iStack_78 + 4) = puVar2 + 3;
  }
  return;
}


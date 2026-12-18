// rea decompile_all
// name: FUN_00d58a60
// address: 0xd58a60
// body: available
// range: 0xd58a60-0xd59da5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d58a60(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  float *pfVar29;
  float *pfVar30;
  int local_3a4;
  float *local_364;
  float *local_328;
  
  uVar25 = (uint)*(ushort *)(param_4 + 4);
  iVar2 = uVar25 * 0x130 + 0x30 + param_4;
  iVar24 = param_4 + 0x20 + uVar25 * 0x90;
  iVar27 = uVar25 * 0x120 + 0x30 + param_4;
  local_328 = (float *)(param_4 + 0x20);
  *(undefined4 *)(iVar27 + -0x10) = 0;
  *(undefined4 *)(iVar27 + -0xc) = 0;
  *(undefined4 *)(iVar27 + -8) = 0;
  *(undefined4 *)(iVar27 + -4) = 0;
  local_3a4 = 0;
  if (uVar25 != 0) {
    pfVar23 = (float *)(param_4 + 0x98);
    pfVar30 = (float *)(iVar24 + 0x48);
    pfVar29 = (float *)(iVar27 + 4);
    do {
      iVar26 = *(int *)(iVar2 + local_3a4 * 4) + param_3;
      fVar3 = *(float *)(param_4 + 0xc);
      iVar28 = *(int *)(iVar2 + 4 + local_3a4 * 4) + param_3;
      fVar4 = *(float *)(param_4 + 0x10);
      fVar12 = *(float *)(iVar26 + 0x10) - *(float *)(iVar26 + 0x40);
      fVar11 = *(float *)(iVar26 + 0x14) - *(float *)(iVar26 + 0x44);
      fVar14 = *(float *)(iVar26 + 0x18) - *(float *)(iVar26 + 0x48);
      fVar13 = *(float *)(iVar26 + 0x20) - *(float *)(iVar26 + 0x50);
      fVar15 = *(float *)(iVar26 + 0x24) - *(float *)(iVar26 + 0x54);
      fVar16 = *(float *)(iVar26 + 0x28) - *(float *)(iVar26 + 0x58);
      fVar17 = *(float *)(iVar28 + 0x10) - *(float *)(iVar28 + 0x40);
      fVar18 = *(float *)(iVar28 + 0x14) - *(float *)(iVar28 + 0x44);
      fVar19 = *(float *)(iVar28 + 0x18) - *(float *)(iVar28 + 0x48);
      fVar20 = *(float *)(iVar28 + 0x20) - *(float *)(iVar28 + 0x50);
      fVar21 = *(float *)(iVar28 + 0x24) - *(float *)(iVar28 + 0x54);
      fVar22 = *(float *)(iVar28 + 0x28) - *(float *)(iVar28 + 0x58);
      fVar8 = *(float *)(param_1 + 0x40) * fVar3;
      fVar5 = pfVar29[-5];
      fVar6 = pfVar29[-4];
      fVar7 = pfVar29[-3];
      fVar10 = (pfVar23[-0x1b] * fVar3 -
               (fVar8 * (*(float *)(iVar28 + 0x50) * pfVar23[-0x16] +
                         *(float *)(iVar26 + 0x50) * pfVar23[-0x1a] +
                        *local_328 * (*(float *)(iVar26 + 0x40) - *(float *)(iVar28 + 0x40))) +
                (fVar20 * pfVar23[-0x16] + fVar13 * pfVar23[-0x1a] + *local_328 * (fVar12 - fVar17))
                * fVar4 + ((*(float *)(iVar26 + 0x44) - *(float *)(iVar28 + 0x44)) * pfVar23[-0x1d]
                          + *(float *)(iVar28 + 0x54) * pfVar23[-0x15] +
                            *(float *)(iVar26 + 0x54) * pfVar23[-0x19]) * fVar8 +
                          fVar4 * (fVar21 * pfVar23[-0x15] + fVar15 * pfVar23[-0x19] +
                                  (fVar11 - fVar18) * pfVar23[-0x1d]) +
               fVar4 * ((fVar14 - fVar19) * pfVar23[-0x1c] +
                       fVar22 * pfVar23[-0x14] + fVar16 * pfVar23[-0x18]) +
               fVar8 * (*(float *)(iVar28 + 0x58) * pfVar23[-0x14] +
                        *(float *)(iVar26 + 0x58) * pfVar23[-0x18] +
                       (*(float *)(iVar26 + 0x48) - *(float *)(iVar28 + 0x48)) * pfVar23[-0x1c]))) -
               (pfVar30[-10] * fVar7 + pfVar30[-0xe] * fVar6 + pfVar30[-0x12] * fVar5);
      fVar9 = (pfVar23[-0xf] * fVar3 -
              (fVar8 * (*(float *)(iVar28 + 0x50) * pfVar23[-10] +
                        *(float *)(iVar26 + 0x50) * pfVar23[-0xe] +
                       (*(float *)(iVar26 + 0x40) - *(float *)(iVar28 + 0x40)) * pfVar23[-0x12]) +
               (fVar20 * pfVar23[-10] + fVar13 * pfVar23[-0xe] + (fVar12 - fVar17) * pfVar23[-0x12])
               * fVar4 + fVar8 * (*(float *)(iVar28 + 0x54) * pfVar23[-9] +
                                  *(float *)(iVar26 + 0x54) * pfVar23[-0xd] +
                                 (*(float *)(iVar26 + 0x44) - *(float *)(iVar28 + 0x44)) *
                                 pfVar23[-0x11]) +
                         fVar4 * (fVar21 * pfVar23[-9] + fVar15 * pfVar23[-0xd] +
                                 (fVar11 - fVar18) * pfVar23[-0x11]) +
              fVar8 * (*(float *)(iVar28 + 0x58) * pfVar23[-8] +
                       *(float *)(iVar26 + 0x58) * pfVar23[-0xc] +
                      (*(float *)(iVar26 + 0x48) - *(float *)(iVar28 + 0x48)) * pfVar23[-0x10]) +
              fVar4 * (fVar22 * pfVar23[-8] + fVar16 * pfVar23[-0xc] +
                      (fVar14 - fVar19) * pfVar23[-0x10]))) -
              (pfVar30[-9] * fVar7 + pfVar30[-0xd] * fVar6 + pfVar30[-0x11] * fVar5);
      fVar3 = (pfVar23[-3] * fVar3 -
              (fVar8 * (*(float *)(iVar28 + 0x50) * pfVar23[2] +
                        *(float *)(iVar26 + 0x50) * pfVar23[-2] +
                       (*(float *)(iVar26 + 0x40) - *(float *)(iVar28 + 0x40)) * pfVar23[-6]) +
               (fVar20 * pfVar23[2] + fVar13 * pfVar23[-2] + (fVar12 - fVar17) * pfVar23[-6]) *
               fVar4 + fVar8 * (*(float *)(iVar28 + 0x54) * pfVar23[3] +
                                *(float *)(iVar26 + 0x54) * pfVar23[-1] +
                               (*(float *)(iVar26 + 0x44) - *(float *)(iVar28 + 0x44)) * pfVar23[-5]
                               ) +
                       fVar4 * (fVar21 * pfVar23[3] + fVar15 * pfVar23[-1] +
                               (fVar11 - fVar18) * pfVar23[-5]) +
              fVar8 * (*(float *)(iVar28 + 0x58) * pfVar23[4] + *pfVar23 * *(float *)(iVar26 + 0x58)
                      + (*(float *)(iVar26 + 0x48) - *(float *)(iVar28 + 0x48)) * pfVar23[-4]) +
              fVar4 * (fVar22 * pfVar23[4] + *pfVar23 * fVar16 + (fVar14 - fVar19) * pfVar23[-4])))
              - (fVar7 * pfVar30[-8] + fVar6 * pfVar30[-0xc] + pfVar30[-0x10] * fVar5);
      pfVar29[-1] = pfVar30[-6] * fVar10;
      *pfVar29 = pfVar30[-5] * fVar10;
      pfVar29[1] = pfVar30[-4] * fVar10;
      pfVar29[2] = fVar10 * pfVar30[-3];
      pfVar29[-1] = pfVar30[-2] * fVar9 + pfVar29[-1];
      *pfVar29 = pfVar30[-1] * fVar9 + *pfVar29;
      pfVar29[1] = *pfVar30 * fVar9 + pfVar29[1];
      pfVar29[2] = fVar9 * pfVar30[1] + pfVar29[2];
      pfVar29[-1] = pfVar30[2] * fVar3 + pfVar29[-1];
      *pfVar29 = pfVar30[3] * fVar3 + *pfVar29;
      local_328 = local_328 + 0x24;
      pfVar29[1] = pfVar30[4] * fVar3 + pfVar29[1];
      pfVar1 = pfVar30 + 5;
      local_3a4 = local_3a4 + 1;
      pfVar23 = pfVar23 + 0x24;
      pfVar30 = pfVar30 + 0x24;
      pfVar29[2] = fVar3 * *pfVar1 + pfVar29[2];
      pfVar29 = pfVar29 + 4;
    } while (local_3a4 < (int)uVar25);
  }
  fVar3 = 0.0;
  local_3a4 = uVar25 - 1;
  if (local_3a4 < 0) {
    return;
  }
  local_364 = (float *)(iVar27 + 8 + local_3a4 * 0x10);
  pfVar29 = (float *)(iVar24 + 0x78 + local_3a4 * 0x90);
  pfVar23 = (float *)(param_4 + 0x68 + local_3a4 * 0x90);
  pfVar30 = (float *)(param_5 + 8 + local_3a4 * 0xc);
  fVar4 = fVar3;
  fVar5 = fVar3;
  while( true ) {
    fVar7 = pfVar29[-5] * fVar5;
    iVar24 = *(int *)(iVar2 + local_3a4 * 4) + param_3;
    iVar27 = *(int *)(iVar2 + 4 + local_3a4 * 4) + param_3;
    fVar6 = pfVar29[-4] * fVar5;
    fVar8 = fVar4 * *pfVar29;
    fVar5 = local_364[-2] - (pfVar29[2] * fVar3 + pfVar29[-2] * fVar4 + pfVar29[-6] * fVar5);
    fVar4 = local_364[-1] - (pfVar29[3] * fVar3 + pfVar29[-1] * fVar4 + fVar7);
    fVar3 = *local_364 - (pfVar29[4] * fVar3 + fVar8 + fVar6);
    fVar6 = *(float *)(iVar24 + 0x30);
    fVar7 = *(float *)(iVar24 + 0x34);
    fVar8 = *(float *)(iVar24 + 0x38);
    fVar20 = fVar5 * *(float *)(iVar24 + 0x3c);
    fVar9 = *(float *)(iVar27 + 0x30);
    fVar10 = *(float *)(iVar27 + 0x34);
    fVar11 = *(float *)(iVar27 + 0x38);
    fVar19 = fVar5 * *(float *)(iVar27 + 0x3c);
    fVar12 = pfVar23[-0x11];
    fVar13 = pfVar23[-0x10];
    fVar14 = pfVar23[-0xf];
    fVar15 = pfVar23[-0x12];
    fVar16 = pfVar23[-0x11];
    fVar17 = pfVar23[-0x10];
    fVar18 = pfVar23[-0xf];
    *(float *)(iVar24 + 0x10) = pfVar23[-0x12] * fVar20 + *(float *)(iVar24 + 0x10);
    *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) + fVar12 * fVar20;
    *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) + fVar13 * fVar20;
    *(float *)(iVar24 + 0x1c) = *(float *)(iVar24 + 0x1c) + fVar14 * fVar20;
    *(float *)(iVar27 + 0x10) = *(float *)(iVar27 + 0x10) - fVar15 * fVar19;
    *(float *)(iVar27 + 0x14) = *(float *)(iVar27 + 0x14) - fVar16 * fVar19;
    *(float *)(iVar27 + 0x18) = *(float *)(iVar27 + 0x18) - fVar17 * fVar19;
    *(float *)(iVar27 + 0x1c) = *(float *)(iVar27 + 0x1c) - fVar18 * fVar19;
    fVar12 = pfVar23[-0xd];
    fVar13 = pfVar23[-0xc];
    fVar14 = pfVar23[-0xb];
    fVar15 = pfVar23[-10];
    fVar16 = pfVar23[-9];
    fVar17 = pfVar23[-8];
    fVar18 = pfVar23[-7];
    *(float *)(iVar24 + 0x20) = pfVar23[-0xe] * fVar5 * fVar6 + *(float *)(iVar24 + 0x20);
    *(float *)(iVar24 + 0x24) = *(float *)(iVar24 + 0x24) + fVar12 * fVar5 * fVar7;
    *(float *)(iVar24 + 0x28) = *(float *)(iVar24 + 0x28) + fVar13 * fVar5 * fVar8;
    *(float *)(iVar24 + 0x2c) = fVar14 * fVar20 + *(float *)(iVar24 + 0x2c);
    *(float *)(iVar27 + 0x20) = fVar15 * fVar5 * fVar9 + *(float *)(iVar27 + 0x20);
    *(float *)(iVar27 + 0x24) = *(float *)(iVar27 + 0x24) + fVar16 * fVar5 * fVar10;
    *(float *)(iVar27 + 0x28) = *(float *)(iVar27 + 0x28) + fVar17 * fVar5 * fVar11;
    *(float *)(iVar27 + 0x2c) = fVar18 * fVar19 + *(float *)(iVar27 + 0x2c);
    pfVar30[-2] = pfVar30[-2] + fVar5;
    fVar6 = *(float *)(iVar24 + 0x30);
    fVar7 = *(float *)(iVar24 + 0x34);
    fVar8 = *(float *)(iVar24 + 0x38);
    fVar20 = fVar4 * *(float *)(iVar24 + 0x3c);
    fVar9 = *(float *)(iVar27 + 0x30);
    fVar10 = *(float *)(iVar27 + 0x34);
    fVar11 = *(float *)(iVar27 + 0x38);
    fVar19 = *(float *)(iVar27 + 0x3c) * fVar4;
    fVar12 = pfVar23[-5];
    fVar13 = pfVar23[-4];
    fVar14 = pfVar23[-3];
    fVar15 = pfVar23[-6];
    fVar16 = pfVar23[-5];
    fVar17 = pfVar23[-4];
    fVar18 = pfVar23[-3];
    *(float *)(iVar24 + 0x10) = pfVar23[-6] * fVar20 + *(float *)(iVar24 + 0x10);
    *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) + fVar12 * fVar20;
    *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) + fVar13 * fVar20;
    *(float *)(iVar24 + 0x1c) = *(float *)(iVar24 + 0x1c) + fVar14 * fVar20;
    *(float *)(iVar27 + 0x10) = *(float *)(iVar27 + 0x10) - fVar15 * fVar19;
    *(float *)(iVar27 + 0x14) = *(float *)(iVar27 + 0x14) - fVar16 * fVar19;
    *(float *)(iVar27 + 0x18) = *(float *)(iVar27 + 0x18) - fVar17 * fVar19;
    *(float *)(iVar27 + 0x1c) = *(float *)(iVar27 + 0x1c) - fVar18 * fVar19;
    fVar12 = pfVar23[-1];
    fVar13 = *pfVar23;
    fVar14 = pfVar23[1];
    fVar15 = pfVar23[2];
    fVar16 = pfVar23[3];
    fVar17 = pfVar23[4];
    fVar18 = pfVar23[5];
    *(float *)(iVar24 + 0x20) = pfVar23[-2] * fVar6 * fVar4 + *(float *)(iVar24 + 0x20);
    *(float *)(iVar24 + 0x24) = *(float *)(iVar24 + 0x24) + fVar12 * fVar4 * fVar7;
    *(float *)(iVar24 + 0x28) = *(float *)(iVar24 + 0x28) + fVar13 * fVar4 * fVar8;
    *(float *)(iVar24 + 0x2c) = fVar14 * fVar20 + *(float *)(iVar24 + 0x2c);
    *(float *)(iVar27 + 0x20) = fVar15 * fVar9 * fVar4 + *(float *)(iVar27 + 0x20);
    *(float *)(iVar27 + 0x24) = fVar16 * fVar10 * fVar4 + *(float *)(iVar27 + 0x24);
    *(float *)(iVar27 + 0x28) = fVar17 * fVar11 * fVar4 + *(float *)(iVar27 + 0x28);
    *(float *)(iVar27 + 0x2c) = fVar18 * fVar19 + *(float *)(iVar27 + 0x2c);
    pfVar30[-1] = pfVar30[-1] + fVar4;
    fVar6 = *(float *)(iVar24 + 0x30);
    fVar7 = *(float *)(iVar24 + 0x34);
    fVar8 = *(float *)(iVar24 + 0x38);
    fVar20 = fVar3 * *(float *)(iVar24 + 0x3c);
    fVar9 = *(float *)(iVar27 + 0x30);
    fVar10 = *(float *)(iVar27 + 0x34);
    fVar11 = *(float *)(iVar27 + 0x38);
    fVar19 = *(float *)(iVar27 + 0x3c) * fVar3;
    fVar12 = pfVar23[7];
    fVar13 = pfVar23[8];
    fVar14 = pfVar23[9];
    fVar15 = pfVar23[6];
    fVar16 = pfVar23[7];
    fVar17 = pfVar23[8];
    fVar18 = pfVar23[9];
    *(float *)(iVar24 + 0x10) = pfVar23[6] * fVar20 + *(float *)(iVar24 + 0x10);
    *(float *)(iVar24 + 0x14) = *(float *)(iVar24 + 0x14) + fVar12 * fVar20;
    *(float *)(iVar24 + 0x18) = *(float *)(iVar24 + 0x18) + fVar13 * fVar20;
    *(float *)(iVar24 + 0x1c) = *(float *)(iVar24 + 0x1c) + fVar14 * fVar20;
    *(float *)(iVar27 + 0x10) = *(float *)(iVar27 + 0x10) - fVar15 * fVar19;
    *(float *)(iVar27 + 0x14) = *(float *)(iVar27 + 0x14) - fVar16 * fVar19;
    *(float *)(iVar27 + 0x18) = *(float *)(iVar27 + 0x18) - fVar17 * fVar19;
    local_364 = local_364 + -4;
    pfVar29 = pfVar29 + -0x24;
    *(float *)(iVar27 + 0x1c) = *(float *)(iVar27 + 0x1c) - fVar18 * fVar19;
    fVar12 = pfVar23[0xb];
    fVar13 = pfVar23[0xc];
    fVar14 = pfVar23[0xd];
    fVar15 = pfVar23[0xe];
    fVar16 = pfVar23[0xf];
    fVar17 = pfVar23[0x10];
    fVar18 = pfVar23[0x11];
    *(float *)(iVar24 + 0x20) = pfVar23[10] * fVar6 * fVar3 + *(float *)(iVar24 + 0x20);
    *(float *)(iVar24 + 0x24) = *(float *)(iVar24 + 0x24) + fVar12 * fVar3 * fVar7;
    *(float *)(iVar24 + 0x28) = *(float *)(iVar24 + 0x28) + fVar13 * fVar3 * fVar8;
    *(float *)(iVar24 + 0x2c) = fVar14 * fVar20 + *(float *)(iVar24 + 0x2c);
    *(float *)(iVar27 + 0x20) = fVar15 * fVar9 * fVar3 + *(float *)(iVar27 + 0x20);
    *(float *)(iVar27 + 0x24) = *(float *)(iVar27 + 0x24) + fVar16 * fVar10 * fVar3;
    *(float *)(iVar27 + 0x28) = *(float *)(iVar27 + 0x28) + fVar17 * fVar11 * fVar3;
    *(float *)(iVar27 + 0x2c) = fVar18 * fVar19 + *(float *)(iVar27 + 0x2c);
    local_3a4 = local_3a4 + -1;
    *pfVar30 = *pfVar30 + fVar3;
    if (local_3a4 < 0) break;
    pfVar23 = pfVar23 + -0x24;
    pfVar30 = pfVar30 + -3;
  }
  return;
}


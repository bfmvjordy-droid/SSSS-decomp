// rea decompile_all
// name: FUN_004d0210
// address: 0x4d0210
// body: available
// range: 0x4d0210-0x4d0375 inclusive
// range: 0x4d0380-0x4d062a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d0210(int param_1,int *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  int iVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  float *pfVar28;
  int *local_120;
  int *local_11c;
  int aiStack_d0 [16];
  int aiStack_90 [16];
  int aiStack_50 [19];
  
  iVar25 = *(int *)(param_1 + 0x1c);
  piVar21 = (int *)(param_1 + 0x18);
  local_11c = (int *)*piVar21;
  iVar5 = *(int *)(param_3 + 4);
  pfVar28 = *(float **)(param_3 + 0xc);
  if (local_11c != (int *)0x0) {
    piVar27 = (int *)((int)piVar21 + iVar25 + 4);
    do {
      pfVar6 = (float *)param_2[10];
      pfVar1 = (float *)(*piVar27 * 0x40 + 0x30 + param_2[0xc]);
      fVar7 = pfVar6[9];
      fVar2 = pfVar1[2];
      fVar8 = pfVar6[10];
      fVar9 = pfVar6[0xb];
      fVar10 = pfVar6[5];
      fVar11 = pfVar6[6];
      fVar12 = pfVar6[7];
      fVar13 = pfVar6[1];
      fVar3 = pfVar1[1];
      fVar14 = pfVar6[2];
      fVar4 = *pfVar1;
      fVar15 = pfVar6[3];
      fVar18 = pfVar6[0xd];
      fVar19 = pfVar6[0xe];
      fVar20 = pfVar6[0xf];
      *pfVar28 = fVar4 * *pfVar6 + pfVar6[4] * fVar3 + pfVar6[8] * fVar2 + pfVar6[0xc];
      pfVar28[1] = fVar4 * fVar13 + fVar10 * fVar3 + fVar7 * fVar2 + fVar18;
      pfVar28[2] = fVar4 * fVar14 + fVar11 * fVar3 + fVar8 * fVar2 + fVar19;
      pfVar28[3] = fVar4 * fVar15 + fVar12 * fVar3 + fVar9 * fVar2 + fVar20;
      iVar22 = (**(code **)(*param_2 + 4))(*piVar27);
      pfVar28[8] = (float)(uint)(iVar22 == 1);
      if ((float)(uint)(iVar22 == 1) != 0.0) {
        FUN_004135f0(*piVar27 * 0x40 + 0x30 + param_2[0xc],param_2[10]);
      }
      pfVar28 = pfVar28 + 0xc;
      piVar27 = piVar27 + 0xc;
      local_11c = (int *)((int)local_11c + -1);
    } while (local_11c != (int *)0x0);
  }
  iVar22 = *(int *)(param_2[4] + 8);
  local_11c = *(int **)(param_3 + 0x10);
  iVar16 = *(int *)(param_1 + 0x14);
  puVar23 = (uint *)(param_1 + 0x10);
  uVar17 = *puVar23;
  local_120 = (int *)0x0;
  if (uVar17 != 0) {
    do {
      pfVar1 = (float *)param_2[10];
      iVar24 = *(int *)((int)puVar23 + (int)local_120 * 4 + iVar16);
      pfVar28 = (float *)(*(int *)((int)piVar21 + iVar24 * 0x30 + iVar25 + 4) * 0x40 + 0x30 +
                         param_2[0xc]);
      fVar7 = pfVar1[9];
      fVar2 = pfVar28[2];
      fVar8 = pfVar1[10];
      fVar9 = pfVar1[0xb];
      fVar10 = pfVar1[5];
      fVar11 = pfVar1[6];
      fVar12 = pfVar1[7];
      fVar13 = pfVar1[1];
      fVar3 = pfVar28[1];
      fVar14 = pfVar1[2];
      fVar4 = *pfVar28;
      fVar15 = pfVar1[3];
      fVar18 = pfVar1[0xd];
      fVar19 = pfVar1[0xe];
      fVar20 = pfVar1[0xf];
      pfVar28 = (float *)(iVar24 * 0x20 + iVar5);
      *pfVar28 = fVar4 * *pfVar1 + pfVar1[4] * fVar3 + pfVar1[8] * fVar2 + pfVar1[0xc];
      pfVar28[1] = fVar4 * fVar13 + fVar10 * fVar3 + fVar7 * fVar2 + fVar18;
      pfVar28[2] = fVar4 * fVar14 + fVar11 * fVar3 + fVar8 * fVar2 + fVar19;
      pfVar28[3] = fVar4 * fVar15 + fVar12 * fVar3 + fVar9 * fVar2 + fVar20;
      piVar27 = (int *)(*(int *)((int)piVar21 +
                                *(int *)((int)puVar23 + (int)local_120 * 4 + iVar16) * 0x30 +
                                iVar25 + 4) * 0x40 + param_2[0xc]);
      piVar26 = aiStack_d0;
      for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
        *piVar26 = *piVar27;
        piVar27 = piVar27 + 1;
        piVar26 = piVar26 + 1;
      }
      FUN_0041c3c0(aiStack_d0,aiStack_d0,param_2[10]);
      piVar27 = aiStack_d0;
      piVar26 = local_11c;
      for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
        *piVar26 = *piVar27;
        piVar27 = piVar27 + 1;
        piVar26 = piVar26 + 1;
      }
      piVar27 = (int *)(*(short *)(iVar22 + *(int *)((int)piVar21 +
                                                    *(int *)((int)puVar23 +
                                                            (int)local_120 * 4 + iVar16) * 0x30 +
                                                    iVar25 + 4) * 0x50) * 0x40 + param_2[0xc]);
      piVar26 = aiStack_90;
      for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
        *piVar26 = *piVar27;
        piVar27 = piVar27 + 1;
        piVar26 = piVar26 + 1;
      }
      FUN_0041c3c0(aiStack_90,aiStack_90,param_2[10]);
      piVar27 = local_11c + 0x10;
      local_120 = (int *)((int)local_120 + 1);
      local_11c = local_11c + 0x20;
      piVar26 = aiStack_90;
      for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
        *piVar27 = *piVar26;
        piVar26 = piVar26 + 1;
        piVar27 = piVar27 + 1;
      }
    } while (local_120 < uVar17);
  }
  piVar21 = (int *)(param_1 + 0x28);
  local_11c = (int *)0x0;
  if (0 < *piVar21) {
    local_120 = (int *)((int)piVar21 + *(int *)(param_1 + 0x2c) + 0x94);
    do {
      if (local_120[-0x24] == 0) {
        piVar27 = (int *)(local_120[-1] * 0x40 + param_2[0xc]);
        piVar26 = aiStack_50;
        for (iVar25 = 0x10; iVar25 != 0; iVar25 = iVar25 + -1) {
          *piVar26 = *piVar27;
          piVar27 = piVar27 + 1;
          piVar26 = piVar26 + 1;
        }
        FUN_0041c3c0(aiStack_50,aiStack_50,param_2[10]);
        piVar26 = local_120 + -0x21;
        piVar27 = aiStack_50;
LAB_004d05fb:
        for (iVar25 = 0x10; iVar25 != 0; iVar25 = iVar25 + -1) {
          *piVar26 = *piVar27;
          piVar27 = piVar27 + 1;
          piVar26 = piVar26 + 1;
        }
      }
      else if (local_120[-0x24] == 1) {
        piVar27 = (int *)(local_120[-1] * 0x40 + param_2[0xc]);
        piVar26 = aiStack_90;
        for (iVar25 = 0x10; iVar25 != 0; iVar25 = iVar25 + -1) {
          *piVar26 = *piVar27;
          piVar27 = piVar27 + 1;
          piVar26 = piVar26 + 1;
        }
        FUN_0041c3c0(aiStack_90,aiStack_90,param_2[10]);
        piVar27 = aiStack_90;
        piVar26 = local_120 + -0x21;
        for (iVar25 = 0x10; iVar25 != 0; iVar25 = iVar25 + -1) {
          *piVar26 = *piVar27;
          piVar27 = piVar27 + 1;
          piVar26 = piVar26 + 1;
        }
        piVar27 = (int *)(*local_120 * 0x40 + param_2[0xc]);
        piVar26 = aiStack_d0;
        for (iVar25 = 0x10; iVar25 != 0; iVar25 = iVar25 + -1) {
          *piVar26 = *piVar27;
          piVar27 = piVar27 + 1;
          piVar26 = piVar26 + 1;
        }
        FUN_0041c3c0(aiStack_d0,aiStack_d0,param_2[10]);
        piVar26 = local_120 + -0x11;
        piVar27 = aiStack_d0;
        goto LAB_004d05fb;
      }
      local_11c = (int *)((int)local_11c + 1);
      local_120 = local_120 + 0x30;
    } while ((int)local_11c < *piVar21);
  }
  return;
}


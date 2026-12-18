// rea decompile_all
// name: FUN_004cfe60
// address: 0x4cfe60
// body: available
// range: 0x4cfe60-0x4d0159 inclusive
// range: 0x4d0160-0x4d0208 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004cfe60(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  int in_EDX;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 *puVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint local_184;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90 [4];
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 local_50 [19];
  
  iVar21 = *(int *)(param_1 + 0x1c) + param_1 + 0x18;
  iVar3 = *(int *)(in_EDX + 4);
  uVar4 = *(uint *)(param_1 + 0x10);
  local_184 = 0;
  if (uVar4 != 0) {
    puVar20 = (undefined4 *)(*(int *)(in_EDX + 8) + 0x30);
    do {
      iVar18 = *(int *)(param_1 + 0x10 + local_184 * 4 + *(int *)(param_1 + 0x14));
      iVar19 = iVar18 * 0x30 + iVar21;
      iVar5 = *(int *)(param_2 + 0x1c);
      if (iVar5 != 0) {
        iVar6 = *(int *)(iVar19 + 4);
        puVar14 = *(undefined4 **)(param_2 + 0x28);
        puVar22 = local_50;
        for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
          *puVar22 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar22 = puVar22 + 1;
        }
        FUN_004290e0(local_50);
        local_120 = local_100;
        local_114 = local_f4;
        local_11c = local_fc;
        local_118 = local_f8;
        puVar14 = (undefined4 *)FUN_004299c0(iVar6 * 0x30 + iVar5 + 0x10);
        local_13c = puVar14[1];
        local_140 = *puVar14;
        local_138 = puVar14[2];
        local_134 = puVar14[3];
        FUN_004298a0(&local_140);
      }
      pfVar23 = *(float **)(param_2 + 0x28);
      pfVar16 = (float *)(*(int *)(iVar19 + 4) * 0x40 + 0x30 + *(int *)(param_2 + 0x30));
      fVar27 = pfVar16[2];
      local_110 = pfVar23[4];
      fStack_10c = pfVar23[5];
      fStack_108 = pfVar23[6];
      fStack_104 = pfVar23[7];
      local_130 = *pfVar23;
      fVar1 = pfVar16[1];
      fStack_12c = pfVar23[1];
      fVar2 = *pfVar16;
      fStack_128 = pfVar23[2];
      fStack_124 = pfVar23[3];
      fVar24 = fVar2 * local_130 + local_110 * fVar1 + pfVar23[8] * fVar27 + pfVar23[0xc];
      fVar25 = fVar2 * fStack_12c + fStack_10c * fVar1 + pfVar23[9] * fVar27 + pfVar23[0xd];
      fVar26 = fVar2 * fStack_128 + fStack_108 * fVar1 + pfVar23[10] * fVar27 + pfVar23[0xe];
      fVar27 = fVar2 * fStack_124 + fStack_104 * fVar1 + pfVar23[0xb] * fVar27 + pfVar23[0xf];
      pfVar15 = (float *)(iVar3 + iVar18 * 0x20);
      local_e0 = fVar24 - *pfVar15;
      fStack_dc = fVar25 - pfVar15[1];
      fStack_d8 = fVar26 - pfVar15[2];
      fStack_d4 = fVar27 - pfVar15[3];
      *pfVar15 = fVar24;
      pfVar15[1] = fVar25;
      pfVar15[2] = fVar26;
      pfVar15[3] = fVar27;
      puVar13 = PTR_DAT_01ed7834;
      puVar20[4] = *(undefined4 *)PTR_DAT_01ed7834;
      puVar20[5] = *(undefined4 *)(puVar13 + 4);
      puVar20[6] = *(undefined4 *)(puVar13 + 8);
      puVar20[7] = *(undefined4 *)(puVar13 + 0xc);
      local_a0 = *(undefined4 *)PTR_DAT_01ed7834;
      local_9c = *(undefined4 *)(PTR_DAT_01ed7834 + 4);
      uVar7 = puVar20[-6];
      uVar8 = puVar20[-5];
      uVar9 = puVar20[-4];
      uVar10 = puVar20[-2];
      uVar11 = puVar20[-1];
      local_98 = *(undefined4 *)(PTR_DAT_01ed7834 + 8);
      local_94 = *(undefined4 *)(PTR_DAT_01ed7834 + 0xc);
      uVar12 = puVar20[3];
      puVar20[-4] = puVar20[-7];
      puVar20[-3] = puVar20[-3];
      puVar20[-2] = puVar20[1];
      puVar20[-1] = puVar20[5];
      puVar20[-8] = puVar20[-8];
      puVar20[-7] = uVar9;
      puVar20[-6] = *puVar20;
      puVar20[-5] = puVar20[4];
      *puVar20 = uVar7;
      puVar20[1] = uVar10;
      puVar20[2] = puVar20[2];
      puVar20[3] = puVar20[6];
      puVar20[4] = uVar8;
      puVar20[5] = uVar11;
      puVar20[6] = uVar12;
      puVar20[7] = puVar20[7];
      pfVar16 = (float *)(puVar20 + -8);
      pfVar23 = local_90;
      for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
        *pfVar23 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        pfVar23 = pfVar23 + 1;
      }
      FUN_0041c3c0(local_90,local_90,local_d0);
      iVar18 = *(int *)(iVar19 + 0xc);
      while (-1 < iVar18) {
        pfVar16 = (float *)(iVar18 * 0x20 + iVar3);
        *pfVar16 = *pfVar16 + local_e0;
        pfVar16[1] = pfVar16[1] + fStack_dc;
        pfVar16[2] = pfVar16[2] + fStack_d8;
        pfVar16[3] = pfVar16[3] + fStack_d4;
        local_f0 = *pfVar16 - *pfVar15;
        fStack_ec = pfVar16[1] - pfVar15[1];
        fStack_e8 = pfVar16[2] - pfVar15[2];
        fStack_e4 = pfVar16[3] - pfVar15[3];
        fVar27 = pfVar15[1];
        fVar1 = pfVar15[2];
        fVar2 = pfVar15[3];
        *pfVar16 = local_f0 * local_90[0] + fStack_ec * local_80 + fStack_e8 * local_70 + *pfVar15;
        pfVar16[1] = local_f0 * local_90[1] + fStack_ec * fStack_7c + fStack_e8 * fStack_6c + fVar27
        ;
        pfVar16[2] = local_f0 * local_90[2] + fStack_ec * fStack_78 + fStack_e8 * fStack_68 + fVar1;
        pfVar16[3] = local_f0 * local_90[3] + fStack_ec * fStack_74 + fStack_e8 * fStack_64 + fVar2;
        iVar19 = *(int *)(iVar19 + 0xc) * 0x30 + iVar21;
        iVar18 = *(int *)(iVar19 + 0xc);
      }
      local_184 = local_184 + 1;
      puVar20 = puVar20 + 0x14;
    } while (local_184 < uVar4);
  }
  return;
}


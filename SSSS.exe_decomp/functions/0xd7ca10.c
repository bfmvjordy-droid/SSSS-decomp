// rea decompile_all
// name: FUN_00d7ca10
// address: 0xd7ca10
// body: available
// range: 0xd7ca10-0xd7d36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d7ca10(float *param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5
                 ,float *param_6,float *param_7,float *param_8,undefined4 param_9,
                 undefined4 param_10,int *param_11,int *param_12,float *param_13,float *param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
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
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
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
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  FUN_00d78990(param_1,param_2,param_3,param_9,param_10,param_4,param_5,*param_11,*param_12,
               &local_b0,&local_80,&local_50);
  fVar3 = local_9c * local_88 - local_98 * local_8c;
  fVar2 = local_90 * local_98 - local_a0 * local_88;
  fVar11 = local_a0 * local_8c - local_90 * local_9c;
  fVar1 = fVar2 * local_ac + local_b0 * fVar3 + local_a8 * fVar11;
  fVar21 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar21 = (2.0 - fVar21 * fVar1) * fVar21;
  fVar21 = (2.0 - fVar21 * fVar1) * fVar21;
  fVar21 = fVar21 * (2.0 - fVar21 * fVar1);
  fVar19 = 0.0;
  fVar16 = fVar19;
  fVar4 = fVar19;
  fVar20 = fVar19;
  fVar5 = fVar19;
  fVar17 = fVar19;
  fVar18 = fVar19;
  fVar6 = fVar19;
  fVar7 = fVar19;
  if ((ABS(local_ac) + ABS(local_b0) + ABS(local_a8)) * DAT_01b057f0 *
      (ABS(local_9c) + ABS(local_a0) + ABS(local_98)) *
      (ABS(local_8c) + ABS(local_90) + ABS(local_88)) < ABS(fVar1)) {
    fVar19 = (local_9c * local_b0 - local_a0 * local_ac) * fVar21;
    fVar16 = (local_a8 * local_a0 - local_98 * local_b0) * fVar21;
    fVar4 = fVar21 * (local_98 * local_ac - local_a8 * local_9c);
    fVar20 = (local_90 * local_ac - local_8c * local_b0) * fVar21;
    fVar5 = (local_88 * local_b0 - local_a8 * local_90) * fVar21;
    fVar17 = fVar21 * (local_a8 * local_8c - local_88 * local_ac);
    fVar18 = fVar11 * fVar21;
    fVar6 = fVar2 * fVar21;
    fVar7 = fVar3 * fVar21;
  }
  fVar1 = *param_6;
  fVar21 = param_6[1];
  fVar2 = param_6[2];
  fVar3 = *param_14;
  fVar11 = fVar3 * (fVar4 * fVar2 + fVar21 * fVar17 + fVar1 * fVar7);
  fVar16 = (fVar2 * fVar16 + fVar21 * fVar5 + fVar6 * fVar1) * fVar3;
  fVar3 = (fVar2 * fVar19 + fVar21 * fVar20 + fVar18 * fVar1) * fVar3;
  fVar1 = fVar3 * fVar3 + fVar16 * fVar16 + fVar11 * fVar11;
  fVar21 = 0.0;
  if (0.0 < fVar1) {
    fVar21 = fVar1 * 0.5;
    fVar19 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar19 = fVar19 * 1.5 - fVar19 * fVar21 * fVar19 * fVar19;
    fVar19 = fVar19 * 1.5 - fVar19 * fVar21 * fVar19 * fVar19;
    fVar21 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar21;
  }
  fVar2 = fVar21 * *param_7;
  fVar19 = fVar3 * fVar2;
  fVar4 = fVar16 * fVar2;
  fVar2 = fVar2 * fVar11;
  if (fVar1 * fVar21 <= *param_7) {
    fVar19 = fVar3;
    fVar4 = fVar16;
    fVar2 = fVar11;
  }
  if (0.0 < fVar1) {
    fVar21 = fVar1 * 0.5;
    fVar20 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar20 = fVar20 * 1.5 - fVar20 * fVar21 * fVar20 * fVar20;
    fVar20 = fVar20 * 1.5 - fVar20 * fVar21 * fVar20 * fVar20;
    fVar21 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar21;
  }
  else {
    fVar21 = 0.0;
  }
  fVar5 = fVar21 * *param_8;
  fVar20 = fVar3;
  fVar17 = fVar16;
  fVar18 = fVar11;
  if (*param_8 < fVar1 * fVar21) {
    fVar20 = fVar5 * fVar3;
    fVar17 = fVar16 * fVar5;
    fVar18 = fVar5 * fVar11;
  }
  fVar15 = fVar19 * param_1[8] + fVar4 * param_1[4] + *param_1 * fVar2;
  fVar14 = param_1[9] * fVar19 + param_1[5] * fVar4 + param_1[1] * fVar2;
  fVar13 = param_1[10] * fVar19 + param_1[6] * fVar4 + param_1[2] * fVar2;
  fVar12 = param_1[0xb] * fVar19 + param_1[7] * fVar4 + param_1[3] * fVar2;
  fVar1 = *param_2;
  fVar21 = *param_3;
  fVar19 = *param_13;
  fVar2 = param_13[1];
  fVar4 = param_13[2];
  iVar9 = *param_11;
  iVar10 = *param_12;
  fVar5 = *(float *)(iVar10 + 0x30);
  fVar6 = *(float *)(iVar10 + 0x34);
  fVar7 = *(float *)(iVar10 + 0x38);
  fVar8 = *(float *)(iVar10 + 0x3c);
  *(float *)(iVar9 + 0x20) =
       *(float *)(iVar9 + 0x20) +
       (fVar20 * local_60 + fVar17 * local_70 + local_80 * fVar18) * fVar1 *
       *(float *)(iVar9 + 0x30);
  *(float *)(iVar9 + 0x24) =
       *(float *)(iVar9 + 0x34) *
       (fVar20 * local_5c + fVar17 * local_6c + local_7c * fVar18) * fVar1 +
       *(float *)(iVar9 + 0x24);
  *(float *)(iVar9 + 0x28) =
       *(float *)(iVar9 + 0x38) *
       (fVar20 * local_58 + fVar17 * local_68 + local_78 * fVar18) * fVar1 +
       *(float *)(iVar9 + 0x28);
  *(float *)(iVar9 + 0x2c) =
       *(float *)(iVar9 + 0x3c) *
       (fVar20 * local_54 + fVar17 * local_64 + local_74 * fVar18) * fVar1 +
       *(float *)(iVar9 + 0x2c);
  *(float *)(iVar10 + 0x20) =
       *(float *)(iVar10 + 0x20) -
       (fVar20 * local_30 + fVar17 * local_40 + local_50 * fVar18) * fVar21 * fVar5;
  *(float *)(iVar10 + 0x24) =
       *(float *)(iVar10 + 0x24) -
       fVar6 * (fVar20 * local_2c + fVar17 * local_3c + local_4c * fVar18) * fVar21;
  *(float *)(iVar10 + 0x28) =
       *(float *)(iVar10 + 0x28) -
       fVar7 * (fVar20 * local_28 + fVar17 * local_38 + local_48 * fVar18) * fVar21;
  *(float *)(iVar10 + 0x2c) =
       *(float *)(iVar10 + 0x2c) -
       (fVar20 * local_24 + fVar17 * local_34 + local_44 * fVar18) * fVar21 * fVar8;
  fVar1 = *(float *)(iVar9 + 0x3c);
  fVar21 = *(float *)(iVar10 + 0x3c);
  *(float *)(iVar9 + 0x10) = *(float *)(iVar9 + 0x10) + fVar1 * fVar15;
  *(float *)(iVar9 + 0x14) = fVar14 * fVar1 + *(float *)(iVar9 + 0x14);
  *(float *)(iVar9 + 0x18) = fVar13 * fVar1 + *(float *)(iVar9 + 0x18);
  *(float *)(iVar9 + 0x1c) = fVar12 * fVar1 + *(float *)(iVar9 + 0x1c);
  *(float *)(iVar10 + 0x10) = *(float *)(iVar10 + 0x10) - fVar21 * fVar15;
  *(float *)(iVar10 + 0x14) = *(float *)(iVar10 + 0x14) - fVar14 * fVar21;
  *(float *)(iVar10 + 0x18) = *(float *)(iVar10 + 0x18) - fVar13 * fVar21;
  *(float *)(iVar10 + 0x1c) = *(float *)(iVar10 + 0x1c) - fVar21 * fVar12;
  *param_13 = fVar19 + fVar11;
  param_13[1] = fVar2 + fVar16;
  param_13[2] = fVar4 + fVar3;
  return;
}


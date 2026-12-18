// rea decompile_all
// name: FUN_00d2d9a0
// address: 0xd2d9a0
// body: available
// range: 0xd2d9a0-0xd2dd35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00d2d9a0(float *param_1,float *param_2,int param_3)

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
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  byte bVar23;
  int in_ECX;
  byte bVar24;
  
  fVar14 = param_2[8] - param_2[4];
  fVar21 = param_2[9] - param_2[5];
  fVar19 = param_2[10] - param_2[6];
  fVar15 = *param_2 - param_2[8];
  fVar20 = param_2[1] - param_2[9];
  fVar22 = param_2[2] - param_2[10];
  fVar1 = param_2[4];
  fVar2 = *param_2;
  fVar3 = param_2[5];
  fVar4 = param_2[1];
  fVar5 = param_2[6];
  fVar6 = param_2[2];
  fVar16 = fVar22 * fVar21 - fVar20 * fVar19;
  fVar17 = fVar19 * fVar15 - fVar22 * fVar14;
  fVar18 = fVar20 * fVar14 - fVar21 * fVar15;
  fVar7 = *param_1;
  fVar8 = *param_2;
  fVar9 = param_1[1];
  fVar10 = param_2[1];
  fVar11 = param_1[2];
  fVar12 = param_2[2];
  fVar14 = ((param_1[1] - param_2[5]) * fVar19 - (param_1[2] - param_2[6]) * fVar21) * fVar16 +
           ((param_1[2] - param_2[6]) * fVar14 - fVar19 * (*param_1 - param_2[4])) * fVar17 +
           ((*param_1 - param_2[4]) * fVar21 - (param_1[1] - param_2[5]) * fVar14) * fVar18;
  fVar15 = (fVar20 * (*param_1 - param_2[8]) - (param_1[1] - param_2[9]) * fVar15) * fVar18 +
           ((param_1[2] - param_2[10]) * fVar15 - fVar22 * (*param_1 - param_2[8])) * fVar17 +
           ((param_1[1] - param_2[9]) * fVar22 - (param_1[2] - param_2[10]) * fVar20) * fVar16;
  *(float *)(in_ECX + 0x160) = fVar14;
  fVar1 = ((fVar3 - fVar4) * (fVar7 - fVar8) - (fVar9 - fVar10) * (fVar1 - fVar2)) * fVar18 +
          ((fVar11 - fVar12) * (fVar1 - fVar2) - (fVar5 - fVar6) * (fVar7 - fVar8)) * fVar17 +
          ((fVar9 - fVar10) * (fVar5 - fVar6) - (fVar11 - fVar12) * (fVar3 - fVar4)) * fVar16;
  *(float *)(in_ECX + 0x164) = fVar15;
  *(float *)(in_ECX + 0x168) = fVar1;
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  if (0.0 <= fVar15) {
    bVar24 = 0;
  }
  else {
    bVar24 = 2;
  }
  if (0.0 <= fVar1) {
    bVar23 = 0;
  }
  else {
    bVar23 = 4;
  }
  bVar24 = bVar24 | bVar23 | fVar14 < 0.0;
  if (param_3 != 0) {
    *(float *)(in_ECX + 0x120) = fVar16;
    *(float *)(in_ECX + 0x124) = fVar17;
    *(float *)(in_ECX + 0x128) = fVar18;
    *(undefined4 *)(in_ECX + 300) = 0;
    if (bVar24 == 7) {
      if ((*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0xa8)) * fVar18 +
          (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0xa4)) * fVar17 +
          (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0xa0)) * fVar16 < 0.0) {
        *(float *)(in_ECX + 0x120) = -fVar16;
        *(float *)(in_ECX + 0x124) = -fVar17;
        *(float *)(in_ECX + 0x128) = -fVar18;
        *(undefined4 *)(in_ECX + 300) = 0;
        fVar1 = param_2[3];
        fVar2 = *param_2;
        fVar3 = param_2[1];
        fVar4 = param_2[2];
        *param_2 = param_2[4];
        param_2[1] = param_2[5];
        param_2[2] = param_2[6];
        param_2[3] = param_2[7];
        param_2[4] = fVar2;
        param_2[5] = fVar3;
        param_2[6] = fVar4;
        param_2[7] = fVar1;
        fVar1 = param_2[0x13];
        fVar2 = param_2[0x10];
        fVar3 = param_2[0x11];
        fVar4 = param_2[0x12];
        param_2[0x10] = param_2[0x14];
        param_2[0x11] = param_2[0x15];
        param_2[0x12] = param_2[0x16];
        param_2[0x13] = param_2[0x17];
        param_2[0x14] = fVar2;
        param_2[0x15] = fVar3;
        param_2[0x16] = fVar4;
        param_2[0x17] = fVar1;
        uVar13 = *(undefined4 *)(in_ECX + 0x160);
        *(undefined4 *)(in_ECX + 0x160) = *(undefined4 *)(in_ECX + 0x164);
        *(undefined4 *)(in_ECX + 0x164) = uVar13;
        *(undefined4 *)(in_ECX + 0x14) = 1;
        return 7;
      }
      return 7;
    }
  }
  return bVar24;
}


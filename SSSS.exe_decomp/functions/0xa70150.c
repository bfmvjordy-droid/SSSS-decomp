// rea decompile_all
// name: FUN_00a70150
// address: 0xa70150
// body: available
// range: 0xa70150-0xa7127a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a70150(int *param_1,int param_2,int param_3,int param_4)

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
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  
  if (param_4 != 0) {
    pfVar13 = (float *)((param_3 + param_4) * 0x70 + -0x70 + param_2);
    do {
      fVar3 = pfVar13[0x18];
      if (fVar3 == 0.0) {
        local_e0 = DAT_01b057d0;
        local_d0 = -DAT_01b057d0;
        local_dc = DAT_01b057d4;
        local_cc = -DAT_01b057d4;
        local_d8 = DAT_01b057d8;
        fVar3 = -DAT_01b057d8;
      }
      else if (((uint)fVar3 & 1) == 0) {
        iVar12 = ((uint)fVar3 >> 1) * 0x70;
        fVar3 = *(float *)(iVar12 + 0x40 + param_2);
        fVar4 = *(float *)(iVar12 + 0x44 + param_2);
        pfVar11 = (float *)(iVar12 + param_2);
        if (fVar3 <= fVar4) {
          fVar4 = fVar3;
        }
        local_d8 = pfVar11[0x13];
        if (pfVar11[0x12] <= pfVar11[0x13]) {
          local_d8 = pfVar11[0x12];
        }
        if (fVar4 <= local_d8) {
          local_d8 = fVar4;
        }
        fVar3 = pfVar11[9];
        if (pfVar11[8] <= pfVar11[9]) {
          fVar3 = pfVar11[8];
        }
        local_dc = pfVar11[0xb];
        if (pfVar11[10] <= pfVar11[0xb]) {
          local_dc = pfVar11[10];
        }
        if (fVar3 <= local_dc) {
          local_dc = fVar3;
        }
        fVar3 = pfVar11[1];
        if (*pfVar11 <= pfVar11[1]) {
          fVar3 = *pfVar11;
        }
        local_e0 = pfVar11[3];
        if (pfVar11[2] <= pfVar11[3]) {
          local_e0 = pfVar11[2];
        }
        if (fVar3 <= local_e0) {
          local_e0 = fVar3;
        }
        fVar4 = pfVar11[0x15];
        if (pfVar11[0x15] < pfVar11[0x14]) {
          fVar4 = pfVar11[0x14];
        }
        fVar3 = pfVar11[0x17];
        if (pfVar11[0x17] < pfVar11[0x16]) {
          fVar3 = pfVar11[0x16];
        }
        if (fVar3 < fVar4) {
          fVar3 = fVar4;
        }
        fVar4 = pfVar11[0xd];
        if (pfVar11[0xd] < pfVar11[0xc]) {
          fVar4 = pfVar11[0xc];
        }
        local_cc = pfVar11[0xf];
        if (pfVar11[0xf] < pfVar11[0xe]) {
          local_cc = pfVar11[0xe];
        }
        if (local_cc < fVar4) {
          local_cc = fVar4;
        }
        fVar4 = pfVar11[5];
        if (pfVar11[5] < pfVar11[4]) {
          fVar4 = pfVar11[4];
        }
        local_d0 = pfVar11[7];
        if (pfVar11[7] < pfVar11[6]) {
          local_d0 = pfVar11[6];
        }
        if (local_d0 < fVar4) {
          local_d0 = fVar4;
        }
      }
      else {
        pfVar11 = (float *)(((uint)fVar3 >> 1) * 0x10 + *param_1);
        local_d8 = pfVar11[3];
        local_e0 = *pfVar11 - local_d8;
        local_dc = pfVar11[1] - local_d8;
        local_d8 = pfVar11[2] - local_d8;
        fVar3 = pfVar11[3];
        local_d0 = *pfVar11 + fVar3;
        local_cc = fVar3 + pfVar11[1];
        fVar3 = fVar3 + pfVar11[2];
      }
      fVar4 = pfVar13[0x19];
      if (fVar4 == 0.0) {
        local_b0 = DAT_01b057d0;
        local_a0 = -DAT_01b057d0;
        local_ac = DAT_01b057d4;
        local_9c = -DAT_01b057d4;
        local_a8 = DAT_01b057d8;
        fVar4 = -DAT_01b057d8;
      }
      else if (((uint)fVar4 & 1) == 0) {
        iVar12 = ((uint)fVar4 >> 1) * 0x70;
        fVar4 = *(float *)(iVar12 + 0x40 + param_2);
        fVar5 = *(float *)(iVar12 + 0x44 + param_2);
        pfVar11 = (float *)(iVar12 + param_2);
        if (fVar4 <= fVar5) {
          fVar5 = fVar4;
        }
        local_a8 = pfVar11[0x13];
        if (pfVar11[0x12] <= pfVar11[0x13]) {
          local_a8 = pfVar11[0x12];
        }
        if (fVar5 <= local_a8) {
          local_a8 = fVar5;
        }
        fVar4 = pfVar11[9];
        if (pfVar11[8] <= pfVar11[9]) {
          fVar4 = pfVar11[8];
        }
        local_ac = pfVar11[0xb];
        if (pfVar11[10] <= pfVar11[0xb]) {
          local_ac = pfVar11[10];
        }
        if (fVar4 <= local_ac) {
          local_ac = fVar4;
        }
        fVar4 = pfVar11[1];
        if (*pfVar11 <= pfVar11[1]) {
          fVar4 = *pfVar11;
        }
        local_b0 = pfVar11[3];
        if (pfVar11[2] <= pfVar11[3]) {
          local_b0 = pfVar11[2];
        }
        if (fVar4 <= local_b0) {
          local_b0 = fVar4;
        }
        fVar5 = pfVar11[0x15];
        if (pfVar11[0x15] < pfVar11[0x14]) {
          fVar5 = pfVar11[0x14];
        }
        fVar4 = pfVar11[0x17];
        if (pfVar11[0x17] < pfVar11[0x16]) {
          fVar4 = pfVar11[0x16];
        }
        if (fVar4 < fVar5) {
          fVar4 = fVar5;
        }
        fVar5 = pfVar11[0xd];
        if (pfVar11[0xd] < pfVar11[0xc]) {
          fVar5 = pfVar11[0xc];
        }
        local_9c = pfVar11[0xf];
        if (pfVar11[0xf] < pfVar11[0xe]) {
          local_9c = pfVar11[0xe];
        }
        if (local_9c < fVar5) {
          local_9c = fVar5;
        }
        fVar5 = pfVar11[5];
        if (pfVar11[5] < pfVar11[4]) {
          fVar5 = pfVar11[4];
        }
        local_a0 = pfVar11[7];
        if (pfVar11[7] < pfVar11[6]) {
          local_a0 = pfVar11[6];
        }
        if (local_a0 < fVar5) {
          local_a0 = fVar5;
        }
      }
      else {
        pfVar11 = (float *)(((uint)fVar4 >> 1) * 0x10 + *param_1);
        local_a8 = pfVar11[3];
        local_b0 = *pfVar11 - local_a8;
        local_ac = pfVar11[1] - local_a8;
        local_a8 = pfVar11[2] - local_a8;
        fVar4 = pfVar11[3];
        local_a0 = fVar4 + *pfVar11;
        local_9c = fVar4 + pfVar11[1];
        fVar4 = fVar4 + pfVar11[2];
      }
      fVar5 = pfVar13[0x1a];
      if (fVar5 == 0.0) {
        local_120 = DAT_01b057d0;
        local_110 = -DAT_01b057d0;
        local_11c = DAT_01b057d4;
        local_10c = -DAT_01b057d4;
        local_118 = DAT_01b057d8;
        fVar5 = -DAT_01b057d8;
      }
      else if (((uint)fVar5 & 1) == 0) {
        iVar12 = ((uint)fVar5 >> 1) * 0x70;
        fVar5 = *(float *)(iVar12 + 0x40 + param_2);
        fVar6 = *(float *)(iVar12 + 0x44 + param_2);
        pfVar11 = (float *)(iVar12 + param_2);
        if (fVar5 <= fVar6) {
          fVar6 = fVar5;
        }
        local_118 = pfVar11[0x13];
        if (pfVar11[0x12] <= pfVar11[0x13]) {
          local_118 = pfVar11[0x12];
        }
        if (fVar6 <= local_118) {
          local_118 = fVar6;
        }
        fVar5 = pfVar11[9];
        if (pfVar11[8] <= pfVar11[9]) {
          fVar5 = pfVar11[8];
        }
        local_11c = pfVar11[0xb];
        if (pfVar11[10] <= pfVar11[0xb]) {
          local_11c = pfVar11[10];
        }
        if (fVar5 <= local_11c) {
          local_11c = fVar5;
        }
        fVar5 = pfVar11[1];
        if (*pfVar11 <= pfVar11[1]) {
          fVar5 = *pfVar11;
        }
        local_120 = pfVar11[3];
        if (pfVar11[2] <= pfVar11[3]) {
          local_120 = pfVar11[2];
        }
        if (fVar5 <= local_120) {
          local_120 = fVar5;
        }
        fVar6 = pfVar11[0x15];
        if (pfVar11[0x15] < pfVar11[0x14]) {
          fVar6 = pfVar11[0x14];
        }
        fVar5 = pfVar11[0x17];
        if (pfVar11[0x17] < pfVar11[0x16]) {
          fVar5 = pfVar11[0x16];
        }
        if (fVar5 < fVar6) {
          fVar5 = fVar6;
        }
        fVar6 = pfVar11[0xd];
        if (pfVar11[0xd] < pfVar11[0xc]) {
          fVar6 = pfVar11[0xc];
        }
        local_10c = pfVar11[0xf];
        if (pfVar11[0xf] < pfVar11[0xe]) {
          local_10c = pfVar11[0xe];
        }
        if (local_10c < fVar6) {
          local_10c = fVar6;
        }
        fVar6 = pfVar11[5];
        if (pfVar11[5] < pfVar11[4]) {
          fVar6 = pfVar11[4];
        }
        local_110 = pfVar11[7];
        if (pfVar11[7] < pfVar11[6]) {
          local_110 = pfVar11[6];
        }
        if (local_110 < fVar6) {
          local_110 = fVar6;
        }
      }
      else {
        pfVar11 = (float *)(((uint)fVar5 >> 1) * 0x10 + *param_1);
        local_118 = pfVar11[3];
        local_120 = *pfVar11 - local_118;
        local_11c = pfVar11[1] - local_118;
        local_118 = pfVar11[2] - local_118;
        fVar5 = pfVar11[3];
        local_110 = fVar5 + *pfVar11;
        local_10c = pfVar11[1] + fVar5;
        fVar5 = fVar5 + pfVar11[2];
      }
      fVar6 = pfVar13[0x1b];
      if (fVar6 == 0.0) {
        fVar9 = -DAT_01b057d0;
        fVar2 = -DAT_01b057d4;
        fVar6 = -DAT_01b057d8;
        fVar7 = DAT_01b057d8;
        fVar8 = DAT_01b057d4;
        fVar1 = DAT_01b057d0;
      }
      else if (((uint)fVar6 & 1) == 0) {
        iVar12 = ((uint)fVar6 >> 1) * 0x70;
        fVar6 = *(float *)(iVar12 + 0x40 + param_2);
        fVar2 = *(float *)(iVar12 + 0x44 + param_2);
        pfVar11 = (float *)(iVar12 + param_2);
        if (fVar6 <= fVar2) {
          fVar2 = fVar6;
        }
        fVar7 = pfVar11[0x13];
        if (pfVar11[0x12] <= pfVar11[0x13]) {
          fVar7 = pfVar11[0x12];
        }
        if (fVar2 <= fVar7) {
          fVar7 = fVar2;
        }
        fVar6 = pfVar11[9];
        if (pfVar11[8] <= pfVar11[9]) {
          fVar6 = pfVar11[8];
        }
        fVar8 = pfVar11[0xb];
        if (pfVar11[10] <= pfVar11[0xb]) {
          fVar8 = pfVar11[10];
        }
        if (fVar6 <= fVar8) {
          fVar8 = fVar6;
        }
        fVar6 = pfVar11[1];
        if (*pfVar11 <= pfVar11[1]) {
          fVar6 = *pfVar11;
        }
        fVar1 = pfVar11[3];
        if (pfVar11[2] <= pfVar11[3]) {
          fVar1 = pfVar11[2];
        }
        if (fVar6 <= fVar1) {
          fVar1 = fVar6;
        }
        fVar2 = pfVar11[0x15];
        if (pfVar11[0x15] < pfVar11[0x14]) {
          fVar2 = pfVar11[0x14];
        }
        fVar6 = pfVar11[0x17];
        if (pfVar11[0x17] < pfVar11[0x16]) {
          fVar6 = pfVar11[0x16];
        }
        if (fVar6 < fVar2) {
          fVar6 = fVar2;
        }
        fVar9 = pfVar11[0xd];
        if (pfVar11[0xd] < pfVar11[0xc]) {
          fVar9 = pfVar11[0xc];
        }
        fVar2 = pfVar11[0xf];
        if (pfVar11[0xf] < pfVar11[0xe]) {
          fVar2 = pfVar11[0xe];
        }
        if (fVar2 < fVar9) {
          fVar2 = fVar9;
        }
        fVar10 = pfVar11[5];
        if (pfVar11[5] < pfVar11[4]) {
          fVar10 = pfVar11[4];
        }
        fVar9 = pfVar11[7];
        if (pfVar11[7] < pfVar11[6]) {
          fVar9 = pfVar11[6];
        }
        if (fVar9 < fVar10) {
          fVar9 = fVar10;
        }
      }
      else {
        pfVar11 = (float *)(((uint)fVar6 >> 1) * 0x10 + *param_1);
        fVar1 = pfVar11[3];
        fVar6 = pfVar11[3];
        fVar9 = fVar6 + *pfVar11;
        fVar2 = pfVar11[1] + fVar6;
        fVar6 = pfVar11[2] + fVar6;
        fVar7 = pfVar11[2] - fVar1;
        fVar8 = pfVar11[1] - fVar1;
        fVar1 = *pfVar11 - fVar1;
      }
      *pfVar13 = local_e0;
      pfVar13[1] = local_b0;
      pfVar13[2] = local_120;
      pfVar13[3] = fVar1;
      pfVar13[4] = local_d0;
      pfVar13[5] = local_a0;
      pfVar13[6] = local_110;
      pfVar13[7] = fVar9;
      pfVar13[8] = local_dc;
      pfVar13[9] = local_ac;
      pfVar13[10] = local_11c;
      pfVar13[0xb] = fVar8;
      pfVar13[0xc] = local_cc;
      pfVar13[0xd] = local_9c;
      pfVar13[0xe] = local_10c;
      pfVar13[0xf] = fVar2;
      pfVar13[0x10] = local_d8;
      pfVar13[0x11] = local_a8;
      pfVar13[0x12] = local_118;
      pfVar13[0x13] = fVar7;
      pfVar13[0x14] = fVar3;
      pfVar13[0x15] = fVar4;
      pfVar13[0x16] = fVar5;
      pfVar13[0x17] = fVar6;
      pfVar13 = pfVar13 + -0x1c;
    } while ((float *)(param_3 * 0x70 + param_2) <= pfVar13);
  }
  return;
}


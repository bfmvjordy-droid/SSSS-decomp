// rea decompile_all
// name: FUN_00a6d410
// address: 0xa6d410
// body: available
// range: 0xa6d410-0xa6e5d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a6d410(int *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_80;
  float local_7c;
  float local_78;
  
  if (param_4 != 0) {
    pfVar7 = (float *)((param_3 + param_4) * 0x70 + -0x70 + param_2);
    do {
      fVar9 = pfVar7[0x18];
      if (fVar9 == 0.0) {
        local_120 = DAT_01b057d0;
        local_110 = -DAT_01b057d0;
        local_11c = DAT_01b057d4;
        local_10c = -DAT_01b057d4;
        local_118 = DAT_01b057d8;
        local_108 = -DAT_01b057d8;
      }
      else if (((uint)fVar9 & 1) == 0) {
        iVar6 = ((uint)fVar9 >> 1) * 0x70;
        fVar9 = *(float *)(iVar6 + 0x40 + param_2);
        fVar8 = *(float *)(iVar6 + 0x44 + param_2);
        pfVar5 = (float *)(iVar6 + param_2);
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
        local_118 = pfVar5[0x13];
        if (pfVar5[0x12] <= pfVar5[0x13]) {
          local_118 = pfVar5[0x12];
        }
        if (fVar8 <= local_118) {
          local_118 = fVar8;
        }
        fVar9 = pfVar5[9];
        if (pfVar5[8] <= pfVar5[9]) {
          fVar9 = pfVar5[8];
        }
        local_11c = pfVar5[0xb];
        if (pfVar5[10] <= pfVar5[0xb]) {
          local_11c = pfVar5[10];
        }
        if (fVar9 <= local_11c) {
          local_11c = fVar9;
        }
        fVar9 = pfVar5[1];
        if (*pfVar5 <= pfVar5[1]) {
          fVar9 = *pfVar5;
        }
        local_120 = pfVar5[3];
        if (pfVar5[2] <= pfVar5[3]) {
          local_120 = pfVar5[2];
        }
        if (fVar9 <= local_120) {
          local_120 = fVar9;
        }
        fVar9 = pfVar5[0x15];
        if (pfVar5[0x15] < pfVar5[0x14]) {
          fVar9 = pfVar5[0x14];
        }
        local_108 = pfVar5[0x17];
        if (pfVar5[0x17] < pfVar5[0x16]) {
          local_108 = pfVar5[0x16];
        }
        if (local_108 < fVar9) {
          local_108 = fVar9;
        }
        fVar9 = pfVar5[0xd];
        if (pfVar5[0xd] < pfVar5[0xc]) {
          fVar9 = pfVar5[0xc];
        }
        local_10c = pfVar5[0xf];
        if (pfVar5[0xf] < pfVar5[0xe]) {
          local_10c = pfVar5[0xe];
        }
        if (local_10c < fVar9) {
          local_10c = fVar9;
        }
        fVar9 = pfVar5[5];
        if (pfVar5[5] < pfVar5[4]) {
          fVar9 = pfVar5[4];
        }
        local_110 = pfVar5[7];
        if (pfVar5[7] < pfVar5[6]) {
          local_110 = pfVar5[6];
        }
        if (local_110 < fVar9) {
          local_110 = fVar9;
        }
      }
      else {
        pfVar5 = (float *)(((uint)fVar9 >> 1) * 0x20 + *param_1);
        local_120 = *pfVar5;
        local_11c = pfVar5[1];
        local_118 = pfVar5[2];
        local_110 = pfVar5[4];
        local_10c = pfVar5[5];
        local_108 = pfVar5[6];
      }
      fVar9 = pfVar7[0x19];
      if (fVar9 == 0.0) {
        local_e0 = DAT_01b057d0;
        local_d0 = -DAT_01b057d0;
        local_d8 = DAT_01b057d8;
        local_cc = -DAT_01b057d4;
        local_c8 = -DAT_01b057d8;
        fVar9 = DAT_01b057d4;
      }
      else if (((uint)fVar9 & 1) == 0) {
        iVar6 = ((uint)fVar9 >> 1) * 0x70;
        fVar9 = *(float *)(iVar6 + 0x40 + param_2);
        fVar8 = *(float *)(iVar6 + 0x44 + param_2);
        pfVar5 = (float *)(iVar6 + param_2);
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
        local_d8 = pfVar5[0x13];
        if (pfVar5[0x12] <= pfVar5[0x13]) {
          local_d8 = pfVar5[0x12];
        }
        if (fVar8 <= local_d8) {
          local_d8 = fVar8;
        }
        fVar8 = pfVar5[9];
        if (pfVar5[8] <= pfVar5[9]) {
          fVar8 = pfVar5[8];
        }
        fVar9 = pfVar5[0xb];
        if (pfVar5[10] <= pfVar5[0xb]) {
          fVar9 = pfVar5[10];
        }
        if (fVar8 <= fVar9) {
          fVar9 = fVar8;
        }
        fVar8 = pfVar5[1];
        if (*pfVar5 <= pfVar5[1]) {
          fVar8 = *pfVar5;
        }
        local_e0 = pfVar5[3];
        if (pfVar5[2] <= pfVar5[3]) {
          local_e0 = pfVar5[2];
        }
        if (fVar8 <= local_e0) {
          local_e0 = fVar8;
        }
        fVar8 = pfVar5[0x15];
        if (pfVar5[0x15] < pfVar5[0x14]) {
          fVar8 = pfVar5[0x14];
        }
        local_c8 = pfVar5[0x17];
        if (pfVar5[0x17] < pfVar5[0x16]) {
          local_c8 = pfVar5[0x16];
        }
        if (local_c8 < fVar8) {
          local_c8 = fVar8;
        }
        fVar8 = pfVar5[0xd];
        if (pfVar5[0xd] < pfVar5[0xc]) {
          fVar8 = pfVar5[0xc];
        }
        local_cc = pfVar5[0xf];
        if (pfVar5[0xf] < pfVar5[0xe]) {
          local_cc = pfVar5[0xe];
        }
        if (local_cc < fVar8) {
          local_cc = fVar8;
        }
        fVar8 = pfVar5[5];
        if (pfVar5[5] < pfVar5[4]) {
          fVar8 = pfVar5[4];
        }
        local_d0 = pfVar5[7];
        if (pfVar5[7] < pfVar5[6]) {
          local_d0 = pfVar5[6];
        }
        if (local_d0 < fVar8) {
          local_d0 = fVar8;
        }
      }
      else {
        pfVar5 = (float *)(((uint)fVar9 >> 1) * 0x20 + *param_1);
        local_e0 = *pfVar5;
        fVar9 = pfVar5[1];
        local_d8 = pfVar5[2];
        local_d0 = pfVar5[4];
        local_cc = pfVar5[5];
        local_c8 = pfVar5[6];
      }
      fVar8 = pfVar7[0x1a];
      if (fVar8 == 0.0) {
        local_100 = DAT_01b057d0;
        local_f0 = -DAT_01b057d0;
        local_fc = DAT_01b057d4;
        local_ec = -DAT_01b057d4;
        local_e8 = -DAT_01b057d8;
        fVar8 = DAT_01b057d8;
      }
      else if (((uint)fVar8 & 1) == 0) {
        iVar6 = ((uint)fVar8 >> 1) * 0x70;
        fVar8 = *(float *)(iVar6 + 0x40 + param_2);
        fVar1 = *(float *)(iVar6 + 0x44 + param_2);
        pfVar5 = (float *)(iVar6 + param_2);
        if (fVar8 <= fVar1) {
          fVar1 = fVar8;
        }
        fVar8 = pfVar5[0x13];
        if (pfVar5[0x12] <= pfVar5[0x13]) {
          fVar8 = pfVar5[0x12];
        }
        if (fVar1 <= fVar8) {
          fVar8 = fVar1;
        }
        fVar1 = pfVar5[9];
        if (pfVar5[8] <= pfVar5[9]) {
          fVar1 = pfVar5[8];
        }
        local_fc = pfVar5[0xb];
        if (pfVar5[10] <= pfVar5[0xb]) {
          local_fc = pfVar5[10];
        }
        if (fVar1 <= local_fc) {
          local_fc = fVar1;
        }
        fVar1 = pfVar5[1];
        if (*pfVar5 <= pfVar5[1]) {
          fVar1 = *pfVar5;
        }
        local_100 = pfVar5[3];
        if (pfVar5[2] <= pfVar5[3]) {
          local_100 = pfVar5[2];
        }
        if (fVar1 <= local_100) {
          local_100 = fVar1;
        }
        fVar1 = pfVar5[0x15];
        if (pfVar5[0x15] < pfVar5[0x14]) {
          fVar1 = pfVar5[0x14];
        }
        local_e8 = pfVar5[0x17];
        if (pfVar5[0x17] < pfVar5[0x16]) {
          local_e8 = pfVar5[0x16];
        }
        if (local_e8 < fVar1) {
          local_e8 = fVar1;
        }
        fVar1 = pfVar5[0xd];
        if (pfVar5[0xd] < pfVar5[0xc]) {
          fVar1 = pfVar5[0xc];
        }
        local_ec = pfVar5[0xf];
        if (pfVar5[0xf] < pfVar5[0xe]) {
          local_ec = pfVar5[0xe];
        }
        if (local_ec < fVar1) {
          local_ec = fVar1;
        }
        fVar1 = pfVar5[5];
        if (pfVar5[5] < pfVar5[4]) {
          fVar1 = pfVar5[4];
        }
        local_f0 = pfVar5[7];
        if (pfVar5[7] < pfVar5[6]) {
          local_f0 = pfVar5[6];
        }
        if (local_f0 < fVar1) {
          local_f0 = fVar1;
        }
      }
      else {
        pfVar5 = (float *)(((uint)fVar8 >> 1) * 0x20 + *param_1);
        local_100 = *pfVar5;
        local_f0 = pfVar5[4];
        local_ec = pfVar5[5];
        local_fc = pfVar5[1];
        local_e8 = pfVar5[6];
        fVar8 = pfVar5[2];
      }
      fVar1 = pfVar7[0x1b];
      if (fVar1 == 0.0) {
        local_80 = DAT_01b057d0;
        fVar1 = -DAT_01b057d0;
        local_7c = DAT_01b057d4;
        fVar2 = -DAT_01b057d4;
        local_78 = DAT_01b057d8;
        fVar3 = -DAT_01b057d8;
      }
      else if (((uint)fVar1 & 1) == 0) {
        iVar6 = ((uint)fVar1 >> 1) * 0x70;
        fVar1 = *(float *)(iVar6 + 0x40 + param_2);
        fVar2 = *(float *)(iVar6 + 0x44 + param_2);
        pfVar5 = (float *)(iVar6 + param_2);
        if (fVar1 <= fVar2) {
          fVar2 = fVar1;
        }
        local_78 = pfVar5[0x13];
        if (pfVar5[0x12] <= pfVar5[0x13]) {
          local_78 = pfVar5[0x12];
        }
        if (fVar2 <= local_78) {
          local_78 = fVar2;
        }
        fVar1 = pfVar5[9];
        if (pfVar5[8] <= pfVar5[9]) {
          fVar1 = pfVar5[8];
        }
        local_7c = pfVar5[0xb];
        if (pfVar5[10] <= pfVar5[0xb]) {
          local_7c = pfVar5[10];
        }
        if (fVar1 <= local_7c) {
          local_7c = fVar1;
        }
        fVar1 = pfVar5[1];
        if (*pfVar5 <= pfVar5[1]) {
          fVar1 = *pfVar5;
        }
        local_80 = pfVar5[3];
        if (pfVar5[2] <= pfVar5[3]) {
          local_80 = pfVar5[2];
        }
        if (fVar1 <= local_80) {
          local_80 = fVar1;
        }
        fVar1 = pfVar5[0x15];
        if (pfVar5[0x15] < pfVar5[0x14]) {
          fVar1 = pfVar5[0x14];
        }
        fVar3 = pfVar5[0x17];
        if (pfVar5[0x17] < pfVar5[0x16]) {
          fVar3 = pfVar5[0x16];
        }
        if (fVar3 < fVar1) {
          fVar3 = fVar1;
        }
        fVar1 = pfVar5[0xd];
        if (pfVar5[0xd] < pfVar5[0xc]) {
          fVar1 = pfVar5[0xc];
        }
        fVar2 = pfVar5[0xf];
        if (pfVar5[0xf] < pfVar5[0xe]) {
          fVar2 = pfVar5[0xe];
        }
        if (fVar2 < fVar1) {
          fVar2 = fVar1;
        }
        fVar4 = pfVar5[5];
        if (pfVar5[5] < pfVar5[4]) {
          fVar4 = pfVar5[4];
        }
        fVar1 = pfVar5[7];
        if (pfVar5[7] < pfVar5[6]) {
          fVar1 = pfVar5[6];
        }
        if (fVar1 < fVar4) {
          fVar1 = fVar4;
        }
      }
      else {
        pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x20 + *param_1);
        local_80 = *pfVar5;
        local_7c = pfVar5[1];
        local_78 = pfVar5[2];
        fVar1 = pfVar5[4];
        fVar2 = pfVar5[5];
        fVar3 = pfVar5[6];
      }
      *pfVar7 = local_120;
      pfVar7[1] = local_e0;
      pfVar5 = pfVar7 + -0x1c;
      pfVar7[2] = local_100;
      pfVar7[3] = local_80;
      pfVar7[4] = local_110;
      pfVar7[5] = local_d0;
      pfVar7[6] = local_f0;
      pfVar7[7] = fVar1;
      pfVar7[8] = local_11c;
      pfVar7[9] = fVar9;
      pfVar7[10] = local_fc;
      pfVar7[0xb] = local_7c;
      pfVar7[0xc] = local_10c;
      pfVar7[0xd] = local_cc;
      pfVar7[0xe] = local_ec;
      pfVar7[0xf] = fVar2;
      pfVar7[0x10] = local_118;
      pfVar7[0x11] = local_d8;
      pfVar7[0x12] = fVar8;
      pfVar7[0x13] = local_78;
      pfVar7[0x14] = local_108;
      pfVar7[0x15] = local_c8;
      pfVar7[0x16] = local_e8;
      pfVar7[0x17] = fVar3;
      pfVar7 = pfVar5;
    } while ((float *)(param_3 * 0x70 + param_2) <= pfVar5);
  }
  return;
}


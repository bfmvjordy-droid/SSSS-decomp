// rea decompile_all
// name: FUN_00d49520
// address: 0xd49520
// body: available
// range: 0xd49520-0xd4a1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d49520(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float *in_EAX;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  uint local_a4;
  int local_a0 [4];
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [11];
  float local_44;
  float local_40 [11];
  float local_14;
  
  fVar14 = *(float *)(param_2 + 4);
  iVar1 = *(int *)(param_2 + 0x34);
  pfVar2 = (float *)*param_4;
  iVar3 = *(int *)(param_2 + 0x30);
  fVar15 = *(float *)(param_1 + 0x24);
  fVar4 = *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_1 + 0x2c);
  fVar12 = *(float *)(param_1 + 0x30);
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x38);
  fVar7 = *(float *)(param_1 + 0x3c);
  local_90[0] = *(float *)(param_1 + 0x40);
  local_90[1] = *(float *)(param_1 + 0x44);
  local_90[2] = *(float *)(param_1 + 0x48);
  local_90[3] = *(float *)(param_1 + 0x4c);
  local_80 = *(float *)(param_1 + 0x50);
  local_7c = *(float *)(param_1 + 0x54);
  local_78 = *(float *)(param_1 + 0x58);
  local_74 = *(float *)(param_1 + 0x5c);
  *pfVar2 = *(float *)(param_1 + 0x20) * fVar14;
  pfVar2[1] = fVar15 * fVar14;
  pfVar2[2] = fVar4 * fVar14;
  pfVar2[3] = fVar13 * fVar14;
  pfVar2[4] = fVar12 * fVar14;
  pfVar2[5] = fVar5 * fVar14;
  pfVar2[6] = fVar6 * fVar14;
  pfVar2[7] = fVar7 * fVar14;
  pfVar2[8] = local_90[0] * fVar14;
  pfVar2[9] = local_90[1] * fVar14;
  pfVar2[10] = local_90[2] * fVar14;
  pfVar2[0xb] = local_90[3] * fVar14;
  pfVar2[0xc] = local_80 * fVar14;
  pfVar2[0xd] = local_7c * fVar14;
  pfVar2[0xe] = local_78 * fVar14;
  pfVar2[0xf] = fVar14 * local_74;
  fVar14 = *param_3;
  fVar15 = param_3[1];
  fVar4 = param_3[2];
  local_40[0] = *(float *)(iVar3 + 0x60) * fVar4 +
                fVar15 * *(float *)(iVar3 + 0x50) + fVar14 * *(float *)(iVar3 + 0x40);
  local_40[1] = *(float *)(iVar3 + 100) * fVar4 +
                *(float *)(iVar3 + 0x54) * fVar15 + fVar14 * *(float *)(iVar3 + 0x44);
  local_40[2] = fVar4 * *(float *)(iVar3 + 0x68) +
                fVar15 * *(float *)(iVar3 + 0x58) + fVar14 * *(float *)(iVar3 + 0x48);
  local_40[3] = *(float *)(iVar3 + 0x6c) * fVar4 +
                fVar15 * *(float *)(iVar3 + 0x5c) + fVar14 * *(float *)(iVar3 + 0x4c);
  fVar14 = param_3[4];
  fVar15 = param_3[5];
  fVar4 = param_3[6];
  local_40[4] = *(float *)(iVar3 + 0x60) * fVar4 +
                fVar15 * *(float *)(iVar3 + 0x50) + fVar14 * *(float *)(iVar3 + 0x40);
  local_40[5] = *(float *)(iVar3 + 100) * fVar4 +
                *(float *)(iVar3 + 0x54) * fVar15 + fVar14 * *(float *)(iVar3 + 0x44);
  local_40[6] = fVar4 * *(float *)(iVar3 + 0x68) +
                fVar15 * *(float *)(iVar3 + 0x58) + fVar14 * *(float *)(iVar3 + 0x48);
  local_40[7] = fVar15 * *(float *)(iVar3 + 0x5c) + fVar14 * *(float *)(iVar3 + 0x4c) +
                *(float *)(iVar3 + 0x6c) * fVar4;
  fVar14 = param_3[8];
  fVar15 = param_3[9];
  fVar4 = param_3[10];
  local_40[8] = *(float *)(iVar3 + 0x60) * fVar4 +
                fVar15 * *(float *)(iVar3 + 0x50) + fVar14 * *(float *)(iVar3 + 0x40);
  local_40[9] = *(float *)(iVar3 + 100) * fVar4 +
                *(float *)(iVar3 + 0x54) * fVar15 + fVar14 * *(float *)(iVar3 + 0x44);
  local_40[10] = fVar4 * *(float *)(iVar3 + 0x68) +
                 fVar15 * *(float *)(iVar3 + 0x58) + fVar14 * *(float *)(iVar3 + 0x48);
  local_14 = *(float *)(iVar3 + 0x6c) * fVar4 +
             fVar15 * *(float *)(iVar3 + 0x5c) + fVar14 * *(float *)(iVar3 + 0x4c);
  fVar14 = *in_EAX;
  fVar15 = in_EAX[1];
  fVar4 = in_EAX[2];
  local_70[0] = *(float *)(iVar1 + 0x60) * fVar4 +
                *(float *)(iVar1 + 0x50) * fVar15 + fVar14 * *(float *)(iVar1 + 0x40);
  local_70[1] = fVar4 * *(float *)(iVar1 + 100) +
                fVar15 * *(float *)(iVar1 + 0x54) + *(float *)(iVar1 + 0x44) * fVar14;
  local_70[2] = *(float *)(iVar1 + 0x68) * fVar4 +
                *(float *)(iVar1 + 0x58) * fVar15 + *(float *)(iVar1 + 0x48) * fVar14;
  local_70[3] = fVar4 * *(float *)(iVar1 + 0x6c) +
                fVar15 * *(float *)(iVar1 + 0x5c) + *(float *)(iVar1 + 0x4c) * fVar14;
  fVar14 = in_EAX[4];
  fVar15 = in_EAX[5];
  fVar4 = in_EAX[6];
  local_70[4] = *(float *)(iVar1 + 0x60) * fVar4 +
                *(float *)(iVar1 + 0x50) * fVar15 + fVar14 * *(float *)(iVar1 + 0x40);
  local_70[5] = fVar4 * *(float *)(iVar1 + 100) +
                fVar15 * *(float *)(iVar1 + 0x54) + *(float *)(iVar1 + 0x44) * fVar14;
  local_70[6] = *(float *)(iVar1 + 0x68) * fVar4 +
                *(float *)(iVar1 + 0x58) * fVar15 + *(float *)(iVar1 + 0x48) * fVar14;
  local_70[7] = fVar4 * *(float *)(iVar1 + 0x6c) +
                fVar15 * *(float *)(iVar1 + 0x5c) + *(float *)(iVar1 + 0x4c) * fVar14;
  fVar14 = in_EAX[8];
  fVar15 = in_EAX[9];
  fVar4 = in_EAX[10];
  fVar12 = *(float *)(iVar1 + 0x60) * fVar4 +
           *(float *)(iVar1 + 0x50) * fVar15 + fVar14 * *(float *)(iVar1 + 0x40);
  local_70[8] = fVar12;
  local_70[9] = fVar4 * *(float *)(iVar1 + 100) +
                fVar15 * *(float *)(iVar1 + 0x54) + *(float *)(iVar1 + 0x44) * fVar14;
  fVar13 = *(float *)(iVar1 + 0x68) * fVar4 +
           *(float *)(iVar1 + 0x58) * fVar15 + *(float *)(iVar1 + 0x48) * fVar14;
  local_70[10] = fVar13;
  local_44 = fVar4 * *(float *)(iVar1 + 0x6c) +
             fVar15 * *(float *)(iVar1 + 0x5c) + *(float *)(iVar1 + 0x4c) * fVar14;
  fVar14 = local_40[0] + local_40[5] + local_40[10];
  if (fVar14 <= 0.0) {
    local_a0[0] = 1;
    local_a0[1] = 2;
    local_a0[2] = 0;
    local_a4 = (uint)(local_40[0] < local_40[5]);
    uVar16 = (uint)(local_40[0] < local_40[5]);
    if (local_40[uVar16 * 5] < local_40[10]) {
      uVar16 = 2;
      local_a4 = 2;
    }
    iVar8 = local_a0[local_a0[uVar16]];
    fVar15 = SQRT((local_40[uVar16 * 5] - (local_40[iVar8 * 5] + local_40[local_a0[uVar16] * 5])) +
                  1.0);
    fVar14 = 0.5 / fVar15;
    local_90[local_a4] = fVar15 * 0.5;
    iVar9 = local_a0[local_a4];
    local_90[3] = (local_40[iVar8 + iVar9 * 4] - local_40[iVar9 + iVar8 * 4]) * fVar14;
    local_90[local_a0[local_a4]] =
         (local_40[local_a4 + iVar9 * 4] + local_40[iVar9 + local_a4 * 4]) * fVar14;
    local_90[iVar8] = (local_40[local_a4 + iVar8 * 4] + local_40[iVar8 + local_a4 * 4]) * fVar14;
  }
  else {
    fVar14 = SQRT(fVar14 + 1.0);
    fVar15 = 0.5 / fVar14;
    local_90[0] = (local_40[6] - local_40[9]) * fVar15;
    local_90[1] = (local_40[8] - local_40[2]) * fVar15;
    local_90[2] = (local_40[1] - local_40[4]) * fVar15;
    local_90[3] = fVar14 * 0.5;
  }
  fVar14 = local_90[3] * local_90[3] +
           local_90[0] * local_90[0] + local_90[1] * local_90[1] + local_90[2] * local_90[2];
  fVar15 = fVar14 * 0.5;
  fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
  fVar14 = fVar14 * 1.5 - fVar14 * fVar15 * fVar14 * fVar14;
  fVar14 = fVar14 * 1.5 - fVar14 * fVar15 * fVar14 * fVar14;
  fVar14 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar15;
  pfVar2[0x10] = fVar14 * local_90[0];
  pfVar2[0x11] = fVar14 * local_90[1];
  pfVar2[0x12] = fVar14 * local_90[2];
  pfVar2[0x13] = fVar14 * local_90[3];
  fVar14 = local_70[0] + local_70[5] + fVar13;
  if (fVar14 <= 0.0) {
    local_a0[0] = 1;
    local_a0[1] = 2;
    local_a0[2] = 0;
    local_a4 = (uint)(local_70[0] < local_70[5]);
    uVar16 = (uint)(local_70[0] < local_70[5]);
    if (local_70[uVar16 * 5] < fVar13) {
      uVar16 = 2;
      local_a4 = 2;
    }
    iVar8 = local_a0[local_a0[uVar16]];
    fVar15 = SQRT((local_70[uVar16 * 5] - (local_70[iVar8 * 5] + local_70[local_a0[uVar16] * 5])) +
                  1.0);
    fVar14 = 0.5 / fVar15;
    local_40[local_a4] = fVar15 * 0.5;
    iVar9 = local_a0[local_a4];
    local_40[3] = (local_70[iVar8 + iVar9 * 4] - local_70[iVar9 + iVar8 * 4]) * fVar14;
    local_40[local_a0[local_a4]] =
         (local_70[local_a4 + iVar9 * 4] + local_70[iVar9 + local_a4 * 4]) * fVar14;
    local_40[iVar8] = (local_70[iVar8 + local_a4 * 4] + local_70[local_a4 + iVar8 * 4]) * fVar14;
  }
  else {
    local_40[3] = SQRT(fVar14 + 1.0);
    local_40[2] = 0.5 / local_40[3];
    local_40[0] = (local_70[6] - local_70[9]) * local_40[2];
    local_40[1] = (fVar12 - local_70[2]) * local_40[2];
    local_40[2] = (local_70[1] - local_70[4]) * local_40[2];
    local_40[3] = local_40[3] * 0.5;
  }
  fVar15 = local_40[3] * local_40[3] +
           local_40[2] * local_40[2] + local_40[0] * local_40[0] + local_40[1] * local_40[1];
  fVar14 = fVar15 * 0.5;
  fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
  fVar15 = fVar15 * 1.5 - fVar15 * fVar14 * fVar15 * fVar15;
  fVar15 = fVar15 * 1.5 - fVar15 * fVar14 * fVar15 * fVar15;
  fVar14 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar14;
  pfVar2[0x14] = local_40[0] * fVar14;
  pfVar2[0x15] = local_40[1] * fVar14;
  pfVar2[0x16] = fVar14 * local_40[2];
  pfVar2[0x17] = fVar14 * local_40[3];
  fVar13 = *(float *)(iVar3 + 0x3c) + *(float *)(iVar1 + 0x3c);
  fVar12 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar12 = (2.0 - fVar12 * fVar13) * fVar12;
  fVar14 = *(float *)(param_1 + 0x1c);
  fVar12 = (2.0 - fVar12 * fVar13) * fVar12;
  local_90[2] = DAT_01b057c8;
  local_90[3] = DAT_01b057cc;
  fVar15 = DAT_01b057c0;
  fVar4 = DAT_01b057c4;
  if ((int)(DAT_01b057c8 * *(float *)(param_1 + 0x18) +
            *(float *)(param_1 + 0x14) * DAT_01b057c4 + *(float *)(param_1 + 0x10) * DAT_01b057c0 +
           DAT_01b057cc * fVar14) < 0) {
    fVar15 = -DAT_01b057c0;
    fVar4 = -DAT_01b057c4;
    local_90[2] = -DAT_01b057c8;
    local_90[3] = -DAT_01b057cc;
  }
  fVar13 = fVar12 * (2.0 - fVar12 * fVar13) * *(float *)(iVar1 + 0x3c);
  fVar15 = fVar13 * (*(float *)(param_1 + 0x10) - fVar15) + fVar15;
  fVar4 = fVar13 * (*(float *)(param_1 + 0x14) - fVar4) + fVar4;
  local_90[2] = fVar13 * (*(float *)(param_1 + 0x18) - local_90[2]) + local_90[2];
  local_90[3] = fVar13 * (fVar14 - local_90[3]) + local_90[3];
  fVar13 = local_90[3] * local_90[3] + fVar4 * fVar4 + fVar15 * fVar15 + local_90[2] * local_90[2];
  if (0.0 < fVar13) {
    fVar12 = fVar13 * 0.5;
    fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
    fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar12 * fVar13 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar12;
  }
  else {
    fVar13 = 0.0;
  }
  fVar6 = *(float *)(param_1 + 0x18);
  fVar15 = fVar13 * fVar15;
  fVar7 = *(float *)(param_1 + 0x14);
  fVar10 = *(float *)(param_1 + 0x10);
  fVar4 = fVar13 * fVar4;
  fVar11 = *(float *)(param_1 + 0x1c);
  local_90[2] = fVar13 * local_90[2];
  fVar13 = fVar13 * local_90[3];
  pfVar2[0x18] = fVar15;
  pfVar2[0x19] = fVar4;
  pfVar2[0x1a] = local_90[2];
  pfVar2[0x1c] = (fVar15 * fVar14 + (fVar6 * fVar4 - fVar7 * local_90[2])) - fVar10 * fVar13;
  pfVar2[0x1d] = (fVar4 * fVar14 + (fVar10 * local_90[2] - fVar15 * fVar6)) - fVar7 * fVar13;
  fVar12 = *(float *)(param_2 + 0x40);
  pfVar2[3] = fVar12;
  fVar5 = *(float *)(param_2 + 8);
  pfVar2[0x1b] = fVar13;
  pfVar2[7] = fVar12 * fVar5;
  pfVar2[0x1e] = (local_90[2] * fVar14 + (fVar15 * fVar7 - fVar10 * fVar4)) - fVar6 * fVar13;
  fVar14 = *(float *)(param_1 + 0x14);
  pfVar2[0x1f] = fVar13 * fVar11 + fVar10 * fVar15 + fVar7 * fVar4 + local_90[2] * fVar6;
  pfVar2[0xb] = DAT_01b055f0 -
                (*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
                *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) + fVar14 * fVar14) *
                DAT_01b05600;
  pfVar2[0xf] = *(float *)(param_1 + 0x2c);
  *param_4 = pfVar2 + 0x20;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 0x23;
  return;
}


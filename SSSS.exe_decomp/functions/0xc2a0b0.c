// rea decompile_all
// name: FUN_00c2a0b0
// address: 0xc2a0b0
// body: available
// range: 0xc2a0b0-0xc2a891 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c2a448) */
/* WARNING: Removing unreachable block (ram,0x00c2a143) */

void FUN_00c2a0b0(int param_1,float *param_2)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  char cVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  float *pfVar14;
  byte local_c4;
  int local_c0;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  uint local_80;
  float local_7c;
  uint local_78;
  uint local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [7];
  float local_14;
  
  local_c0 = 0;
  if (*(char *)(param_1 + 0x21) == '\0') {
    return;
  }
  do {
    pbVar1 = (byte *)(param_1 + local_c0 * 4);
    iVar10 = local_c0 + 1;
    local_78 = (uint)*pbVar1;
    if (local_78 < 3) {
      uVar11 = -(uint)((pbVar1[1] & 8) != 0);
      bVar12 = pbVar1[1] >> 4;
      local_80 = uVar11 & 0xf;
      local_a0 = DAT_01b055f0;
      if ((bVar12 & 1) != 0) {
        local_a0 = -DAT_01b055f0;
      }
      local_9c = DAT_01b055f4;
      if ((bVar12 & 2) != 0) {
        local_9c = -DAT_01b055f4;
      }
      local_98 = DAT_01b055f8;
      if ((bVar12 & 4) != 0) {
        local_98 = -DAT_01b055f8;
      }
      local_a0 = local_a0 * *(float *)(in_ECX + 0x70);
      local_9c = *(float *)(in_ECX + 0x74) * local_9c;
      local_98 = *(float *)(in_ECX + 0x78) * local_98;
      local_94 = *(float *)(in_ECX + 0x7c) * DAT_01b055fc;
      local_b0 = local_98 * *(float *)(in_ECX + 0x40) +
                 *(float *)(in_ECX + 0x30) * local_9c + *(float *)(in_ECX + 0x20) * local_a0 +
                 *(float *)(in_ECX + 0x50);
      local_ac = *(float *)(in_ECX + 0x54) +
                 *(float *)(in_ECX + 0x44) * local_98 +
                 *(float *)(in_ECX + 0x34) * local_9c + *(float *)(in_ECX + 0x24) * local_a0;
      local_a8 = *(float *)(in_ECX + 0x58) +
                 *(float *)(in_ECX + 0x48) * local_98 +
                 *(float *)(in_ECX + 0x38) * local_9c + *(float *)(in_ECX + 0x28) * local_a0;
      local_a4 = *(float *)(in_ECX + 0x5c) +
                 *(float *)(in_ECX + 0x4c) * local_98 +
                 *(float *)(in_ECX + 0x3c) * local_9c + *(float *)(in_ECX + 0x2c) * local_a0;
      local_14 = ABS(local_a4);
      local_c4 = 2;
      if (*(float *)(in_ECX + 0x94) <= ABS(local_ac)) {
        local_c4 = 0;
      }
      if (*(float *)(in_ECX + 0x98) <= ABS(local_a8)) {
        bVar12 = 0;
      }
      else {
        bVar12 = 4;
      }
      if ((byte)(bVar12 | local_c4 | ABS(local_b0) < *(float *)(in_ECX + 0x90)) != 7)
      goto LAB_00c2a844;
      pfVar8 = (float *)**(int **)(in_ECX + 0x10);
      pfVar8[9] = 2.8026e-45;
      **(int **)(in_ECX + 0x10) = **(int **)(in_ECX + 0x10) + 0x30;
      fVar2 = local_b0;
      if ((uVar11 & 1) != 0) {
        fVar2 = -local_b0;
      }
      fVar3 = local_ac;
      if ((uVar11 & 2) != 0) {
        fVar3 = -local_ac;
      }
      fVar4 = local_a8;
      if ((uVar11 & 4) != 0) {
        fVar4 = -local_a8;
      }
      fVar5 = local_a4;
      if ((uVar11 & 8) != 0) {
        fVar5 = -local_a4;
      }
      local_30[0] = fVar2 - *(float *)(in_ECX + 0x60);
      local_30[1] = fVar3 - *(float *)(in_ECX + 100);
      local_30[2] = fVar4 - *(float *)(in_ECX + 0x68);
      local_30[3] = fVar5 - *(float *)(in_ECX + 0x6c);
      local_7c = local_30[local_78];
      fVar2 = local_7c;
      if (*param_2 <= local_7c) {
        fVar2 = *param_2;
      }
      uVar11 = ~local_80;
      *param_2 = fVar2;
      bVar12 = *pbVar1;
      pfVar8[8] = (float)(uint)*(ushort *)(pbVar1 + 2);
      pfVar14 = *(float **)(in_ECX + 0x18);
      local_70 = pfVar14[8] * local_98 + pfVar14[4] * local_9c + *pfVar14 * local_a0 + pfVar14[0xc];
      local_6c = pfVar14[9] * local_98 + pfVar14[5] * local_9c + pfVar14[1] * local_a0 +
                 pfVar14[0xd];
      local_68 = pfVar14[0xe] +
                 pfVar14[10] * local_98 + pfVar14[6] * local_9c + pfVar14[2] * local_a0;
      local_64 = local_98 * pfVar14[0xb] + local_9c * pfVar14[7] + pfVar14[3] * local_a0 +
                 pfVar14[0xf];
      *pfVar8 = local_70;
      pfVar8[1] = local_6c;
      pfVar8[2] = local_68;
      pfVar8[3] = local_64;
      pfVar14 = (float *)((uint)bVar12 * 0x10 + *(int *)(in_ECX + 0x14));
      fVar2 = *pfVar14;
      if ((uVar11 & 1) != 0) {
        fVar2 = -fVar2;
      }
      fVar3 = pfVar14[1];
      if ((uVar11 & 2) != 0) {
        fVar3 = -fVar3;
      }
      fVar4 = pfVar14[2];
      if ((uVar11 & 4) != 0) {
        fVar4 = -fVar4;
      }
      pfVar8[4] = fVar2;
      pfVar8[5] = fVar3;
      pfVar8[6] = fVar4;
      pfVar8[7] = local_7c;
      local_c0 = iVar10;
    }
    else if (local_78 < 7) {
      bVar12 = pbVar1[1] >> 4;
      local_80 = -(uint)((pbVar1[1] & 8) != 0) & 0xf;
      local_b0 = DAT_01b055f0;
      if ((bVar12 & 1) != 0) {
        local_b0 = -DAT_01b055f0;
      }
      local_ac = DAT_01b055f4;
      if ((bVar12 & 2) != 0) {
        local_ac = -DAT_01b055f4;
      }
      local_a8 = DAT_01b055f8;
      if ((bVar12 & 4) != 0) {
        local_a8 = -DAT_01b055f8;
      }
      local_b0 = local_b0 * *(float *)(in_ECX + 0x60);
      local_ac = *(float *)(in_ECX + 100) * local_ac;
      local_a8 = *(float *)(in_ECX + 0x68) * local_a8;
      local_a4 = *(float *)(in_ECX + 0x6c) * DAT_01b055fc;
      fVar2 = local_b0 - *(float *)(in_ECX + 0x50);
      fVar4 = local_ac - *(float *)(in_ECX + 0x54);
      fVar3 = local_a8 - *(float *)(in_ECX + 0x58);
      local_98 = *(float *)(in_ECX + 0x48) * fVar3 +
                 *(float *)(in_ECX + 0x40) * fVar2 + *(float *)(in_ECX + 0x44) * fVar4;
      local_a0 = *(float *)(in_ECX + 0x28) * fVar3 +
                 *(float *)(in_ECX + 0x24) * fVar4 + *(float *)(in_ECX + 0x20) * fVar2;
      local_9c = *(float *)(in_ECX + 0x34) * fVar4 + *(float *)(in_ECX + 0x30) * fVar2 +
                 *(float *)(in_ECX + 0x38) * fVar3;
      if (*(float *)(in_ECX + 0xa4) <= ABS(local_9c)) {
        bVar12 = 0;
      }
      else {
        bVar12 = 2;
      }
      if (*(float *)(in_ECX + 0xa8) <= ABS(local_98)) {
        bVar13 = 0;
      }
      else {
        bVar13 = 4;
      }
      local_94 = local_98;
      if ((byte)(bVar13 | bVar12 | ABS(local_a0) < *(float *)(in_ECX + 0xa0)) != 7)
      goto LAB_00c2a844;
      pfVar8 = (float *)**(int **)(in_ECX + 0x10);
      uVar11 = ~local_80;
      pfVar8[9] = 2.8026e-45;
      **(int **)(in_ECX + 0x10) = **(int **)(in_ECX + 0x10) + 0x30;
      fVar2 = local_a0;
      if ((uVar11 & 1) != 0) {
        fVar2 = -local_a0;
      }
      fVar3 = local_9c;
      if ((uVar11 & 2) != 0) {
        fVar3 = -local_9c;
      }
      fVar4 = local_98;
      if ((uVar11 & 4) != 0) {
        fVar4 = -local_98;
      }
      fVar5 = local_98;
      if ((uVar11 & 8) != 0) {
        fVar5 = -local_98;
      }
      local_40 = fVar2 - *(float *)(in_ECX + 0x70);
      local_3c = fVar3 - *(float *)(in_ECX + 0x74);
      local_38 = fVar4 - *(float *)(in_ECX + 0x78);
      local_34 = fVar5 - *(float *)(in_ECX + 0x7c);
      local_7c = local_50[local_78];
      fVar2 = local_7c;
      if (*param_2 <= local_7c) {
        fVar2 = *param_2;
      }
      *param_2 = fVar2;
      bVar12 = *pbVar1;
      pfVar8[8] = (float)(uint)*(ushort *)(pbVar1 + 2);
      pfVar14 = *(float **)(in_ECX + 0x14);
      local_60 = pfVar14[8] * local_a8 + local_ac * pfVar14[4] + *pfVar14 * local_b0 + pfVar14[0xc];
      local_5c = pfVar14[9] * local_a8 + pfVar14[5] * local_ac + pfVar14[1] * local_b0 +
                 pfVar14[0xd];
      local_58 = pfVar14[0xe] +
                 pfVar14[10] * local_a8 + pfVar14[6] * local_ac + pfVar14[2] * local_b0;
      local_54 = local_a8 * pfVar14[0xb] + local_ac * pfVar14[7] + pfVar14[3] * local_b0 +
                 pfVar14[0xf];
      *pfVar8 = local_60;
      pfVar8[1] = local_5c;
      pfVar8[2] = local_58;
      pfVar8[3] = local_54;
      pfVar14 = (float *)((bVar12 - 4) * 0x10 + *(int *)(in_ECX + 0x18));
      fVar2 = *pfVar14;
      if ((uVar11 & 1) != 0) {
        fVar2 = -fVar2;
      }
      fVar3 = pfVar14[1];
      if ((uVar11 & 2) != 0) {
        fVar3 = -fVar3;
      }
      fVar4 = pfVar14[2];
      if ((uVar11 & 4) != 0) {
        fVar4 = -fVar4;
      }
      pfVar8[4] = fVar2;
      pfVar8[5] = fVar3;
      pfVar8[6] = fVar4;
      pfVar8[7] = local_7c;
      local_c0 = iVar10;
    }
    else {
      local_74 = (uint)pbVar1[1];
      cVar9 = FUN_00c219c0(&local_b0);
      if (cVar9 == '\0') {
LAB_00c2a844:
        if (*(byte *)(param_1 + local_c0 * 4) < 7) {
          *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
        }
        (**(code **)(**(int **)(in_ECX + 0xc) + 0x18))
                  (*(undefined2 *)(param_1 + 2 + local_c0 * 4),
                   *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4));
        FUN_00c1fca0(local_c0);
      }
      else {
        fVar2 = local_7c;
        if (*param_2 <= local_7c) {
          fVar2 = *param_2;
        }
        *param_2 = fVar2;
        pfVar8 = (float *)**(int **)(in_ECX + 0x10);
        pfVar8[9] = 2.8026e-45;
        **(int **)(in_ECX + 0x10) = **(int **)(in_ECX + 0x10) + 0x30;
        pfVar8[8] = (float)(uint)*(ushort *)(pbVar1 + 2);
        pfVar14 = *(float **)(in_ECX + 0x14);
        local_50[0] = local_a8 * pfVar14[8] + local_ac * pfVar14[4] + local_b0 * *pfVar14 +
                      pfVar14[0xc];
        local_50[1] = pfVar14[9] * local_a8 + pfVar14[5] * local_ac + pfVar14[1] * local_b0 +
                      pfVar14[0xd];
        local_50[2] = pfVar14[10] * local_a8 + pfVar14[6] * local_ac + pfVar14[2] * local_b0 +
                      pfVar14[0xe];
        local_50[3] = local_a8 * pfVar14[0xb] + local_ac * pfVar14[7] + pfVar14[3] * local_b0 +
                      pfVar14[0xf];
        *pfVar8 = local_50[0];
        pfVar8[1] = local_50[1];
        pfVar8[2] = local_50[2];
        pfVar8[3] = local_50[3];
        pfVar14 = *(float **)(in_ECX + 0x14);
        fVar2 = pfVar14[1];
        fVar3 = pfVar14[2];
        fVar4 = pfVar14[5];
        fVar5 = pfVar14[6];
        fVar6 = pfVar14[9];
        fVar7 = pfVar14[10];
        pfVar8[4] = local_88 * pfVar14[8] + local_8c * pfVar14[4] + *pfVar14 * local_90;
        pfVar8[5] = fVar6 * local_88 + fVar4 * local_8c + fVar2 * local_90;
        pfVar8[6] = local_88 * fVar7 + local_8c * fVar5 + fVar3 * local_90;
        pfVar8[7] = local_7c;
        local_c0 = iVar10;
      }
    }
    if ((int)(uint)*(byte *)(param_1 + 0x21) <= local_c0) {
      return;
    }
  } while( true );
}


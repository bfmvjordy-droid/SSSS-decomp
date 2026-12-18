// rea decompile_all
// name: FUN_00a7adf0
// address: 0xa7adf0
// body: available
// range: 0xa7adf0-0xa7b018 inclusive
// range: 0xa7b020-0xa7b5d9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a7adf0(float *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = DAT_01b057d4;
  fVar1 = DAT_01b055e0;
  uVar8 = *(uint *)(param_3 + 0x6c);
  iVar13 = 0;
  if (uVar8 == 0) {
    *param_4 = DAT_01b057d0;
    fVar1 = DAT_01b057d8;
    param_4[1] = fVar2;
    fVar2 = DAT_01b057dc;
    param_4[2] = fVar1;
    param_4[3] = fVar2;
    param_4[4] = -*param_4;
    param_4[5] = -param_4[1];
    param_4[6] = -param_4[2];
    param_4[7] = -param_4[3];
  }
  else {
    if ((uVar8 & 1) == 0) {
      pfVar9 = (float *)((uVar8 >> 1) * 0x70 + param_2);
      fVar2 = pfVar9[0x11];
      if (pfVar9[0x10] <= pfVar9[0x11]) {
        fVar2 = pfVar9[0x10];
      }
      fVar3 = pfVar9[0x13];
      if (pfVar9[0x12] <= pfVar9[0x13]) {
        fVar3 = pfVar9[0x12];
      }
      if (fVar2 <= fVar3) {
        fVar3 = fVar2;
      }
      fVar2 = pfVar9[9];
      if (pfVar9[8] <= pfVar9[9]) {
        fVar2 = pfVar9[8];
      }
      fVar4 = pfVar9[0xb];
      if (pfVar9[10] <= pfVar9[0xb]) {
        fVar4 = pfVar9[10];
      }
      if (fVar2 <= fVar4) {
        fVar4 = fVar2;
      }
      fVar2 = pfVar9[1];
      if (*pfVar9 <= pfVar9[1]) {
        fVar2 = *pfVar9;
      }
      fVar5 = pfVar9[3];
      if (pfVar9[2] <= pfVar9[3]) {
        fVar5 = pfVar9[2];
      }
      if (fVar2 <= fVar5) {
        fVar5 = fVar2;
      }
      *param_4 = fVar5;
      param_4[1] = fVar4;
      param_4[2] = fVar3;
      param_4[3] = fVar1;
      fVar2 = DAT_01b055e0;
      fVar1 = pfVar9[0x15];
      if (pfVar9[0x15] < pfVar9[0x14]) {
        fVar1 = pfVar9[0x14];
      }
      fVar3 = pfVar9[0x17];
      if (pfVar9[0x17] < pfVar9[0x16]) {
        fVar3 = pfVar9[0x16];
      }
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
      }
      fVar1 = pfVar9[0xd];
      if (pfVar9[0xd] < pfVar9[0xc]) {
        fVar1 = pfVar9[0xc];
      }
      fVar4 = pfVar9[0xf];
      if (pfVar9[0xf] < pfVar9[0xe]) {
        fVar4 = pfVar9[0xe];
      }
      if (fVar4 < fVar1) {
        fVar4 = fVar1;
      }
      fVar1 = pfVar9[5];
      if (pfVar9[5] < pfVar9[4]) {
        fVar1 = pfVar9[4];
      }
      fVar5 = pfVar9[7];
      if (pfVar9[7] < pfVar9[6]) {
        fVar5 = pfVar9[6];
      }
      if (fVar5 < fVar1) {
        fVar5 = fVar1;
      }
      param_4[4] = fVar5;
      param_4[5] = fVar4;
      param_4[6] = fVar3;
      param_4[7] = fVar2;
      return;
    }
    local_a8 = (uint)param_1[0x1e] & uVar8 >> 1;
    local_90 = 0.0;
    iVar11 = ((uVar8 >> 1) >> (SUB41(param_1[0x1d],0) & 0x1f)) * 0x10;
    pfVar9 = (float *)((*(uint *)(iVar11 + 0xc + (int)param_1[0x1c]) & 0xc0ffffff) *
                       (int)param_1[0x19] + (int)param_1[0x18]);
    local_8c = 0.0;
    local_a0 = *pfVar9;
    local_9c = pfVar9[1];
    local_94 = pfVar9[3];
    local_88 = 0.0;
    local_84 = 0.0;
    local_98 = pfVar9[2];
    iVar10 = 0;
    do {
      *(undefined2 *)((int)&local_70 + iVar10 * 2) = *(undefined2 *)((int)&local_a0 + iVar13);
      *(undefined2 *)((int)&local_70 + iVar10 * 2 + 2) = *(undefined2 *)((int)&local_90 + iVar13);
      iVar10 = iVar10 + 2;
      iVar13 = iVar13 + 2;
    } while (iVar10 < 8);
    iVar13 = 0;
    iVar10 = 0;
    do {
      *(undefined2 *)((int)&local_60 + iVar13 * 2) = *(undefined2 *)((int)&local_98 + iVar10);
      *(undefined2 *)((int)&local_60 + iVar13 * 2 + 2) = *(undefined2 *)((int)&local_88 + iVar10);
      iVar13 = iVar13 + 2;
      iVar10 = iVar10 + 2;
    } while (iVar13 < 8);
    fVar1 = param_1[0xd];
    fVar2 = param_1[0xe];
    fVar3 = param_1[0xf];
    fVar4 = param_1[0xc];
    fVar5 = param_1[0xd];
    fVar6 = param_1[0xe];
    fVar7 = param_1[0xf];
    local_a0 = (float)local_70 * param_1[0xc] - *param_1;
    *param_4 = local_a0;
    local_9c = fVar1 * (float)local_6c - param_1[1];
    param_4[1] = local_9c;
    local_98 = fVar2 * (float)local_68 - param_1[2];
    param_4[2] = local_98;
    local_94 = fVar3 * (float)local_64 - param_1[3];
    param_4[3] = local_94;
    local_90 = (float)local_60 * fVar4 - *param_1;
    param_4[4] = local_90;
    local_8c = fVar5 * (float)local_5c - param_1[1];
    param_4[5] = local_8c;
    local_88 = fVar6 * (float)local_58 - param_1[2];
    param_4[6] = local_88;
    local_84 = fVar7 * (float)local_54 - param_1[3];
    param_4[7] = local_84;
    if (1 < (int)(local_a8 + 1)) {
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      do {
        puVar12 = (undefined4 *)
                  ((*(uint *)(iVar11 + 0x1c + (int)param_1[0x1c]) & 0xc0ffffff) * (int)param_1[0x19]
                  + (int)param_1[0x18]);
        local_60 = *puVar12;
        local_5c = puVar12[1];
        local_54 = puVar12[3];
        local_58 = puVar12[2];
        iVar13 = 0;
        iVar10 = 0;
        do {
          *(undefined2 *)((int)&local_50 + iVar13 * 2) = *(undefined2 *)((int)&local_60 + iVar10);
          *(undefined2 *)((int)&local_50 + iVar13 * 2 + 2) =
               *(undefined2 *)((int)&local_70 + iVar10);
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + 2;
        } while (iVar13 < 8);
        iVar13 = 0;
        iVar10 = 0;
        do {
          *(undefined2 *)((int)&local_40 + iVar13 * 2) = *(undefined2 *)((int)&local_58 + iVar10);
          *(undefined2 *)((int)&local_40 + iVar13 * 2 + 2) =
               *(undefined2 *)((int)&local_68 + iVar10);
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + 2;
        } while (iVar13 < 8);
        local_90 = (float)local_50 * param_1[0xc] - *param_1;
        local_30 = local_90;
        local_8c = param_1[0xd] * (float)local_4c - param_1[1];
        local_2c = local_8c;
        local_88 = param_1[0xe] * (float)local_48 - param_1[2];
        local_28 = local_88;
        local_84 = param_1[0xf] * (float)local_44 - param_1[3];
        local_24 = local_84;
        local_a0 = (float)local_40 * param_1[0xc] - *param_1;
        local_20 = local_a0;
        local_9c = param_1[0xd] * (float)local_3c - param_1[1];
        local_1c = local_9c;
        local_98 = param_1[0xe] * (float)local_38 - param_1[2];
        local_18 = local_98;
        local_94 = param_1[0xf] * (float)local_34 - param_1[3];
        local_14 = local_94;
        if (*param_4 <= local_90) {
          local_90 = *param_4;
        }
        *param_4 = local_90;
        if (param_4[1] <= local_8c) {
          local_8c = param_4[1];
        }
        param_4[1] = local_8c;
        if (param_4[2] <= local_88) {
          local_88 = param_4[2];
        }
        param_4[2] = local_88;
        if (param_4[3] <= local_84) {
          local_84 = param_4[3];
        }
        param_4[3] = local_84;
        if (local_a0 < param_4[4]) {
          local_a0 = param_4[4];
        }
        param_4[4] = local_a0;
        if (local_9c < param_4[5]) {
          local_9c = param_4[5];
        }
        param_4[5] = local_9c;
        if (local_98 < param_4[6]) {
          local_98 = param_4[6];
        }
        param_4[6] = local_98;
        if (local_94 < param_4[7]) {
          local_94 = param_4[7];
        }
        local_a8 = local_a8 - 1;
        param_4[7] = local_94;
        iVar11 = iVar11 + 0x10;
      } while (local_a8 != 0);
      return;
    }
  }
  return;
}


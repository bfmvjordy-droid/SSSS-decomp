// rea decompile_all
// name: FUN_00e1a640
// address: 0xe1a640
// body: available
// range: 0xe1a640-0xe1a6a9 inclusive
// range: 0xe1a6b0-0xe1abd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1a640(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,int param_6,
                 undefined4 param_7,int param_8,int param_9)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int local_4c;
  float local_48 [2];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar7 = *(int *)(param_1 + 0x18);
  local_48[0] = *(float *)(iVar7 + 0x1b8) * *(float *)(iVar7 + 0x1b8) +
                *(float *)(iVar7 + 0x1b0) * *(float *)(iVar7 + 0x1b0) +
                *(float *)(iVar7 + 0x1b4) * *(float *)(iVar7 + 0x1b4);
  if (0.0 < local_48[0]) {
    local_48[0] = SQRT(local_48[0]);
  }
  else {
    local_48[0] = 0.0;
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar10 = 0;
  if ('\0' < *(char *)(iVar7 + 0x20)) {
    iVar8 = 0;
    iVar12 = 0;
    do {
      iVar5 = *(int *)(iVar8 + 0x24 + *(int *)(param_1 + 0x4c));
      iVar7 = (int)*(char *)(*(int *)(iVar7 + 0x8c) + 0x24 + iVar12);
      if ((iVar5 != 0) &&
         ((param_5[iVar7] == 0 || (*(float *)(iVar5 + 0x1ac) < *(float *)(param_5[iVar7] + 0x1ac))))
         ) {
        param_5[iVar7] = iVar5;
      }
      FUN_00e1a370(param_1,iVar10,*(undefined4 *)(*param_4 + iVar10 * 4),
                   *(undefined4 *)(*param_3 + iVar10 * 4),local_48[0],iVar7 * 0x60 + param_6);
      iVar7 = *(int *)(param_1 + 0x1c);
      iVar10 = iVar10 + 1;
      iVar12 = iVar12 + 0x28;
      iVar8 = iVar8 + 0xe0;
    } while (iVar10 < *(char *)(iVar7 + 0x20));
  }
  *(undefined4 *)(param_6 + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x70);
  local_4c = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0x1c) + 0x9c)) {
    pfVar13 = (float *)(param_9 + 0x28);
    pfVar9 = (float *)(param_6 + 0x18);
    pfVar11 = (float *)(param_8 + 0x58);
    do {
      fVar2 = 0.0;
      fVar3 = *pfVar9 * *pfVar9 + pfVar9[-2] * pfVar9[-2] + pfVar9[-1] * pfVar9[-1];
      if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
        fVar4 = fVar3 * 0.5;
        local_40 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
        fVar6 = local_40 * 1.5 - local_40 * fVar4 * local_40 * local_40;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar4 * fVar6 * fVar6;
        fVar4 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar4;
        local_48[0] = fVar3;
      }
      else {
        fVar4 = fVar2;
      }
      pfVar9[-2] = fVar4 * pfVar9[-2];
      pfVar9[-1] = pfVar9[-1] * fVar4;
      *pfVar9 = *pfVar9 * fVar4;
      pfVar9[1] = fVar4 * pfVar9[1];
      fVar3 = pfVar9[4] * pfVar9[4] + pfVar9[2] * pfVar9[2] + pfVar9[3] * pfVar9[3];
      if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
        fVar4 = fVar3 * 0.5;
        local_3c = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
        fVar2 = local_3c * 1.5 - local_3c * fVar4 * local_3c * local_3c;
        fVar2 = fVar2 * 1.5 - fVar2 * fVar4 * fVar2 * fVar2;
        fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar4;
        local_48[0] = fVar3;
      }
      else {
      }
      iVar7 = param_5[local_4c];
      pfVar1 = pfVar11 + -0x16;
      pfVar9[2] = pfVar9[2] * fVar2;
      pfVar9[6] = (float)pfVar1;
      pfVar9[7] = (float)pfVar1;
      pfVar9[3] = pfVar9[3] * fVar2;
      pfVar9[4] = pfVar9[4] * fVar2;
      pfVar9[5] = fVar2 * pfVar9[5];
      if (iVar7 == 0) {
        *(undefined1 *)((int)pfVar11 + -0x57) = 0;
        pfVar11[-0x14] = 0.0;
        *(undefined1 *)pfVar1 = 1;
        pfVar11[-10] = 0.0;
        pfVar11[-9] = 0.0;
        pfVar11[-8] = 0.0;
        pfVar11[-7] = 0.0;
        pfVar11[-0x12] = 0.0;
        pfVar11[-0x11] = 0.0;
        pfVar11[-0x10] = 0.0;
        pfVar11[-0xf] = 0.0;
        pfVar11[-0xe] = 0.0;
        pfVar11[-0xd] = 0.0;
        pfVar11[-0xc] = 0.0;
        pfVar11[-0xb] = 0.0;
        pfVar11[6] = 0.0;
        pfVar11[7] = 0.0;
        pfVar11[8] = 0.0;
        pfVar11[9] = 0.0;
        pfVar11[-6] = DAT_01b05790;
        pfVar11[-5] = DAT_01b05794;
        pfVar11[-4] = DAT_01b05798;
        pfVar11[-3] = DAT_01b0579c;
        pfVar11[-2] = DAT_01b057a0;
        pfVar11[-1] = DAT_01b057a4;
        *pfVar11 = DAT_01b057a8;
        pfVar11[1] = DAT_01b057ac;
        pfVar11[2] = DAT_01b057b0;
        pfVar11[3] = DAT_01b057b4;
        pfVar11[4] = DAT_01b057b8;
        pfVar11[5] = DAT_01b057bc;
      }
      else if (*(char *)(iVar7 + 0xe8) == '\x05') {
        FUN_00e18860(iVar7,pfVar1);
      }
      else if ((local_4c < 1) || (iVar7 != *param_5)) {
        local_48[0] = (float)(iVar7 + 0xe0);
        FUN_00c96830(param_7,local_48,1,0,pfVar1);
        fVar2 = *(float *)(*(int *)(param_1 + 0x18) + 0x1ac);
        fVar3 = *(float *)((int)local_48[0] + 0xcc);
        fVar4 = *(float *)(*(int *)(param_1 + 0x1c) + 0x88);
        if (fVar2 * fVar4 < fVar3) {
          local_34 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                            0x7f000000U - (int)fVar3);
          fVar6 = (2.0 - local_34 * fVar3) * local_34;
          fVar6 = (2.0 - fVar6 * fVar3) * fVar6;
          fVar4 = fVar4 * fVar6 * (2.0 - fVar6 * fVar3) * fVar2;
          pfVar11[-10] = fVar4 * pfVar11[-10];
          pfVar11[-9] = fVar4 * pfVar11[-9];
          pfVar11[-8] = fVar4 * pfVar11[-8];
          pfVar11[-7] = fVar4 * pfVar11[-7];
          local_38 = fVar3;
        }
        local_18 = *(float *)((int)local_48[0] + 0x6c);
        local_30 = local_18 *
                   (*(float *)((int)local_48[0] + 0x60) - *(float *)((int)local_48[0] + 0x50));
        local_2c = (*(float *)((int)local_48[0] + 100) - *(float *)((int)local_48[0] + 0x54)) *
                   local_18;
        local_28 = (*(float *)((int)local_48[0] + 0x68) - *(float *)((int)local_48[0] + 0x58)) *
                   local_18;
        local_24 = (*(float *)((int)local_48[0] + 0x6c) - *(float *)((int)local_48[0] + 0x5c)) *
                   local_18;
        local_20 = local_18 * *(float *)((int)local_48[0] + 0xa0);
        local_1c = *(float *)((int)local_48[0] + 0xa4) * local_18;
        local_18 = local_18 * *(float *)((int)local_48[0] + 0xa8);
        FUN_00c9e1d0(pfVar11 + -0x16);
        fVar2 = pfVar11[-6];
        pfVar9[7] = (float)(pfVar13 + -10);
        pfVar13[-2] = fVar2 * local_20;
        pfVar13[-1] = pfVar11[-5] * local_20;
        *pfVar13 = pfVar11[-4] * local_20;
        pfVar13[1] = local_20 * pfVar11[-3];
        pfVar13[-2] = pfVar11[-2] * local_1c + pfVar13[-2];
        pfVar13[-1] = pfVar11[-1] * local_1c + pfVar13[-1];
        *pfVar13 = *pfVar11 * local_1c + *pfVar13;
        pfVar13[1] = local_1c * pfVar11[1] + pfVar13[1];
        pfVar13[-2] = pfVar11[2] * local_18 + pfVar13[-2];
        pfVar13[-1] = pfVar11[3] * local_18 + pfVar13[-1];
        *pfVar13 = pfVar11[4] * local_18 + *pfVar13;
        pfVar13[1] = local_18 * pfVar11[5] + pfVar13[1];
        pfVar13[-6] = local_30;
        pfVar13[-5] = local_2c;
        pfVar13[-4] = local_28;
        pfVar13[-3] = local_24;
      }
      else {
        pfVar9[6] = *(float *)(param_6 + 0x30);
        pfVar9[7] = *(float *)(param_6 + 0x34);
      }
      local_4c = local_4c + 1;
      pfVar9 = pfVar9 + 0x18;
      pfVar11 = pfVar11 + 0x20;
      pfVar13 = pfVar13 + 0x20;
    } while (local_4c < *(int *)(*(int *)(param_1 + 0x1c) + 0x9c));
  }
  return;
}


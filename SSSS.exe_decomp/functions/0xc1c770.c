// rea decompile_all
// name: FUN_00c1c770
// address: 0xc1c770
// body: available
// range: 0xc1c770-0xc1cd84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00c1c770(float *param_1,float *param_2,float *param_3,float *param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  short sVar15;
  int iVar16;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  local_40 = param_2[4] - *param_1;
  local_3c = param_2[5] - param_1[1];
  local_38 = param_2[6] - param_1[2];
  fVar5 = *param_2 - param_2[4];
  fVar13 = param_2[1] - param_2[5];
  fVar8 = param_2[2] - param_2[6];
  fVar14 = fVar13 * local_3c + fVar5 * local_40 + fVar8 * local_38;
  fVar7 = param_2[8] - param_2[4];
  fVar6 = param_2[9] - param_2[5];
  local_18 = param_2[10] - param_2[6];
  fVar1 = local_18 * local_38 + fVar7 * local_40 + fVar6 * local_3c;
  fVar2 = fVar1 * param_3[2] - param_3[1] * fVar14;
  local_28 = fVar14 * param_3[2] - *param_3 * fVar1;
  local_30 = fVar2 + 0.001;
  local_2c = (1.001 - fVar2) - local_28;
  local_28 = local_28 + 0.001;
  if (local_2c <= 0.0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 2;
  }
  if (local_28 <= 0.0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 4;
  }
  uVar12 = uVar9 | 0.0 < local_30 | uVar12;
  if (uVar12 == 7) {
    fVar4 = local_18 * fVar13 - fVar6 * fVar8;
    *param_4 = fVar4;
    fVar2 = fVar8 * fVar7 - local_18 * fVar5;
    param_4[1] = fVar2;
    fVar13 = fVar6 * fVar5 - fVar13 * fVar7;
    param_4[2] = fVar13;
    param_4[3] = 0.0;
    fVar1 = param_3[3];
    fVar4 = fVar1 * fVar4;
    *param_4 = fVar4;
    fVar2 = fVar1 * fVar2;
    param_4[1] = fVar2;
    fVar13 = fVar1 * fVar13;
    param_4[2] = fVar13;
    param_4[3] = fVar1 * 0.0;
    fVar14 = fVar13 * local_38 + fVar2 * local_3c + fVar4 * local_40;
    if (fVar14 <= 0.0) {
      fVar14 = -fVar14;
    }
    else {
      *param_4 = -fVar4;
      param_4[1] = -fVar2;
      param_4[2] = -fVar13;
      param_4[3] = -(fVar1 * 0.0);
    }
    param_4[4] = fVar14;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 3;
      *(undefined4 *)(param_5 + 2) = 0x10000;
      *(undefined2 *)(param_5 + 6) = 2;
    }
    return 0;
  }
  cVar3 = (&DAT_019db0b4)[uVar12];
  iVar16 = (int)cVar3;
  if (iVar16 < 0) {
    iVar10 = FUN_00e7cd30(param_1,param_2 + (char)(&UNK_019db0c6)[iVar16] * 4,
                          param_2 + (char)(&DAT_019db0c4)[iVar16] * 4,&local_30);
    if (param_5 != (undefined1 *)0x0) {
      if (iVar10 == 4) {
        *(short *)(param_5 + 2) = (short)(char)(&DAT_019db0c4)[iVar16];
        *param_5 = 1;
      }
      else if (iVar10 == 8) {
        *(short *)(param_5 + 2) = (short)(char)(&UNK_019db0c6)[iVar16];
        *param_5 = 1;
      }
      else {
        *(short *)(param_5 + 2) = (short)(char)(&DAT_019db0c4)[iVar16];
        *(short *)(param_5 + 4) = (short)(char)(&UNK_019db0c6)[iVar16];
        *param_5 = 2;
      }
    }
    *param_4 = *param_1 - local_30;
    param_4[1] = param_1[1] - local_2c;
    param_4[2] = param_1[2] - local_28;
    param_4[3] = param_1[3] - local_24;
    fVar1 = param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1];
    fVar2 = 0.0;
    if (0.0 < fVar1) {
      fVar2 = fVar1 * 0.5;
      fVar14 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      fVar14 = fVar14 * 1.5 - fVar14 * fVar2 * fVar14 * fVar14;
      fVar14 = fVar14 * 1.5 - fVar14 * fVar2 * fVar14 * fVar14;
      fVar2 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar2;
    }
    *param_4 = *param_4 * fVar2;
    param_4[1] = param_4[1] * fVar2;
    param_4[2] = param_4[2] * fVar2;
    param_4[3] = fVar2 * param_4[3];
    param_4[4] = fVar2 * fVar1;
    return 1;
  }
  iVar10 = FUN_00e7cd30(param_1,param_2 + iVar16 * 4,param_2 + (char)(&DAT_019db0be)[iVar16] * 4,
                        &local_30);
  iVar11 = FUN_00e7cd30(param_1,param_2 + (char)(&DAT_019db0bc)[iVar16] * 4,param_2 + iVar16 * 4,
                        &local_40);
  local_30 = *param_1 - local_30;
  local_2c = param_1[1] - local_2c;
  local_28 = param_1[2] - local_28;
  fVar1 = param_1[3];
  local_40 = *param_1 - local_40;
  local_3c = param_1[1] - local_3c;
  local_38 = param_1[2] - local_38;
  fVar2 = param_1[3];
  fVar14 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
  fVar13 = local_38 * local_38 + local_40 * local_40 + local_3c * local_3c;
  sVar15 = (short)cVar3;
  if (fVar14 < fVar13) {
    fVar2 = 0.0;
    if (0.0 < fVar14) {
      fVar2 = fVar14 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar2 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar2 * fVar13 * fVar13;
      fVar2 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar2;
    }
    if (param_5 != (undefined1 *)0x0) {
      if (iVar10 == 4) {
        *param_5 = 1;
        *(short *)(param_5 + 2) = sVar15;
      }
      else if (iVar10 == 8) {
        *param_5 = 1;
        *(short *)(param_5 + 2) = (short)(char)(&DAT_019db0be)[iVar16];
      }
      else {
        *param_5 = 2;
        *(short *)(param_5 + 2) = sVar15;
        *(short *)(param_5 + 4) = (short)(char)(&DAT_019db0be)[iVar16];
      }
    }
    param_4[4] = fVar14 * fVar2;
    *param_4 = local_30 * fVar2;
    param_4[1] = local_2c * fVar2;
    param_4[2] = local_28 * fVar2;
    param_4[3] = fVar2 * (fVar1 - local_24);
    return 1;
  }
  fVar1 = 0.0;
  if (0.0 < fVar13) {
    fVar1 = fVar13 * 0.5;
    fVar14 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
    fVar14 = fVar14 * 1.5 - fVar14 * fVar1 * fVar14 * fVar14;
    fVar14 = fVar14 * 1.5 - fVar14 * fVar1 * fVar14 * fVar14;
    fVar1 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar1;
  }
  if (param_5 != (undefined1 *)0x0) {
    if (iVar11 == 4) {
      *param_5 = 1;
      *(short *)(param_5 + 2) = sVar15;
    }
    else if (iVar11 == 8) {
      *param_5 = 1;
      *(short *)(param_5 + 2) = (short)(char)(&DAT_019db0bc)[iVar16];
    }
    else {
      *param_5 = 2;
      *(short *)(param_5 + 2) = sVar15;
      *(short *)(param_5 + 4) = (short)(char)(&DAT_019db0bc)[iVar16];
    }
  }
  param_4[4] = fVar1 * fVar13;
  *param_4 = fVar1 * local_40;
  param_4[1] = local_3c * fVar1;
  param_4[2] = local_38 * fVar1;
  param_4[3] = fVar1 * (fVar2 - local_34);
  return 1;
}


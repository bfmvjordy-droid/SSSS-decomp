// rea decompile_all
// name: FUN_00beccb0
// address: 0xbeccb0
// body: available
// range: 0xbeccb0-0xbed726 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00beccb0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float *param_4,
                int param_5,float *param_6,int param_7,int param_8)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  float unaff_ESI;
  float unaff_EDI;
  undefined1 auStack_a2 [6];
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  local_44 = _DAT_01b056e0 * *(float *)(param_5 + 0xc);
  pfVar3 = (float *)param_2[2];
  iVar14 = param_1[2];
  local_68 = pfVar3[10] * param_4[2] + *param_4 * pfVar3[8] + pfVar3[9] * param_4[1];
  local_60 = pfVar3[2] * param_4[2] + pfVar3[1] * param_4[1] + *param_4 * *pfVar3;
  local_5c = pfVar3[6] * param_4[2] + pfVar3[4] * *param_4 + pfVar3[5] * param_4[1];
  local_58 = local_68;
  local_54 = local_68;
  if (*(int *)(*(int *)(param_5 + 0x60) + 0x10) == 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(param_3,*(float *)(param_5 + 0xc) * 0.5,&local_90);
    fStack_2c = fStack_8c - fStack_9c;
    fStack_28 = fStack_88 - fStack_98;
    fStack_24 = fStack_84 - fStack_94;
    fStack_20 = fStack_80 - local_90;
  }
  else {
    fVar1 = pfVar3[0x27];
    (**(code **)(*(int *)*param_1 + 0x14))
              (param_3,fVar1 * fVar1 * pfVar3[0x28] +
                       (*(float *)(iVar14 + 0x9c) + fVar1) * *(float *)(iVar14 + 0xa0) + local_44,
               &local_90);
    pfVar4 = (float *)param_2[2];
    fVar1 = unaff_EDI + fStack_50 + unaff_ESI;
    fVar7 = *(float *)(iVar14 + 0x50) - pfVar4[0xc];
    fVar2 = *(float *)(iVar14 + 0x54) - pfVar4[0xd];
    fVar6 = *(float *)(iVar14 + 0x58) - pfVar4[0xe];
    fStack_30 = pfVar4[10] * fVar6 + pfVar4[9] * fVar2 + fVar7 * pfVar4[8];
    fVar5 = pfVar4[2] * fVar6 + pfVar4[1] * fVar2 + *pfVar4 * fVar7;
    fVar2 = fVar7 * pfVar4[4] + pfVar4[5] * fVar2 + pfVar4[6] * fVar6;
    fStack_3c = fVar5 + fVar1;
    fStack_38 = fVar2 + fVar1;
    fStack_34 = fStack_30 + fVar1;
    fVar6 = fVar5 - fVar1;
    if (fVar5 - fVar1 < fStack_9c) {
      fVar6 = fStack_9c;
    }
    fVar7 = fVar2 - fVar1;
    if (fVar2 - fVar1 < fStack_98) {
      fVar7 = fStack_98;
    }
    fVar8 = fStack_30 - fVar1;
    if (fStack_30 - fVar1 < fStack_94) {
      fVar8 = fStack_94;
    }
    fVar1 = fStack_30;
    if (fStack_30 < local_90) {
      fVar1 = local_90;
    }
    fVar9 = fStack_3c;
    if (fStack_8c <= fStack_3c) {
      fVar9 = fStack_8c;
    }
    fVar10 = fStack_38;
    if (fStack_88 <= fStack_38) {
      fVar10 = fStack_88;
    }
    fVar11 = fStack_34;
    if (fStack_84 <= fStack_34) {
      fVar11 = fStack_84;
    }
    fVar12 = fStack_30;
    if (fStack_80 <= fStack_30) {
      fVar12 = fStack_80;
    }
    fStack_2c = fVar9 - fVar6;
    fStack_28 = fVar10 - fVar7;
    fStack_24 = fVar11 - fVar8;
    fStack_20 = fVar12 - fVar1;
    if (0.0 < pfVar3[0x27]) {
      fVar13 = pfVar3[0x17] * *(float *)(param_5 + 0x58);
      fStack_6c = fVar13 * ((fVar2 - pfVar3[0x21]) * pfVar3[0x26] -
                           (fStack_30 - pfVar3[0x22]) * pfVar3[0x25]) + fStack_6c;
      local_68 = (pfVar3[0x24] * (fStack_30 - pfVar3[0x22]) - pfVar3[0x26] * (fVar5 - pfVar3[0x20]))
                 * fVar13 + local_68;
      fStack_64 = (pfVar3[0x25] * (fVar5 - pfVar3[0x20]) - pfVar3[0x24] * (fVar2 - pfVar3[0x21])) *
                  fVar13 + fStack_74;
      local_60 = fVar13 * 0.0 + fStack_74;
    }
    fStack_4c = 0.0;
    fStack_48 = 0.0;
    local_44 = 0.0;
    fStack_40 = 0.0;
    fStack_9c = fStack_6c;
    if (0.0 <= fStack_6c) {
      fStack_9c = 0.0;
    }
    local_5c = local_68;
    if (0.0 <= local_68) {
      local_5c = 0.0;
    }
    local_58 = fStack_64;
    if (0.0 <= fStack_64) {
      local_58 = 0.0;
    }
    local_54 = local_60;
    if (0.0 <= local_60) {
      local_54 = 0.0;
    }
    fStack_74 = fStack_6c;
    if (fStack_6c < 0.0) {
      fStack_74 = 0.0;
    }
    fStack_70 = local_68;
    if (local_68 < 0.0) {
      fStack_70 = 0.0;
    }
    fStack_84 = fStack_64;
    if (fStack_64 < 0.0) {
      fStack_84 = 0.0;
    }
    fStack_80 = local_60;
    if (local_60 < 0.0) {
      fStack_80 = 0.0;
    }
    fStack_9c = fStack_9c + fVar6;
    fStack_98 = fVar7 + local_5c;
    fStack_94 = fVar8 + local_58;
    local_90 = fVar1 + local_54;
    fStack_8c = fStack_74 + fVar9;
    fStack_88 = fVar10 + fStack_70;
    fStack_84 = fVar11 + fStack_84;
    fStack_80 = fVar12 + fStack_80;
  }
  if (param_6 != (float *)0x0) {
    if (fStack_98 < param_6[1]) {
      bVar17 = 0;
    }
    else {
      bVar17 = 2;
    }
    if (fStack_94 < param_6[2]) {
      bVar15 = 0;
    }
    else {
      bVar15 = 4;
    }
    fVar1 = param_6[4];
    fVar2 = param_6[5];
    if ((NAN(fStack_88) || NAN(fVar2)) || fStack_88 < fVar2 == (fStack_88 == fVar2)) {
      bVar18 = 0;
    }
    else {
      bVar18 = 2;
    }
    fVar2 = param_6[6];
    if ((NAN(fStack_84) || NAN(fVar2)) || fStack_84 < fVar2 == (fStack_84 == fVar2)) {
      bVar16 = 0;
    }
    else {
      bVar16 = 4;
    }
    if ((byte)((bVar16 | bVar18 |
               ((!NAN(fStack_8c) && !NAN(fVar1)) && fStack_8c < fVar1 != (fStack_8c == fVar1))) &
              (bVar15 | bVar17 | *param_6 <= fStack_9c)) == 7) {
      return -1;
    }
    fVar1 = fStack_6c;
    if (0.0 <= fStack_6c) {
      fVar1 = 0.0;
    }
    fVar2 = local_68;
    if (0.0 <= local_68) {
      fVar2 = 0.0;
    }
    fVar5 = fStack_64;
    if (0.0 <= fStack_64) {
      fVar5 = 0.0;
    }
    fVar6 = local_60;
    if (0.0 <= local_60) {
      fVar6 = 0.0;
    }
    if (fStack_6c < 0.0) {
      fStack_6c = 0.0;
    }
    if (local_68 < 0.0) {
      local_68 = 0.0;
    }
    if (fStack_64 < 0.0) {
      fStack_64 = 0.0;
    }
    if (local_60 < 0.0) {
      local_60 = 0.0;
    }
    fStack_9c = fStack_9c - fStack_50;
    fStack_98 = fStack_98 - fStack_50;
    fStack_94 = fStack_94 - fStack_50;
    fStack_8c = fStack_8c + fStack_50;
    fStack_88 = fStack_88 + fStack_50;
    fStack_84 = fStack_50 + fStack_84;
    fVar7 = -DAT_01b05600;
    fStack_4c = fStack_6c * fVar7;
    fStack_48 = local_68 * fVar7;
    local_44 = fStack_64 * fVar7;
    fStack_40 = local_60 * fVar7;
    fStack_6c = fStack_2c * 0.4;
    local_68 = fStack_28 * 0.4;
    fStack_64 = fStack_24 * 0.4;
    local_60 = fStack_20 * 0.4;
    fStack_74 = fStack_6c;
    if (fVar1 * fVar7 <= fStack_6c) {
      fStack_74 = fVar1 * fVar7;
    }
    local_54 = local_68;
    if (fVar2 * fVar7 <= local_68) {
      local_54 = fVar2 * fVar7;
    }
    local_58 = fStack_64;
    if (fVar5 * fVar7 <= fStack_64) {
      local_58 = fVar5 * fVar7;
    }
    local_5c = local_60;
    if (fVar7 * fVar6 <= local_60) {
      local_5c = fVar7 * fVar6;
    }
    fStack_3c = -fStack_6c;
    fStack_38 = -local_68;
    fStack_34 = -fStack_64;
    fStack_30 = -local_60;
    fStack_50 = fStack_3c;
    if (fStack_3c < fStack_4c) {
      fStack_50 = fStack_4c;
    }
    fVar1 = fStack_38;
    if (fStack_38 < fStack_48) {
      fVar1 = fStack_48;
    }
    fVar2 = fStack_34;
    if (fStack_34 < local_44) {
      fVar2 = local_44;
    }
    fStack_70 = fStack_30;
    if (fStack_30 < fStack_40) {
      fStack_70 = fStack_40;
    }
    fStack_9c = fStack_50 + fStack_9c;
    fStack_98 = fStack_98 + fVar1;
    fStack_94 = fStack_94 + fVar2;
    local_90 = local_90 + fStack_70;
    fStack_8c = fStack_74 + fStack_8c;
    fStack_88 = fStack_88 + local_54;
    fStack_84 = fStack_84 + local_58;
    fStack_80 = fStack_80 + local_5c;
    *param_6 = fStack_9c;
    param_6[1] = fStack_98;
    param_6[2] = fStack_94;
    param_6[3] = local_90;
    param_6[4] = fStack_8c;
    param_6[5] = fStack_88;
    param_6[6] = fStack_84;
    param_6[7] = fStack_80;
  }
  iVar14 = (**(code **)(*(int *)*param_2 + 0x50))(&fStack_9c,param_7,param_8);
  if (param_8 <= iVar14) {
    iVar14 = (**(code **)(*(int *)(*(int *)(param_5 + 0x10) + 0xc) + 8))
                       (param_5,param_1,param_2,*param_2,auStack_a2 + -6,param_7,param_8);
    if (param_8 + -1 <= iVar14) {
      iVar14 = param_8 + -1;
    }
  }
  *(undefined4 *)(param_7 + iVar14 * 4) = 0xffffffff;
  return iVar14;
}


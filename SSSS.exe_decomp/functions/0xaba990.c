// rea decompile_all
// name: FUN_00aba990
// address: 0xaba990
// body: available
// range: 0xaba990-0xabb6a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00aba990(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float fVar10;
  uint uVar11;
  undefined4 uVar12;
  float *pfVar13;
  undefined4 uVar14;
  float *pfVar15;
  float local_100 [4];
  float local_f0 [2];
  float local_e8 [2];
  float local_e0 [7];
  float local_c4;
  float local_c0 [4];
  undefined1 local_b0 [16];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_18 [20];
  
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_2);
  FUN_00e739f0(param_1);
  if (DAT_01ecd7f0 == -1) {
    DAT_01ecd7f0 = FUN_00ab5950();
  }
  FUN_00e737c0(local_b0,"basisA");
  FUN_00e73a10(local_f0);
  FUN_00e737c0(local_f0,"pivot");
  puVar6 = (undefined4 *)FUN_00e73920(0);
  local_e0[4] = (float)*puVar6;
  local_e0[5] = (float)puVar6[1];
  local_a0 = DAT_01b05790;
  local_e0[6] = (float)puVar6[2];
  local_9c = (float)DAT_01b05794;
  local_c4 = (float)puVar6[3];
  local_94 = (float)DAT_01b0579c;
  local_90 = (float)DAT_01b057a0;
  local_98 = (float)DAT_01b05798;
  local_88 = (float)DAT_01b057a8;
  local_84 = (float)DAT_01b057ac;
  local_8c = (float)DAT_01b057a4;
  local_7c = (float)DAT_01b057b4;
  local_78 = (float)DAT_01b057b8;
  local_80 = (float)DAT_01b057b0;
  local_74 = (float)DAT_01b057bc;
  local_70 = local_e0[4];
  local_6c = local_e0[5];
  local_68 = local_e0[6];
  local_64 = local_c4;
  FUN_00e737c0(local_b0,"basisB");
  FUN_00e73a10(local_e8);
  FUN_00e737c0(local_e8,"pivot");
  pfVar7 = (float *)FUN_00e73920(0);
  local_e0[0] = *pfVar7;
  local_e0[1] = pfVar7[1];
  local_e0[2] = pfVar7[2];
  local_e0[3] = pfVar7[3];
  FUN_00e737c0(local_e8,"suspensionAxis");
  pfVar7 = (float *)FUN_00e73920(0);
  local_60 = *pfVar7;
  local_e0[4] = local_60;
  local_5c = pfVar7[1];
  local_c0[0] = local_60;
  local_e0[5] = local_5c;
  local_58 = pfVar7[2];
  local_c0[1] = local_5c;
  local_e0[6] = local_58;
  local_c4 = pfVar7[3];
  local_c0[2] = local_58;
  fVar1 = ABS(local_60);
  local_e8[0] = 2.8026e-45;
  bVar3 = fVar1 <= ABS(local_5c);
  if (!bVar3) {
    fVar1 = ABS(local_5c);
  }
  local_f0[0] = (float)(uint)!bVar3;
  fVar10 = local_f0[0];
  if (fVar1 <= ABS(local_58)) {
    fVar10 = 2.8026e-45;
  }
  local_100[0] = 0.0;
  local_100[1] = 0.0;
  local_100[2] = 0.0;
  local_100[bVar3] = local_c0[(int)fVar10];
  local_100[(int)fVar10] = -local_c0[bVar3];
  fVar1 = local_100[2] * local_100[2] + local_100[1] * local_100[1] + local_100[0] * local_100[0];
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    fVar10 = fVar1 * 0.5;
    local_e8[0] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar2 = local_e8[0] * 1.5 - local_e8[0] * fVar10 * local_e8[0] * local_e8[0];
    fVar2 = fVar2 * 1.5 - fVar2 * fVar10 * fVar2 * fVar2;
    local_100[3] = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar10;
    local_f0[0] = fVar1;
  }
  else {
    local_100[3] = 0.0;
  }
  local_100[0] = local_100[3] * local_100[0];
  local_100[1] = local_100[1] * local_100[3];
  local_100[2] = local_100[2] * local_100[3];
  local_100[3] = local_100[3] * 0.0;
  local_c0[0] = local_100[2] * local_5c - local_100[1] * local_58;
  local_c0[1] = local_100[0] * local_58 - local_100[2] * local_60;
  local_30 = local_e0[0];
  local_24 = local_e0[3];
  pfVar7 = local_e8;
  local_c0[2] = local_100[1] * local_60 - local_100[0] * local_5c;
  local_c0[3] = 0.0;
  local_34 = 0;
  local_2c = local_e0[1];
  pfVar15 = &local_60;
  local_28 = local_e0[2];
  pfVar13 = &local_a0;
  local_54 = local_c4;
  local_50 = local_100[0];
  local_4c = local_100[1];
  local_48 = local_100[2];
  local_44 = local_100[3];
  local_40 = local_c0[0];
  local_3c = local_c0[1];
  local_38 = local_c0[2];
  FUN_00e739a0(local_f0,"suspensionBase");
  uVar8 = FUN_00e73a10(pfVar7);
  FUN_00ab5a80(uVar8,pfVar13,pfVar15);
  FUN_00e737c0(local_b0,"suspensionMaxLimit");
  FUN_00e737c0(local_b0,"suspensionMinLimit");
  puVar6 = (undefined4 *)FUN_00e73870(0);
  puVar9 = (undefined4 *)FUN_00e73870(0);
  uVar8 = *puVar6;
  pfVar7 = local_c0;
  uVar14 = *puVar9;
  uVar12 = 0;
  FUN_00e739a0(local_100,"lin0Limit");
  FUN_00e73a10(pfVar7);
  FUN_00ab5eb0(uVar12,uVar14,uVar8);
  FUN_00e737c0(local_b0,"suspensionDamping");
  FUN_00e737c0(local_b0,"suspensionStrength");
  puVar6 = (undefined4 *)FUN_00e73870(0);
  puVar9 = (undefined4 *)FUN_00e73870(0);
  uVar8 = *puVar6;
  pfVar7 = local_100;
  uVar14 = *puVar9;
  uVar12 = 0;
  FUN_00e739a0(local_c0,"lin0Soft");
  FUN_00e73a10(pfVar7);
  FUN_00ab5e00(uVar12,uVar14,uVar8);
  uVar8 = 1;
  pfVar7 = local_100;
  FUN_00e739a0(local_c0,&DAT_0186e690);
  FUN_00e73a10(pfVar7);
  FUN_00ab5d90(uVar8);
  uVar8 = 2;
  pfVar7 = local_100;
  FUN_00e739a0(local_c0,&DAT_0186d924);
  FUN_00e73a10(pfVar7);
  FUN_00ab5d90(uVar8);
  FUN_00e737c0(local_b0,"basisA");
  FUN_00e73a10(local_f0);
  FUN_00e737c0(local_f0,&DAT_01871878);
  pfVar7 = (float *)FUN_00e73920(0);
  local_60 = *pfVar7;
  local_e0[0] = local_60;
  local_5c = pfVar7[1];
  local_e0[4] = local_60;
  local_e0[1] = local_5c;
  local_58 = pfVar7[2];
  local_e0[5] = local_5c;
  local_e0[2] = local_58;
  local_c4 = pfVar7[3];
  local_e0[6] = local_58;
  fVar1 = ABS(local_60);
  local_e8[0] = 2.8026e-45;
  bVar3 = fVar1 <= ABS(local_5c);
  if (!bVar3) {
    fVar1 = ABS(local_5c);
  }
  local_f0[0] = (float)(uint)!bVar3;
  fVar10 = local_f0[0];
  if (fVar1 <= ABS(local_58)) {
    fVar10 = 2.8026e-45;
  }
  local_100[0] = 0.0;
  local_100[1] = 0.0;
  local_100[2] = 0.0;
  local_100[bVar3] = local_e0[(int)fVar10 + 4];
  local_100[(int)fVar10] = -local_e0[bVar3 + 4];
  fVar1 = local_100[2] * local_100[2] + local_100[1] * local_100[1] + local_100[0] * local_100[0];
  if (0.0 < fVar1) {
    fVar10 = fVar1 * 0.5;
    local_e8[0] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar2 = local_e8[0] * 1.5 - local_e8[0] * fVar10 * local_e8[0] * local_e8[0];
    fVar2 = fVar2 * 1.5 - fVar2 * fVar10 * fVar2 * fVar2;
    local_100[3] = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar10;
    local_f0[0] = fVar1;
  }
  else {
    local_100[3] = 0.0;
  }
  local_100[0] = local_100[3] * local_100[0];
  local_100[1] = local_100[1] * local_100[3];
  local_100[2] = local_100[2] * local_100[3];
  local_100[3] = local_100[3] * 0.0;
  local_e0[0] = local_100[2] * local_5c - local_100[1] * local_58;
  local_e0[1] = local_100[0] * local_58 - local_100[2] * local_60;
  local_e0[2] = local_100[1] * local_60 - local_100[0] * local_5c;
  local_e0[3] = 0.0;
  local_34 = 0;
  local_54 = local_c4;
  local_50 = local_100[0];
  local_4c = local_100[1];
  local_48 = local_100[2];
  local_44 = local_100[3];
  local_40 = local_e0[0];
  local_3c = local_e0[1];
  local_38 = local_e0[2];
  FUN_00e737c0(local_b0,"basisB");
  FUN_00e73a10(local_e8);
  FUN_00e737c0(local_e8,"referenceAxle");
  pfVar7 = (float *)FUN_00e73920(0);
  fVar1 = *pfVar7;
  fVar10 = pfVar7[1];
  fVar2 = pfVar7[2];
  local_e0[3] = pfVar7[3];
  local_e0[0] = fVar1;
  local_e0[1] = fVar10;
  local_e0[2] = fVar2;
  local_c0[0] = fVar1;
  local_c0[1] = fVar10;
  local_c0[2] = fVar2;
  local_c0[3] = local_e0[3];
  FUN_00e737c0(local_e8,"steeringAxis");
  pfVar7 = (float *)FUN_00e73920(0);
  local_e0[4] = *pfVar7;
  local_e0[5] = pfVar7[1];
  local_e0[6] = pfVar7[2];
  local_c4 = pfVar7[3];
  FUN_00e737c0(local_18,"initialAxleInB");
  pfVar7 = (float *)FUN_00e73920(0);
  *pfVar7 = fVar1;
  pfVar7[1] = fVar10;
  pfVar7[2] = fVar2;
  pfVar7[3] = local_c0[3];
  FUN_00e737c0(local_18,"initialSteeringAxisInB");
  pfVar7 = (float *)FUN_00e73920(0);
  *pfVar7 = local_e0[4];
  pfVar7[1] = local_e0[5];
  pfVar7[2] = local_e0[6];
  pfVar7[3] = local_c4;
  local_100[0] = local_e0[6] * local_c0[1] - local_e0[5] * local_c0[2];
  local_7c = local_e0[4] * local_c0[2] - local_e0[6] * local_c0[0];
  local_78 = local_e0[5] * local_c0[0] - local_e0[4] * local_c0[1];
  local_74 = 0.0;
  fVar4 = local_78 * local_78 + local_100[0] * local_100[0] + local_7c * local_7c;
  if (_DAT_01b05800 <= fVar4) {
    if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
      fVar5 = fVar4 * 0.5;
      local_e8[0] = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
      fVar4 = local_e8[0] * 1.5 - local_e8[0] * fVar5 * local_e8[0] * local_e8[0];
      fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
      local_74 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
    }
    local_100[0] = local_74 * local_100[0];
    local_7c = local_7c * local_74;
    local_78 = local_78 * local_74;
    local_74 = local_74 * 0.0;
    local_e0[0] = local_7c * local_c0[2] - local_78 * local_c0[1];
    local_e0[1] = local_78 * local_c0[0] - local_100[0] * local_c0[2];
    local_e0[2] = local_100[0] * local_c0[1] - local_7c * local_c0[0];
    local_84 = 0.0;
    local_100[1] = local_7c;
    local_100[2] = local_78;
    local_100[3] = local_74;
    local_90 = local_e0[0];
    local_8c = local_e0[1];
    local_88 = local_e0[2];
    local_80 = local_100[0];
  }
  else {
    local_e8[0] = 2.8026e-45;
    fVar4 = ABS(local_c0[0]);
    bVar3 = fVar4 <= ABS(local_c0[1]);
    if (!bVar3) {
      fVar4 = ABS(local_c0[1]);
    }
    uVar11 = (uint)!bVar3;
    if (fVar4 <= ABS(local_c0[2])) {
      uVar11 = 2;
    }
    local_100[0] = 0.0;
    local_100[1] = 0.0;
    local_100[2] = 0.0;
    local_100[bVar3] = local_e0[uVar11];
    local_100[uVar11] = -local_e0[bVar3];
    fVar4 = local_100[2] * local_100[2] + local_100[1] * local_100[1] + local_100[0] * local_100[0];
    if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
      fVar5 = fVar4 * 0.5;
      local_e8[0] = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
      fVar4 = local_e8[0] * 1.5 - local_e8[0] * fVar5 * local_e8[0] * local_e8[0];
      fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
      local_74 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
    }
    local_100[0] = local_74 * local_100[0];
    local_8c = local_100[1] * local_74;
    local_88 = local_100[2] * local_74;
    local_84 = local_74 * 0.0;
    local_e0[0] = local_88 * local_c0[1] - local_8c * local_c0[2];
    local_7c = local_100[0] * local_c0[2] - local_88 * local_c0[0];
    local_78 = local_8c * local_c0[0] - local_100[0] * local_c0[1];
    local_74 = 0.0;
    local_100[1] = local_8c;
    local_100[2] = local_88;
    local_100[3] = local_84;
    local_e0[1] = local_7c;
    local_e0[2] = local_78;
    local_90 = local_100[0];
    local_80 = local_e0[0];
  }
  local_94 = local_c0[3];
  local_e0[3] = 0.0;
  pfVar7 = &local_a0;
  pfVar15 = &local_60;
  pfVar13 = local_100;
  local_a0 = fVar1;
  local_9c = fVar10;
  local_98 = fVar2;
  FUN_00e739a0(local_c0,"steeringBase");
  uVar8 = FUN_00e73a10(pfVar13);
  FUN_00ab5c10(uVar8,pfVar15,pfVar7);
  uVar8 = 0;
  pfVar7 = local_100;
  FUN_00e739a0(local_c0,"2dAng");
  FUN_00e73a10(pfVar7);
  FUN_00ab6120(uVar8);
  return;
}


// rea decompile_all
// name: FUN_00ab9b50
// address: 0xab9b50
// body: available
// range: 0xab9b50-0xab9f79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab9b50(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  float local_e0 [4];
  float local_d0 [5];
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_98 [8];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_1);
  if (DAT_01ecd7e8 == -1) {
    DAT_01ecd7e8 = FUN_00ab5950();
  }
  FUN_00e737c0(local_98,"pivotInA");
  puVar3 = (undefined4 *)FUN_00e73920(0);
  local_b0 = *puVar3;
  local_ac = puVar3[1];
  local_a8 = puVar3[2];
  local_a4 = puVar3[3];
  FUN_00e737c0(local_98,"pivotInB");
  pfVar4 = (float *)FUN_00e73920(0);
  local_e0[0] = *pfVar4;
  local_e0[1] = pfVar4[1];
  local_e0[2] = pfVar4[2];
  local_e0[3] = pfVar4[3];
  FUN_00e737c0(local_98,"planeNormalA");
  pfVar4 = (float *)FUN_00e73920(0);
  local_d0[4] = *pfVar4;
  local_bc = pfVar4[1];
  local_b8 = pfVar4[2];
  local_50 = DAT_01b05790;
  local_b4 = pfVar4[3];
  local_d0[2] = local_b8;
  local_4c = DAT_01b05794;
  local_48 = DAT_01b05798;
  local_44 = DAT_01b0579c;
  local_40 = DAT_01b057a0;
  local_3c = DAT_01b057a4;
  local_38 = DAT_01b057a8;
  local_34 = DAT_01b057ac;
  local_30 = DAT_01b057b0;
  local_2c = DAT_01b057b4;
  local_d0[0] = local_d0[4];
  local_d0[1] = local_bc;
  local_28 = DAT_01b057b8;
  local_24 = DAT_01b057bc;
  fVar6 = ABS(local_d0[4]);
  local_20 = local_e0[0];
  local_18 = local_e0[2];
  local_1c = local_e0[1];
  bVar1 = fVar6 <= ABS(local_bc);
  local_14 = local_e0[3];
  if (!bVar1) {
    fVar6 = ABS(local_bc);
  }
  uVar7 = 2;
  if (ABS(local_b8) < fVar6) {
    uVar7 = (uint)!bVar1;
  }
  local_e0[0] = 0.0;
  local_e0[1] = 0.0;
  local_e0[2] = 0.0;
  local_e0[bVar1] = local_d0[uVar7];
  local_e0[uVar7] = -local_d0[bVar1];
  fVar6 = local_e0[2] * local_e0[2] + local_e0[1] * local_e0[1] + local_e0[0] * local_e0[0];
  if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
    fVar2 = fVar6 * 0.5;
    fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
    fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
    local_e0[3] = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar2;
  }
  else {
    local_e0[3] = 0.0;
  }
  local_e0[0] = local_e0[3] * local_e0[0];
  local_e0[1] = local_e0[3] * local_e0[1];
  local_e0[2] = local_e0[3] * local_e0[2];
  local_e0[3] = local_e0[3] * 0.0;
  local_d0[0] = local_e0[2] * local_bc - local_e0[1] * local_b8;
  local_d0[1] = local_e0[0] * local_b8 - local_e0[2] * local_d0[4];
  local_60 = local_b0;
  local_54 = local_a4;
  pfVar4 = local_d0;
  local_d0[2] = local_e0[1] * local_d0[4] - local_e0[0] * local_bc;
  local_d0[3] = 0.0;
  local_64 = 0;
  local_5c = local_ac;
  pfVar8 = &local_90;
  local_58 = local_a8;
  puVar3 = &local_50;
  local_90 = local_d0[4];
  local_8c = local_bc;
  local_88 = local_b8;
  local_84 = local_b4;
  local_80 = local_e0[0];
  local_7c = local_e0[1];
  local_78 = local_e0[2];
  local_74 = local_e0[3];
  local_70 = local_d0[0];
  local_6c = local_d0[1];
  local_68 = local_d0[2];
  FUN_00e739a0(local_e0,"transforms");
  uVar5 = FUN_00e73a10(pfVar4);
  FUN_00ab5a80(uVar5,puVar3,pfVar8);
  uVar5 = 0;
  pfVar4 = local_e0;
  FUN_00e739a0(local_d0,&DAT_0186f4f0);
  FUN_00e73a10(pfVar4);
  FUN_00ab5d90(uVar5);
  return;
}


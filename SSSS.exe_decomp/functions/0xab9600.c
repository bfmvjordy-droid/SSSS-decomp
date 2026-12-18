// rea decompile_all
// name: FUN_00ab9600
// address: 0xab9600
// body: available
// range: 0xab9600-0xab9b41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab9600(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  float local_f0 [6];
  float local_d8 [2];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [5];
  float local_ac;
  float local_a8;
  float local_a4;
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
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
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
  float local_14;
  
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_1);
  if (DAT_01ecd7e4 == -1) {
    DAT_01ecd7e4 = FUN_00ab5950();
  }
  FUN_00e737c0(local_98,"basisA");
  FUN_00e73a10(local_d8);
  FUN_00e737c0(local_d8,"perpToAxle1");
  pfVar6 = (float *)FUN_00e73920(0);
  local_d0 = *pfVar6;
  local_cc = pfVar6[1];
  local_c8 = pfVar6[2];
  local_c4 = pfVar6[3];
  FUN_00e737c0(local_d8,"perpToAxle2");
  pfVar6 = (float *)FUN_00e73920(0);
  local_c0[4] = *pfVar6;
  local_ac = pfVar6[1];
  local_a8 = pfVar6[2];
  local_a4 = pfVar6[3];
  FUN_00e737c0(local_d8,"pivot");
  pfVar6 = (float *)FUN_00e73920(0);
  local_c0[0] = *pfVar6;
  local_c0[1] = pfVar6[1];
  local_c0[2] = pfVar6[2];
  local_c0[3] = pfVar6[3];
  local_f0[0] = local_a8 * local_cc - local_ac * local_c8;
  local_f0[1] = local_c0[4] * local_c8 - local_a8 * local_d0;
  local_f0[2] = local_ac * local_d0 - local_cc * local_c0[4];
  local_f0[3] = 0.0;
  local_44 = 0;
  local_40 = local_d0;
  local_38 = local_c8;
  local_34 = local_c4;
  local_3c = local_cc;
  local_2c = local_ac;
  local_28 = local_a8;
  local_30 = local_c0[4];
  local_24 = local_a4;
  local_50 = local_f0[0];
  local_4c = local_f0[1];
  local_48 = local_f0[2];
  local_20 = local_c0[0];
  local_1c = local_c0[1];
  local_18 = local_c0[2];
  local_14 = local_c0[3];
  FUN_00e737c0(local_98,"basisB");
  FUN_00e73a10(local_d8);
  FUN_00e737c0(local_d8,&DAT_01871878);
  pfVar6 = (float *)FUN_00e73920(0);
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  local_c8 = pfVar6[2];
  local_c4 = pfVar6[3];
  local_d0 = fVar1;
  local_cc = fVar2;
  local_c0[0] = fVar1;
  local_c0[1] = fVar2;
  local_c0[2] = local_c8;
  local_c0[3] = local_c4;
  FUN_00e737c0(local_d8,"pivot");
  puVar7 = (undefined4 *)FUN_00e73920(0);
  local_c0[4] = (float)*puVar7;
  local_ac = (float)puVar7[1];
  local_a8 = (float)puVar7[2];
  local_a4 = (float)puVar7[3];
  fVar4 = ABS(local_d0);
  bVar3 = fVar4 <= ABS(local_cc);
  if (!bVar3) {
    fVar4 = ABS(local_cc);
  }
  uVar9 = 2;
  if (ABS(local_c8) < fVar4) {
    uVar9 = (uint)!bVar3;
  }
  local_f0[0] = 0.0;
  local_f0[1] = 0.0;
  local_f0[2] = 0.0;
  local_f0[bVar3] = local_c0[uVar9];
  local_f0[uVar9] = -local_c0[bVar3];
  fVar4 = local_f0[2] * local_f0[2] + local_f0[1] * local_f0[1] + local_f0[0] * local_f0[0];
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar5 = fVar4 * 0.5;
    local_d8[0] = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = local_d8[0] * 1.5 - local_d8[0] * fVar5 * local_d8[0] * local_d8[0];
    fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
    local_f0[3] = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
  }
  else {
    local_f0[3] = 0.0;
  }
  local_f0[0] = local_f0[3] * local_f0[0];
  local_88 = local_c8;
  local_84 = local_c4;
  local_f0[1] = local_f0[1] * local_f0[3];
  local_f0[2] = local_f0[2] * local_f0[3];
  local_f0[3] = local_f0[3] * 0.0;
  local_c0[0] = local_f0[2] * local_cc - local_f0[1] * local_c8;
  local_c0[1] = local_f0[0] * local_c8 - local_f0[2] * local_d0;
  pfVar6 = local_f0;
  local_c0[2] = local_f0[1] * local_d0 - local_cc * local_f0[0];
  local_c0[3] = 0.0;
  local_64 = 0;
  pfVar11 = &local_90;
  pfVar10 = &local_50;
  local_90 = fVar1;
  local_8c = fVar2;
  local_80 = local_f0[0];
  local_7c = local_f0[1];
  local_78 = local_f0[2];
  local_74 = local_f0[3];
  local_70 = local_c0[0];
  local_6c = local_c0[1];
  local_68 = local_c0[2];
  local_60 = local_c0[4];
  local_5c = local_ac;
  local_58 = local_a8;
  local_54 = local_a4;
  FUN_00e739a0(local_d8,"transforms");
  uVar8 = FUN_00e73a10(pfVar6);
  FUN_00ab5a80(uVar8,pfVar10,pfVar11);
  uVar8 = 0;
  pfVar6 = local_f0;
  FUN_00e739a0(local_d8,"2dAng");
  FUN_00e73a10(pfVar6);
  FUN_00ab6120(uVar8);
  pfVar6 = local_f0;
  FUN_00e739a0(local_d8,"ballSocket");
  FUN_00e73a10(pfVar6);
  FUN_00ab5cd0();
  return;
}


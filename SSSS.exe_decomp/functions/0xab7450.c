// rea decompile_all
// name: FUN_00ab7450
// address: 0xab7450
// body: available
// range: 0xab7450-0xab789e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab7450(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint extraout_ECX;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_c0 [8];
  undefined1 local_b8 [16];
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_1);
  if (DAT_01ecd7d8 == -1) {
    DAT_01ecd7d8 = FUN_00ab5950();
  }
  FUN_00e737c0(local_a8,"basisA");
  FUN_00e73a10(local_b8);
  FUN_00e737c0(local_b8,&DAT_01871878);
  puVar1 = (undefined4 *)FUN_00e73920(0);
  local_44 = puVar1[1];
  local_48 = *puVar1;
  local_40 = puVar1[2];
  local_3c = puVar1[3];
  FUN_00e737c0(local_b8,"perpToAxle1");
  puVar1 = (undefined4 *)FUN_00e73920(0);
  local_34 = puVar1[1];
  local_38 = *puVar1;
  local_30 = puVar1[2];
  local_2c = puVar1[3];
  FUN_00e737c0(local_b8,"perpToAxle2");
  puVar1 = (undefined4 *)FUN_00e73920(0);
  local_24 = puVar1[1];
  local_28 = *puVar1;
  local_20 = puVar1[2];
  local_1c = puVar1[3];
  FUN_00e737c0(local_b8,"pivot");
  puVar1 = (undefined4 *)FUN_00e73920(0);
  local_14 = puVar1[1];
  local_18 = *puVar1;
  local_10 = puVar1[2];
  local_c = puVar1[3];
  FUN_00e737c0(local_a8,"basisB");
  FUN_00e73a10(local_b8);
  FUN_00e737c0(local_b8,&DAT_01871878);
  pfVar2 = (float *)FUN_00e73920(0);
  local_88 = *pfVar2;
  local_84 = pfVar2[1];
  local_80 = pfVar2[2];
  local_7c = pfVar2[3];
  FUN_00e737c0(local_b8,"perp2FreeAxis");
  pfVar2 = (float *)FUN_00e73920(0);
  local_64 = pfVar2[1];
  local_68 = *pfVar2;
  local_60 = pfVar2[2];
  local_5c = pfVar2[3];
  local_78 = local_64 * local_80 - local_60 * local_84;
  local_74 = local_60 * local_88 - local_68 * local_80;
  local_70 = local_68 * local_84 - local_88 * local_64;
  local_6c = 0;
  FUN_00e737c0(local_b8,"pivot");
  puVar1 = (undefined4 *)FUN_00e73920(0);
  local_58 = *puVar1;
  local_54 = puVar1[1];
  local_50 = puVar1[2];
  local_4c = puVar1[3];
  pfVar2 = &local_88;
  puVar1 = &local_48;
  puVar6 = local_a0;
  FUN_00e739a0(local_c0,"transforms");
  uVar3 = FUN_00e73a10(puVar6);
  FUN_00ab5a80(uVar3,puVar1,pfVar2);
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0x10;
  uVar9 = 0x44;
  uVar8 = 0x40;
  uVar3 = 0;
  puVar6 = local_a0;
  uVar7 = extraout_ECX & 0xffffff00;
  FUN_00e739a0(local_c0,"angMotor");
  FUN_00e73a10(puVar6);
  FUN_00ab6620(uVar7,uVar3,uVar8,uVar9,uVar10,uVar11,uVar12);
  FUN_00e737c0(local_a8,"maxFrictionTorque");
  puVar1 = (undefined4 *)FUN_00e73870(0);
  uVar3 = *puVar1;
  uVar10 = 1;
  uVar9 = 0;
  uVar8 = 1;
  puVar6 = local_a0;
  FUN_00e739a0(local_b8,"angFriction");
  FUN_00e73a10(puVar6);
  FUN_00ab6550(uVar8,uVar9,uVar10,uVar3);
  FUN_00e737c0(local_a8,"angularLimitsTauFactor");
  FUN_00e737c0(local_a8,"maxAngle");
  FUN_00e737c0(local_a8,"minAngle");
  puVar1 = (undefined4 *)FUN_00e73870(0);
  puVar4 = (undefined4 *)FUN_00e73870(0);
  puVar5 = (undefined4 *)FUN_00e73870(0);
  uVar3 = *puVar1;
  uVar8 = *puVar4;
  uVar9 = *puVar5;
  puVar6 = local_90;
  uVar11 = 0;
  uVar10 = 1;
  FUN_00e739a0(local_98,"angLimit");
  FUN_00e73a10(puVar6);
  FUN_00ab6220(uVar10,uVar11,uVar9,uVar8,uVar3);
  uVar3 = 0;
  puVar6 = local_98;
  FUN_00e739a0(local_90,"2dAng");
  FUN_00e73a10(puVar6);
  FUN_00ab6120(uVar3);
  puVar6 = local_98;
  FUN_00e739a0(local_90,"ballSocket");
  FUN_00e73a10(puVar6);
  FUN_00ab5cd0();
  return;
}


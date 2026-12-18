// rea decompile_all
// name: FUN_00ab7c90
// address: 0xab7c90
// body: available
// range: 0xab7c90-0xab82b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab7c90(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  float *pfVar11;
  char *pcVar12;
  undefined4 uVar13;
  float *pfVar14;
  undefined4 local_e0 [2];
  undefined1 local_d8 [8];
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 local_b0 [8];
  undefined1 local_a8 [8];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  undefined4 local_14;
  
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_1);
  if (DAT_01ecd7dc == -1) {
    DAT_01ecd7dc = FUN_00ab5950();
  }
  FUN_00e737c0(local_b0,"basisA");
  FUN_00e73a10(local_d8);
  FUN_00e737c0(local_d8,"twistAxis");
  pfVar1 = (float *)FUN_00e73920(0);
  local_c0 = *pfVar1;
  local_bc = pfVar1[1];
  local_b8 = pfVar1[2];
  local_b4 = pfVar1[3];
  FUN_00e737c0(local_d8,"planeAxis");
  pfVar1 = (float *)FUN_00e73920(0);
  local_a0 = *pfVar1;
  local_9c = pfVar1[1];
  local_3c = local_bc;
  local_98 = pfVar1[2];
  local_38 = local_b8;
  local_94 = pfVar1[3];
  local_40 = local_c0;
  local_34 = local_b4;
  local_d0 = local_98 * local_bc - local_9c * local_b8;
  local_cc = local_a0 * local_b8 - local_98 * local_c0;
  local_c8 = local_c0 * local_9c - local_bc * local_a0;
  local_c4 = 0;
  local_14 = 0;
  local_30 = local_a0;
  local_2c = local_9c;
  local_28 = local_98;
  local_24 = local_94;
  local_20 = local_d0;
  local_1c = local_cc;
  local_18 = local_c8;
  FUN_00e737c0(local_b0,"basisB");
  FUN_00e73a10(local_d8);
  FUN_00e737c0(local_d8,"twistAxis");
  pfVar1 = (float *)FUN_00e73920(0);
  local_c0 = *pfVar1;
  local_bc = pfVar1[1];
  local_b8 = pfVar1[2];
  local_b4 = pfVar1[3];
  FUN_00e737c0(local_d8,"planeAxis");
  pfVar1 = (float *)FUN_00e73920(0);
  local_a0 = *pfVar1;
  local_9c = pfVar1[1];
  local_70 = local_c0;
  local_98 = pfVar1[2];
  local_6c = local_bc;
  local_94 = pfVar1[3];
  local_68 = local_b8;
  local_64 = local_b4;
  local_d0 = local_98 * local_bc - local_9c * local_b8;
  local_cc = local_a0 * local_b8 - local_98 * local_c0;
  local_c8 = local_c0 * local_9c - local_bc * local_a0;
  local_c4 = 0;
  pfVar14 = &local_70;
  pfVar11 = &local_40;
  local_44 = 0;
  pfVar1 = &local_d0;
  local_60 = local_a0;
  local_5c = local_9c;
  local_58 = local_98;
  local_54 = local_94;
  local_50 = local_d0;
  local_4c = local_cc;
  local_48 = local_c8;
  FUN_00e739a0(local_a8,"rotations");
  uVar2 = FUN_00e73a10(pfVar1);
  FUN_00ab5c10(uVar2,pfVar11,pfVar14);
  FUN_00e73a10(&local_d0);
  puVar3 = &local_7c;
  pcVar12 = "AXIS_TWIST";
  puVar10 = local_d8;
  FUN_009bd680(&DAT_0186eddc);
  FUN_009dce20(puVar10,pcVar12,puVar3);
  FUN_00e73a10(&local_d0);
  puVar3 = &local_78;
  pcVar12 = "AXIS_PLANES";
  puVar10 = local_d8;
  FUN_009bd680(&DAT_0186eddc);
  FUN_009dce20(puVar10,pcVar12,puVar3);
  uVar2 = FUN_00e73a10(&local_d0);
  FUN_00e737c0(uVar2,"coneLimit");
  FUN_00e73a10(&local_a0);
  puVar3 = &local_74;
  pcVar12 = "ZERO_WHEN_VECTORS_ALIGNED";
  puVar10 = local_d8;
  FUN_009bd680("MeasurementMode");
  FUN_009dce20(puVar10,pcVar12,puVar3);
  uVar2 = FUN_00e73a10(&local_a0);
  FUN_00e737c0(uVar2,"coneLimit");
  FUN_00e73a10(&local_d0);
  puVar3 = local_e0;
  pcVar12 = "ZERO_WHEN_VECTORS_PERPENDICULAR";
  puVar10 = local_d8;
  FUN_009bd680("MeasurementMode");
  FUN_009dce20(puVar10,pcVar12,puVar3);
  FUN_00e737c0(local_b0,"angularLimitsTauFactor");
  FUN_00e737c0(local_b0,"twistMaxAngle");
  FUN_00e737c0(local_b0,"twistMinAngle");
  puVar3 = (undefined4 *)FUN_00e73870(0);
  puVar4 = (undefined4 *)FUN_00e73870(0);
  puVar5 = (undefined4 *)FUN_00e73870(0);
  uVar2 = *puVar3;
  pfVar1 = &local_a0;
  uVar13 = *puVar4;
  uVar9 = *puVar5;
  uVar8 = 1;
  uVar7 = local_7c;
  uVar6 = local_78;
  FUN_00e739a0(&local_c0,"twistLimit");
  FUN_00e73a10(pfVar1);
  FUN_00ab6310(uVar8,uVar7,uVar6,uVar9,uVar13,uVar2);
  FUN_00e737c0(local_b0,"angularLimitsTauFactor");
  FUN_00e737c0(local_b0,"coneMinAngle");
  puVar3 = (undefined4 *)FUN_00e73870(0);
  puVar4 = (undefined4 *)FUN_00e73870(0);
  uVar2 = *puVar3;
  pfVar1 = &local_c0;
  uVar13 = *puVar4;
  uVar8 = 0xc2c80000;
  uVar6 = 1;
  uVar9 = local_7c;
  uVar7 = local_7c;
  FUN_00e739a0(&local_a0,"coneLimit");
  FUN_00e73a10(pfVar1);
  FUN_00ab6420(uVar6,uVar9,uVar7,local_74,uVar8,uVar13,uVar2);
  FUN_00e737c0(local_b0,"angularLimitsTauFactor");
  FUN_00e737c0(local_b0,"planeMaxAngle");
  FUN_00e737c0(local_b0,"planeMinAngle");
  puVar3 = (undefined4 *)FUN_00e73870(0);
  puVar4 = (undefined4 *)FUN_00e73870(0);
  puVar5 = (undefined4 *)FUN_00e73870(0);
  uVar2 = *puVar3;
  uVar13 = *puVar4;
  uVar9 = *puVar5;
  uVar7 = 1;
  pfVar1 = &local_c0;
  FUN_00e739a0(&local_a0,"planesLimit");
  FUN_00e73a10(pfVar1);
  FUN_00ab6420(uVar7,local_7c,local_78,local_e0[0],uVar9,uVar13,uVar2);
  return;
}


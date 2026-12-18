// rea decompile_all
// name: FUN_00aba0c0
// address: 0xaba0c0
// body: available
// range: 0xaba0c0-0xaba985 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00aba0c0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  float local_130 [4];
  undefined1 local_120 [8];
  undefined4 *local_118 [2];
  float local_110 [6];
  undefined1 local_f8 [8];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined1 local_d8 [8];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80 [48];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40 [15];
  
  FUN_00e737c0(param_2,"atoms");
  FUN_00e739f0(param_1);
  if (DAT_01ecd7ec == -1) {
    DAT_01ecd7ec = FUN_00ab5950();
  }
  FUN_00e737c0(local_d8,"basisB");
  FUN_00e73a10(local_118);
  FUN_00e737c0(local_118,"pivot");
  puVar8 = (undefined4 *)FUN_00e73920(0);
  local_d0 = *puVar8;
  local_cc = puVar8[1];
  local_c8 = puVar8[2];
  local_c4 = puVar8[3];
  FUN_00e737c0(local_118,"shaft");
  pfVar9 = (float *)FUN_00e73920(0);
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[2];
  local_110[3] = pfVar9[3];
  local_110[0] = fVar1;
  local_110[1] = fVar2;
  local_110[2] = fVar3;
  local_f0 = fVar1;
  local_ec = fVar2;
  local_e8 = fVar3;
  local_e4 = local_110[3];
  FUN_00e737c0(local_118,"perpToShaft");
  pfVar9 = (float *)FUN_00e73920(0);
  local_130[0] = pfVar9[2] * local_ec - pfVar9[1] * local_e8;
  local_9c = *pfVar9 * local_e8 - pfVar9[2] * local_f0;
  local_98 = pfVar9[1] * local_f0 - *pfVar9 * local_ec;
  local_94 = 0.0;
  fVar6 = local_98 * local_98 + local_130[0] * local_130[0] + local_9c * local_9c;
  if (_DAT_01b05800 <= fVar6) {
    if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
      fVar7 = fVar6 * 0.5;
      local_118[0] = (undefined4 *)
                     (0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar6 = (float)local_118[0] * 1.5 -
              (float)local_118[0] * fVar7 * (float)local_118[0] * (float)local_118[0];
      fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
      local_94 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
    }
    local_130[0] = local_94 * local_130[0];
    local_9c = local_9c * local_94;
    local_98 = local_98 * local_94;
    local_94 = local_94 * 0.0;
    local_110[0] = local_9c * local_e8 - local_98 * local_ec;
    local_110[1] = local_98 * local_f0 - local_130[0] * local_e8;
    local_110[2] = local_ec * local_130[0] - local_9c * local_f0;
    local_a4 = 0.0;
    local_130[1] = local_9c;
    local_130[2] = local_98;
    local_130[3] = local_94;
    local_b0 = local_110[0];
    local_ac = local_110[1];
    local_a8 = local_110[2];
    local_a0 = local_130[0];
  }
  else {
    local_118[0] = (undefined4 *)0x2;
    fVar6 = ABS(local_f0);
    bVar5 = fVar6 <= ABS(local_ec);
    if (!bVar5) {
      fVar6 = ABS(local_ec);
    }
    uVar14 = (uint)!bVar5;
    if (fVar6 <= ABS(local_e8)) {
      uVar14 = 2;
    }
    local_130[0] = 0.0;
    local_130[1] = 0.0;
    local_130[2] = 0.0;
    local_130[bVar5] = local_110[uVar14];
    local_130[uVar14] = -local_110[bVar5];
    fVar6 = local_130[2] * local_130[2] + local_130[1] * local_130[1] + local_130[0] * local_130[0];
    if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
      fVar7 = fVar6 * 0.5;
      local_118[0] = (undefined4 *)
                     (0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar6 = (float)local_118[0] * 1.5 -
              (float)local_118[0] * fVar7 * (float)local_118[0] * (float)local_118[0];
      fVar6 = fVar6 * 1.5 - fVar6 * fVar7 * fVar6 * fVar6;
      local_94 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar7;
    }
    local_130[0] = local_94 * local_130[0];
    local_ac = local_130[1] * local_94;
    local_a8 = local_130[2] * local_94;
    local_a4 = local_94 * 0.0;
    local_110[0] = local_a8 * local_ec - local_ac * local_e8;
    local_9c = local_130[0] * local_e8 - local_a8 * local_f0;
    local_98 = local_ac * local_f0 - local_130[0] * local_ec;
    local_94 = 0.0;
    local_130[1] = local_ac;
    local_130[2] = local_a8;
    local_130[3] = local_a4;
    local_110[1] = local_9c;
    local_110[2] = local_98;
    local_b0 = local_130[0];
    local_a0 = local_110[0];
  }
  local_b4 = local_e4;
  local_110[3] = 0.0;
  local_8c = local_cc;
  local_90 = local_d0;
  local_88 = local_c8;
  local_84 = local_c4;
  local_c0 = fVar1;
  local_bc = fVar2;
  local_b8 = fVar3;
  FUN_00e737c0(local_d8,"basisA");
  FUN_00e73a10(local_118);
  FUN_00e737c0(local_118,"pivot");
  pfVar9 = (float *)FUN_00e73920(0);
  local_130[0] = *pfVar9;
  local_130[1] = pfVar9[1];
  local_130[2] = pfVar9[2];
  local_130[3] = pfVar9[3];
  FUN_00e737c0(local_118,"shaft");
  FUN_00e73920(0);
  FUN_00e737c0(local_118,"BtoAoffsetRotation");
  puVar8 = (undefined4 *)FUN_00e73950(0);
  puVar12 = local_40;
  for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar12 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
  }
  FUN_009cc2f0(local_40,&local_c0);
  local_4c = local_130[1];
  local_50 = local_130[0];
  pfVar9 = &local_c0;
  local_48 = local_130[2];
  puVar19 = local_80;
  local_44 = local_130[3];
  puVar17 = local_f8;
  FUN_00e739a0(local_120,"transforms");
  uVar10 = FUN_00e73a10(puVar17);
  FUN_00ab5a80(uVar10,puVar19,pfVar9);
  FUN_00e737c0(local_d8,"motor");
  piVar11 = (int *)FUN_00e73830(0);
  iVar13 = *piVar11;
  local_118[0] = (undefined4 *)CONCAT31(local_118[0]._1_3_,iVar13 != 0);
  FUN_00e737c0(local_d8,"motor");
  FUN_00e737c0(local_d8,"motorTargetPosition");
  puVar8 = (undefined4 *)FUN_00e73830(0);
  puVar12 = (undefined4 *)FUN_00e73870(0);
  uVar10 = *puVar12;
  uVar20 = *puVar8;
  uVar18 = 0x44;
  uVar16 = 0x40;
  uVar15 = 0;
  puVar8 = &local_d0;
  puVar12 = local_118[0];
  FUN_00e739a0(local_110,"motor");
  FUN_00e73a10(puVar8);
  FUN_00ab6010(puVar12,uVar15,uVar16,uVar18,uVar10,uVar20);
  pfVar9 = local_110;
  FUN_00e739a0(&local_d0,"motor");
  uVar10 = FUN_00e73a10(pfVar9);
  FUN_00e737c0(uVar10,"motor");
  piVar11 = (int *)FUN_00e73830(0);
  if (*piVar11 != 0) {
    pfVar9 = local_110;
    FUN_00e739a0(&local_d0,"motor");
    uVar10 = FUN_00e73a10(pfVar9);
    FUN_00e737c0(uVar10,"motor");
    pfVar9 = &local_f0;
    FUN_00e739a0(local_130,"motor");
    uVar10 = FUN_00e73a10(pfVar9);
    FUN_00e737c0(uVar10,"motor");
    iVar4 = *param_3;
    local_118[0] = (undefined4 *)FUN_00e73830(0);
    uVar10 = FUN_00e73820();
    (**(code **)(iVar4 + 0x18))(*local_118[0],uVar10);
  }
  FUN_00e737c0(local_d8,"maxFrictionForce");
  puVar8 = (undefined4 *)FUN_00e73870(0);
  uVar10 = *puVar8;
  uVar14 = (uint)(iVar13 == 0);
  uVar20 = 0;
  pfVar9 = local_130;
  FUN_00e739a0(&local_f0,"friction");
  FUN_00e73a10(pfVar9);
  FUN_00ab5f60(uVar14,uVar20,uVar10);
  uVar20 = 3;
  uVar10 = 0;
  pfVar9 = local_130;
  FUN_00e739a0(&local_f0,&DAT_0186f4ec);
  FUN_00e73a10(pfVar9);
  FUN_00ab6190(uVar10,uVar20);
  uVar10 = 1;
  pfVar9 = local_130;
  FUN_00e739a0(&local_f0,&DAT_0186e698);
  FUN_00e73a10(pfVar9);
  FUN_00ab5d90(uVar10);
  uVar10 = 2;
  pfVar9 = local_130;
  FUN_00e739a0(&local_f0,&DAT_0186e690);
  FUN_00e73a10(pfVar9);
  FUN_00ab5d90(uVar10);
  FUN_00e737c0(local_d8,"maxLimit");
  FUN_00e737c0(local_d8,"minLimit");
  puVar8 = (undefined4 *)FUN_00e73870(0);
  puVar12 = (undefined4 *)FUN_00e73870(0);
  uVar10 = *puVar8;
  pfVar9 = local_130;
  uVar20 = *puVar12;
  uVar15 = 0;
  FUN_00e739a0(&local_f0,"linLimit");
  FUN_00e73a10(pfVar9);
  FUN_00ab5eb0(uVar15,uVar20,uVar10);
  return;
}


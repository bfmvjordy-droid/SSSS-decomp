// rea decompile_all
// name: FUN_0051a090
// address: 0x51a090
// body: available
// range: 0x51a090-0x51a5d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051a090(float param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  int *in_ECX;
  undefined4 *puVar10;
  undefined *puVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  undefined1 *puVar15;
  undefined4 local_180 [16];
  undefined1 local_140 [16];
  undefined4 local_130 [16];
  undefined1 local_f0 [16];
  undefined4 local_e0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [20];
  int local_6c;
  float local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  local_44 = in_ECX;
  FUN_00607c90();
  fVar12 = (float10)FUN_005040a0(in_ECX[0x55]);
  local_68 = (float)fVar12;
  fVar13 = (float10)0;
  fVar14 = (float10)1;
  if (fVar13 < fVar12) {
    fVar12 = (float10)(float)in_ECX[0x5f] / fVar12;
    local_14 = (float)fVar12;
    if (fVar13 <= fVar12) {
      if (fVar14 < fVar12) {
        local_14 = (float)fVar14;
      }
    }
    else {
      local_14 = (float)fVar13;
    }
  }
  else {
    local_14 = (float)fVar14;
  }
  FUN_00413a50();
  puVar11 = PTR_DAT_01ed8ea4;
  local_60 = *(undefined4 *)PTR_DAT_01ed8ea4;
  local_5c = *(undefined4 *)(PTR_DAT_01ed8ea4 + 4);
  local_58 = *(undefined4 *)(PTR_DAT_01ed8ea4 + 8);
  local_54 = *(undefined4 *)(PTR_DAT_01ed8ea4 + 0xc);
  local_18 = (float)in_ECX[0x5c];
  if (local_18 != 0.0) {
    puVar5 = (undefined4 *)FUN_00519bb0();
    local_60 = *puVar5;
    local_5c = puVar5[1];
    local_58 = puVar5[2];
    local_54 = puVar5[3];
    local_64 = FUN_00519bc0();
    if (local_64 != 0) {
      local_6c = FUN_00519b60();
      if (local_6c != 0) {
        iVar6 = FUN_00519b70(in_ECX[0x46]);
        if (iVar6 == -1) {
          puVar5 = (undefined4 *)FUN_00519790(local_130);
          puVar10 = local_e0;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar10 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar10 = puVar10 + 1;
          }
          uVar7 = FUN_00513960();
          FUN_00519850(uVar7);
          in_ECX = local_44;
        }
        else {
          FUN_00429db0(local_e0,iVar6);
        }
        puVar11 = PTR_DAT_01ed8ea4;
      }
    }
  }
  if ((*(byte *)(in_ECX + 0x4f) & 0x10) == 0) {
    piVar8 = (int *)FUN_00721620(&local_40,local_e0);
    iVar6 = piVar8[2];
    iVar1 = piVar8[1];
    iVar2 = piVar8[3];
    in_ECX[0x30] = *piVar8;
    in_ECX[0x31] = iVar1;
    in_ECX[0x32] = iVar6;
    in_ECX[0x33] = iVar2;
    puVar11 = PTR_DAT_01ed8ea4;
  }
  fVar13 = (float10)FUN_00463880(local_60);
  fVar14 = (float10)0.0;
  if ((!NAN(fVar13) && !NAN(fVar14)) && fVar13 < fVar14 != (fVar13 == fVar14)) {
    local_60 = 0x3727c5ac;
  }
  piVar8 = (int *)FUN_00721920(&local_30,puVar11,&local_60);
  local_40 = *piVar8;
  local_3c = piVar8[1];
  local_38 = piVar8[2];
  local_34 = piVar8[3];
  FUN_004298a0(&local_40);
  puVar5 = local_130;
  puVar10 = local_180;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_00442aa0();
  piVar8 = local_44 + 0x70;
  local_44[0x78] = local_44[0x70];
  local_44[0x79] = local_44[0x71];
  local_44[0x7a] = local_44[0x72];
  local_44[0x7b] = local_44[0x73];
  FUN_00413510(local_180);
  local_30 = (float)local_44[0x34];
  fVar3 = (float)local_44[0x6c] + (float)local_44[0x5d];
  local_2c = (float)local_44[0x35];
  local_28 = (float)local_44[0x36];
  local_24 = (float)local_44[0x37];
  if (fVar3 < 0.01) {
    fVar3 = 0.01;
  }
  FUN_0041c120(fVar3);
  if (local_44[0x44] == 3) {
    local_40 = local_44[0x38];
    fVar3 = (float)local_44[0x5e] + (float)local_44[0x6c];
    local_3c = local_44[0x39];
    local_38 = local_44[0x3a];
    local_34 = local_44[0x3b];
    if (fVar3 < 0.01) {
      fVar3 = 0.01;
    }
    FUN_0041c120(fVar3);
    uVar7 = FUN_0041c140(local_140,local_14);
    puVar15 = local_a0;
    FUN_0041c140(local_80,1.0 - local_14);
    pfVar9 = (float *)FUN_0041c1a0(puVar15,uVar7);
    local_30 = *pfVar9;
    local_2c = pfVar9[1];
    local_28 = pfVar9[2];
    local_24 = pfVar9[3];
  }
  else if (local_44[0x44] == 4) {
    pfVar9 = (float *)FUN_00721a40(local_f0,local_44 + 0x34,local_44 + 0x38,local_14,0x3f800000);
    local_30 = *pfVar9;
    local_2c = pfVar9[1];
    local_28 = pfVar9[2];
    local_24 = pfVar9[3];
    FUN_0041c0c0();
    FUN_0041c120((1.0 - local_14) * (float)local_44[0x5d] + (float)local_44[0x5e] * local_14);
  }
  if (local_44[0x61] != 0) {
    local_30 = -local_30;
  }
  FUN_00413510(local_130);
  puVar15 = local_80;
  FUN_0041c1a0(local_a0,local_44 + 0x3c);
  piVar8 = (int *)FUN_0041c1a0(puVar15,piVar8);
  local_40 = *piVar8;
  local_3c = piVar8[1];
  local_38 = piVar8[2];
  local_34 = piVar8[3];
  piVar8 = (int *)FUN_0041c1a0(local_80,&local_30);
  local_44[0x2c] = *piVar8;
  local_44[0x2d] = piVar8[1];
  local_44[0x2e] = piVar8[2];
  local_44[0x2f] = piVar8[3];
  FUN_00423dc0(&local_40);
  FUN_00423e00(local_44 + 0x2c);
  if (local_44[0x44] - 3U < 2) {
    local_18 = (1.0 - local_14) * (float)local_44[0x4b] + (float)local_44[0x53] * local_14;
  }
  else {
    local_18 = (float)local_44[0x4b];
  }
  iVar6 = (**(code **)(*local_44 + 0x40))();
  if (iVar6 == 0) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = -1.0;
  }
  uVar7 = 0x3f800000;
  fVar14 = (float10)FUN_00413a60(fVar3 * local_18 + (float)local_44[0x6d],0x3f800000);
  FUN_004134e0(0,0,(float)fVar14,uVar7);
  FUN_00519bd0(local_90);
  fVar3 = param_1 + (float)local_44[0x5f];
  local_44[0x5f] = (int)fVar3;
  fVar4 = 0.0;
  if ((fVar3 < 0.0) || (fVar4 = local_68, local_68 < fVar3)) {
    fVar3 = fVar4;
  }
  local_44[0x5f] = (int)fVar3;
  FUN_00795860(param_1,param_2);
  return;
}


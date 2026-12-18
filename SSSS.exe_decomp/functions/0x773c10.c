// rea decompile_all
// name: FUN_00773c10
// address: 0x773c10
// body: available
// range: 0x773c10-0x7745dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00773c10(uint param_1)

{
  undefined4 uVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *in_ECX;
  int iVar8;
  undefined **ppuVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  float10 fVar13;
  undefined1 local_2e0 [64];
  undefined4 local_2a0 [16];
  undefined4 local_260 [16];
  int local_220 [4];
  undefined4 local_210;
  undefined4 local_200 [4];
  float local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e0 [4];
  float local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c0 [4];
  undefined4 local_1b0;
  undefined4 local_1a0 [4];
  undefined4 local_190;
  undefined1 local_180 [64];
  undefined4 local_140 [13];
  float local_10c;
  undefined1 local_100 [16];
  undefined1 local_f0 [48];
  undefined4 local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [48];
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  float local_44;
  undefined4 *local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  if (param_1 == 0) {
    return;
  }
  if (in_ECX[0x54] == 0) {
    return;
  }
  sVar2 = *(short *)(in_ECX + 0x124);
  uVar1 = in_ECX[0x148];
  ppuVar9 = &PTR_s_Waist_011bf200;
  piVar11 = local_220;
  local_34 = in_ECX;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar11 = (int)*ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    piVar11 = piVar11 + 1;
  }
  ppuVar9 = &PTR_s_LLeg1_011bf220;
  puVar6 = local_200;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = *ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    puVar6 = puVar6 + 1;
  }
  ppuVar9 = &PTR_s_RLeg1_011bf240;
  puVar6 = local_1e0;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = *ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    puVar6 = puVar6 + 1;
  }
  ppuVar9 = &PTR_s_LArm1_011bf260;
  puVar6 = local_1c0;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = *ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    puVar6 = puVar6 + 1;
  }
  ppuVar9 = &PTR_s_RArm1_011bf280;
  puVar6 = local_1a0;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = *ppuVar9;
    ppuVar9 = ppuVar9 + 1;
    puVar6 = puVar6 + 1;
  }
  local_210 = uVar1;
  local_1f0 = (float)in_ECX[0x149];
  local_1ec = in_ECX[0x14a];
  local_1d0 = (float)in_ECX[0x149];
  local_1cc = in_ECX[0x14a];
  local_1b0 = in_ECX[0x14b];
  local_190 = in_ECX[0x14b];
  if (sVar2 == -1) {
    piVar11 = local_220;
    local_14 = 8.18358e-43;
    local_54 = piVar11;
    do {
      iVar8 = 0;
      local_54 = piVar11;
      do {
        if (*piVar11 != 0) {
          uVar5 = FUN_00425180(*piVar11);
          *(undefined2 *)((int)local_34 + ((int)local_14 + iVar8) * 2) = uVar5;
          in_ECX = local_34;
        }
        iVar8 = iVar8 + 1;
        piVar11 = piVar11 + 1;
      } while (iVar8 < 4);
      local_14 = (float)((int)local_14 + 4);
      piVar11 = local_54 + 8;
      local_54 = piVar11;
    } while ((int)local_14 < 0x25c);
  }
  FUN_00429db0(local_f0,(int)*(short *)(in_ECX + 0x127));
  puVar6 = local_34;
  FUN_00429db0(local_b0,(int)*(short *)(local_34 + 0x129));
  FUN_00429db0(local_2a0,(int)*(short *)((int)puVar6 + 0x49e));
  FUN_00429db0(local_260,(int)*(short *)((int)puVar6 + 0x4a6));
  FUN_00442660(local_f0);
  puVar6 = (undefined4 *)FUN_0041c4f0(local_140,local_180);
  puVar7 = local_2a0;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_00442660(local_b0);
  puVar6 = (undefined4 *)FUN_0041c4f0(local_140,local_180);
  puVar7 = local_260;
  for (iVar8 = 0x10; puVar10 = local_34, iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar6 = (undefined4 *)FUN_00773630(&local_70,1,local_200,param_1 & 2,param_1 & 0x200,0xbf800000);
  local_c0 = *puVar6;
  local_bc = (float)puVar6[1];
  local_b8 = puVar6[2];
  local_b4 = puVar6[3];
  puVar6 = (undefined4 *)FUN_00773630(&local_70,2,local_1e0,param_1 & 4,param_1 & 0x400,0xbf800000);
  local_80 = *puVar6;
  local_7c = (float)puVar6[1];
  local_78 = puVar6[2];
  local_74 = puVar6[3];
  FUN_00413a50();
  uVar12 = param_1 & 0x600;
  if (uVar12 == 0) goto LAB_00774273;
  FUN_0076fe00(&local_70);
  fVar13 = (float10)FUN_00772230();
  local_6c = (float)(fVar13 + (float10)local_6c);
  FUN_004cfb30(&local_30,(int)*(short *)(puVar10 + 0x124));
  fVar3 = local_2c - (float)puVar10[0x148];
  if (uVar12 == 0x200) {
LAB_00773f82:
    local_2c = local_bc - local_1f0;
    local_30 = local_c0;
    local_24 = local_b4;
    local_28 = local_b8;
  }
  else if (uVar12 == 0x400) {
    local_2c = local_7c - local_1d0;
    local_30 = local_80;
    local_28 = local_78;
    local_24 = local_74;
  }
  else {
    local_2c = local_7c - local_1d0;
    if (local_bc - local_1f0 < local_2c) goto LAB_00773f82;
    local_30 = local_80;
    local_28 = local_78;
    local_24 = local_74;
  }
  fVar3 = fVar3 - local_6c;
  if (local_6c - fVar3 <= local_2c) {
    fVar3 = local_6c - 0.15;
    if ((!NAN(fVar3) && !NAN(local_2c)) && fVar3 < local_2c != (fVar3 == local_2c)) {
      fVar4 = local_2c - local_6c;
      if (0.0 <= fVar4) {
        local_14 = 0.0;
      }
      else if (fVar4 <= 0.0) {
        local_14 = fVar4;
      }
      else {
        local_14 = fVar4 * 0.5;
      }
      if (0.0 <= fVar4) {
        fVar4 = 0.0;
      }
      else {
      }
      goto LAB_0077404b;
    }
    local_14 = (float)puVar10[0x133] - 0.15;
    puVar10[0x133] = local_14;
    if (local_14 + local_6c <= local_2c) {
      fVar4 = local_2c - local_6c;
      local_14 = fVar4;
      goto LAB_0077404b;
    }
  }
  else {
    fVar4 = 0.0;
    local_14 = -fVar3;
LAB_0077404b:
    puVar10[0x133] = fVar4;
  }
  iVar8 = FUN_00770020();
  local_70 = *(undefined4 *)(iVar8 + 0x20);
  local_68 = *(undefined4 *)(iVar8 + 0x28);
  local_6c = 0.0;
  local_64 = *(undefined4 *)(iVar8 + 0x2c);
  FUN_0041c0c0();
  puVar6 = (undefined4 *)FUN_00413370(local_100,&local_c0);
  local_50 = *puVar6;
  local_4c = 0;
  local_48 = puVar6[2];
  local_44 = (float)puVar6[3];
  fVar13 = (float10)FUN_004239a0(&local_50);
  local_54 = (int *)(float)fVar13;
  FUN_00429db0(local_140,(int)*(short *)(puVar10 + 0x124));
  local_10c = local_10c + local_14;
  puVar6 = (undefined4 *)FUN_0045f0f0(local_100,local_54,&local_70);
  local_50 = *puVar6;
  local_4c = puVar6[1];
  local_48 = puVar6[2];
  local_44 = (float)puVar6[3];
  FUN_0041bf80(&local_50,PTR_DAT_01ed8d0c);
  FUN_0041c0c0();
  local_14 = (float)puVar10[0x130] - (float)puVar10[0x12f];
  fVar13 = (float10)FUN_004133d0((float)local_54 * (float)local_54 + local_14 * local_14);
  local_44 = (float)fVar13;
  fVar13 = (float10)FUN_00429070((float)(fVar13 - (float10)0.5),0,0x3f800000);
  fVar13 = (float10)FUN_00535040((float)(fVar13 + fVar13));
  fVar13 = ((float10)local_14 * (float10)0.5 * fVar13) / (float10)local_44;
  local_44 = (float)fVar13;
  fVar13 = (float10)FUN_004133d0((float)((float10)1 - fVar13 * fVar13));
  FUN_00429310(&local_70,local_44,(float)fVar13);
  local_24 = 0;
  FUN_00413350(&local_30);
  puVar6 = (undefined4 *)FUN_0041c4f0(local_2e0,local_180);
  puVar7 = local_140;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_0041c180(&local_30);
  if (local_14 * (float)local_54 <= 0.0) {
    fVar13 = (float10)FUN_00463880(local_54);
    if (fVar13 < (float10)0.5) {
      FUN_00413a50();
    }
  }
  else {
    FUN_00442aa0();
  }
  FUN_00771780(*local_34,(int)*(short *)(local_34 + 0x124),local_140,0xffffffff);
  puVar10 = local_34;
LAB_00774273:
  FUN_00429db0(local_140,(int)*(short *)((int)puVar10 + 0x492));
  FUN_004cfb30(&local_30,(int)*(short *)(puVar10 + 0x124));
  local_24 = 0;
  FUN_00413350(&local_30);
  puVar6 = (undefined4 *)FUN_0041c4f0(local_2e0,local_180);
  puVar7 = local_140;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_0041c180(&local_30);
  puVar6 = local_34;
  FUN_00771780(*local_34,(int)*(short *)((int)local_34 + 0x492),local_140,0xffffffff);
  local_48 = (int)*(short *)(puVar6 + 0x124);
  local_44 = (float)(int)*(short *)((int)puVar6 + 0x492);
  local_14 = (float)(int)*(short *)(puVar6 + 0x125);
  puVar7 = (undefined4 *)FUN_00773630(local_100,0,local_220,param_1 & 1,param_1 & 0x100,0xbf800000);
  local_30 = *puVar7;
  local_2c = (float)puVar7[1];
  local_28 = puVar7[2];
  local_24 = puVar7[3];
  FUN_00773040(*puVar6,local_14,&local_48,&local_30,puVar6 + 0x134,0);
  local_48 = (int)*(short *)(puVar6 + 0x12a);
  local_44 = (float)(int)*(short *)((int)puVar6 + 0x4aa);
  local_14 = (float)(int)*(short *)(puVar6 + 299);
  puVar7 = (undefined4 *)FUN_00773630(local_100,3,local_1c0,param_1 & 8,param_1 & 0x800,0xbf800000);
  local_30 = *puVar7;
  local_2c = (float)puVar7[1];
  local_28 = puVar7[2];
  local_24 = puVar7[3];
  FUN_00773040(*puVar6,local_14,&local_48,&local_30,puVar6 + 0x140,0);
  local_48 = (int)*(short *)(puVar6 + 300);
  local_44 = (float)(int)*(short *)((int)puVar6 + 0x4b2);
  local_14 = (float)(int)*(short *)(puVar6 + 0x12d);
  puVar7 = (undefined4 *)
           FUN_00773630(local_100,4,local_1a0,param_1 & 0x10,param_1 & 0x1000,0xbf800000);
  local_30 = *puVar7;
  local_2c = (float)puVar7[1];
  local_28 = puVar7[2];
  local_24 = puVar7[3];
  FUN_00773040(*puVar6,local_14,&local_48,&local_30,puVar6 + 0x144,0);
  local_48 = (int)*(short *)(puVar6 + 0x126);
  local_44 = (float)(int)*(short *)((int)puVar6 + 0x49a);
  FUN_00773040(*puVar6,(int)*(short *)(puVar6 + 0x127),&local_48,&local_c0,puVar6 + 0x138,1);
  sVar2 = *(short *)(puVar6 + 0x127);
  FUN_004cfb30(&local_c0,(int)sVar2);
  FUN_004cfb70(local_f0,(int)sVar2);
  puVar6 = (undefined4 *)FUN_0041c4f0(local_2e0,local_f0);
  puVar7 = local_2a0;
  for (iVar8 = 0x10; puVar10 = local_34, iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_004cfb70(local_2a0,(int)*(short *)((int)local_34 + 0x49e));
  local_48 = (int)*(short *)(puVar10 + 0x128);
  local_44 = (float)(int)*(short *)((int)puVar10 + 0x4a2);
  FUN_00773040(*puVar10,(int)*(short *)(puVar10 + 0x129),&local_48,&local_80,puVar10 + 0x13c,1);
  sVar2 = *(short *)(puVar10 + 0x129);
  FUN_004cfb30(&local_80,(int)sVar2);
  FUN_004cfb70(local_b0,(int)sVar2);
  puVar6 = (undefined4 *)FUN_0041c4f0(local_2e0,local_b0);
  puVar7 = local_260;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_004cfb70(local_260,(int)*(short *)((int)local_34 + 0x4a6));
  return;
}


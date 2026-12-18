// rea decompile_all
// name: FUN_007994a0
// address: 0x7994a0
// body: available
// range: 0x7994a0-0x79a7e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007994a0(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float fVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float10 fVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  undefined1 local_260 [16];
  undefined1 local_250 [16];
  undefined4 local_240 [16];
  undefined1 local_200 [32];
  float local_1e0 [8];
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [24];
  float local_188 [9];
  float local_164;
  undefined4 local_160 [16];
  undefined4 *local_120;
  float local_11c [14];
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 *local_a8;
  float *local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80 [9];
  float local_5c;
  float local_58;
  float local_54;
  float local_44;
  float local_40;
  int local_3c;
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
  
  local_a8 = (undefined4 *)(in_ECX + 0xe0);
  local_120 = (undefined4 *)(in_ECX + 0xf0);
  *local_120 = *local_a8;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xec);
  local_a4 = (float *)(in_ECX + 0xc0);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(in_ECX + 0xc0);
  local_11c[0] = (float)(in_ECX + 0xd0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 200);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xcc);
  local_3c = in_ECX;
  puVar3 = (undefined4 *)FUN_00602320();
  local_80[4] = 0.0;
  local_80[5] = 1.0;
  puVar8 = local_240;
  for (iVar11 = 0x10; iVar6 = local_3c, iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar8 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar8 = puVar8 + 1;
  }
  local_80[7] = 1.0;
  local_80[6] = 0.0;
  pfVar5 = local_80 + 4;
  uVar4 = FUN_005196e0();
  uVar16 = CONCAT44(pfVar5,uVar4);
  uVar4 = FUN_0045ef00(uVar4);
  FUN_004239d0(uVar4,uVar16);
  puVar17 = local_200;
  local_40 = (float)(iVar6 + 0xb4);
  uVar4 = FUN_00785e80(&local_30,1);
  FUN_004135f0(uVar4,puVar17);
  puVar17 = local_200;
  uVar4 = FUN_00785e80(local_80 + 4,1);
  FUN_004135f0(uVar4,puVar17);
  local_14 = (float)(uint)(local_e0 < local_30);
  local_18 = (float)(uint)(local_d8 < local_28);
  local_34 = (float)(uint)(local_14 == 0.0);
  local_1c = (float)(uint)(local_18 == 0.0);
  FUN_00785e80(local_250,1);
  FUN_00785e80(local_260,1);
  FUN_00785e80(local_1c0,1);
  FUN_00785e80(local_1b0,1);
  FUN_00413370(local_80 + 4,local_1c0);
  local_80[5] = 0.0;
  local_90 = local_80[4];
  local_88 = local_80[6];
  local_8c = 0.0;
  local_84 = local_80[7];
  FUN_0041c0c0();
  uVar4 = FUN_00785e80(&local_30,1);
  uVar16 = CONCAT44(uVar4,&local_e0);
  FUN_00785e80(local_80 + 4,1);
  FUN_00413370(uVar16);
  local_dc = 0.0;
  pfVar5 = (float *)FUN_00639ce0();
  pfVar7 = local_188;
  for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_14 = local_164 * 0.5;
  local_18 = 0.0;
  FUN_00785e80(&local_30,1);
  fVar13 = local_40;
  FUN_00785e80(local_80 + 4,1);
  fVar15 = (float10)FUN_00463880();
  if ((float10)1.0 < fVar15) {
    iVar11 = 2;
    do {
      iVar6 = FUN_00795f40();
      if (iVar6 == 0) {
        FUN_00785e80(local_80 + 4,1);
        FUN_00785e80(&local_c0,1);
        local_80[5] = *(float *)((int)fVar13 + 0x84) + local_80[5];
        FUN_004135f0(local_80 + 4,local_200);
        FUN_004135f0(&local_c0,local_200);
        local_20 = local_14 * 0.6;
        fVar15 = (float10)FUN_00423680();
        fVar15 = fVar15 * (float10)local_80[6];
        local_38 = (float)fVar15;
        if ((float10)local_80[5] <= fVar15) {
          fVar15 = (float10)FUN_00423680();
          if (fVar15 * (float10)local_b8 < (float10)local_bc) goto LAB_007998ab;
          fVar15 = (float10)local_38;
        }
        FUN_00429570((float)(((float10)local_80[5] - fVar15) / ((float10)1 - (float10)local_20)),0);
        fVar15 = (float10)FUN_00429070(local_18);
        local_18 = (float)fVar15;
        fVar15 = (float10)FUN_00423680(local_14 * -0.8,0);
        FUN_00429570((float)((fVar15 * (float10)local_b8 + (float10)local_bc) /
                            ((float10)1 - (float10)local_14 * (float10)0.8)));
        fVar15 = (float10)FUN_00429070();
        local_18 = (float)fVar15;
      }
LAB_007998ab:
      fVar13 = (float)((int)fVar13 + 4);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  fVar15 = (float10)FUN_0048db80(0x3f19999a,0x3f800000,local_18);
  local_44 = (float)(fVar15 * (float10)local_14);
  fVar15 = (float10)FUN_0048db80(0xbf4ccccd,0xbfa66666,local_18);
  uVar14 = 0;
  local_e4 = (float)(fVar15 * (float10)local_14);
  local_11c[1] = 2.0;
  local_11c[2] = 2.0;
  fVar15 = (float10)FUN_00423680();
  pfVar5 = local_a4;
  puVar3 = local_a8;
  pfVar7 = (float *)(local_3c + 0x138);
  do {
    fVar13 = *pfVar7;
    uVar14 = uVar14 + 1;
    pfVar7 = pfVar7 + 1;
    local_11c[uVar14] = (float)((float10)fVar13 / (fVar15 * (float10)1.4000001));
  } while (uVar14 < 2);
  local_80[8] = *local_a4;
  local_5c = local_a4[1];
  local_58 = local_a4[2];
  local_54 = local_a4[3];
  local_a0 = *local_a8;
  local_9c = (float)local_a8[1];
  local_98 = local_a8[2];
  local_94 = local_a8[3];
  if (DAT_01b000b8 != 0) {
    FUN_00413370(&local_30,local_80 + 8);
    FUN_0041c0c0();
    FUN_004239a0();
    fVar15 = (float10)FUN_00428e30();
    local_14 = (float)fVar15;
    fVar15 = (float10)FUN_0074ace0();
    sprintf(&DAT_01fd9990,"dRad: %.1f",(double)fVar15);
    fVar15 = (float10)FUN_00413450();
    local_18 = (float)fVar15;
    if ((float10)3.0 < fVar15) {
      fVar15 = (float10)FUN_00429570((float)((fVar15 - (float10)3.0) * (float10)0.25),0,0x3f800000);
      FUN_0048db80(0x42700000,0x41f00000,(float)fVar15);
      fVar15 = (float10)FUN_00413a60();
      local_20 = (float)fVar15;
      if (fVar15 < (float10)local_14) {
        fVar15 = (float10)FUN_00413a60();
        FUN_00535040((local_14 - local_20) * 0.3,(float)fVar15);
        FUN_00434ca0();
        FUN_00413370(&local_30,&local_a0);
        FUN_004424c0(&local_30,local_160);
        pfVar7 = (float *)FUN_0041c1a0(&local_e0,&local_30);
        local_80[8] = *pfVar7;
        local_5c = pfVar7[1];
        local_58 = pfVar7[2];
        local_54 = pfVar7[3];
      }
    }
    iVar11 = FUN_00785e80(&local_30,1);
    local_20 = (float)(iVar11 + 4);
    FUN_00785e80(&local_e0,1);
    fVar15 = (float10)FUN_00463880();
    if (((float10)3.0 < fVar15) && ((float10)3.0 < (float10)local_18)) {
      iVar11 = FUN_00785e80(&local_30,1);
      local_20 = *(float *)(iVar11 + 4);
      uVar16 = 0x3f80000000000000;
      iVar11 = FUN_00785e80(&local_e0,1);
      fVar15 = (float10)FUN_00463880(local_20 - *(float *)(iVar11 + 4),uVar16);
      fVar15 = (float10)FUN_00429570((float)((fVar15 - (float10)3.0) * (float10)0.33333334));
      FUN_0048db80(0x42700000,0x41f00000,(float)fVar15);
      fVar15 = (float10)FUN_00413a60();
      local_20 = (float)fVar15;
      if (fVar15 < (float10)local_14) {
        fVar15 = (float10)FUN_00413a60();
        FUN_00535040((local_14 - local_20) * 0.3,(float)fVar15);
        FUN_00434ca0();
        FUN_00413370(&local_30,&local_a0);
        FUN_004424c0(&local_30,local_160);
        pfVar7 = (float *)FUN_0041c1a0(&local_e0,&local_30);
        local_80[8] = *pfVar7;
        local_5c = pfVar7[1];
        local_58 = pfVar7[2];
        local_54 = pfVar7[3];
      }
    }
    fVar15 = (float10)FUN_00429570((local_18 - 2.0) * 0.2,0,0x3f800000);
    fVar15 = (float10)FUN_0048db80(0x42340000,0x41c80000,(float)fVar15);
    local_20 = (float)fVar15;
    FUN_00785e80(&local_30,1);
    FUN_00785e80(&local_30,1);
    local_38 = 0.0;
    local_18 = local_40;
    do {
      iVar11 = FUN_005163d0();
      if (((iVar11 != 0) || (iVar11 = FUN_005163d0(), iVar11 != 0)) ||
         (iVar11 = FUN_005163d0(), iVar11 != 0)) goto LAB_00799e16;
      local_18 = (float)((int)local_18 + 4);
      local_38 = (float)((int)local_38 + 1);
    } while ((uint)local_38 < 2);
    fVar15 = (float10)FUN_00413a60();
    local_20 = (float)fVar15;
    if ((float10)local_14 < fVar15) {
      fVar15 = (float10)FUN_00413a60();
      FUN_00535040((local_20 - local_14) * 0.3,(float)fVar15);
      FUN_00434ca0();
      FUN_00413370(&local_30,&local_a0);
      FUN_004424c0(&local_30,local_160);
      pfVar7 = (float *)FUN_0041c1a0(&local_e0,&local_30);
      local_80[8] = *pfVar7;
      local_5c = pfVar7[1];
      local_58 = pfVar7[2];
      local_54 = pfVar7[3];
    }
  }
LAB_00799e16:
  if (DAT_01b000ac != 0) {
    local_80[4] = 0.0;
    local_80[5] = 1.0;
    local_80[7] = 1.0;
    local_80[6] = 0.0;
    FUN_004239d0(local_80 + 8,&local_a0,local_80 + 4);
    FUN_00796d60(local_1a0,local_80 + 8,&local_a0,local_80 + 4);
    local_14 = local_40;
    uVar14 = 0;
    do {
      puVar8 = (undefined4 *)FUN_00785e80(&local_30,1);
      puVar3 = (undefined4 *)((int)local_11c + uVar14 + 0xc);
      *puVar3 = *puVar8;
      *(undefined4 *)((int)local_11c + uVar14 + 0x10) = puVar8[1];
      uVar4 = puVar8[3];
      *(undefined4 *)((int)local_11c + uVar14 + 0x14) = puVar8[2];
      *(undefined4 *)((int)local_11c + uVar14 + 0x18) = uVar4;
      FUN_004135f0(CONCAT44(local_160,puVar3));
      puVar3 = (undefined4 *)FUN_00785e80(&local_e0,1);
      *(undefined4 *)((int)local_80 + uVar14) = *puVar3;
      *(undefined4 *)((int)local_80 + uVar14 + 4) = puVar3[1];
      uVar4 = puVar3[3];
      *(undefined4 *)((int)local_80 + uVar14 + 8) = puVar3[2];
      fVar13 = *(float *)((int)local_14 + 0x84);
      *(undefined4 *)((int)local_80 + uVar14 + 0xc) = uVar4;
      *(float *)((int)local_80 + uVar14 + 4) = fVar13 + *(float *)((int)local_80 + uVar14 + 4);
      FUN_004135f0(CONCAT44(local_160,(int)local_80 + uVar14));
      local_14 = (float)((int)local_14 + 4);
      uVar14 = uVar14 + 0x10;
    } while (uVar14 < 0x20);
    uVar14 = 0;
    local_34 = 0.0;
    local_1c = local_40;
    do {
      local_38 = (float)(uint)(local_34 == 0.0);
      iVar11 = FUN_00796670();
      if ((iVar11 == 1) && (iVar11 = FUN_00796670(), iVar11 == 0)) {
        local_20 = (float)((int)local_38 * 0x10);
        fVar15 = (float10)FUN_00535040(*(undefined4 *)((int)local_80 + uVar14 + 4),
                                       local_11c[(int)local_38 * 4 + 4] + 4.0);
        *(float *)((int)local_80 + uVar14 + 4) = (float)fVar15;
        fVar15 = (float10)FUN_00429070();
        *(float *)((int)local_11c + uVar14 + 0x10) = (float)fVar15;
      }
      local_1c = (float)((int)local_1c + 4);
      local_34 = (float)((int)local_34 + 1);
      uVar14 = uVar14 + 0x10;
    } while (uVar14 < 0x20);
    local_1c = (float)(uint)(local_11c[9] < local_11c[5]);
    uVar14 = (uint)(local_11c[9] < local_11c[5]);
    fVar9 = (float)(uint)(uVar14 == 0);
    local_38 = (float)(uVar14 << 4);
    local_20 = (float)((int)fVar9 * 0x10);
    local_34 = fVar9;
    fVar15 = (float10)FUN_00423680();
    local_e4 = (float)fVar15;
    fVar13 = local_34;
    if (fVar15 <= ((float10)local_11c[(int)fVar9 * 4 + 4] -
                  (float10)*(float *)((int)local_11c + (int)local_38 + 0x10)) /
                  ((float10)local_11c[(int)fVar9 * 4 + 5] -
                  (float10)*(float *)((int)local_11c + (int)local_38 + 0x14))) {
      fVar13 = local_1c;
    }
    fVar15 = (float10)FUN_00423680();
    fVar9 = local_34;
    if (((float10)*(float *)((int)local_80 + (int)local_20 + 4) -
        (float10)*(float *)((int)local_80 + (int)local_38 + 4)) /
        ((float10)*(float *)((int)local_80 + (int)local_20 + 8) -
        (float10)*(float *)((int)local_80 + (int)local_38 + 8)) <= fVar15) {
      fVar9 = local_1c;
    }
    local_30 = 0.0;
    local_2c = local_11c[(int)fVar13 * 4 + 4];
    local_28 = local_11c[(int)fVar13 * 4 + 5];
    local_24 = 1.0;
    local_e0 = 0.0;
    local_dc = local_e4 + local_11c[(int)fVar13 * 4 + 4];
    local_d8 = local_11c[(int)fVar13 * 4 + 5] + 1.0;
    local_d4 = 0x3f800000;
    local_90 = 0.0;
    local_8c = local_80[(int)fVar9 * 4 + 1];
    local_88 = local_80[(int)fVar9 * 4 + 2];
    local_84 = 1.0;
    local_c0 = 0.0;
    local_bc = (float)(fVar15 + (float10)local_80[(int)fVar9 * 4 + 1]);
    local_b8 = local_80[(int)fVar9 * 4 + 2] + 1.0;
    local_b4 = 1.0;
    FUN_00796040(local_80 + 4,&local_30,&local_e0,&local_90,&local_c0);
    FUN_004135f0(local_80 + 4,local_1a0);
    FUN_004134e0(0,0,0x3f800000,0x3f800000);
    FUN_004135f0(&local_30,local_1a0);
    uVar4 = FUN_004132b0(&local_e0,0x40000000);
    FUN_0041c1a0(&local_90,uVar4);
    local_bc = local_8c;
    local_c0 = local_90 + 1.0;
    local_b8 = local_88;
    local_b4 = local_84;
    local_90 = local_90 - 1.0;
    FUN_004135f0(&local_90,local_1a0);
    FUN_004135f0(&local_c0,local_1a0);
    FUN_00795f60(&local_a0,local_80 + 4,&local_30,&local_90,&local_c0);
    local_9c = local_80[5];
    local_80[8] = local_80[4];
    local_5c = local_80[5];
    local_58 = local_80[6];
    local_54 = local_80[7];
    puVar3 = local_a8;
  }
  if (DAT_01b000b4 != 0) {
    local_30 = 0.0;
    local_2c = 1.0;
    local_24 = 1.0;
    local_28 = 0.0;
    FUN_004239d0(local_80 + 8,&local_a0,&local_30);
    pfVar7 = local_11c + 3;
    local_34 = local_40;
    local_38 = 2.8026e-45;
    do {
      pfVar10 = (float *)FUN_00785e80(&local_30,1);
      fVar13 = pfVar10[1];
      *pfVar7 = *pfVar10;
      fVar9 = pfVar10[2];
      pfVar7[1] = fVar13;
      fVar13 = pfVar10[3];
      pfVar7[2] = fVar9;
      pfVar7[3] = fVar13;
      FUN_004135f0(CONCAT44(local_160,pfVar7));
      local_34 = (float)((int)local_34 + 4);
      pfVar7 = pfVar7 + 4;
      local_38 = (float)((int)local_38 + -1);
    } while (local_38 != 0.0);
    fVar15 = (float10)FUN_00535040(local_11c[5] - local_11c[1],local_11c[9] - local_11c[2]);
    local_44 = (float)fVar15;
    if (fVar15 < (float10)0) {
      FUN_00413370(&local_30,local_80 + 8);
      local_2c = 0.0;
      FUN_0041c0c0();
      FUN_0045f0f0(&local_e0,local_44,&local_30);
      FUN_0041c180();
    }
    puVar3 = local_a8;
  }
  if (DAT_01b000b0 != 0) {
    local_c0 = 0.0;
    local_bc = 1.0;
    local_b4 = 1.0;
    local_b8 = 0.0;
    FUN_004239d0(local_80 + 8,&local_a0,&local_c0);
    pfVar5 = (float *)FUN_00413370(&local_30,local_80 + 8);
    local_80[4] = *pfVar5;
    local_80[5] = pfVar5[1];
    local_80[6] = pfVar5[2];
    local_80[7] = pfVar5[3];
    FUN_006f7a90();
    FUN_0041c0c0();
    local_1c = local_40;
    uVar14 = 0;
    do {
      pfVar7 = (float *)FUN_00785e80(&local_30,1);
      fVar13 = pfVar7[1];
      pfVar5 = (float *)((int)local_1e0 + uVar14);
      *pfVar5 = *pfVar7;
      fVar9 = pfVar7[2];
      *(float *)((int)local_1e0 + uVar14 + 4) = fVar13;
      fVar13 = pfVar7[3];
      *(float *)((int)local_1e0 + uVar14 + 8) = fVar9;
      *(float *)((int)local_1e0 + uVar14 + 0xc) = fVar13;
      FUN_004135f0(CONCAT44(local_160,pfVar5));
      *pfVar5 = *pfVar5 - 0.3;
      FUN_004135f0(CONCAT44(local_240,pfVar5));
      FUN_00413290();
      pfVar7 = (float *)FUN_00785e80(&local_e0,1);
      fVar13 = pfVar7[1];
      pfVar5 = (float *)((int)local_188 + uVar14 + 8);
      *pfVar5 = *pfVar7;
      fVar9 = pfVar7[2];
      fVar1 = pfVar7[3];
      *(float *)((int)local_188 + uVar14 + 0xc) = fVar13;
      *(float *)((int)local_188 + uVar14 + 0x10) = fVar9;
      *(float *)((int)local_188 + uVar14 + 0x14) = fVar1;
      FUN_004135f0(CONCAT44(local_160,pfVar5));
      *pfVar5 = *pfVar5 + 0.3;
      FUN_004135f0(CONCAT44(local_240,pfVar5));
      FUN_00413290();
      local_1c = (float)((int)local_1c + 4);
      uVar14 = uVar14 + 0x10;
    } while (uVar14 < 0x20);
    uVar12 = (uint)(local_11c[7] <= local_11c[3]);
    uVar14 = (uint)(local_d0 <= local_c0);
    local_90 = local_1e0[uVar12 * 4];
    local_8c = local_1e0[uVar12 * 4 + 1];
    fVar13 = local_1e0[uVar12 * 4 + 2];
    local_84 = local_1e0[uVar12 * 4 + 3];
    local_c0 = local_188[uVar14 * 4 + 2];
    fVar9 = local_188[uVar14 * 4 + 4];
    local_b8 = fVar9;
    local_88 = fVar13;
    local_bc = local_188[uVar14 * 4 + 3];
    puVar3 = local_160;
    puVar8 = local_240;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    local_c0 = (fVar13 / (fVar9 + fVar13)) * (local_c0 - local_90) + local_90;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 1.0;
    FUN_00442aa0();
    FUN_004135f0(&local_c0,local_240);
    FUN_00413370(&local_30,local_80 + 8);
    fVar15 = (float10)FUN_004239a0();
    local_44 = (float)fVar15;
    FUN_0045f0f0(&local_30,(float)fVar15,local_80 + 4);
    FUN_0041c180();
    FUN_0045f0f0(&local_30,local_44,local_80 + 4);
    FUN_0041c180();
    puVar3 = local_a8;
    pfVar5 = local_a4;
  }
  *pfVar5 = local_80[8];
  pfVar5[1] = local_5c;
  pfVar5[2] = local_58;
  *puVar3 = local_a0;
  pfVar5[3] = local_54;
  puVar3[1] = local_9c;
  puVar3[2] = local_98;
  puVar3[3] = local_94;
  if (DAT_01b000bc != 0) {
    uVar16 = 0x1700000000;
    FUN_005065b0(0,0x17);
    puVar8 = (undefined4 *)FUN_005068c0(uVar16);
    local_44 = (float)*puVar8;
    pfVar7 = (float *)FUN_005196e0();
    local_30 = *pfVar7;
    local_2c = pfVar7[1];
    local_28 = pfVar7[2];
    local_24 = pfVar7[3];
    puVar8 = (undefined4 *)FUN_007965c0(&local_e0,&local_30,puVar3,local_44);
    local_2c = (float)puVar8[1];
    uVar4 = puVar8[2];
    uVar2 = puVar8[3];
    *puVar3 = *puVar8;
    puVar3[1] = local_2c;
    puVar3[2] = uVar4;
    puVar3[3] = uVar2;
    *(undefined4 *)(local_3c + 0xec) = 0x3f800000;
    uVar16 = 0x1900000000;
    FUN_005065b0(0,0x19);
    pfVar7 = (float *)FUN_005068c0(uVar16);
    local_44 = *pfVar7;
    pfVar7 = (float *)FUN_0045ef00();
    local_30 = *pfVar7;
    local_2c = pfVar7[1];
    local_28 = pfVar7[2];
    local_24 = pfVar7[3];
    pfVar7 = (float *)FUN_007965c0(&local_e0,&local_30,pfVar5,local_44);
    local_2c = pfVar7[1];
    fVar13 = pfVar7[2];
    fVar9 = pfVar7[3];
    *pfVar5 = *pfVar7;
    pfVar5[1] = local_2c;
    pfVar5[2] = fVar13;
    pfVar5[3] = fVar9;
    *(undefined4 *)(local_3c + 0xcc) = 0x3f800000;
  }
  FUN_00423dc0();
  FUN_00423dc0();
  FUN_00423e00();
  FUN_00423e00();
  FUN_007963a0();
  puVar3 = (undefined4 *)(local_3c + 0x150);
  local_a4 = (float *)0x2;
  do {
    puVar8 = (undefined4 *)FUN_00785e80(&local_30,1);
    *puVar3 = *puVar8;
    puVar3[1] = puVar8[1];
    puVar3[2] = puVar8[2];
    puVar3[3] = puVar8[3];
    puVar3 = puVar3 + 4;
    local_a4 = (float *)((int)local_a4 + -1);
  } while (local_a4 != (float *)0x0);
  return;
}


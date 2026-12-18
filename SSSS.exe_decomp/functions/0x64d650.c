// rea decompile_all
// name: FUN_0064d650
// address: 0x64d650
// body: available
// range: 0x64d650-0x64de82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064d650(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  float fVar12;
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined4 local_130 [16];
  undefined1 local_f0 [64];
  undefined1 local_b0 [16];
  undefined1 local_a0 [20];
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 *local_5c;
  float local_58;
  int local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 *local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_18;
  undefined4 *local_14;
  
  local_54 = in_ECX;
  if ((*(int *)(in_ECX + 0x210) == 0) || (*(int *)(in_ECX + 0x20) == 0)) {
    if (*(int *)(in_ECX + 0x18) != 0) {
      *(undefined4 *)(in_ECX + 0x1c0) = *(undefined4 *)(in_ECX + 0x110);
      *(undefined4 *)(in_ECX + 0x1d0) = *(undefined4 *)(in_ECX + 0x120);
      pfVar5 = &local_50;
      uVar3 = 0x3f000000;
      FUN_0041c1a0(&local_30,(undefined4 *)(in_ECX + 0x1d0));
      FUN_0041c140(pfVar5,uVar3);
      local_44 = 0x3f800000;
      FUN_00413370(&local_30,(undefined4 *)(in_ECX + 0x1c0));
      fVar8 = (float10)FUN_004133b0(*(float *)(in_ECX + 0x1e0) * *(float *)(in_ECX + 0x1e4));
      fVar8 = ((fVar8 + (float10)*(float *)(in_ECX + 0x1e0)) / (float10)*(float *)(in_ECX + 0x24)) *
              (float10)*(float *)(in_ECX + 0x30);
      local_34 = (undefined4 *)(float)fVar8;
      local_18 = (float)((fVar8 + (float10)*(float *)(in_ECX + 0x1e4)) -
                        (float10)*(float *)(in_ECX + 0x1e0));
      fVar8 = (float10)FUN_005401e0(*(undefined4 *)(in_ECX + 0x110));
      local_14 = (undefined4 *)(float)fVar8;
      pfVar5 = (float *)FUN_0064a120(in_ECX + 0x120,&local_14);
      FUN_0064a480(((*pfVar5 + *pfVar5) * (float)local_34) / local_18,local_2c,local_34,local_18);
      FUN_00413a50();
      local_8c = 0.0;
      local_88 = 0x3f000000;
      local_7c = 0x40000000;
      local_78 = 0;
      local_6c = -1.0;
      local_68 = 0x3f000000;
      puVar4 = (undefined4 *)FUN_0041c4f0(local_f0,local_a0);
      puVar6 = (undefined4 *)(in_ECX + 0xd0);
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      local_14 = (undefined4 *)0x0;
      local_18 = *(float *)(local_54 + 0x1c8) * 0.5;
      pfVar5 = (float *)FUN_0064a100(&local_18,&local_14);
      local_48 = *pfVar5 - (float)local_34;
      FUN_00413a50();
      puVar4 = (undefined4 *)FUN_00429690(&local_30);
      local_70 = *puVar4;
      local_6c = (float)puVar4[1];
      local_68 = puVar4[2];
      local_64 = 0x3f800000;
      puVar4 = (undefined4 *)FUN_0041c4f0(local_f0,local_a0);
      puVar6 = (undefined4 *)(local_54 + 0x90);
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      return;
    }
    FUN_0048da50(in_ECX + 0x40);
    local_70 = *(undefined4 *)PTR_DAT_01ed9538;
    local_6c = *(float *)(PTR_DAT_01ed9538 + 4);
    local_68 = *(undefined4 *)(PTR_DAT_01ed9538 + 8);
    local_64 = *(undefined4 *)(PTR_DAT_01ed9538 + 0xc);
    if (*(float *)(in_ECX + 0x1c) <= 0.0) {
      local_50 = (*(float *)(in_ECX + 0x1d0) + *(float *)(in_ECX + 0x1c0)) * 0.5;
      local_4c = *(undefined4 *)(in_ECX + 0x1c4);
      local_48 = (*(float *)(in_ECX + 0x1d8) + *(float *)(in_ECX + 0x1c8)) * 0.5;
      local_44 = 0x3f800000;
      puVar4 = (undefined4 *)FUN_00413370(local_b0,in_ECX + 0x1c0);
      local_30 = *puVar4;
      local_2c = (float)puVar4[1];
      local_28 = puVar4[2];
      local_24 = puVar4[3];
    }
    else {
      if (*(float *)(in_ECX + 0x110) < *(float *)(in_ECX + 0x1d0)) {
        puVar4 = (undefined4 *)
                 FUN_0064a120((undefined4 *)(in_ECX + 0x1c0),(float *)(in_ECX + 0x110));
        *(undefined4 *)(in_ECX + 0x1c0) = *puVar4;
      }
      if (*(float *)(in_ECX + 0x118) < *(float *)(in_ECX + 0x1d8)) {
        puVar4 = (undefined4 *)
                 FUN_0064a120((undefined4 *)(in_ECX + 0x1c8),(float *)(in_ECX + 0x118));
        *(undefined4 *)(in_ECX + 0x1c8) = *puVar4;
      }
      if (*(float *)(in_ECX + 0x1c0) < *(float *)(in_ECX + 0x120)) {
        puVar4 = (undefined4 *)
                 FUN_0064a100((undefined4 *)(in_ECX + 0x1d0),(float *)(in_ECX + 0x120));
        *(undefined4 *)(in_ECX + 0x1d0) = *puVar4;
      }
      if (*(float *)(in_ECX + 0x1c8) < *(float *)(in_ECX + 0x128)) {
        puVar4 = (undefined4 *)
                 FUN_0064a100((undefined4 *)(in_ECX + 0x1d8),(float *)(in_ECX + 0x128));
        *(undefined4 *)(in_ECX + 0x1d8) = *puVar4;
      }
      local_50 = 0.0;
      local_4c = *(undefined4 *)(in_ECX + 0x1c4);
      local_48 = 0.0;
      local_44 = 0x3f800000;
      local_30 = *(undefined4 *)(in_ECX + 0x1c);
      local_2c = *(float *)(in_ECX + 0x1d4) - *(float *)(in_ECX + 0x1c4);
      local_28 = *(undefined4 *)(in_ECX + 0x1c);
    }
    puVar11 = local_b0;
    uVar3 = FUN_0045f0f0(local_140,0x42c80000,in_ECX + 0x80,puVar11);
    pfVar5 = &local_50;
    FUN_004d5cb0(local_150,local_a0);
    FUN_00413370(pfVar5,uVar3);
    uVar3 = FUN_00429690(puVar11);
    FUN_00434e60(uVar3);
    puVar4 = (undefined4 *)FUN_0041c4f0(local_f0,in_ECX + 0x40);
    local_14 = (undefined4 *)(in_ECX + 0x90);
    puVar6 = local_14;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00413a50();
    puVar4 = local_14;
    local_8c = 0.0;
    local_88 = 0x3f800000;
    local_7c = 0x3f800000;
    local_78 = 0;
    puVar6 = (undefined4 *)FUN_0041c4f0(local_f0,local_a0);
    fVar12 = local_2c + 1000.0;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar3 = 0x3dcccccd;
    uVar1 = local_30;
    uVar10 = local_28;
  }
  else {
    local_30 = *(undefined4 *)(in_ECX + 0x230);
    local_2c = *(float *)(in_ECX + 0x234);
    local_28 = *(undefined4 *)(in_ECX + 0x238);
    local_24 = *(undefined4 *)(in_ECX + 0x23c);
    if (*(int *)(in_ECX + 0x18) != 0) {
      fVar8 = (float10)FUN_004239a0(&local_30);
      *(float *)(in_ECX + 0x24) = (float)fVar8;
      if ((float10)0.9 < fVar8) {
        FUN_005401e0(*(undefined4 *)(in_ECX + 0x84));
        uVar3 = FUN_0041c140(&local_50,0x3c23d70a);
        FUN_0041c180(uVar3);
        FUN_0041c0c0();
        fVar8 = (float10)FUN_004239a0(&local_30);
        *(float *)(in_ECX + 0x24) = (float)fVar8;
      }
      if ((float10)*(float *)(in_ECX + 0x2c) < fVar8) {
        *(float *)(in_ECX + 0x30) =
             (float)(((fVar8 - (float10)*(float *)(in_ECX + 0x2c)) *
                     (float10)*(float *)(in_ECX + 0x28)) /
                     ((float10)1 - (float10)*(float *)(in_ECX + 0x2c)) +
                    (float10)*(float *)(in_ECX + 0x30));
      }
      fVar8 = (float10)FUN_004133b0(1.0 - *(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x24));
      *(float *)(in_ECX + 0x24) = (float)fVar8;
      FUN_0041bf80(in_ECX + 0x80,&local_30);
      FUN_0041bf80(&local_50,in_ECX + 0x80);
      FUN_0041c0c0();
      local_30 = *(undefined4 *)(in_ECX + 0x270);
      local_2c = *(float *)(in_ECX + 0x274);
      local_28 = *(undefined4 *)(in_ECX + 0x278);
      local_24 = *(undefined4 *)(in_ECX + 0x27c);
    }
    puVar4 = &local_30;
    local_14 = (undefined4 *)(in_ECX + 0x80);
    uVar3 = FUN_0041c1a0(&local_50,local_14);
    FUN_004239d0(in_ECX + 0x220,uVar3,puVar4);
    local_34 = (undefined4 *)(in_ECX + 0x120);
    local_5c = (undefined4 *)(in_ECX + 0x110);
    local_60 = in_ECX + 600;
    FUN_0064d180(local_60,local_5c,local_34,(undefined4 *)(in_ECX + 0x40),0);
    if (*(int *)(in_ECX + 0x18) != 0) {
      fVar8 = (float10)FUN_005401e0(*(float *)(in_ECX + 0x124) - *(float *)(in_ECX + 0x114));
      local_18 = (float)fVar8;
      fVar9 = ((float10)1 / (float10)*(float *)(in_ECX + 0x24)) *
              (float10)*(float *)(in_ECX + 0x240) * (float10)*(float *)(in_ECX + 0x30);
      local_58 = (float)fVar9;
      fVar8 = (float10)FUN_00649dc0((float)((fVar8 * (float10)*(float *)(in_ECX + 0x24) + fVar9) *
                                           fVar9),(float)(fVar8 * (float10)0.02));
      fVar8 = (float10)FUN_00429070((float)((fVar8 + (float10)local_58) /
                                           (float10)*(float *)(in_ECX + 0x24)));
      local_58 = (float)fVar8;
      iVar7 = in_ECX + 0x270;
      local_18 = (float)((float10)local_18 + fVar8);
      uVar3 = FUN_0041c140(&local_30,(float)(fVar8 - (float10)*(float *)(in_ECX + 0x240)));
      FUN_00413370(&local_50,uVar3);
      uVar3 = FUN_0041c1a0(&local_30,local_14);
      FUN_004239d0(&local_50,uVar3,iVar7);
      FUN_00413a50();
      local_8c = local_18 / (local_18 - local_58);
      local_84 = 0x3f800000;
      local_6c = -((local_58 * local_18) / (local_18 - local_58));
      local_64 = 0;
      puVar4 = (undefined4 *)FUN_0041c4f0(local_f0,local_a0);
      puVar6 = local_130;
      for (iVar7 = 0x10; puVar2 = local_34, iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_0064d180(local_60,local_5c,local_34,local_130,0);
      FUN_00505280(*local_5c,*puVar2,*(undefined4 *)(local_54 + 0x114),
                   *(undefined4 *)(local_54 + 0x124),*(undefined4 *)(local_54 + 0x118),
                   *(undefined4 *)(local_54 + 0x128));
      puVar4 = (undefined4 *)FUN_0041c4f0(local_f0,local_130);
      puVar6 = (undefined4 *)(local_54 + 0xd0);
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_0064cc60(local_60);
      return;
    }
    puVar4 = (undefined4 *)(in_ECX + 0x40);
    puVar6 = (undefined4 *)(in_ECX + 0x90);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    fVar12 = *(float *)(local_54 + 0x128);
    if (*(float *)(local_54 + 0x1c) <= 0.0) {
      FUN_00505280(*local_5c,*local_34,*(undefined4 *)(local_54 + 0x114),
                   *(undefined4 *)(local_54 + 0x124),*(undefined4 *)(local_54 + 0x118),fVar12);
      return;
    }
    uVar3 = *(undefined4 *)(local_54 + 0x118);
    uVar1 = *(undefined4 *)(local_54 + 0x1c);
    uVar10 = *(undefined4 *)(local_54 + 0x1c);
  }
  FUN_0064a440(uVar1,uVar10,uVar3,fVar12);
  return;
}


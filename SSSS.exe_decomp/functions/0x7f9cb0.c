// rea decompile_all
// name: FUN_007f9cb0
// address: 0x7f9cb0
// body: available
// range: 0x7f9cb0-0x7fa282 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f9cb0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  int in_ECX;
  float10 fVar9;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_49;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  
  if (*(char *)(in_ECX + 0xb7d) != '\0') {
    iVar2 = *(int *)(in_ECX + 0x124);
    local_18 = (float)FUN_0080c120();
    FUN_0080c1e0();
    local_50 = *(undefined4 *)(*(int *)(in_ECX + 0xf4) + *(int *)(in_ECX + 0x124) * 4);
    iVar4 = *(int *)(in_ECX + 0x3bc);
    iVar3 = *(int *)(in_ECX + 0xa4);
    if (iVar4 == -1) {
      iVar4 = *(int *)(iVar3 + 0x5c);
    }
    if (iVar4 < *(int *)(iVar3 + 0x24)) {
      local_48 = *(undefined4 *)(*(int *)(iVar3 + 0x2c) + iVar4 * 4);
    }
    else {
      local_48 = 0;
    }
    iVar4 = *(int *)(in_ECX + 0x3c0);
    if (iVar4 == -1) {
      iVar4 = *(int *)(iVar3 + 0x5c);
    }
    if (iVar4 < *(int *)(iVar3 + 0x24)) {
      local_3c = *(undefined4 *)(*(int *)(iVar3 + 0x2c) + iVar4 * 4);
    }
    else {
      local_3c = 0;
    }
    iVar4 = *(int *)(in_ECX + 0xa74);
    local_44 = 0;
    if ((iVar4 == 1) || (iVar4 == 2)) {
      local_44 = *(undefined4 *)(in_ECX + 0x940);
    }
    local_74 = *(undefined4 *)(in_ECX + 0xa90);
    local_54 = CONCAT31(local_54._1_3_,iVar4 == 2);
    if (*(char *)(in_ECX + 0x370) == '\0') {
      local_8 = *(float **)(in_ECX + 0x5a8);
    }
    else {
      local_8 = (float *)(*(float *)(in_ECX + 0x5ac) * *(float *)(in_ECX + 0x5f0));
    }
    local_10 = *(float *)(in_ECX + 0x5f0) / (float)local_8;
    local_14 = (float)((uint)local_14 & 0xffffff00);
    local_40 = local_40 & 0xffffff00;
    uVar5 = FUN_007f3000(&local_14,&local_49,&local_40);
    local_7c = FUN_007eedb0(uVar5,local_14,local_40);
    local_94 = 0x3f800000;
    local_90 = 0;
    local_88 = 0;
    local_60 = 0.0;
    local_58 = 0.0;
    local_8c = 0x3f800000;
    local_64 = 1.0;
    local_5c = 1.0;
    if ((char)local_54 != '\0') {
      puVar6 = (undefined4 *)FUN_007f5190(&local_28,local_14,local_40,0);
      local_94 = *puVar6;
      local_90 = puVar6[1];
      local_8c = puVar6[2];
      local_88 = puVar6[3];
      pfVar7 = (float *)(*(int *)(in_ECX + 0x104) + iVar2 * 0x10);
      local_64 = *pfVar7;
      local_60 = pfVar7[1];
      local_5c = pfVar7[2];
      local_58 = pfVar7[3];
      if (local_64 == 0.0) {
        FUN_007f14d0(&local_38,2,0,0x3f800000,0);
        local_64 = local_38;
        local_60 = local_34;
        local_5c = local_30;
        local_58 = local_2c;
      }
    }
    local_80 = *(undefined4 *)(*(int *)(in_ECX + 0xf8) + iVar2 * 4);
    local_84 = *(undefined4 *)(*(int *)(in_ECX + 0xfc) + iVar2 * 4);
    local_6c = *(float *)(in_ECX + 0xa88);
    local_78 = *(float *)(in_ECX + 0xa8c);
    local_70 = local_6c * 0.5;
    local_68 = local_78 * 0.5;
    local_14 = *(float *)(in_ECX + 0x938);
    if (*(float *)(in_ECX + 0x938) <= 0.0) {
      local_14 = -local_14;
    }
    pfVar7 = (float *)(in_ECX + 0x934);
    fVar1 = *pfVar7;
    if (*pfVar7 <= 0.0) {
      fVar1 = -fVar1;
    }
    if (local_14 <= fVar1) {
      local_8 = &local_14;
    }
    else {
      local_8 = &local_c;
    }
    pfVar8 = (float *)(in_ECX + 0xa84);
    if (*local_8 <= *(float *)(in_ECX + 0xa84)) {
      pfVar8 = local_8;
    }
    local_8 = (float *)*pfVar8;
    local_38 = 1.0;
    local_34 = 1.0;
    local_30 = 1.0;
    local_28 = 0x3f800000;
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    local_2c = 0.0;
    local_1c = 0;
    local_c = *(float *)(in_ECX + 0x5a8) / *(float *)(*(int *)(in_ECX + 0x100) + iVar2 * 4);
    uVar5 = uVar5 & ((char)local_40 != '\0') - 1;
    FUN_00852c70(local_3c,local_48,local_44,local_50,uVar5,local_10,local_74,local_54,
                 *(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                 *(undefined4 *)(in_ECX + 0x93c),pfVar7,local_7c,&local_94,&local_64,local_8,
                 local_80,local_84,local_70,local_6c,local_68,local_78,local_c,&local_28,&local_38,0
                );
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_38 = 1.0;
    local_34 = 1.0;
    local_30 = 1.0;
    local_2c = 1.0;
    FUN_00851c40(local_3c,local_50,0,&local_38,0,0,0,0,0,1,0,0x3f800000,&local_28,0);
    if (*(char *)(in_ECX + 0xa78) != '\0') {
      local_38 = 0.1;
      local_34 = 1.0;
      local_30 = 0.1;
      local_2c = 0.0;
      local_1c = 0;
      local_28 = 0x3f800000;
      local_20 = 0x3f800000;
      local_24 = 0x3dcccccd;
      local_c = *(float *)(in_ECX + 0x5a8) / *(float *)(*(int *)(in_ECX + 0x100) + iVar2 * 4);
      FUN_00852c70(local_3c,local_48,local_44,local_50,uVar5,local_10,local_74,local_54,
                   *(undefined4 *)(in_ECX + 0x474),*(undefined4 *)(in_ECX + 0x478),
                   *(undefined4 *)(in_ECX + 0x93c),in_ECX + 0x934,local_7c,&local_94,&local_64,
                   local_8,local_80,local_84,local_70,local_6c,local_68,local_78,local_c,&local_38,
                   &local_28,0);
    }
    local_c = 1.0 / *(float *)(*(int *)(in_ECX + 0xf8) + iVar2 * 4);
    local_10 = 1.0 / (local_c + 1.0);
    pfVar7 = &local_10;
    if (local_10 <= *(float *)(in_ECX + 0xa7c)) {
      pfVar7 = (float *)(in_ECX + 0xa7c);
    }
    *(float *)(*(int *)(in_ECX + 0xf8) + iVar2 * 4) = *pfVar7;
    if ((*(float *)(in_ECX + 0xa80) <= 0.0) || (1.0 < *(float *)(in_ECX + 0xa80))) {
      fVar9 = (float10)_CIpow();
      local_18 = (float)fVar9;
    }
    else {
      local_18 = *(float *)(in_ECX + 0xa80);
    }
    local_c = 1.0 / *(float *)(*(int *)(in_ECX + 0xfc) + iVar2 * 4);
    local_10 = 1.0 / (local_c + 1.0);
    pfVar7 = &local_10;
    if (local_10 <= local_18) {
      pfVar7 = &local_18;
    }
    *(float *)(*(int *)(in_ECX + 0xfc) + iVar2 * 4) = *pfVar7;
    *(undefined4 *)(*(int *)(in_ECX + 0x100) + iVar2 * 4) = *(undefined4 *)(in_ECX + 0x5a8);
    FUN_007f14d0(&local_28,2,0,0x3f800000,0);
    puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x104) + iVar2 * 0x10);
    *puVar6 = local_28;
    puVar6[1] = local_24;
    puVar6[2] = local_20;
    puVar6[3] = local_1c;
  }
  return 0;
}


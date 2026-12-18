// rea decompile_all
// name: FUN_0075d860
// address: 0x75d860
// body: available
// range: 0x75d860-0x75df1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075d860(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 *puVar8;
  undefined1 local_1b0 [64];
  undefined4 local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [28];
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_18;
  char local_11;
  
  local_11 = '\0';
  fVar5 = (float10)FUN_00534fc0(param_1 + 0x118);
  local_44 = *(int *)(param_1 + 0x148);
  fVar6 = (float10)local_44;
  if (local_44 < 0) {
    fVar6 = fVar6 + (float10)4.2949673e+09;
  }
  fVar7 = (float10)*(float *)(param_2 + 0x90) * fVar6 + (float10)*(float *)(param_2 + 0x8c);
  if (local_44 == 0) {
    if ((float10)*(float *)(param_2 + 0x8c) <= fVar7) {
      local_11 = '\x01';
    }
  }
  else if ((!NAN(fVar7) && !NAN(fVar5)) && fVar7 < fVar5 != (fVar7 == fVar5)) {
    local_11 = '\x01';
  }
  if (fVar6 < (float10)*(float *)(param_2 + 0x94)) {
    if (local_11 == '\0') {
      return 0;
    }
    *(int *)(param_1 + 0x148) = local_44 + 1;
    FUN_00745290();
    local_44 = FUN_00739d40();
    FUN_00757e40(&local_170,param_1,PTR_DAT_01ed9538,PTR_DAT_01ed8ea4,0,0);
    local_18 = *(float *)(param_2 + 0x60);
    if (*(int *)(param_1 + 0xf8) != 0) {
      uVar2 = FUN_00519b60();
      *(undefined4 *)(param_1 + 0x100) = uVar2;
    }
    FUN_004cfb30(&local_40,*(undefined4 *)(param_1 + 0x168));
    fVar5 = (float10)FUN_00413a60(local_18);
    FUN_0074cf80(&local_160,(float)fVar5);
    if (*(int *)(param_2 + 0x80) == 1) {
      if (*(int *)(param_1 + 0xf0) != 0) {
        puVar8 = local_60;
        FUN_00519bb0(puVar8);
        puVar3 = (undefined4 *)FUN_00429690(puVar8);
        local_30 = *puVar3;
        local_2c = puVar3[1];
        local_28 = puVar3[2];
        local_24 = puVar3[3];
        FUN_004cce20(PTR_DAT_01ed7e14,&local_30);
        FUN_004298a0(local_60);
        FUN_00442570(local_1b0);
        FUN_0041c0c0();
      }
      uVar2 = FUN_0041c140(local_60,*(undefined4 *)(param_2 + 0x84));
      puVar3 = (undefined4 *)FUN_0041c1a0(local_70,uVar2);
      local_170 = *puVar3;
      local_16c = (float)puVar3[1];
      local_168 = puVar3[2];
      local_164 = puVar3[3];
      *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x80) = local_170;
      *(float *)(param_1 + 0x84) = local_16c;
      *(undefined4 *)(param_1 + 0x88) = local_168;
      *(undefined4 *)(param_1 + 0x8c) = local_164;
      if (*(int *)(param_1 + 0xf0) != 0) {
        puVar3 = (undefined4 *)FUN_00519bb0();
        local_160 = *puVar3;
        local_15c = puVar3[1];
        local_158 = puVar3[2];
        local_154 = puVar3[3];
      }
      iVar4 = FUN_00757a40(&local_40,0,&local_170);
      if ((iVar4 != 0) && (local_16c - *(float *)(param_2 + 0x9c) <= local_3c)) {
        local_16c = local_3c + *(float *)(param_2 + 0x9c);
      }
    }
    else if (*(int *)(param_2 + 0x80) == 2) {
      FUN_004cfb30(&local_40,*(undefined4 *)(param_1 + 0x168));
      FUN_004cfb30(&local_30,*(undefined4 *)(param_1 + 0x16c));
      puVar3 = (undefined4 *)FUN_00413370(local_70,&local_40);
      local_30 = *puVar3;
      local_2c = puVar3[1];
      local_28 = puVar3[2];
      local_24 = puVar3[3];
      FUN_0041c0c0();
      *(undefined4 *)(param_1 + 0x140) = 0x3f000000;
      *(float *)(param_1 + 0x80) = local_40;
      *(float *)(param_1 + 0x84) = local_3c;
      *(float *)(param_1 + 0x88) = local_38;
      *(undefined4 *)(param_1 + 0x8c) = local_34;
      FUN_0074f200(&local_170,&local_30,param_1);
      FUN_0041c0c0();
      FUN_004cce20(PTR_DAT_01ed7e14,&local_30);
      FUN_004298a0(local_60);
      FUN_00442570(local_1b0);
      FUN_0041c0c0();
      uVar2 = FUN_0041c140(local_70,*(undefined4 *)(param_2 + 0x84));
      puVar3 = (undefined4 *)FUN_0041c1a0(local_80,uVar2);
      local_170 = *puVar3;
      local_16c = (float)puVar3[1];
      local_168 = puVar3[2];
      local_164 = puVar3[3];
      *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x80) = local_170;
      *(float *)(param_1 + 0x84) = local_16c;
      *(undefined4 *)(param_1 + 0x88) = local_168;
      *(undefined4 *)(param_1 + 0x8c) = local_164;
      cVar1 = FUN_006a80a0();
      if (((cVar1 == '\0') && (iVar4 = FUN_00757a40(&local_40,0,&local_170), iVar4 != 0)) &&
         (local_16c - *(float *)(param_2 + 0x9c) <= local_3c)) {
        local_16c = local_3c + *(float *)(param_2 + 0x9c);
      }
    }
    else {
      uVar2 = FUN_0041c140(local_80,*(undefined4 *)(param_2 + 0x84));
      puVar3 = (undefined4 *)FUN_0041c1a0(local_70,uVar2);
      local_170 = *puVar3;
      local_16c = (float)puVar3[1];
      local_168 = puVar3[2];
      local_164 = puVar3[3];
      *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x80) = local_170;
      *(float *)(param_1 + 0x84) = local_16c;
      *(undefined4 *)(param_1 + 0x88) = local_168;
      *(undefined4 *)(param_1 + 0x8c) = local_164;
      if (*(int *)(param_1 + 0xf0) != 0) {
        puVar3 = (undefined4 *)FUN_00519bb0();
        local_30 = *puVar3;
        local_2c = puVar3[1];
        local_28 = puVar3[2];
        local_24 = puVar3[3];
      }
      fVar5 = (float10)FUN_0074f200(&local_40,&local_30,param_1);
      if ((float10)0.0 < fVar5) {
        if (*(int *)(param_1 + 0x130) < 2) {
          FUN_00722050();
          fVar5 = (float10)FUN_00721f20();
          if (fVar5 <= (float10)0.4) {
            local_18 = 3.0;
          }
          else {
            local_18 = 10.0;
          }
        }
        else {
          FUN_00722050();
          fVar5 = (float10)FUN_00721f20();
          if (fVar5 <= (float10)0.4) {
            local_18 = 5.0;
          }
          else {
            local_18 = 20.0;
          }
        }
        FUN_00722050();
        fVar5 = (float10)FUN_00721f20();
        if (fVar5 <= (float10)0.5) {
          FUN_00722050();
          fVar5 = (float10)FUN_00721f20();
          fVar5 = (float10)local_40 - fVar5 * (float10)local_18;
        }
        else {
          FUN_00722050();
          fVar5 = (float10)FUN_00721f20();
          fVar5 = fVar5 * (float10)local_18 + (float10)local_40;
        }
        local_40 = (float)fVar5;
        FUN_00722050();
        fVar5 = (float10)FUN_00721f20();
        if (fVar5 <= (float10)0.5) {
          FUN_00722050();
          fVar5 = (float10)FUN_00721f20();
          fVar5 = (float10)local_38 - fVar5 * (float10)local_18;
        }
        else {
          FUN_00722050();
          fVar5 = (float10)FUN_00721f20();
          fVar5 = fVar5 * (float10)local_18 + (float10)local_38;
        }
        local_38 = (float)fVar5;
        puVar3 = (undefined4 *)FUN_00413370(local_80,&local_170);
        local_160 = *puVar3;
        local_15c = puVar3[1];
        local_158 = puVar3[2];
        local_154 = puVar3[3];
        FUN_0041c0c0();
      }
      else if (*(int *)(param_2 + 0x80) == 0) {
        FUN_00429690(local_80);
        uVar2 = FUN_00429670();
        FUN_00429680(uVar2);
      }
      else {
        local_160 = local_30;
        local_15c = local_2c;
        local_158 = local_28;
        local_154 = local_24;
      }
    }
    FUN_007390d0(&local_170);
    return 0;
  }
  return 0;
}


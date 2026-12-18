// rea decompile_all
// name: FUN_007f3150
// address: 0x7f3150
// body: available
// range: 0x7f3150-0x7f3528 inclusive
// range: 0x7f3530-0x7f3558 inclusive
// range: 0x7f3560-0x7f370e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007f3150(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  byte bVar4;
  uint uVar5;
  double dVar6;
  undefined4 local_13c;
  undefined4 local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float *local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (DAT_01ff12c1 != '\0') {
    DAT_01ff13bc = DAT_01ff13bc + 1;
    if (((DAT_01ff13bc % 100 == 0x19) && (DAT_01b01adc != 0)) && (DAT_01b01af8 != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX WARNING: ",0x68d1);
      FUN_007e7290("Debug code: CPostEffect::DrawDebugBuffers().\n");
    }
    local_10c = *(float *)(in_ECX + 0x5f0);
    if (*(char *)(in_ECX + 0x370) == '\0') {
      local_110 = *(float *)(in_ECX + 0x5a8);
    }
    else {
      local_110 = *(float *)(in_ECX + 0x5ac) * *(float *)(in_ECX + 0x5f0);
    }
    local_104 = *(undefined4 *)(in_ECX + 0x30);
    local_108 = (float *)(local_10c / local_110);
    local_100 = 0;
    local_fc = (float)local_108;
    iVar1 = FUN_007e7240();
    if (*(int *)(iVar1 + 0x24) < 1) {
      local_f8 = 0;
    }
    else {
      local_f8 = **(undefined4 **)(iVar1 + 0x2c);
    }
    local_f0 = (float)local_108;
    local_f4 = 0;
    iVar2 = FUN_007e7230();
    iVar1 = *(int *)(iVar2 + 0x3a8);
    iVar2 = *(int *)(iVar2 + 0xa4);
    if (iVar1 == -1) {
      iVar1 = *(int *)(iVar2 + 0x5c);
    }
    if (iVar1 < *(int *)(iVar2 + 0x24)) {
      local_ec = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar1 * 4);
    }
    else {
      local_ec = 0;
    }
    local_e4 = (float)local_108;
    local_e8 = 0;
    iVar1 = FUN_007e7260();
    local_d8 = (float)local_108;
    local_e0 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x1b4);
    local_dc = 0;
    iVar1 = FUN_007e7260();
    local_cc = (float)local_108;
    local_d4 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x334);
    local_d0 = 0;
    iVar1 = FUN_007e7260();
    local_c0 = (float)local_108;
    local_c8 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x4b4);
    local_c4 = 0;
    iVar1 = FUN_007e7260();
    local_b4 = (float)local_108;
    local_bc = **(undefined4 **)(*(int *)(iVar1 + 0x370) + 0x1cc);
    local_b8 = 0;
    iVar1 = FUN_007e7260();
    local_a8 = (float)local_108;
    local_b0 = **(undefined4 **)(*(int *)(iVar1 + 0x370) + 0x34c);
    local_ac = 0;
    iVar1 = FUN_007e7260();
    local_9c = (float)local_108;
    local_a4 = **(undefined4 **)(*(int *)(iVar1 + 0x370) + 0x4cc);
    local_a0 = 0;
    iVar1 = FUN_007e7260();
    local_90 = (float)local_108;
    local_98 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x1bc);
    local_94 = 0;
    iVar1 = FUN_007e7260();
    local_84 = (float)local_108;
    local_8c = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x33c);
    local_88 = 0;
    iVar1 = FUN_007e7260();
    local_78 = (float)local_108;
    local_80 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x4bc);
    local_7c = 0;
    iVar1 = FUN_007e7260();
    local_6c = (float)local_108;
    local_74 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x1c0);
    local_70 = 0;
    iVar1 = FUN_007e7260();
    local_68 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x340);
    local_64 = 0;
    local_60 = (float)local_108;
    iVar1 = FUN_007e7260();
    local_5c = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x4c0);
    local_54 = (float)local_108;
    local_58 = 0;
    iVar1 = FUN_007e7260();
    local_48 = (float)local_108;
    local_50 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x1ec);
    local_4c = 0;
    iVar1 = FUN_007e7260();
    local_3c = (float)local_108;
    local_44 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x36c);
    local_40 = 0;
    iVar1 = FUN_007e7260();
    local_30 = (float)local_108;
    local_38 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x4ec);
    local_34 = 0;
    iVar1 = FUN_007e7260();
    local_24 = (float)local_108;
    local_2c = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x1e8);
    local_28 = 0;
    iVar1 = FUN_007e7260();
    local_18 = (float)local_108;
    local_20 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x368);
    local_1c = 0;
    iVar1 = FUN_007e7260();
    local_c = (float)local_108;
    local_14 = *(undefined4 *)(*(int *)(iVar1 + 0x370) + 0x4e8);
    local_10 = 0;
    local_110 = 0.0;
    do {
      local_11c = (float)(int)local_110;
      local_108 = &local_fc;
      bVar4 = -(local_110 != 0.0) & 0x15;
      uVar5 = 0;
      do {
        local_114 = (float)(uVar5 / 10);
        local_10c = (float)(uVar5 % 10);
        local_118 = (float)(int)local_10c;
        dVar6 = ceil(2.0999999046325684);
        local_10c = (float)dVar6 * local_11c + (float)(int)local_114;
        if (local_108[-2] == 0.0) {
          if (local_108[-1] != 0.0) {
            if (bVar4 == 0x15) {
              local_114 = _DAT_01b01c00;
            }
            else {
              local_114 = _DAT_01b01be4 * *local_108;
            }
            local_12c = 0x3dcccccd;
            local_128 = 0x3dcccccd;
            local_124 = local_118 * 0.1;
            local_120 = local_10c * 0.1;
            uVar3 = FUN_007e7200(local_108[-1],bVar4,local_114,&local_12c,0x3f800000,0x3f800000,0,2)
            ;
            FUN_0085a600(uVar3);
          }
        }
        else {
          if (bVar4 == 0x15) {
            local_114 = _DAT_01b01c00;
          }
          else {
            local_114 = _DAT_01b01be4 * *local_108;
          }
          local_13c = 0x3dcccccd;
          local_138 = 0x3dcccccd;
          local_134 = local_118 * 0.1;
          local_130 = local_10c * 0.1;
          uVar3 = FUN_007e7200(local_108[-2],bVar4,local_114,&local_13c,0,2);
          FUN_0085a7e0(uVar3);
        }
        uVar5 = uVar5 + 1;
        local_108 = local_108 + 3;
      } while ((int)uVar5 < 0x15);
      local_110 = (float)((int)local_110 + 1);
    } while ((int)local_110 < 2);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


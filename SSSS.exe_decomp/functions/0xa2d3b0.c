// rea decompile_all
// name: FUN_00a2d3b0
// address: 0xa2d3b0
// body: available
// range: 0xa2d3b0-0xa2da5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2d3b0(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint local_340;
  uint local_33c;
  uint local_338;
  uint local_334;
  uint local_330;
  uint local_32c;
  uint local_328;
  uint local_324;
  uint local_320;
  uint local_31c;
  uint local_318;
  uint local_314;
  uint local_310;
  uint local_30c;
  uint local_308;
  uint local_304;
  int local_2f4;
  uint local_2f0 [4];
  uint local_2e0;
  uint local_2dc;
  uint local_2d8;
  uint local_2d4;
  uint local_2d0 [4];
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  uint local_280;
  uint local_27c;
  uint local_278;
  uint local_274;
  uint local_270 [20];
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0 [8];
  uint local_1d0 [4];
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0 [8];
  uint local_190 [8];
  uint local_170;
  uint local_16c;
  uint local_15c;
  uint local_150 [8];
  uint local_130 [8];
  uint local_110 [8];
  undefined1 local_f0 [32];
  uint local_d0 [8];
  undefined1 local_b0 [32];
  uint local_90 [8];
  uint local_70 [16];
  uint local_30 [11];
  
  iVar2 = FUN_009f5060();
  if (0x7f < iVar2) {
    iVar2 = FUN_009f5060();
    iVar2 = iVar2 + 0x80;
  }
  iVar3 = FUN_009f5060();
  if (0x7f < iVar3) {
    iVar3 = FUN_009f5060();
    iVar3 = iVar3 + 0x80;
  }
  if (0xff < iVar2) {
    iVar2 = iVar3 + 0x100;
  }
  local_2f4 = 0x200 - iVar2;
  local_310 = 0xffffffff;
  local_30c = 0xffffffff;
  local_308 = 0xffffffff;
  local_304 = 0xffffffff;
  local_320 = 0xffffffff;
  local_330 = 0xffffffff;
  local_340 = 0xffffffff;
  local_31c = 0xffffffff;
  local_318 = 0xffffffff;
  local_314 = 0xffffffff;
  local_32c = 0xffffffff;
  local_328 = 0xffffffff;
  local_324 = 0xffffffff;
  local_33c = 0xffffffff;
  local_338 = 0xffffffff;
  local_334 = 0xffffffff;
  FUN_00a2c050(&local_340,local_2f4);
  FUN_00a2b710(param_1,&local_340);
  puVar4 = local_1b0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  local_270[0xc] = 0;
  local_270[0xd] = 0;
  local_270[0xe] = 0;
  local_270[0xf] = 0;
  local_270[8] = 0;
  local_270[9] = 0;
  local_270[10] = 0;
  local_270[0xb] = 0;
  local_270[4] = 0;
  local_270[5] = 0;
  local_270[6] = 0;
  local_270[7] = 0;
  local_270[0] = 0;
  local_270[1] = 0;
  local_270[2] = 0;
  local_270[3] = 0;
  while( true ) {
    local_15c = local_27c | local_29c;
    local_170 = local_290 | local_2b0;
    local_16c = local_28c | local_2ac;
    if (((((local_278 == 0 && local_298 == 0) && (local_280 == 0 && local_2a0 == 0)) &&
         (local_288 == 0 && local_2a8 == 0)) && local_170 == 0) &&
        ((((local_274 == 0 && local_294 == 0) && local_15c == 0) &&
         (local_284 == 0 && local_2a4 == 0)) && local_16c == 0)) break;
    FUN_00a2c170(local_1b0,local_2f4);
    puVar4 = local_270;
    puVar5 = local_90;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = local_2f0;
    puVar5 = local_150;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00a2ba80(local_70,local_130);
    FUN_00a2ba80(local_90,local_150);
    FUN_00a2ba80(&local_210,local_1f0);
    puVar4 = local_1d0;
    puVar5 = local_270 + 8;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = local_30;
    puVar5 = local_270;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00a2cf30(param_2,local_2f0);
    local_270[0x10] = ~local_2f0[0];
    local_270[0x11] = ~local_2f0[1];
    local_270[0x12] = ~local_2f0[2];
    local_270[0x13] = ~local_2f0[3];
    local_220 = ~local_2e0;
    local_21c = ~local_2dc;
    local_218 = ~local_2d8;
    local_214 = ~local_2d4;
    local_210 = ~local_2d0[0];
    local_20c = ~local_2d0[1];
    local_208 = ~local_2d0[2];
    local_204 = ~local_2d0[3];
    local_200 = ~local_2c0;
    local_1fc = ~local_2bc;
    local_1f8 = ~local_2b8;
    local_1f4 = ~local_2b4;
    FUN_00a2b840();
    puVar4 = local_1b0;
    puVar5 = local_d0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = local_270 + 0x10;
    puVar5 = local_110;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00a2ba80(local_b0,local_f0);
    FUN_00a2ba80(local_d0,local_110);
    FUN_00a2ba80(local_30,local_2f0);
    puVar4 = local_2d0;
    puVar5 = local_190;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = local_1d0;
    puVar5 = local_1b0;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_290 = local_2d0[0] & local_320;
    local_28c = local_2d0[1] & local_31c;
    local_288 = local_2d0[2] & local_318;
    local_284 = local_2d0[3] & local_314;
    local_280 = local_310 & local_2c0;
    local_27c = local_30c & local_2bc;
    local_278 = local_308 & local_2b8;
    local_274 = local_304 & local_2b4;
    local_2a0 = local_330 & local_1c0;
    local_29c = local_32c & local_1bc;
    local_298 = local_328 & local_1b8;
    local_294 = local_324 & local_1b4;
    local_2b0 = local_1d0[0] & local_340;
    local_2ac = local_1d0[1] & local_33c;
    local_2a8 = local_1d0[2] & local_338;
    local_2a4 = local_1d0[3] & local_334;
  }
  FUN_00a2b7b0(param_2);
  FUN_00a2b840();
  puVar4 = local_1b0;
  puVar5 = param_4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00a2bde0(local_1b0,local_1f0);
  if (((int)local_1b0[3] >> 0x1f & 0xfU) == 0) {
    puVar4 = local_1f0;
    puVar5 = local_d0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    do {
      FUN_00a2b840();
      puVar4 = local_1b0;
      puVar5 = param_4;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = local_1b0;
      puVar5 = local_110;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_00a2ba80(local_f0,local_b0);
      FUN_00a2ba80(local_110,local_d0);
      FUN_00a2ba80(local_30,local_90);
      uVar1 = (int)local_130[3] >> 0x1f;
      puVar4 = local_70;
      puVar5 = local_190;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = local_130;
      puVar5 = local_1b0;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    } while ((uVar1 & 0xf) == 0);
  }
  puVar4 = local_270;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_3 = *puVar4;
    puVar4 = puVar4 + 1;
    param_3 = param_3 + 1;
  }
  return;
}


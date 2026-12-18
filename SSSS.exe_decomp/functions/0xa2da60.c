// rea decompile_all
// name: FUN_00a2da60
// address: 0xa2da60
// body: available
// range: 0xa2da60-0xa2dd47 inclusive
// range: 0xa2dd50-0xa2e191 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00a2da60(int *param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int *piVar11;
  uint local_3c8;
  uint local_3c4;
  uint local_3c0;
  uint local_3bc;
  uint local_3b8;
  uint local_3b4;
  uint local_3b0;
  uint local_3ac;
  int *local_394;
  uint local_390;
  uint local_38c;
  uint local_388;
  uint local_384;
  uint local_380;
  uint local_37c;
  uint local_378;
  uint local_374;
  uint local_370;
  uint local_36c;
  uint local_368;
  uint local_364;
  uint local_360;
  uint local_35c;
  uint local_358;
  uint local_354;
  int local_350 [4];
  int local_340;
  int local_33c;
  int local_338;
  int local_334;
  int local_330;
  uint local_32c;
  uint local_328;
  int local_324;
  int local_320;
  int local_31c;
  int local_318;
  int local_314;
  uint local_310 [4];
  uint local_300;
  uint local_2fc;
  uint local_2f8;
  uint local_2f4;
  uint local_2f0;
  uint local_2ec;
  uint local_2e8;
  uint local_2e4;
  uint local_2e0;
  uint local_2dc;
  uint local_2d8;
  uint local_2d4;
  int local_2d0 [4];
  int local_2c0;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  uint local_2ac;
  uint local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298;
  int local_294;
  int local_290 [8];
  undefined1 local_270 [32];
  undefined1 local_250 [32];
  int local_230;
  uint local_22c;
  uint local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  uint local_20c;
  uint local_208;
  uint local_1ec;
  uint local_1e8;
  int local_1d0 [16];
  int local_190 [16];
  int local_150 [16];
  uint local_110 [8];
  undefined1 local_f0 [32];
  undefined4 local_d0 [8];
  undefined1 local_b0 [32];
  undefined4 local_90 [24];
  undefined1 local_30 [44];
  
  local_394 = param_1 + 8;
  if (((((param_1[6] == 0 && param_1[0xe] == 0) && (param_1[0xc] == 0 && param_1[4] == 0)) &&
       (param_1[10] == 0 && param_1[2] == 0)) && (*param_1 == 0 && *local_394 == 0)) &&
      ((((param_1[7] == 0 && param_1[0xf] == 0) && (param_1[0xd] == 0 && param_1[5] == 0)) &&
       (param_1[0xb] == 0 && param_1[3] == 0)) && (param_1[1] == 0 && param_1[9] == 0))) {
    uVar4 = 0xf;
  }
  else {
    uVar4 = 0;
  }
  local_3c0 = param_3[8] | *param_3;
  uVar1 = (int)(*(uint *)(param_4 + 0xc) ^ param_3[3]) >> 0x1f;
  local_3c8 = uVar1 & 0xf;
  local_3b0 = param_3[4] | param_3[0xc];
  local_3ac = param_3[5] | param_3[0xd];
  local_3bc = param_3[9] | param_3[1];
  local_3b8 = param_3[10] | param_3[2];
  local_3b4 = param_3[0xb] | param_3[3];
  if (((((param_3[6] == 0 && param_3[0xe] == 0) && local_3b0 == 0) && local_3c0 == 0) &&
      local_3b8 == 0) &&
      ((((param_3[7] == 0 && param_3[0xf] == 0) && local_3ac == 0) && local_3bc == 0) &&
      local_3b4 == 0)) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0;
  }
  uVar4 = uVar2 & 0xfffffff8 | uVar1 & 4 |
          ((uVar4 ^ (int)(*(uint *)(param_2 + 0xc) ^ param_1[3]) >> 0x1f & 0xfU) & 1 ^ uVar4) & 3;
  uVar1 = 0x5252ae03 >> (char)uVar4 * '\x02' & 3;
  if (uVar1 != 3) {
    return uVar1 - 1;
  }
  local_3c4 = (uint)(uVar4 == 5);
  FUN_00a2b7b0(param_1);
  FUN_00a2b840();
  local_3c8 = param_1[3] >> 0x1f & 0xf;
  FUN_00a16d00(&local_3c8,local_290,param_1);
  FUN_00a16d00(&local_3c8,local_270,local_394);
  FUN_00a2b7b0(param_2);
  FUN_00a2b840();
  local_3c8 = *(int *)(param_2 + 0xc) >> 0x1f & 0xf;
  FUN_00a16d00(&local_3c8,local_290,param_2);
  FUN_00a16d00(&local_3c8,local_270,param_2 + 0x20);
  FUN_00a2b7b0(param_3);
  FUN_00a2b840();
  local_3c8 = (int)param_3[3] >> 0x1f & 0xf;
  FUN_00a16d00(&local_3c8,local_290,param_3);
  FUN_00a16d00(&local_3c8,local_270,param_3 + 8);
  FUN_00a2b7b0(param_4);
  FUN_00a2b840();
  local_3c8 = *(int *)(param_4 + 0xc) >> 0x1f & 0xf;
  FUN_00a16d00(&local_3c8,local_250,param_4);
  FUN_00a16d00(&local_3c8,&local_230,param_4 + 0x20);
  while( true ) {
    FUN_00a2d3b0(local_190,local_1d0,local_90,local_2d0);
    FUN_00a2d3b0(local_150,local_290,&local_390,local_350);
    local_310[0] = ~local_390;
    local_310[2] = ~local_388;
    local_310[1] = ~local_38c;
    local_310[3] = ~local_384;
    local_2fc = ~local_37c;
    local_300 = ~local_380;
    local_2f8 = ~local_378;
    local_2f0 = ~local_370;
    local_2f4 = ~local_374;
    local_2ec = ~local_36c;
    local_2e4 = ~local_364;
    local_2e8 = ~local_368;
    local_2e0 = ~local_360;
    local_2d8 = ~local_358;
    local_2dc = ~local_35c;
    local_2d4 = ~local_354;
    FUN_00a2b840();
    puVar6 = local_90;
    puVar9 = local_d0;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar7 = local_310;
    puVar10 = local_110;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_00a2ba80(local_b0,local_f0);
    FUN_00a2ba80(local_d0,local_110);
    FUN_00a2ba80(local_30,&local_390);
    local_3bc = local_22c | local_36c;
    local_3b8 = local_228 | local_368;
    if (((((local_358 != 0 || local_218 != 0) || (local_360 != 0 || local_220 != 0)) ||
         local_3b8 != 0) || (local_230 != 0 || local_370 != 0)) ||
        ((((local_354 != 0 || local_214 != 0) || (local_35c != 0 || local_21c != 0)) ||
         (local_224 != 0 || local_364 != 0)) || local_3bc != 0)) break;
    local_20c = local_32c | local_350[1];
    local_208 = local_328 | local_350[2];
    local_3c8 = 0;
    if (((((local_318 == 0 && local_338 == 0) && (local_340 == 0 && local_320 == 0)) &&
         (local_328 | local_350[2]) == 0) && (local_330 == 0 && local_350[0] == 0)) &&
        ((((local_314 == 0 && local_334 == 0) && (local_33c == 0 && local_31c == 0)) &&
         (local_324 == 0 && local_350[3] == 0)) && (local_32c | local_350[1]) == 0)) {
      local_3c8 = 0xf;
    }
    local_1ec = local_2ac | local_2d0[1];
    local_1e8 = local_2a8 | local_2d0[2];
    if (((((local_298 == 0 && local_2b8 == 0) && (local_2a0 == 0 && local_2c0 == 0)) &&
         (local_2a8 | local_2d0[2]) == 0) && (local_2b0 == 0 && local_2d0[0] == 0)) &&
        ((((local_294 == 0 && local_2b4 == 0) && (local_29c == 0 && local_2bc == 0)) &&
         (local_2a4 == 0 && local_2d0[3] == 0)) && (local_2ac | local_2d0[1]) == 0)) {
      bVar3 = 0xf;
    }
    else {
      bVar3 = 0;
    }
    iVar5 = (0x53 >> (bVar3 & 1 | (byte)local_3c8 & 2) * '\x02' & 3U) - 1;
    if (iVar5 != 2) goto LAB_00a2e182;
    piVar8 = local_1d0;
    piVar11 = local_190;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar11 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar11 = piVar11 + 1;
    }
    piVar8 = local_2d0;
    piVar11 = local_1d0;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar11 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar11 = piVar11 + 1;
    }
    piVar8 = local_290;
    piVar11 = local_150;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar11 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar11 = piVar11 + 1;
    }
    local_3c4 = 1 - local_3c4;
    piVar8 = local_350;
    piVar11 = local_290;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar11 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar11 = piVar11 + 1;
    }
  }
  iVar5 = (uint)((local_224 >> 0x1f & 0xfU) == 0) * 2 + -1;
LAB_00a2e182:
  if (local_3c4 != 0) {
    iVar5 = -iVar5;
  }
  return iVar5;
}


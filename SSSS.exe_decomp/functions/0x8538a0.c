// rea decompile_all
// name: FUN_008538a0
// address: 0x8538a0
// body: available
// range: 0x8538a0-0x854487 inclusive
// range: 0x854490-0x855011 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008538a0(float param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                 float *param_6,float param_7,float param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,int param_12,int *param_13,undefined4 *param_14,
                 undefined4 *param_15,float *param_16,float *param_17,undefined4 *param_18,
                 float *param_19)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float10 fVar16;
  undefined4 local_f90 [16];
  undefined1 local_f50 [64];
  undefined4 local_f10 [16];
  double local_ed0;
  undefined1 local_ec8 [16];
  undefined4 local_eb8;
  undefined4 local_eb4;
  undefined4 local_eb0;
  undefined1 local_eac [4];
  undefined1 local_ea8 [4];
  undefined1 local_ea4 [4];
  undefined1 local_ea0 [4];
  undefined1 local_e9c [4];
  undefined1 local_e98 [4];
  undefined4 local_e94 [4];
  undefined4 local_e84;
  undefined4 local_e80;
  undefined4 local_e7c;
  undefined1 local_e78 [4];
  undefined1 local_e74 [4];
  undefined1 local_e70 [4];
  undefined1 local_e6c [4];
  float local_e68;
  float local_e64;
  float local_e60 [4];
  float local_e50;
  undefined4 local_e4c;
  undefined4 local_e48;
  float local_e40;
  undefined4 local_e3c;
  undefined4 local_e38;
  undefined4 local_e30;
  undefined4 local_e2c;
  undefined4 local_e28;
  float local_e20 [8];
  float local_e00;
  undefined4 local_dfc;
  undefined4 local_df8;
  undefined4 local_df4;
  undefined4 local_df0;
  undefined4 local_dec;
  undefined4 local_de8;
  undefined4 local_de4;
  undefined4 local_de0;
  int local_ddc;
  undefined4 *local_dd8;
  float *local_dd4;
  int *local_dd0;
  float *local_dcc;
  undefined4 local_dc8;
  float local_dc4;
  float local_dc0;
  undefined4 *local_dbc;
  float local_db8;
  float local_db4;
  undefined4 *local_db0;
  float *local_dac;
  float local_da8;
  float local_da4;
  float local_da0;
  float local_d9c;
  undefined8 local_d98;
  char local_d8d;
  float local_d8c;
  float local_d88;
  float local_d84;
  float *local_d80;
  float local_d7c;
  float local_d78;
  float local_d74;
  undefined4 local_d70;
  undefined4 local_d6c;
  undefined4 local_d68;
  undefined4 local_d64;
  undefined4 local_d60;
  undefined4 local_d5c;
  undefined4 local_d58;
  undefined4 local_d54;
  undefined4 local_d50;
  undefined4 local_d4c;
  undefined4 local_d48;
  undefined4 local_d44;
  undefined4 local_d40;
  undefined4 local_d3c;
  undefined4 local_d38;
  undefined4 local_d34;
  undefined4 local_d30 [128];
  float local_b30 [64];
  float afStack_a30 [617];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18 [4];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_18 + 5));
  local_d8c = param_1;
  local_dd0 = param_13;
  local_dbc = param_15;
  local_d80 = (float *)param_5;
  local_dcc = param_17;
  local_dd8 = param_14;
  local_dac = param_19;
  local_dd4 = param_16;
  local_db0 = param_18;
  local_d8d = '\0';
  if ((param_6 != (float *)0x0) && (*param_6 != 0.0)) {
    local_d8d = '\x01';
  }
  pfVar12 = local_e20;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *param_2;
    param_2 = param_2 + 1;
    pfVar12 = pfVar12 + 1;
  }
  pfVar12 = local_e60;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar12 = *param_3;
    param_3 = param_3 + 1;
    pfVar12 = pfVar12 + 1;
  }
  FUN_0080c4e0(&local_d9c,local_e20);
  local_e20[0] = local_d9c;
  local_e20[1] = (float)local_d98;
  local_e20[2] = local_d98._4_4_;
  FUN_0080c4e0(&local_d9c,local_e20 + 4);
  local_e20[4] = local_d9c;
  local_e20[5] = (float)local_d98;
  local_e20[6] = local_d98._4_4_;
  FUN_0080c4e0(&local_d9c,&local_e00);
  local_e00 = local_d9c;
  local_dfc = (float)local_d98;
  local_df8 = local_d98._4_4_;
  FUN_0080c4e0(&local_d9c,local_e60);
  local_e60[0] = local_d9c;
  local_e60[1] = (float)local_d98;
  local_e60[2] = local_d98._4_4_;
  FUN_0080c4e0(&local_d9c,&local_e50);
  local_e50 = local_d9c;
  local_e4c = (float)local_d98;
  local_e48 = local_d98._4_4_;
  FUN_0080c4e0(&local_d9c,&local_e40);
  local_e40 = local_d9c;
  local_e3c = (float)local_d98;
  local_e38 = local_d98._4_4_;
  FUN_00857a40(local_e94,local_e20);
  local_e84 = local_df0;
  local_e80 = local_dec;
  local_e7c = local_de8;
  FUN_00810ef0(param_4,0,0,local_e78,local_e74,local_e70,local_e6c,&local_e68,&local_e64,0,0,0,0,0,0
               ,0);
  FUN_00857a40(local_ec8,local_e60);
  local_eb8 = local_e30;
  local_eb4 = local_e2c;
  local_eb0 = local_e28;
  FUN_00810ef0(local_d80,0,0,local_eac,local_ea8,local_ea4,local_ea0,local_e9c,local_e98,0,0,0,0,0,0
               ,0);
  local_e84 = 0;
  local_e80 = 0;
  local_e7c = 0;
  local_eb8 = 0;
  local_eb4 = 0;
  local_eb0 = 0;
  FUN_00811140(param_4,&local_dc0,&local_dc4);
  local_da4 = local_dc0 / local_dc4;
  FUN_0080bb50(local_f10,param_4);
  pfVar12 = local_e20;
  pfVar9 = local_e60;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar9 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar9 = pfVar9 + 1;
  }
  local_e28 = 0;
  local_e2c = 0;
  local_e30 = 0;
  FUN_0080a360(local_f50,local_f10,local_e60);
  afStack_a30[0x249] = (local_e68 * -local_e64) / ((local_e64 - local_e68) * 0.5 - local_e64);
  local_d7c = afStack_a30[0x249] * 0.5;
  local_d88 = local_d7c * 0.75;
  local_d74 = afStack_a30[0x249] * 0.25;
  afStack_a30[0x246] = 0.0;
  afStack_a30[0x247] = 0.0;
  afStack_a30[0x248] = local_d7c;
  afStack_a30[0x24a] = -afStack_a30[0x249];
  afStack_a30[0x24b] = afStack_a30[0x24a];
  afStack_a30[0x24e] = afStack_a30[0x24a];
  afStack_a30[0x253] = afStack_a30[0x24a];
  afStack_a30[0x24c] = local_d7c;
  afStack_a30[0x250] = local_d7c;
  afStack_a30[0x254] = local_d7c;
  afStack_a30[600] = local_d7c;
  afStack_a30[0x24d] = afStack_a30[0x249];
  afStack_a30[0x24f] = afStack_a30[0x249];
  afStack_a30[0x251] = afStack_a30[0x249];
  afStack_a30[0x252] = afStack_a30[0x249];
  afStack_a30[0x255] = afStack_a30[0x249];
  afStack_a30[0x256] = afStack_a30[0x249];
  afStack_a30[599] = afStack_a30[0x249];
  afStack_a30[0x259] = afStack_a30[0x249];
  afStack_a30[0x25a] = -local_d7c;
  afStack_a30[0x25b] = afStack_a30[0x25a];
  afStack_a30[0x25e] = afStack_a30[0x25a];
  afStack_a30[0x263] = afStack_a30[0x25a];
  afStack_a30[0x25c] = local_d7c;
  afStack_a30[0x260] = local_d7c;
  afStack_a30[0x264] = local_d7c;
  afStack_a30[0x268] = local_d7c;
  afStack_a30[0x25d] = afStack_a30[0x249];
  afStack_a30[0x261] = afStack_a30[0x249];
  afStack_a30[0x265] = afStack_a30[0x249];
  local_8c = afStack_a30[0x249];
  afStack_a30[0x25f] = local_d7c;
  afStack_a30[0x262] = local_d7c;
  afStack_a30[0x266] = local_d7c;
  afStack_a30[0x267] = local_d7c;
  local_88 = -local_d88;
  local_84 = local_88;
  local_78 = local_88;
  local_64 = local_88;
  local_80 = local_d7c;
  local_70 = local_d7c;
  local_60 = local_d7c;
  local_50 = local_d7c;
  local_7c = afStack_a30[0x249];
  local_6c = afStack_a30[0x249];
  local_5c = afStack_a30[0x249];
  local_4c = afStack_a30[0x249];
  local_74 = local_d88;
  local_68 = local_d88;
  local_58 = local_d88;
  local_54 = local_d88;
  local_d80 = (float *)-local_d74;
  local_48 = (float)local_d80;
  local_44 = (float)local_d80;
  local_38 = (float)local_d80;
  local_24 = (float)local_d80;
  local_40 = local_d7c;
  local_30 = local_d7c;
  local_20 = local_d7c;
  local_18[2] = local_d7c;
  local_3c = afStack_a30[0x249];
  local_2c = afStack_a30[0x249];
  local_1c = afStack_a30[0x249];
  local_18[3] = afStack_a30[0x249];
  local_34 = local_d74;
  local_28 = local_d74;
  local_18[0] = local_d74;
  local_18[1] = local_d74;
  local_d38 = 0;
  local_d3c = 0;
  local_d40 = 0;
  local_d44 = 0;
  local_d4c = 0;
  local_d50 = 0;
  local_d54 = 0;
  local_d58 = 0;
  local_d60 = 0;
  local_d64 = 0;
  local_d68 = 0;
  local_d6c = 0;
  local_d34 = 0x3f800000;
  local_d48 = 0x3f800000;
  local_d5c = 0x3f800000;
  local_d70 = 0x3f800000;
  iVar11 = 0;
  do {
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x91c);
    *(undefined4 *)((int)local_b30 + iVar11) = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x918);
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x920);
    *(undefined4 *)((int)local_b30 + iVar11 + 4) = uVar2;
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x924);
    *(undefined4 *)((int)local_b30 + iVar11 + 8) = uVar3;
    *(undefined4 *)((int)local_b30 + iVar11 + 0xc) = uVar2;
    local_d74 = 1.0 / *(float *)((int)local_b30 + iVar11 + 0xc);
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x928);
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x92c);
    *(float *)((int)local_b30 + iVar11) = local_d74 * *(float *)((int)local_b30 + iVar11);
    *(float *)((int)local_b30 + iVar11 + 4) = *(float *)((int)local_b30 + iVar11 + 4) * local_d74;
    *(float *)((int)local_b30 + iVar11 + 8) = local_d74 * *(float *)((int)local_b30 + iVar11 + 8);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x10) = uVar2;
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x930);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x14) = uVar3;
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x934);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x18) = uVar2;
    *(undefined4 *)((int)local_b30 + iVar11 + 0x1c) = uVar3;
    local_d74 = 1.0 / *(float *)((int)local_b30 + iVar11 + 0x1c);
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x938);
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x93c);
    *(float *)((int)local_b30 + iVar11 + 0x10) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x10);
    *(float *)((int)local_b30 + iVar11 + 0x14) =
         *(float *)((int)local_b30 + iVar11 + 0x14) * local_d74;
    *(float *)((int)local_b30 + iVar11 + 0x18) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x18);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x20) = uVar2;
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x940);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x24) = uVar3;
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x944);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x28) = uVar2;
    *(undefined4 *)((int)local_b30 + iVar11 + 0x2c) = uVar3;
    local_d74 = 1.0 / *(float *)((int)local_b30 + iVar11 + 0x2c);
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x948);
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x94c);
    *(float *)((int)local_b30 + iVar11 + 0x20) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x20);
    *(float *)((int)local_b30 + iVar11 + 0x24) =
         *(float *)((int)local_b30 + iVar11 + 0x24) * local_d74;
    *(float *)((int)local_b30 + iVar11 + 0x28) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x28);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x30) = uVar2;
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x950);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x34) = uVar3;
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x954);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x38) = uVar2;
    *(undefined4 *)((int)local_b30 + iVar11 + 0x3c) = uVar3;
    local_d74 = 1.0 / *(float *)((int)local_b30 + iVar11 + 0x3c);
    *(float *)((int)local_b30 + iVar11 + 0x30) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x30);
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x958);
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x95c);
    *(float *)((int)local_b30 + iVar11 + 0x34) =
         *(float *)((int)local_b30 + iVar11 + 0x34) * local_d74;
    *(float *)((int)local_b30 + iVar11 + 0x38) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x38);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x40) = uVar2;
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x960);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x44) = uVar3;
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x964);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x48) = uVar2;
    *(undefined4 *)((int)local_b30 + iVar11 + 0x4c) = uVar3;
    local_d74 = 1.0 / *(float *)((int)local_b30 + iVar11 + 0x4c);
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x968);
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x96c);
    *(float *)((int)local_b30 + iVar11 + 0x40) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x40);
    *(float *)((int)local_b30 + iVar11 + 0x44) =
         *(float *)((int)local_b30 + iVar11 + 0x44) * local_d74;
    *(float *)((int)local_b30 + iVar11 + 0x48) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x48);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x50) = uVar2;
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x970);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x54) = uVar3;
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x974);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x58) = uVar2;
    *(undefined4 *)((int)local_b30 + iVar11 + 0x5c) = uVar3;
    local_d74 = 1.0 / *(float *)((int)local_b30 + iVar11 + 0x5c);
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x978);
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x97c);
    *(float *)((int)local_b30 + iVar11 + 0x50) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x50);
    *(float *)((int)local_b30 + iVar11 + 0x54) =
         *(float *)((int)local_b30 + iVar11 + 0x54) * local_d74;
    *(float *)((int)local_b30 + iVar11 + 0x58) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x58);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x60) = uVar2;
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x980);
    *(undefined4 *)((int)local_b30 + iVar11 + 100) = uVar3;
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x984);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x68) = uVar2;
    *(undefined4 *)((int)local_b30 + iVar11 + 0x6c) = uVar3;
    local_d74 = 1.0 / *(float *)((int)local_b30 + iVar11 + 0x6c);
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x988);
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x98c);
    *(float *)((int)local_b30 + iVar11 + 0x60) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x60);
    *(float *)((int)local_b30 + iVar11 + 100) =
         *(float *)((int)local_b30 + iVar11 + 100) * local_d74;
    *(float *)((int)local_b30 + iVar11 + 0x68) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x68);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x70) = uVar2;
    uVar2 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x990);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x74) = uVar3;
    uVar3 = *(undefined4 *)((int)afStack_a30 + iVar11 + 0x994);
    *(undefined4 *)((int)local_b30 + iVar11 + 0x78) = uVar2;
    *(undefined4 *)((int)local_b30 + iVar11 + 0x7c) = uVar3;
    local_d74 = 1.0 / *(float *)((int)local_b30 + iVar11 + 0x7c);
    iVar6 = iVar11 + 0x80;
    *(float *)((int)local_b30 + iVar11 + 0x70) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x70);
    *(float *)((int)local_b30 + iVar11 + 0x74) =
         *(float *)((int)local_b30 + iVar11 + 0x74) * local_d74;
    *(float *)((int)local_b30 + iVar11 + 0x78) =
         local_d74 * *(float *)((int)local_b30 + iVar11 + 0x78);
    iVar11 = iVar6;
  } while (iVar6 < 0xa0);
  iVar11 = 0;
  do {
    uVar2 = *(undefined4 *)((int)local_18 + iVar11 + 4);
    *(undefined4 *)((int)afStack_a30 + iVar11) = *(undefined4 *)((int)local_18 + iVar11);
    uVar3 = *(undefined4 *)((int)local_18 + iVar11 + 8);
    *(undefined4 *)((int)afStack_a30 + iVar11 + 4) = uVar2;
    uVar2 = *(undefined4 *)((int)local_18 + iVar11 + 0xc);
    *(undefined4 *)((int)afStack_a30 + iVar11 + 8) = uVar3;
    *(undefined4 *)((int)afStack_a30 + iVar11 + 0xc) = uVar2;
    local_d74 = 1.0 / *(float *)((int)afStack_a30 + iVar11 + 0xc);
    iVar6 = iVar11 + 0x10;
    *(float *)((int)afStack_a30 + iVar11) = local_d74 * *(float *)((int)afStack_a30 + iVar11);
    *(float *)((int)afStack_a30 + iVar11 + 4) =
         local_d74 * *(float *)((int)afStack_a30 + iVar11 + 4);
    *(float *)((int)afStack_a30 + iVar11 + 8) =
         local_d74 * *(float *)((int)afStack_a30 + iVar11 + 8);
    iVar11 = iVar6;
  } while (iVar6 < 0x10);
  local_d80 = afStack_a30 + 6;
  local_d74 = 1.4013e-45;
  puVar13 = local_d30;
  do {
    local_d7c = (float)(int)local_d74 * param_7 * 0.125;
    FUN_008537a0(local_e20 + 3,local_e94,local_ec8,local_d7c);
    FUN_00857c40(local_f10,local_e20 + 3);
    puVar14 = local_f10;
    puVar15 = local_f90;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar15 = puVar15 + 1;
    }
    FUN_00857090(local_e60,local_f90);
    FUN_00810d00(local_f10,0,1,local_df8,local_df4,local_df0,local_dec,local_de8,local_de4);
    FUN_0080a360(local_e60,local_e60,local_f10);
    FUN_0080a360(local_f10,local_f50,local_e60);
    puVar14 = local_f10;
    puVar15 = puVar13;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar15 = puVar15 + 1;
    }
    FUN_0080bb50(local_f10,puVar13);
    pfVar12 = local_d80;
    puVar14 = local_f10;
    puVar15 = puVar13;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar15 = puVar15 + 1;
    }
    pfVar9 = afStack_a30 + 0x246;
    local_d80 = (float *)0x11;
    do {
      FUN_00811650(&local_da0,pfVar9,puVar13);
      pfVar12[-2] = local_da0;
      pfVar12[-1] = local_d9c;
      *pfVar12 = (float)local_d98;
      pfVar12[1] = local_d98._4_4_;
      local_d88 = pfVar12[-1];
      if (pfVar12[-1] <= 0.0) {
        local_d88 = -local_d88;
      }
      local_d7c = pfVar12[-2];
      if (pfVar12[-2] <= 0.0) {
        local_d7c = -local_d7c;
      }
      pfVar7 = &local_d7c;
      if (local_d7c <= local_d88) {
        pfVar7 = &local_d88;
      }
      pfVar1 = pfVar12 + 1;
      local_d7c = *pfVar7;
      pfVar8 = pfVar1;
      if (*pfVar1 <= *pfVar7) {
        pfVar8 = &local_d7c;
      }
      local_d7c = *pfVar8;
      pfVar9 = pfVar9 + 4;
      pfVar7 = pfVar12 + 4;
      local_d80 = (float *)((int)local_d80 + -1);
      *pfVar1 = local_d7c;
      local_d7c = 1.0 / local_d7c;
      pfVar12[-2] = local_d7c * pfVar12[-2];
      pfVar12[-1] = local_d7c * pfVar12[-1];
      *pfVar12 = local_d7c * *pfVar12;
      pfVar12 = pfVar7;
    } while (local_d80 != (float *)0x0);
    local_d74 = (float)((int)local_d74 + 1);
    puVar13 = puVar13 + 0x10;
    local_d80 = pfVar7;
  } while ((int)local_d74 < 9);
  iVar11 = 0;
  do {
    afStack_a30[iVar11 * 2 + 0x224] = 0.0;
    iVar11 = iVar11 + 1;
    afStack_a30[iVar11 * 2 + 0x223] = 0.0;
  } while (iVar11 < 0x11);
  local_d7c = 1.4013e-45;
  do {
    local_d88 = (float)((int)local_d7c + -1);
    pfVar9 = local_b30 + (int)local_d88 * 0x44 + 1;
    pfVar12 = afStack_a30 + 0x227;
    pfVar7 = local_b30 + (int)local_d7c * 0x44 + 1;
    iVar11 = 2;
    do {
      local_d84 = pfVar7[-1] - pfVar9[-1];
      local_d80 = (float *)(*pfVar7 - *pfVar9);
      if ((local_d84 == 0.0) && ((float)local_d80 == 0.0)) {
        if (1 < (int)local_d7c) {
          local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
          pfVar12[-3] = local_d74 * pfVar12[-3];
          fVar4 = local_d74 * pfVar12[-2];
          goto LAB_0085469a;
        }
      }
      else {
        if (local_d84 <= 0.0) {
          local_d84 = -local_d84;
        }
        local_d74 = local_d84;
        pfVar12[-3] = local_d84 + pfVar12[-3];
        if ((float)local_d80 <= 0.0) {
          local_d80 = (float *)-(float)local_d80;
        }
        local_d74 = (float)local_d80;
        fVar4 = (float)local_d80 + pfVar12[-2];
LAB_0085469a:
        pfVar12[-2] = fVar4;
      }
      local_d84 = pfVar7[3] - pfVar9[3];
      local_d80 = (float *)(pfVar7[4] - pfVar9[4]);
      if ((local_d84 == 0.0) && ((float)local_d80 == 0.0)) {
        if (1 < (int)local_d7c) {
          local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
          pfVar12[-1] = local_d74 * pfVar12[-1];
          fVar4 = local_d74 * *pfVar12;
          goto LAB_00854744;
        }
      }
      else {
        if (local_d84 <= 0.0) {
          local_d84 = -local_d84;
        }
        local_d74 = local_d84;
        pfVar12[-1] = local_d84 + pfVar12[-1];
        if ((float)local_d80 <= 0.0) {
          local_d80 = (float *)-(float)local_d80;
        }
        local_d74 = (float)local_d80;
        fVar4 = (float)local_d80 + *pfVar12;
LAB_00854744:
        *pfVar12 = fVar4;
      }
      local_d84 = pfVar7[7] - pfVar9[7];
      local_d80 = (float *)(pfVar7[8] - pfVar9[8]);
      if ((local_d84 == 0.0) && ((float)local_d80 == 0.0)) {
        if (1 < (int)local_d7c) {
          local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
          pfVar12[1] = local_d74 * pfVar12[1];
          fVar4 = local_d74 * pfVar12[2];
          goto LAB_008547ef;
        }
      }
      else {
        if (local_d84 <= 0.0) {
          local_d84 = -local_d84;
        }
        local_d74 = local_d84;
        pfVar12[1] = pfVar12[1] + local_d84;
        if ((float)local_d80 <= 0.0) {
          local_d80 = (float *)-(float)local_d80;
        }
        local_d74 = (float)local_d80;
        fVar4 = pfVar12[2] + (float)local_d80;
LAB_008547ef:
        pfVar12[2] = fVar4;
      }
      local_d84 = pfVar7[0xb] - pfVar9[0xb];
      local_d80 = (float *)(pfVar7[0xc] - pfVar9[0xc]);
      if ((local_d84 == 0.0) && ((float)local_d80 == 0.0)) {
        if (1 < (int)local_d7c) {
          local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
          pfVar12[3] = local_d74 * pfVar12[3];
          fVar4 = local_d74 * pfVar12[4];
          goto LAB_00854897;
        }
      }
      else {
        if (local_d84 <= 0.0) {
          local_d84 = -local_d84;
        }
        local_d74 = local_d84;
        pfVar12[3] = local_d84 + pfVar12[3];
        if ((float)local_d80 <= 0.0) {
          local_d80 = (float *)-(float)local_d80;
        }
        local_d74 = (float)local_d80;
        fVar4 = (float)local_d80 + pfVar12[4];
LAB_00854897:
        pfVar12[4] = fVar4;
      }
      local_d84 = pfVar7[0xf] - pfVar9[0xf];
      local_d80 = (float *)(pfVar7[0x10] - pfVar9[0x10]);
      if ((local_d84 == 0.0) && ((float)local_d80 == 0.0)) {
        if (1 < (int)local_d7c) {
          local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
          pfVar12[5] = local_d74 * pfVar12[5];
          fVar4 = local_d74 * pfVar12[6];
          goto LAB_00854943;
        }
      }
      else {
        if (local_d84 <= 0.0) {
          local_d84 = -local_d84;
        }
        local_d74 = local_d84;
        pfVar12[5] = local_d84 + pfVar12[5];
        if ((float)local_d80 <= 0.0) {
          local_d80 = (float *)-(float)local_d80;
        }
        local_d74 = (float)local_d80;
        fVar4 = (float)local_d80 + pfVar12[6];
LAB_00854943:
        pfVar12[6] = fVar4;
      }
      local_d84 = pfVar7[0x13] - pfVar9[0x13];
      local_d80 = (float *)(pfVar7[0x14] - pfVar9[0x14]);
      if ((local_d84 == 0.0) && ((float)local_d80 == 0.0)) {
        if (1 < (int)local_d7c) {
          local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
          pfVar12[7] = local_d74 * pfVar12[7];
          fVar4 = local_d74 * pfVar12[8];
          goto LAB_008549ef;
        }
      }
      else {
        if (local_d84 <= 0.0) {
          local_d84 = -local_d84;
        }
        local_d74 = local_d84;
        pfVar12[7] = local_d84 + pfVar12[7];
        if ((float)local_d80 <= 0.0) {
          local_d80 = (float *)-(float)local_d80;
        }
        local_d74 = (float)local_d80;
        fVar4 = (float)local_d80 + pfVar12[8];
LAB_008549ef:
        pfVar12[8] = fVar4;
      }
      local_d84 = pfVar7[0x17] - pfVar9[0x17];
      local_d80 = (float *)(pfVar7[0x18] - pfVar9[0x18]);
      if ((local_d84 == 0.0) && ((float)local_d80 == 0.0)) {
        if (1 < (int)local_d7c) {
          local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
          pfVar12[9] = local_d74 * pfVar12[9];
          fVar4 = local_d74 * pfVar12[10];
          goto LAB_00854a9b;
        }
      }
      else {
        if (local_d84 <= 0.0) {
          local_d84 = -local_d84;
        }
        local_d74 = local_d84;
        pfVar12[9] = pfVar12[9] + local_d84;
        if ((float)local_d80 <= 0.0) {
          local_d80 = (float *)-(float)local_d80;
        }
        local_d74 = (float)local_d80;
        fVar4 = pfVar12[10] + (float)local_d80;
LAB_00854a9b:
        pfVar12[10] = fVar4;
      }
      local_d84 = pfVar7[0x1b] - pfVar9[0x1b];
      local_d80 = (float *)(pfVar7[0x1c] - pfVar9[0x1c]);
      if ((local_d84 == 0.0) && ((float)local_d80 == 0.0)) {
        if (1 < (int)local_d7c) {
          local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
          pfVar12[0xb] = local_d74 * pfVar12[0xb];
          fVar4 = local_d74 * pfVar12[0xc];
          goto LAB_00854b43;
        }
      }
      else {
        if (local_d84 <= 0.0) {
          local_d84 = -local_d84;
        }
        local_d74 = local_d84;
        pfVar12[0xb] = local_d84 + pfVar12[0xb];
        if ((float)local_d80 <= 0.0) {
          local_d80 = (float *)-(float)local_d80;
        }
        local_d74 = (float)local_d80;
        fVar4 = (float)local_d80 + pfVar12[0xc];
LAB_00854b43:
        pfVar12[0xc] = fVar4;
      }
      pfVar7 = pfVar7 + 0x20;
      pfVar9 = pfVar9 + 0x20;
      pfVar12 = pfVar12 + 0x10;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    fVar5 = afStack_a30[(int)local_d7c * 0x44] - afStack_a30[(int)local_d88 * 0x44];
    local_d84 = fVar5;
    fVar4 = afStack_a30[(int)local_d7c * 0x44 + 1] - afStack_a30[(int)local_d88 * 0x44 + 1];
    local_d80 = (float *)fVar4;
    if ((fVar5 == 0.0) && (fVar4 == 0.0)) {
      if (1 < (int)local_d7c) {
        local_d74 = (float)(int)local_d7c / (float)(int)local_d88;
        afStack_a30[0x244] = local_d74 * afStack_a30[0x244];
        afStack_a30[0x245] = local_d74 * afStack_a30[0x245];
        goto LAB_00854c35;
      }
    }
    else {
      if (fVar5 <= 0.0) {
        fVar5 = -fVar5;
      }
      afStack_a30[0x244] = fVar5 + afStack_a30[0x244];
      if (fVar4 <= 0.0) {
        fVar4 = -fVar4;
      }
      local_d74 = fVar4;
      afStack_a30[0x245] = fVar4 + afStack_a30[0x245];
LAB_00854c35:
    }
    local_d7c = (float)((int)local_d7c + 1);
  } while ((int)local_d7c < 9);
  local_d88 = 0.0;
  local_d7c = 0.0;
  fVar4 = (float)*(int *)((int)local_d8c + 0x44);
  if (*(int *)((int)local_d8c + 0x44) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  local_d8c = *(float *)((int)local_d8c + 0x48);
  local_ed0 = (double)(fVar4 * 0.5);
  fVar4 = (float)(int)local_d8c;
  if ((int)local_d8c < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  pfVar12 = afStack_a30 + 0x224;
  iVar11 = 0x11;
  local_d98 = (double)(fVar4 * 0.5);
  do {
    local_db4 = pfVar12[1];
    local_db8 = *pfVar12 * local_da4;
    local_d8c = local_db8 * local_db8 + local_db4 * local_db4;
    if ((local_d8c == 0.0) || (local_d8c == 1.0)) {
      local_d80 = (float *)local_d8c;
    }
    else {
      fVar16 = (float10)_CIsqrt();
      local_d80 = (float *)(float)fVar16;
    }
    local_d8c = (float)local_d80;
    pfVar9 = &local_d88;
    if (local_d88 <= (float)local_d80) {
      pfVar9 = &local_d8c;
    }
    local_d88 = *pfVar9;
    local_d78 = *pfVar12 * (float)local_ed0;
    local_d74 = pfVar12[1] * (float)local_d98;
    local_d8c = local_d78 * local_d78 + local_d74 * local_d74;
    if ((local_d8c == 0.0) || (local_d8c == 1.0)) {
      local_d80 = (float *)local_d8c;
    }
    else {
      fVar16 = (float10)_CIsqrt();
      local_d80 = (float *)(float)fVar16;
    }
    local_d8c = (float)local_d80;
    pfVar9 = &local_d7c;
    if (local_d7c <= (float)local_d80) {
      pfVar9 = &local_d8c;
    }
    local_d7c = *pfVar9;
    pfVar12 = pfVar12 + 2;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  local_d80 = (float *)param_7;
  local_da4 = param_8 + param_8;
  if ((0.0 < local_da4) && (local_da4 < local_d88)) {
    local_da4 = local_da4 / local_d88;
    local_d80 = (float *)(local_da4 * param_7);
    local_d7c = local_da4 * local_d7c;
  }
  FUN_008537a0(local_e20 + 3,local_e94,local_ec8,local_d80);
  iVar11 = *(int *)(local_ddc + 0x21658);
  if (iVar11 < 2) {
    iVar11 = 4;
  }
  iVar11 = iVar11 + 1;
  piVar10 = (int *)(local_ddc + 0x1a770 + (iVar11 * 0x16 + param_12) * 4);
  while( true ) {
    iVar11 = iVar11 + -1;
    if (local_d8d == '\0') {
      iVar6 = piVar10[-0x16];
    }
    else {
      iVar6 = piVar10[0x9a];
    }
    if (iVar6 != 0) break;
    if (local_d8d == '\0') {
      iVar6 = piVar10[-0x176];
    }
    else {
      iVar6 = piVar10[-0xc6];
    }
    if ((iVar6 != 0) || (piVar10 = piVar10 + -0x16, iVar11 < 2)) break;
  }
  FUN_00815bd0(local_d7c,iVar11,0,param_9,param_10,&local_de0,&local_dc8,&local_da8);
  local_da8 = local_da8 / local_d7c;
  if (local_dd0 != (int *)0x0) {
    *local_dd0 = iVar11;
  }
  if (local_dd8 != (undefined4 *)0x0) {
    *local_dd8 = local_de0;
  }
  if (local_dbc != (undefined4 *)0x0) {
    *local_dbc = local_dc8;
  }
  if (local_dd4 != (float *)0x0) {
    *local_dd4 = local_d7c;
  }
  if (local_dcc != (float *)0x0) {
    *local_dcc = local_da8;
  }
  if (local_db0 != (undefined4 *)0x0) {
    puVar13 = local_e94;
    puVar14 = local_db0;
    for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar14 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar14 = puVar14 + 1;
    }
  }
  if (local_dac != (float *)0x0) {
    pfVar12 = local_e20 + 3;
    pfVar9 = local_dac;
    for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar9 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar9 = pfVar9 + 1;
    }
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5));
  return;
}


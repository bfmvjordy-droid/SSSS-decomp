// rea decompile_all
// name: FUN_00e658f0
// address: 0xe658f0
// body: available
// range: 0xe658f0-0xe65c4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e658f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_190 = *param_1;
  local_18c = param_1[1];
  local_188 = param_1[2];
  local_184 = 0;
  local_180 = *param_1;
  local_17c = param_1[5];
  local_178 = param_1[2];
  local_174 = 0;
  local_170 = *param_1;
  local_16c = param_1[1];
  local_168 = param_1[2];
  local_164 = 0;
  local_160 = *param_1;
  local_15c = param_1[1];
  local_158 = param_1[6];
  local_154 = 0;
  local_150 = *param_1;
  local_14c = param_1[1];
  local_148 = param_1[2];
  local_144 = 0;
  local_140 = param_1[4];
  local_13c = param_1[1];
  local_138 = param_1[2];
  local_134 = 0;
  local_130 = param_1[4];
  local_12c = param_1[5];
  local_128 = param_1[6];
  local_124 = 0;
  local_120 = param_1[4];
  local_11c = param_1[5];
  local_118 = param_1[2];
  local_114 = 0;
  local_110 = param_1[4];
  local_10c = param_1[5];
  local_108 = param_1[6];
  local_104 = 0;
  local_100 = *param_1;
  local_fc = param_1[5];
  local_f8 = param_1[6];
  local_f4 = 0;
  local_f0 = param_1[4];
  local_ec = param_1[5];
  local_e8 = param_1[6];
  local_e4 = 0;
  local_e0 = param_1[4];
  local_dc = param_1[1];
  local_d8 = param_1[6];
  local_d4 = 0;
  local_d0 = *param_1;
  local_cc = param_1[5];
  local_c8 = param_1[2];
  local_c4 = 0;
  local_c0 = param_1[4];
  local_bc = param_1[5];
  local_b8 = param_1[2];
  local_b4 = 0;
  local_b0 = *param_1;
  local_ac = param_1[5];
  local_a8 = param_1[2];
  local_a4 = 0;
  local_a0 = *param_1;
  local_9c = param_1[5];
  local_98 = param_1[6];
  local_94 = 0;
  local_90 = param_1[4];
  local_8c = param_1[5];
  local_88 = param_1[2];
  local_84 = 0;
  local_80 = param_1[4];
  local_7c = param_1[1];
  local_78 = param_1[2];
  local_74 = 0;
  local_70 = *param_1;
  local_6c = param_1[5];
  local_68 = param_1[6];
  local_64 = 0;
  local_60 = *param_1;
  local_5c = param_1[1];
  local_58 = param_1[6];
  local_54 = 0;
  local_50 = *param_1;
  local_4c = param_1[1];
  local_48 = param_1[6];
  local_44 = 0;
  local_40 = param_1[4];
  local_3c = param_1[1];
  local_38 = param_1[6];
  local_34 = 0;
  local_30 = param_1[4];
  local_2c = param_1[1];
  puVar1 = &local_190;
  iVar2 = 0xc;
  local_28 = param_1[6];
  local_24 = 0;
  local_20 = param_1[4];
  local_1c = param_1[1];
  local_18 = param_1[2];
  local_14 = 0;
  do {
    FUN_00e65450(puVar1,puVar1 + 4,param_2,param_3,param_4);
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


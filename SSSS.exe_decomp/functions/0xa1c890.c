// rea decompile_all
// name: FUN_00a1c890
// address: 0xa1c890
// body: available
// range: 0xa1c890-0xa1cd79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a1c890(int param_1,int param_2,int param_3,int param_4,uint *param_5,undefined4 *param_6)

{
  undefined4 local_210;
  int local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a0 [32];
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined1 local_160 [32];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f0 [32];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [32];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [32];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [44];
  
  FUN_009f5650(param_1,&local_110,0xe);
  local_208 = *(uint *)(param_1 + 0x18) >> 0xb | *(uint *)(param_1 + 0x1c) << 0x15;
  local_20c = *(uint *)(param_1 + 0x18) << 0x15;
  local_204 = *(int *)(param_1 + 0x10) << 0x15 | *(uint *)(param_1 + 0x1c) >> 0xb;
  local_210 = 0;
  FUN_009fb5f0(&local_210);
  FUN_009f5650(param_2,&local_1c0,0xe);
  local_208 = *(uint *)(param_2 + 0x18) >> 0xb | *(uint *)(param_2 + 0x1c) << 0x15;
  local_20c = *(uint *)(param_2 + 0x18) << 0x15;
  local_204 = *(int *)(param_2 + 0x10) << 0x15 | *(uint *)(param_2 + 0x1c) >> 0xb;
  local_210 = 0;
  FUN_009fb5f0(&local_210);
  FUN_009f5650(param_3,&local_180,0xe);
  local_208 = *(uint *)(param_3 + 0x18) >> 0xb | *(uint *)(param_3 + 0x1c) << 0x15;
  local_20c = *(uint *)(param_3 + 0x18) << 0x15;
  local_204 = *(int *)(param_3 + 0x10) << 0x15 | *(uint *)(param_3 + 0x1c) >> 0xb;
  local_210 = 0;
  FUN_009fb5f0(&local_210);
  FUN_009f5650(param_4,&local_200,0xe);
  local_208 = *(uint *)(param_4 + 0x18) >> 0xb | *(uint *)(param_4 + 0x1c) << 0x15;
  local_20c = *(uint *)(param_4 + 0x18) << 0x15;
  local_204 = *(int *)(param_4 + 0x10) << 0x15 | *(uint *)(param_4 + 0x1c) >> 0xb;
  local_210 = 0;
  FUN_009fb5f0(&local_210);
  FUN_00a172e0(&local_110,&local_1c0);
  FUN_00a172e0(&local_180,&local_200);
  FUN_00a061c0(local_120,local_110,local_10c);
  FUN_00a061c0(local_120,local_108,local_104);
  FUN_00a061c0(local_120,local_100,local_fc);
  FUN_00a061c0(local_130,local_1c0,local_1bc);
  FUN_00a061c0(local_130,local_1b8,local_1b4);
  FUN_00a061c0(local_130,local_1b0,local_1ac);
  FUN_009f5d00(local_d0,&local_110);
  FUN_009f5d00(local_c0,&local_100);
  FUN_009f5d00(local_b0,local_f0);
  FUN_00a061c0(local_140,local_180,local_17c);
  FUN_00a061c0(local_140,local_178,local_174);
  FUN_00a061c0(local_140,local_170,local_16c);
  FUN_00a061c0(&local_1e0,local_200,local_1fc);
  FUN_00a061c0(&local_1e0,local_1f8,local_1f4);
  FUN_00a061c0(&local_1e0,local_1f0,local_1ec);
  FUN_009f5d00(&local_1c0,&local_180);
  FUN_009f5d00(&local_1b0,&local_170);
  FUN_009f5d00(local_1a0,local_160);
  FUN_00a1bd30(local_90,&local_1c0);
  FUN_00a1bd30(local_80,&local_1b0);
  FUN_00a16090(&local_180,&local_200);
  FUN_00a1bd30(local_70,local_1a0);
  FUN_00a16090(&local_180,&local_200);
  FUN_00a1bd30(local_50,local_d0);
  FUN_00a1bd30(local_40,local_c0);
  FUN_00a16090(&local_200,&local_1c0);
  FUN_00a1bd30(local_30,local_b0);
  FUN_00a16090(&local_200,&local_1c0);
  FUN_00a16090(&local_180,&local_200);
  *param_5 = local_1d4 >> 0x1f & 0xf;
  if ((((local_1d0 == 0 && local_1c8 == 0) && local_1d8 == 0) && local_1e0 == 0) &&
      (((local_1cc == 0 && local_1c4 == 0) && local_1d4 == 0) && local_1dc == 0)) {
    *param_6 = 0xf;
    return;
  }
  *param_6 = 0;
  return;
}


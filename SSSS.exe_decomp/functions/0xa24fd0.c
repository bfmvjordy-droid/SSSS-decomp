// rea decompile_all
// name: FUN_00a24fd0
// address: 0xa24fd0
// body: available
// range: 0xa24fd0-0xa25417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a24fd0(int param_1,uint *param_2,uint *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  int local_160 [8];
  undefined1 local_140 [32];
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_100 [16];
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
  
  FUN_009f5650(param_1,&local_120,0xe);
  FUN_009f5650(param_1 + 0x40,local_160,0xe);
  FUN_009f5650(param_1 + 0x80,local_f0,0xe);
  FUN_00a172e0(&local_120,local_160);
  FUN_00a172e0(local_160,local_f0);
  FUN_00a172e0(local_f0,&local_120);
  local_178 = *(uint *)(param_1 + 0x18) >> 0xb | *(uint *)(param_1 + 0x1c) << 0x15;
  local_17c = *(uint *)(param_1 + 0x18) << 0x15;
  local_180 = 0;
  local_174 = *(int *)(param_1 + 0x10) << 0x15 | *(uint *)(param_1 + 0x1c) >> 0xb;
  local_160[1] = local_17c;
  FUN_009fb5f0(&local_180);
  local_178 = *(uint *)(param_1 + 0x58) >> 0xb | *(uint *)(param_1 + 0x5c) << 0x15;
  local_17c = *(uint *)(param_1 + 0x58) << 0x15;
  local_174 = *(uint *)(param_1 + 0x5c) >> 0xb | *(int *)(param_1 + 0x50) << 0x15;
  local_180 = 0;
  FUN_009fb5f0(&local_180);
  local_178 = *(uint *)(param_1 + 0x98) >> 0xb | *(uint *)(param_1 + 0x9c) << 0x15;
  local_17c = *(uint *)(param_1 + 0x98) << 0x15;
  local_174 = *(int *)(param_1 + 0x90) << 0x15 | *(uint *)(param_1 + 0x9c) >> 0xb;
  local_180 = 0;
  FUN_009fb5f0(&local_180);
  if (param_2 != (uint *)0x0) {
    FUN_00a1bd30(local_100,local_d0);
    FUN_00a1bd30(local_f0,local_90);
    FUN_00a16090(&local_180,local_140);
    FUN_00a1bd30(local_160,local_50);
    FUN_00a16090(&local_180,local_140);
    *param_2 = ~local_180;
    param_2[1] = ~local_17c;
    param_2[3] = ~local_174;
    param_2[2] = ~local_178;
    param_2[4] = ~local_170;
    param_2[6] = ~local_168;
    param_2[5] = ~local_16c;
    param_2[7] = ~local_164;
    FUN_00a16c10();
  }
  if (param_3 != (uint *)0x0) {
    FUN_00a1bd30(local_100,local_c0);
    FUN_00a1bd30(local_f0,local_80);
    FUN_00a16090(&local_180,local_140);
    FUN_00a1bd30(local_160,local_40);
    FUN_00a16090(&local_180,local_140);
    *param_3 = ~local_180;
    param_3[1] = ~local_17c;
    param_3[3] = ~local_174;
    param_3[2] = ~local_178;
    param_3[4] = ~local_170;
    param_3[6] = ~local_168;
    param_3[5] = ~local_16c;
    param_3[7] = ~local_164;
    FUN_00a16c10();
  }
  if (param_4 != (uint *)0x0) {
    FUN_00a1bd30(local_100,local_b0);
    FUN_00a1bd30(local_f0,local_70);
    FUN_00a16090(&local_180,local_140);
    FUN_00a1bd30(local_160,local_30);
    FUN_00a16090(&local_180,local_140);
    *param_4 = ~local_180;
    param_4[1] = ~local_17c;
    param_4[3] = ~local_174;
    param_4[2] = ~local_178;
    param_4[4] = ~local_170;
    param_4[6] = ~local_168;
    param_4[5] = ~local_16c;
    param_4[7] = ~local_164;
    FUN_00a16c10();
  }
  if (param_5 != (int *)0x0) {
    FUN_00a1bc10(local_d0,local_120,local_11c);
    FUN_00a1bc10(local_c0,local_118,local_114);
    FUN_00a1bc10(local_b0,local_110,local_10c);
    FUN_00a16090(local_160,local_140);
    FUN_00a16090(local_160,&local_120);
    piVar2 = local_160;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_5 = *piVar2;
      piVar2 = piVar2 + 1;
      param_5 = param_5 + 1;
    }
  }
  return;
}


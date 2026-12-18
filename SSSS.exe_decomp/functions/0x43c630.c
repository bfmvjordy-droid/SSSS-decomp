// rea decompile_all
// name: FUN_0043c630
// address: 0x43c630
// body: available
// range: 0x43c630-0x43d02c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043c630(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_004139e0(&DAT_01a70ec0);
  FUN_004239d0(&DAT_01a7f020,&DAT_01a7f030,&DAT_01a7f040);
  FUN_004236a0(0x3f490fdb,0x3fe38e39,0x3dcccccd,0x447a0000);
  puVar1 = param_1 + 0x20;
  puVar3 = param_1 + 0x40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = param_1;
  puVar3 = param_1 + 0x50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = param_1 + 0x10;
  puVar3 = param_1 + 0x60;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = param_1 + 0x20;
  puVar3 = param_1 + 0x70;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004239d0(&DAT_01a7f050,&DAT_01a7f060,&DAT_01a7f070);
  FUN_004236a0(0x3f490fdb,0x3f800000,0x3f800000,0x41a00000);
  FUN_00442f80(0x44800000,0x44800000);
  FUN_004239d0(&DAT_01a7f050,&DAT_01a7f060,&DAT_01a7f070);
  FUN_004236a0(0x3f490fdb,0x3f800000,0x3f800000,0x41a00000);
  FUN_00442eb0(0x44800000,0x44800000);
  FUN_004134b0(0,0xbf800000,0,0);
  FUN_004134b0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  FUN_004134b0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  iVar2 = 3;
  do {
    FUN_004134b0(0,0xbf800000,0,0);
    FUN_004134b0(0,0,0,0x3f800000);
    FUN_004134b0(0,0,0,0x3f800000);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0xb0] = 0x3f4ccccd;
  param_1[0xb1] = 0x3f4ccccd;
  param_1[0xb2] = 0x3f4ccccd;
  param_1[0xb3] = 0x3f800000;
  param_1[0xb4] = 0x3f000000;
  param_1[0xb5] = 0x3f000000;
  param_1[0xb6] = 0x3f000000;
  param_1[0xb7] = 0x3f800000;
  param_1[0xb8] = 0x3e4ccccd;
  param_1[0xb9] = 0x3e4ccccd;
  param_1[0xba] = 0x3e4ccccd;
  param_1[0xbb] = 0x3f800000;
  FUN_00442d70();
  FUN_004134b0(local_20,local_1c,local_18,0x3f800000);
  FUN_00442c80();
  FUN_004134b0(local_20,local_1c,local_18,0x3f800000);
  FUN_00442b40();
  FUN_004134b0(local_20,local_1c,local_18,0x3f800000);
  FUN_004134b0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  param_1[0xcc] = 0;
  param_1[0xcd] = 0x3f800000;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  FUN_004134b0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  param_1[0xd5] = 0;
  param_1[0xd4] = 0;
  FUN_004134b0(0x40c00000,0x40400000,0x40c00000,0x40400000);
  param_1[0xdc] = 0;
  param_1[0xdd] = 0x41200000;
  param_1[0xde] = 0x43480000;
  FUN_004134b0(0x3f333333,0x3f19999a,0x3f000000,0x3f800000);
  FUN_004134b0(0x3f000000,0x3f19999a,0x3f333333,0x3f800000);
  param_1[0xea] = 0x41200000;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xeb] = 0x43480000;
  iVar2 = 4;
  param_1[0xe8] = 0xc479c000;
  param_1[0xe9] = 0xc47a0000;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  puVar1 = param_1 + 0xf6;
  do {
    puVar1[-2] = 0;
    iVar2 = iVar2 + -1;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
  } while (iVar2 != 0);
  local_24 = 4;
  do {
    FUN_004134b0(0,0,0,0);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  param_1[0x188] = 0x44800000;
  param_1[0x189] = 0x3a800000;
  param_1[0x18a] = 0x3a83126f;
  param_1[0x18b] = 0x3f800000;
  param_1[0x18c] = 0x3f000000;
  param_1[0x18d] = 0x3f000000;
  param_1[0x18e] = 0x3f000000;
  param_1[399] = 0;
  param_1[400] = 0x40a00000;
  param_1[0x191] = 0x41200000;
  param_1[0x192] = 0x41a00000;
  param_1[0x193] = 0x447a0000;
  param_1[0x194] = 0x3f000000;
  param_1[0x195] = 0x3f000000;
  param_1[0x196] = 0x3f000000;
  param_1[0x197] = 0x3f800000;
  FUN_004134b0(0,0,0,0x3f800000);
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  FUN_004134b0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  param_1[0x1a8] = 0x3dcccccd;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = 0;
  param_1[0x1a9] = 0x41200000;
  FUN_004134b0(0x3f800000,0x3f800000,0x3f800000,0);
  FUN_004134b0(0,0,0,0x3f800000);
  FUN_004134b0(0,0,0,0x3f800000);
  FUN_004134b0(0,0,0,0x3f800000);
  FUN_004134b0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  FUN_0041c600();
  param_1[0x1ae] = 0x1f;
  param_1[0x1af] = 7;
  FUN_004404a0();
  param_1[0x1b8] = 0x3f800000;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1bd] = 0x3f800000;
  param_1[0x1be] = 0;
  param_1[0x1bf] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0x3f800000;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0x3f800000;
  param_1[0x1c8] = 0x3f800000;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = 0x3f800000;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d2] = 0x3f800000;
  param_1[0x1d3] = 0;
  param_1[0x1d4] = 0;
  param_1[0x1d5] = 0;
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0x3f800000;
  param_1[0x1d8] = 0x3f800000;
  param_1[0x1d9] = 0;
  param_1[0x1da] = 0;
  param_1[0x1db] = 0;
  param_1[0x1dc] = 0;
  param_1[0x1dd] = 0x3f800000;
  param_1[0x1de] = 0;
  param_1[0x1df] = 0;
  param_1[0x1e0] = 0;
  param_1[0x1e1] = 0;
  param_1[0x1e2] = 0x3f800000;
  param_1[0x1e3] = 0;
  param_1[0x1e4] = 0;
  param_1[0x1e5] = 0;
  param_1[0x1e6] = 0;
  param_1[0x1e7] = 0x3f800000;
  param_1[0x1e8] = 0x3f800000;
  param_1[0x1e9] = 0;
  param_1[0x1ea] = 0;
  param_1[0x1eb] = 0;
  param_1[0x1ec] = 0;
  param_1[0x1ed] = 0x3f800000;
  param_1[0x1ee] = 0;
  param_1[0x1ef] = 0;
  param_1[0x1f0] = 0;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0x3f800000;
  param_1[499] = 0;
  param_1[500] = 0;
  param_1[0x1f5] = 0;
  param_1[0x1f6] = 0;
  param_1[0x1f7] = 0x3f800000;
  param_1[0x1f8] = 0x3f800000;
  param_1[0x1f9] = 0x447a0000;
  return;
}


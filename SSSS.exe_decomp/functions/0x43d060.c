// rea decompile_all
// name: FUN_0043d060
// address: 0x43d060
// body: available
// range: 0x43d060-0x43db1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0043d060(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x10;
  puVar3 = param_1 + 0x10;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x20;
  puVar3 = param_1 + 0x20;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x30;
  puVar3 = param_1 + 0x30;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x40;
  puVar3 = param_1 + 0x40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x50;
  puVar3 = param_1 + 0x50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x60;
  puVar3 = param_1 + 0x60;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x70;
  puVar3 = param_1 + 0x70;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x80] = param_2[0x80];
  param_1[0x81] = param_2[0x81];
  param_1[0x82] = param_2[0x82];
  param_1[0x83] = param_2[0x83];
  param_1[0x84] = param_2[0x84];
  param_1[0x85] = param_2[0x85];
  param_1[0x86] = param_2[0x86];
  param_1[0x87] = param_2[0x87];
  param_1[0x88] = param_2[0x88];
  param_1[0x89] = param_2[0x89];
  param_1[0x8a] = param_2[0x8a];
  param_1[0x8b] = param_2[0x8b];
  param_1[0x8c] = param_2[0x8c];
  param_1[0x8d] = param_2[0x8d];
  param_1[0x8e] = param_2[0x8e];
  param_1[0x8f] = param_2[0x8f];
  param_1[0x90] = param_2[0x90];
  param_1[0x91] = param_2[0x91];
  param_1[0x92] = param_2[0x92];
  param_1[0x93] = param_2[0x93];
  param_1[0x94] = param_2[0x94];
  param_1[0x95] = param_2[0x95];
  param_1[0x96] = param_2[0x96];
  param_1[0x97] = param_2[0x97];
  param_1[0x98] = param_2[0x98];
  param_1[0x99] = param_2[0x99];
  param_1[0x9a] = param_2[0x9a];
  param_1[0x9b] = param_2[0x9b];
  param_1[0x9c] = param_2[0x9c];
  param_1[0x9d] = param_2[0x9d];
  param_1[0x9e] = param_2[0x9e];
  param_1[0x9f] = param_2[0x9f];
  param_1[0xa0] = param_2[0xa0];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa2] = param_2[0xa2];
  param_1[0xa3] = param_2[0xa3];
  param_1[0xa4] = param_2[0xa4];
  param_1[0xa5] = param_2[0xa5];
  param_1[0xa6] = param_2[0xa6];
  param_1[0xa7] = param_2[0xa7];
  param_1[0xa8] = param_2[0xa8];
  param_1[0xa9] = param_2[0xa9];
  param_1[0xaa] = param_2[0xaa];
  param_1[0xab] = param_2[0xab];
  param_1[0xac] = param_2[0xac];
  param_1[0xad] = param_2[0xad];
  param_1[0xae] = param_2[0xae];
  param_1[0xaf] = param_2[0xaf];
  param_1[0xb0] = param_2[0xb0];
  param_1[0xb1] = param_2[0xb1];
  param_1[0xb2] = param_2[0xb2];
  param_1[0xb3] = param_2[0xb3];
  param_1[0xb4] = param_2[0xb4];
  param_1[0xb5] = param_2[0xb5];
  param_1[0xb6] = param_2[0xb6];
  param_1[0xb7] = param_2[0xb7];
  param_1[0xb8] = param_2[0xb8];
  param_1[0xb9] = param_2[0xb9];
  param_1[0xba] = param_2[0xba];
  param_1[0xbb] = param_2[0xbb];
  param_1[0xbc] = param_2[0xbc];
  param_1[0xbd] = param_2[0xbd];
  param_1[0xbe] = param_2[0xbe];
  param_1[0xbf] = param_2[0xbf];
  param_1[0xc0] = param_2[0xc0];
  param_1[0xc1] = param_2[0xc1];
  param_1[0xc2] = param_2[0xc2];
  param_1[0xc3] = param_2[0xc3];
  param_1[0xc4] = param_2[0xc4];
  param_1[0xc5] = param_2[0xc5];
  param_1[0xc6] = param_2[0xc6];
  param_1[199] = param_2[199];
  param_1[200] = param_2[200];
  param_1[0xc9] = param_2[0xc9];
  param_1[0xca] = param_2[0xca];
  param_1[0xcb] = param_2[0xcb];
  param_1[0xcc] = param_2[0xcc];
  param_1[0xcd] = param_2[0xcd];
  param_1[0xce] = param_2[0xce];
  param_1[0xcf] = param_2[0xcf];
  param_1[0xd0] = param_2[0xd0];
  param_1[0xd1] = param_2[0xd1];
  param_1[0xd2] = param_2[0xd2];
  param_1[0xd3] = param_2[0xd3];
  param_1[0xd4] = param_2[0xd4];
  param_1[0xd5] = param_2[0xd5];
  param_1[0xd8] = param_2[0xd8];
  param_1[0xd9] = param_2[0xd9];
  param_1[0xda] = param_2[0xda];
  param_1[0xdb] = param_2[0xdb];
  param_1[0xdc] = param_2[0xdc];
  param_1[0xdd] = param_2[0xdd];
  param_1[0xde] = param_2[0xde];
  param_1[0xe0] = param_2[0xe0];
  param_1[0xe1] = param_2[0xe1];
  param_1[0xe2] = param_2[0xe2];
  param_1[0xe3] = param_2[0xe3];
  param_1[0xe4] = param_2[0xe4];
  param_1[0xe5] = param_2[0xe5];
  param_1[0xe6] = param_2[0xe6];
  param_1[0xe7] = param_2[0xe7];
  param_1[0xe8] = param_2[0xe8];
  param_1[0xe9] = param_2[0xe9];
  param_1[0xea] = param_2[0xea];
  param_1[0xeb] = param_2[0xeb];
  param_1[0xec] = param_2[0xec];
  param_1[0xed] = param_2[0xed];
  param_1[0xee] = param_2[0xee];
  param_1[0xef] = param_2[0xef];
  param_1[0xf0] = param_2[0xf0];
  param_1[0xf1] = param_2[0xf1];
  param_1[0xf2] = param_2[0xf2];
  param_1[0xf3] = param_2[0xf3];
  param_1[0xf4] = param_2[0xf4];
  param_1[0xf5] = param_2[0xf5];
  param_1[0xf6] = param_2[0xf6];
  param_1[0xf7] = param_2[0xf7];
  param_1[0xf8] = param_2[0xf8];
  param_1[0xf9] = param_2[0xf9];
  param_1[0xfa] = param_2[0xfa];
  param_1[0xfb] = param_2[0xfb];
  param_1[0xfc] = param_2[0xfc];
  param_1[0xfd] = param_2[0xfd];
  param_1[0xfe] = param_2[0xfe];
  param_1[0xff] = param_2[0xff];
  param_1[0x100] = param_2[0x100];
  param_1[0x101] = param_2[0x101];
  param_1[0x102] = param_2[0x102];
  param_1[0x103] = param_2[0x103];
  param_1[0x104] = param_2[0x104];
  param_1[0x105] = param_2[0x105];
  param_1[0x106] = param_2[0x106];
  param_1[0x107] = param_2[0x107];
  param_1[0x108] = param_2[0x108];
  param_1[0x109] = param_2[0x109];
  param_1[0x10a] = param_2[0x10a];
  param_1[0x10b] = param_2[0x10b];
  param_1[0x10c] = param_2[0x10c];
  param_1[0x10d] = param_2[0x10d];
  param_1[0x10e] = param_2[0x10e];
  param_1[0x10f] = param_2[0x10f];
  param_1[0x110] = param_2[0x110];
  param_1[0x111] = param_2[0x111];
  param_1[0x112] = param_2[0x112];
  param_1[0x113] = param_2[0x113];
  puVar2 = param_2 + 0x114;
  puVar3 = param_1 + 0x114;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x124;
  puVar3 = param_1 + 0x124;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x134;
  puVar3 = param_1 + 0x134;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x144;
  puVar3 = param_1 + 0x144;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x154;
  puVar3 = param_1 + 0x154;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x164;
  puVar3 = param_1 + 0x164;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x174] = param_2[0x174];
  param_1[0x175] = param_2[0x175];
  param_1[0x176] = param_2[0x176];
  param_1[0x177] = param_2[0x177];
  param_1[0x178] = param_2[0x178];
  param_1[0x179] = param_2[0x179];
  param_1[0x17a] = param_2[0x17a];
  param_1[0x17b] = param_2[0x17b];
  param_1[0x17c] = param_2[0x17c];
  param_1[0x17d] = param_2[0x17d];
  param_1[0x17e] = param_2[0x17e];
  param_1[0x17f] = param_2[0x17f];
  param_1[0x180] = param_2[0x180];
  param_1[0x181] = param_2[0x181];
  param_1[0x182] = param_2[0x182];
  param_1[0x183] = param_2[0x183];
  param_1[0x184] = param_2[0x184];
  param_1[0x185] = param_2[0x185];
  param_1[0x186] = param_2[0x186];
  param_1[0x187] = param_2[0x187];
  param_1[0x188] = param_2[0x188];
  param_1[0x189] = param_2[0x189];
  param_1[0x18a] = param_2[0x18a];
  param_1[0x18b] = param_2[0x18b];
  param_1[0x18c] = param_2[0x18c];
  param_1[0x18d] = param_2[0x18d];
  param_1[0x18e] = param_2[0x18e];
  param_1[399] = param_2[399];
  param_1[400] = param_2[400];
  param_1[0x191] = param_2[0x191];
  param_1[0x192] = param_2[0x192];
  param_1[0x193] = param_2[0x193];
  param_1[0x194] = param_2[0x194];
  param_1[0x195] = param_2[0x195];
  param_1[0x196] = param_2[0x196];
  param_1[0x197] = param_2[0x197];
  param_1[0x198] = param_2[0x198];
  param_1[0x199] = param_2[0x199];
  param_1[0x19a] = param_2[0x19a];
  param_1[0x19b] = param_2[0x19b];
  param_1[0x19c] = param_2[0x19c];
  param_1[0x19d] = param_2[0x19d];
  param_1[0x19e] = param_2[0x19e];
  param_1[0x19f] = param_2[0x19f];
  param_1[0x1a0] = param_2[0x1a0];
  param_1[0x1a1] = param_2[0x1a1];
  param_1[0x1a2] = param_2[0x1a2];
  param_1[0x1a4] = param_2[0x1a4];
  param_1[0x1a5] = param_2[0x1a5];
  param_1[0x1a6] = param_2[0x1a6];
  param_1[0x1a7] = param_2[0x1a7];
  param_1[0x1a8] = param_2[0x1a8];
  param_1[0x1a9] = param_2[0x1a9];
  param_1[0x1aa] = param_2[0x1aa];
  param_1[0x1ab] = param_2[0x1ab];
  param_1[0x1ac] = param_2[0x1ac];
  param_1[0x1ad] = param_2[0x1ad];
  param_1[0x1ae] = param_2[0x1ae];
  param_1[0x1af] = param_2[0x1af];
  FUN_0043fb60(param_1 + 0x1b0,param_2 + 0x1b0);
  puVar2 = param_2 + 0x1b8;
  puVar3 = param_1 + 0x1b8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x1c8;
  puVar3 = param_1 + 0x1c8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x1d8;
  puVar3 = param_1 + 0x1d8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x1e8;
  puVar3 = param_1 + 0x1e8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1f8] = param_2[0x1f8];
  param_1[0x1f9] = param_2[0x1f9];
  return param_1;
}


// rea decompile_all
// name: FUN_00a2d050
// address: 0xa2d050
// body: available
// range: 0xa2d050-0xa2d156 inclusive
// range: 0xa2d160-0xa2d35b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00a2d050(int *param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  int *piVar7;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  int local_130 [4];
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110 [4];
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  int local_b0 [8];
  int local_90 [8];
  int local_70 [8];
  int local_50 [8];
  undefined1 local_30 [44];
  
  if ((((param_1[6] == 0 && param_1[2] == 0) && param_1[4] == 0) && *param_1 == 0) &&
      (((param_1[7] == 0 && param_1[3] == 0) && param_1[5] == 0) && param_1[1] == 0)) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0;
  }
  if ((((param_3[6] == 0 && param_3[2] == 0) && param_3[4] == 0) && *param_3 == 0) &&
      (((param_3[7] == 0 && param_3[3] == 0) && param_3[5] == 0) && param_3[1] == 0)) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0;
  }
  uVar2 = uVar3 & 0xfffffff8 | (int)(param_3[3] ^ *(uint *)(param_4 + 0xc)) >> 0x1f & 4U |
          ((uVar2 ^ (int)(param_1[3] ^ *(uint *)(param_2 + 0xc)) >> 0x1f & 0xfU) & 1 ^ uVar2) & 3;
  uVar3 = 0x5252ae03 >> (char)uVar2 * '\x02' & 3;
  if (uVar3 != 3) {
    return uVar3 - 1;
  }
  local_154 = (uint)(uVar2 == 5);
  FUN_00a1c2e0(param_1);
  FUN_00a1c2e0(param_2);
  FUN_00a1c2e0(param_3);
  FUN_00a1c2e0(param_4);
  while( true ) {
    FUN_00a2cc00(local_70,local_90,local_30,local_130);
    FUN_00a2cc00(local_50,local_b0,&local_d0,local_110);
    local_150 = ~local_d0;
    local_14c = ~local_cc;
    local_144 = ~local_c4;
    local_148 = ~local_c8;
    local_140 = ~local_c0;
    local_138 = ~local_b8;
    local_13c = ~local_bc;
    local_134 = ~local_b4;
    FUN_00a16c10();
    FUN_00a16090(local_30,&local_150);
    if ((((local_e0 != 0 || local_d8 != 0) || local_e8 != 0) || local_f0 != 0) ||
        (((local_dc != 0 || local_d4 != 0) || local_e4 != 0) || local_ec != 0)) break;
    if ((((local_100 == 0 && local_f8 == 0) && local_110[2] == 0) && local_110[0] == 0) &&
        (((local_fc == 0 && local_f4 == 0) && local_110[3] == 0) && local_110[1] == 0)) {
      bVar1 = 0xf;
    }
    else {
      bVar1 = 0;
    }
    if ((((local_120 == 0 && local_118 == 0) && local_130[2] == 0) && local_130[0] == 0) &&
        (((local_11c == 0 && local_114 == 0) && local_130[3] == 0) && local_130[1] == 0)) {
      bVar5 = 0xf;
    }
    else {
      bVar5 = 0;
    }
    iVar4 = (0x53 >> (bVar5 & 1 | bVar1 & 2) * '\x02' & 3U) - 1;
    if (iVar4 != 2) goto LAB_00a2d34c;
    piVar6 = local_90;
    piVar7 = local_70;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    piVar6 = local_130;
    piVar7 = local_90;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    piVar6 = local_b0;
    piVar7 = local_50;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    local_154 = 1 - local_154;
    piVar6 = local_110;
    piVar7 = local_b0;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
  }
  iVar4 = (uint)((local_e4 >> 0x1f & 0xfU) == 0) * 2 + -1;
LAB_00a2d34c:
  if (local_154 != 0) {
    iVar4 = -iVar4;
  }
  return iVar4;
}


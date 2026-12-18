// rea decompile_all
// name: FUN_00a27200
// address: 0xa27200
// body: available
// range: 0xa27200-0xa27719 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00a27200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_280 [4];
  undefined1 local_270 [12];
  int local_264;
  undefined1 local_250 [32];
  uint local_230 [8];
  undefined1 local_210 [32];
  undefined1 local_1f0 [32];
  undefined1 local_1d0 [12];
  int local_1c4;
  undefined1 local_1b0 [32];
  undefined1 local_190 [32];
  undefined1 local_170 [32];
  undefined1 local_150 [32];
  undefined1 local_130 [12];
  int local_124;
  undefined1 local_110 [32];
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [76];
  
  local_280[0] = 0;
  local_280[1] = 0;
  local_280[2] = 0;
  local_280[param_5] = (uint)local_90;
  local_280[param_6] = (uint)local_b0;
  FUN_00a24fd0(param_1,local_280[0],local_280[1],local_280[2],local_270);
  local_280[param_5] = (uint)local_150;
  local_280[param_6] = (uint)local_f0;
  FUN_00a24fd0(param_2,local_280[0],local_280[1],local_280[2],local_1f0);
  local_280[param_5] = (uint)local_d0;
  local_280[param_6] = (uint)local_70;
  FUN_00a24fd0(param_3,local_280[0],local_280[1],local_280[2],local_190);
  iVar1 = FUN_00a2d050(local_90,local_270,local_150,local_1f0);
  iVar2 = FUN_00a2d050(local_b0,local_270,local_f0,local_1f0);
  iVar3 = FUN_00a2d050(local_150,local_1f0,local_d0,local_190);
  iVar4 = FUN_00a2d050(local_f0,local_1f0,local_70,local_190);
  uVar6 = (iVar3 * iVar2 & 1U) * -8 + 8 | (iVar4 * iVar1 & 1U) * -2 + 2 | (iVar3 * iVar2 & 2U) * 2 |
          iVar4 * iVar1 >> 1 & 1U;
  uVar7 = 0x5252ae03 >> ((char)uVar6 * '\x02' & 0x1fU) & 3;
  FUN_009f5650(param_4,local_230,0xe);
  if (param_7 < 2) {
    local_280[0] = local_230[param_7 * 2];
  }
  else {
    local_280[0] = local_230[param_7 * 2];
  }
  uVar5 = (int)local_230[param_7 * 2 + 1] >> 0x1f & 1;
  if (uVar7 == 3) {
    if (uVar6 == 5) {
      uVar5 = 1 - uVar5;
    }
    FUN_00a2caf0(local_1f0,local_90);
    FUN_00a2caf0(local_270,local_150);
    FUN_00a2b7b0(local_230);
    FUN_00a2b840();
    FUN_00a2bde0(local_130,local_1d0);
    FUN_00a2b7b0(local_130);
    FUN_00a2b840();
    local_280[0] = local_124 >> 0x1f & 0xf;
    FUN_00a16d00(local_280,local_1d0,local_130);
    FUN_00a16d00(local_280,local_1b0,local_110);
    FUN_00a2caf0(local_1f0,local_b0);
    FUN_00a2caf0(local_270,local_f0);
    FUN_00a2b7b0(local_230);
    FUN_00a2b840();
    FUN_00a2bde0(local_1d0,local_270);
    FUN_00a2b7b0(local_1d0);
    FUN_00a2b840();
    local_280[0] = local_1c4 >> 0x1f & 0xf;
    FUN_00a16d00(local_280,local_270,local_1d0);
    FUN_00a16d00(local_280,local_250,local_1b0);
    FUN_00a2caf0(local_190,local_150);
    FUN_00a2caf0(local_1f0,local_d0);
    FUN_00a2b7b0(local_50);
    FUN_00a2b840();
    FUN_00a2bde0(local_230,local_270);
    FUN_00a2b7b0(local_230);
    FUN_00a2b840();
    local_280[0] = (int)local_230[3] >> 0x1f & 0xf;
    FUN_00a16d00(local_280,local_270,local_230);
    FUN_00a16d00(local_280,local_250,local_210);
    FUN_00a2caf0(local_190,local_f0);
    FUN_00a2caf0(local_1f0,local_70);
    FUN_00a2b7b0(local_50);
    FUN_00a2b840();
    FUN_00a2bde0(local_270,local_190);
    FUN_00a2b7b0(local_270);
    FUN_00a2b840();
    local_280[0] = local_264 >> 0x1f & 0xf;
    FUN_00a16d00(local_280,local_190,local_270);
    FUN_00a16d00(local_280,local_170,local_250);
    iVar1 = FUN_00a2da60(local_130,local_1d0,local_230,local_270);
  }
  else {
    iVar1 = uVar7 - 1;
  }
  if (uVar5 != 0) {
    iVar1 = -iVar1;
  }
  return iVar1;
}


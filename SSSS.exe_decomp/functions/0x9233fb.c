// rea decompile_all
// name: FUN_009233fb
// address: 0x9233fb
// body: available
// range: 0x9233fb-0x9234ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009233fb(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  undefined4 local_10;
  byte local_c;
  byte local_b;
  byte local_a;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  uVar1 = param_1 - 1;
  param_2 = param_2 + -1 + (uint)(param_1 != 0);
  iVar2 = 0;
  do {
    *(char *)((int)&local_10 + iVar2) = (char)uVar1;
    uVar1 = uVar1 >> 8 | param_2 << 0x18;
    param_2 = param_2 >> 8;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  local_1e = local_10._3_1_ ^ local_10._2_1_;
  local_1d = local_10._2_1_;
  local_20 = (byte)((uint)local_10 >> 8);
  local_1c = local_10._2_1_ ^ local_20;
  local_1b = local_c ^ local_10._3_1_;
  local_1a = local_10._3_1_;
  local_17 = local_c;
  local_15 = local_b ^ local_a;
  local_18 = local_b ^ local_c;
  local_11 = local_a;
  local_1f = local_a ^ local_20;
  local_14 = local_b;
  local_19 = local_1e;
  local_16 = local_1b;
  local_13 = local_18;
  local_12 = local_1f;
  FUN_009232e3(local_10,&local_20);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


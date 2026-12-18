// rea decompile_all
// name: FUN_00a27720
// address: 0xa27720
// body: available
// range: 0xa27720-0xa27b15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a27720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int in_EDX;
  uint local_280;
  int local_27c [3];
  undefined1 local_270 [12];
  int local_264;
  undefined1 local_250 [32];
  undefined1 local_230 [12];
  int local_224;
  undefined1 local_210 [32];
  undefined1 local_1f0 [12];
  int local_1e4;
  undefined1 local_1d0 [32];
  undefined1 local_1b0 [32];
  undefined1 local_190 [32];
  undefined1 local_170 [32];
  undefined1 local_150 [12];
  int local_144;
  undefined1 local_130 [32];
  undefined1 local_110 [32];
  undefined1 local_f0 [64];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [44];
  
  local_27c[0] = 0;
  local_27c[1] = 0;
  local_27c[2] = 0;
  piVar1 = local_27c + in_ECX;
  piVar2 = local_27c + in_EDX;
  *piVar1 = (int)local_90;
  *piVar2 = (int)local_30;
  FUN_00a24fd0(param_1,local_27c[0],local_27c[1],local_27c[2],local_270);
  *piVar1 = (int)local_b0;
  *piVar2 = (int)local_110;
  FUN_00a24fd0(param_2,local_27c[0],local_27c[1],local_27c[2],local_1b0);
  *piVar1 = (int)local_50;
  *piVar2 = (int)local_70;
  FUN_00a24fd0(param_3,local_27c[0],local_27c[1],local_27c[2],local_190);
  FUN_00a2caf0(local_1b0,local_90);
  FUN_00a2caf0(local_270,local_b0);
  FUN_00a2b7b0(local_230);
  FUN_00a2b840();
  FUN_00a2bde0(local_150,local_1f0);
  FUN_00a2b7b0(local_150);
  FUN_00a2b840();
  local_280 = local_144 >> 0x1f & 0xf;
  FUN_00a16d00(&local_280,local_1f0,local_150);
  FUN_00a16d00(&local_280,local_1d0,local_130);
  FUN_00a2caf0(local_1b0,local_30);
  FUN_00a2caf0(local_270,local_110);
  FUN_00a2b7b0(local_f0);
  FUN_00a2b840();
  FUN_00a2bde0(local_1f0,local_230);
  FUN_00a2b7b0(local_1f0);
  FUN_00a2b840();
  local_280 = local_1e4 >> 0x1f & 0xf;
  FUN_00a16d00(&local_280,local_230,local_1f0);
  FUN_00a16d00(&local_280,local_210,local_1d0);
  FUN_00a2caf0(local_190,local_b0);
  FUN_00a2caf0(local_1b0,local_50);
  FUN_00a2b7b0(local_f0);
  FUN_00a2b840();
  FUN_00a2bde0(local_230,local_270);
  FUN_00a2b7b0(local_230);
  FUN_00a2b840();
  local_280 = local_224 >> 0x1f & 0xf;
  FUN_00a16d00(&local_280,local_270,local_230);
  FUN_00a16d00(&local_280,local_250,local_210);
  FUN_00a2caf0(local_190,local_110);
  FUN_00a2caf0(local_1b0,local_70);
  FUN_00a2b7b0(local_f0);
  FUN_00a2b840();
  FUN_00a2bde0(local_270,local_190);
  FUN_00a2b7b0(local_270);
  FUN_00a2b840();
  local_280 = local_264 >> 0x1f & 0xf;
  FUN_00a16d00(&local_280,local_190,local_270);
  FUN_00a16d00(&local_280,local_170,local_250);
  FUN_00a2da60(local_150,local_1f0,local_230,local_270);
  return;
}


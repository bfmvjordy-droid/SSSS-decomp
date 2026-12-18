// rea decompile_all
// name: FUN_00c22410
// address: 0xc22410
// body: available
// range: 0xc22410-0xc225bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c22410(undefined4 param_1,int param_2,int param_3,char param_4,char param_5,
                 float *param_6,float *param_7,undefined4 param_8)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte local_40;
  byte local_3f;
  undefined2 local_3e;
  undefined4 local_38;
  uint local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_3e = 0;
  local_30[1] = param_6[1];
  local_30[0] = *param_6;
  local_30[2] = param_6[2];
  local_30[3] = param_6[3];
  local_20[0] = *param_7;
  fVar1 = param_7[1];
  local_30[param_2] = 0.0;
  local_20[2] = param_7[2];
  local_20[3] = param_7[3];
  local_20[1] = fVar1;
  local_20[param_3] = 0.0;
  if (0.0 <= local_30[1]) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
  if (0.0 <= local_30[2]) {
    bVar2 = 0;
  }
  else {
    bVar2 = 4;
  }
  local_34 = (uint)(local_20[0] < 0.0);
  local_38 = 2;
  if (0.0 <= local_20[1]) {
    local_38 = 0;
  }
  if (0.0 <= local_20[2]) {
    bVar3 = 0;
  }
  else {
    bVar3 = 4;
  }
  local_40 = (bVar2 | bVar4 | local_30[0] < 0.0 | 0xf8) << 4 | (byte)param_2;
  local_3f = (~(bVar3 | (byte)local_38 | local_20[0] < 0.0) & 7) * '\x10' + (char)param_3;
  FUN_00c21ea0(param_1,&local_40,param_8);
  bVar4 = (byte)(1 << (param_4 + 4U & 0x1f));
  local_40 = local_40 ^ bVar4;
  FUN_00c21ea0(param_1,&local_40,param_8);
  local_3f = local_3f ^ '\x01' << (param_5 + 4U & 0x1f);
  FUN_00c21ea0(param_1,&local_40,param_8);
  local_40 = local_40 ^ bVar4;
  FUN_00c21ea0(param_1,&local_40,param_8);
  return;
}


// rea decompile_all
// name: FUN_0084bb80
// address: 0x84bb80
// body: available
// range: 0x84bb80-0x84bd42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084bb80(undefined4 param_1,int param_2,int param_3,undefined4 param_4,float param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,char param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  float fVar1;
  int in_ECX;
  int local_48;
  float local_44;
  float local_40;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (param_9 != '\0') {
    FUN_0082af00(1,2,4);
  }
  if ((char)param_6 == '\0') {
    fVar1 = 0.64;
  }
  else {
    fVar1 = 0.58;
  }
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_44 = fVar1 * 80.0 + 8.0;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3f800000;
  fVar1 = local_44 + 169.0;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_44 = local_44 / fVar1;
  local_c = 0x3f733333;
  local_3c = 0x3f733333;
  local_40 = (169.0 / fVar1) * param_5;
  FUN_008460d0(param_1,param_3,param_2,0xd,&local_3c,1,local_40,0,param_8,0,param_11,param_12);
  local_44 = local_44 * param_5;
  FUN_0084b760(param_1,param_3,local_44,param_6,0,param_8,0,0,param_11,param_12);
  (**(code **)(**(int **)(param_2 + 0x84) + 0x3c))(1);
  (**(code **)(**(int **)(param_3 + 0x84) + 0x3c))(1);
  local_48 = param_2;
  local_44 = (float)param_3;
  FUN_0083f260(param_4,2,&local_48,0,0x3f800000,0x3f800000,param_7,0);
  (**(code **)(**(int **)(param_2 + 0x84) + 0x3c))(0);
  (**(code **)(**(int **)(param_3 + 0x84) + 0x3c))(0);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


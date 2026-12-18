// rea decompile_all
// name: FUN_0091e0f6
// address: 0x91e0f6
// body: available
// range: 0x91e0f6-0x91e212 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091e0f6(float *param_1)

{
  uint uVar1;
  char *pcVar2;
  float local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_38 + 0xd));
  if (param_1 == (float *)0x0) {
    local_38[1] = 2.24208e-44;
    local_38[2] = 2.8026e-45;
    local_28 = 6;
    local_24 = 48000;
    param_1 = local_38;
  }
  if ((int)param_1[4] < 9) {
    if ((int)param_1[2] < 9) {
      local_1c = *param_1;
      local_14 = param_1[3];
      local_c = (int)param_1[6] >> 3 & 3;
      uVar1 = (uint)param_1[6] & 7;
      local_10 = 0x20002;
      local_18 = param_1[4];
      FUN_0090b036(uVar1,&local_1c);
      if (1.0 < *param_1) {
        FUN_00e6bbf0();
      }
      FUN_0091dbc4(uVar1);
      goto LAB_0091e205;
    }
    pcVar2 = "E2012032391:The number of input channels need to be %d and below.";
  }
  else {
    pcVar2 = "E2010020550:The number of output channels need to be %d and below.";
  }
  FUN_0091ebd3(0,pcVar2,8);
LAB_0091e205:
  __security_check_cookie((uint)local_8 ^ (uint)(local_38 + 0xd));
  return;
}


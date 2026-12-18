// rea decompile_all
// name: FUN_0091e7a6
// address: 0x91e7a6
// body: available
// range: 0x91e7a6-0x91e8b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091e7a6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  char *pcVar4;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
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
  local_4c = param_1;
  iVar1 = FUN_008dd7f8();
  if (iVar1 == 0) {
    pcVar4 = "E2010061022:Initialize Atom library before initializing HCA-MX.";
LAB_0091e7cd:
    FUN_0091ebbb(0,pcVar4);
  }
  else {
    if (in_ECX == (undefined4 *)0x0) {
      local_48 = 0x42700000;
      local_44 = 1;
      local_40 = 0x10;
      local_3c = 2;
      local_38 = 48000;
      local_34 = 6;
      local_30 = 48000;
      local_2c = 2;
      in_ECX = &local_48;
    }
    if (-1 < (int)in_ECX[2]) {
      FUN_008dd989();
      iVar1 = FUN_00e6bbf0();
      iVar2 = FUN_00e6bbf0();
      if (iVar2 != iVar1) {
        pcVar4 = 
        "E2010061032:Invalid HCA-MX server frequency. Set same frequency as Atom library\'s.";
        goto LAB_0091e7cd;
      }
    }
    FUN_0091f259(&local_28,0x20);
    local_28 = *in_ECX;
    local_54 = *in_ECX;
    local_24 = in_ECX[1];
    local_20 = in_ECX[2];
    local_1c = in_ECX[3];
    local_18 = in_ECX[4];
    local_14 = in_ECX[5];
    local_10 = in_ECX[6];
    local_c = in_ECX[7];
    local_50 = &local_28;
    uVar3 = FUN_009195db(0);
    FUN_0090af2f(3,uVar3);
    FUN_0090afb0(3,&local_54,local_4c,param_2);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


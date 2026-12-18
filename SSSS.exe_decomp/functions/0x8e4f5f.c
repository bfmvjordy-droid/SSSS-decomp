// rea decompile_all
// name: FUN_008e4f5f
// address: 0x8e4f5f
// body: available
// range: 0x8e4f5f-0x8e5054 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e4f5f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int in_EDX;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar1 = FUN_008dd7f8();
  if (iVar1 == 0) {
    FUN_0091ebbb(0,"E2011081001:Initialize Atom library before initializing ASR.");
    goto LAB_008e5046;
  }
  if (in_ECX == (undefined4 *)0x0) {
    local_18 = 8;
    local_1c = 0x42700000;
    local_14 = 6;
    local_10 = 48000;
    local_c = 1;
    in_ECX = &local_1c;
  }
  if (in_EDX == 0) {
    if (param_1 == 0) {
      param_1 = FUN_008e4e42(in_ECX);
      in_EDX = FUN_008dd826(param_1);
      DAT_01ff3f80 = in_EDX;
      if (in_EDX != 0) goto LAB_008e4ff7;
    }
    FUN_0091ec08(0,"E2011061640",0xfffffffd);
  }
  else {
LAB_008e4ff7:
    local_3c = in_ECX[1];
    local_40 = *in_ECX;
    local_2c = 0;
    local_24 = *in_ECX;
    local_28 = 0;
    local_38 = in_ECX[2];
    local_34 = in_ECX[3];
    local_30 = in_ECX[4];
    local_20 = &local_40;
    uVar2 = FUN_0090f08f(1);
    FUN_0090af2f(2,uVar2);
    FUN_0090afb0(2,&local_24,in_EDX,param_1);
  }
LAB_008e5046:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


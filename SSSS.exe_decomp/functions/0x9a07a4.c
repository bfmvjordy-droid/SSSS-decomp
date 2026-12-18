// rea decompile_all
// name: FUN_009a07a4
// address: 0x9a07a4
// body: available
// range: 0x9a07a4-0x9a08e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a07a4(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  *param_1 = 0;
  puVar1 = param_1 + 4;
  iVar2 = 3;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[1] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x50] = 0;
  param_1[99] = 0;
  param_1[0x5c] = param_1;
  param_1[0x5a] = FUN_0099f714;
  param_1[0x5b] = FUN_0099f766;
  if (param_2 == 0) {
    param_1[0x58] = 0;
    param_1[0x59] = 0;
  }
  else {
    iVar2 = FUN_009a3b4a(param_2,param_3,2);
    param_1[0x58] = iVar2;
    param_1[0x59] = -(uint)(iVar2 != 0) & param_3;
    if (DAT_0229facc == 0) {
      FUN_009218e9(param_1 + 0x5d);
      param_1[0x62] = 0;
      goto LAB_009a088f;
    }
  }
  FUN_009a03f3(param_1 + 0x62,param_1 + 0x5d,DAT_0229fab8,DAT_0229fac0,DAT_0229fabc);
LAB_009a088f:
  FUN_0099d883(0,local_28);
  param_1[100] = local_10;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x65] = local_1c;
  param_1[0x66] = 1;
  __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return;
}


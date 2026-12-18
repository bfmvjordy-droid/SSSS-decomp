// rea decompile_all
// name: FUN_0099a6b8
// address: 0x99a6b8
// body: available
// range: 0x99a6b8-0x99a80c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099a6b8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int local_448;
  int local_444;
  undefined1 local_440 [24];
  undefined4 local_428;
  undefined4 local_424;
  int local_420;
  undefined1 local_418;
  undefined1 local_417 [1039];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_417 + 0x413);
  local_448 = 0;
  local_418 = 0;
  memset(local_417,0,0x40f);
  local_444 = param_1;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0xffffffff;
    param_3[1] = 0xffffffff;
    if (param_2 != 0) {
      iVar1 = FUN_00995d05();
      if (iVar1 != 0) {
        local_444 = 0;
      }
      if (local_444 == 0) {
        memset(local_440,0,0x28);
      }
      else {
        FUN_0099a665(param_1,param_2,local_440,&local_448);
        if ((local_448 != 0) && (local_420 != 0)) {
          *param_3 = local_428;
          param_3[1] = local_424;
          goto LAB_0099a7fe;
        }
      }
      if ((local_448 == 1) ||
         (((local_444 == 0 || (*(int *)(local_444 + 0x18) != 2)) ||
          (*(int *)(local_444 + 0x28) == 0)))) {
        FUN_009978eb(param_2,&local_418,0x410);
      }
      else {
        FUN_009a438e(&local_418,0x410,*(int *)(local_444 + 0x28),param_2);
      }
      FUN_00996af7(&local_418);
      goto LAB_0099a7fe;
    }
  }
  FUN_0091ec08(0,"E2008073181",0xfffffffe);
LAB_0099a7fe:
  __security_check_cookie(local_8 ^ (uint)(local_417 + 0x413));
  return;
}


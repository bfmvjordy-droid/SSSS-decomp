// rea decompile_all
// name: FUN_0091cef5
// address: 0x91cef5
// body: available
// range: 0x91cef5-0x91d0d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091cef5(undefined8 param_1,double *param_2,uint param_3,double *param_4,uint param_5,
                 double param_6,undefined8 *param_7,int param_8,uint *param_9,int param_10,
                 uint *param_11)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint local_5c;
  double local_58 [2];
  undefined1 local_48 [16];
  double local_38;
  double local_30;
  undefined8 local_28;
  undefined8 local_20;
  double local_18;
  double local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_48 + 0x44);
  param_6 = 1.0 / param_6;
  if (param_3 + param_5 < 0x11) {
    local_28 = param_1;
    local_20 = 0;
    local_58[1] = 0.0;
    local_58[0] = param_6;
    if (param_3 != 0) {
      iVar1 = param_8 - (int)param_2;
      local_5c = param_3;
      do {
        local_18 = 2.0 - param_6 * *param_2;
        local_10 = -(param_2[1] * param_6);
        FUN_0091e6b7(local_48,local_58,&local_18);
        FUN_0091e68a(&local_28,&local_28,local_48);
        local_38 = param_6 * *param_2 + 2.0;
        local_30 = param_2[1] * param_6;
        FUN_0091e6b7(iVar1 + (int)param_2,&local_38,&local_18);
        param_2 = param_2 + 2;
        local_5c = local_5c - 1;
      } while (local_5c != 0);
    }
    if (param_5 != 0) {
      iVar1 = param_10 - (int)param_4;
      local_5c = param_5;
      do {
        local_18 = 2.0 - *param_4 * param_6;
        local_10 = -(param_6 * param_4[1]);
        FUN_0091e6b7(local_48,&local_18,local_58);
        FUN_0091e68a(&local_28,&local_28,local_48);
        local_38 = *param_4 * param_6 + 2.0;
        local_30 = param_6 * param_4[1];
        FUN_0091e6b7(iVar1 + (int)param_4,&local_38,&local_18);
        param_4 = param_4 + 2;
        local_5c = local_5c - 1;
      } while (local_5c != 0);
    }
    *param_7 = local_28;
    *param_9 = param_3;
    *param_11 = param_5;
    if (param_5 < param_3) {
      iVar1 = param_3 - param_5;
      if (iVar1 != 0) {
        iVar2 = iVar1;
        puVar3 = (undefined8 *)(param_5 * 0x10 + param_10);
        do {
          *puVar3 = 0xbff0000000000000;
          iVar2 = iVar2 + -1;
          puVar3[1] = 0;
          puVar3 = puVar3 + 2;
        } while (iVar2 != 0);
      }
      *param_11 = *param_11 + iVar1;
    }
    else if (param_3 < param_5) {
      iVar1 = param_5 - param_3;
      if (iVar1 != 0) {
        iVar2 = iVar1;
        puVar3 = (undefined8 *)(param_3 * 0x10 + param_8);
        do {
          *puVar3 = 0xbff0000000000000;
          iVar2 = iVar2 + -1;
          puVar3[1] = 0;
          puVar3 = puVar3 + 2;
        } while (iVar2 != 0);
      }
      *param_9 = *param_9 + iVar1;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_48 + 0x44));
  return;
}


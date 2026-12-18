// rea decompile_all
// name: FUN_0092abd0
// address: 0x92abd0
// body: available
// range: 0x92abd0-0x92afd0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092abd0(int param_1,uint *param_2,undefined4 *param_3)

{
  longlong lVar1;
  ushort in_FPUControlWord;
  int local_368;
  undefined4 local_364;
  uint local_360;
  uint local_35c;
  int local_358;
  undefined1 local_354 [4];
  float local_350;
  uint local_34c;
  uint local_344;
  int local_33c;
  uint local_338;
  uint local_334;
  uint local_328;
  uint local_320;
  uint local_31c;
  uint local_308;
  uint local_2fc;
  uint local_2f4;
  int local_2f0;
  uint auStack_2ec [160];
  int local_6c;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  undefined4 local_3c;
  undefined4 local_38;
  int local_30;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_1c = DAT_01ed6da0 ^ (uint)(auStack_2ec + 0xba);
  if ((param_1 == 0) || (param_2 == (uint *)0x0)) {
    FUN_0091ec08(0,"E2010052611M",0xfffffffe);
  }
  else {
    local_364 = *(undefined4 *)(param_1 + 0x30);
    local_358 = FUN_00932140(local_354,&DAT_01ffd4b8);
    if (local_358 == 0) {
      FUN_0091f259(param_2,0x44);
      if (param_3 != (undefined4 *)0x0) {
        FUN_0091f259(param_3,0x2c);
      }
    }
    else {
      FUN_00931f20(&local_10,&local_368);
      if ((0 < (int)local_10) && ((int)local_2fc < (int)local_10)) {
        local_2fc = local_10;
      }
      if ((0 < local_368) && (local_30 < local_368)) {
        local_30 = local_368;
      }
      FUN_00931f70(&local_35c,&local_c);
      if (local_35c != 0) {
        if (local_338 < local_35c) {
          local_338 = local_35c;
        }
        if (local_5c < local_35c) {
          local_5c = local_35c;
        }
      }
      if (local_c != 0) {
        if (local_334 < local_c) {
          local_334 = local_c;
        }
        if (local_58 < local_c) {
          local_58 = local_c;
        }
      }
      local_8 = FUN_00931e90(&DAT_01ffd4b8);
      if (local_344 < local_8) {
        local_344 = local_8;
      }
      FUN_0091f259(param_2,0x44);
      lVar1 = (longlong)ROUND((float)(local_34c >> 3) * local_350);
      local_360 = (uint)lVar1;
      if ((int)local_360 < (int)local_344) {
        local_360 = local_344;
      }
      *param_2 = local_360;
      param_2[1] = local_2f4;
      param_2[2] = (uint)(local_33c != 0);
      param_2[6] = local_308;
      param_2[3] = local_338;
      param_2[4] = local_334;
      param_2[5] = local_328;
      param_2[7] = local_2fc;
      param_2[8] = local_320;
      param_2[9] = local_31c;
      local_18 = local_2f0;
      if (local_2f0 == -1) {
        param_2[10] = 0;
        param_2[0xe] = 0;
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        param_2[0xb] = 0;
      }
      else {
        param_2[10] = 1;
        param_2[0xe] = auStack_2ec[local_2f0 * 5 + 4];
        param_2[0xc] = auStack_2ec[local_2f0 * 5 + 1];
        param_2[0xd] = auStack_2ec[local_2f0 * 5 + 3];
        param_2[0xb] = auStack_2ec[local_2f0 * 5];
      }
      param_2[0xf] = (uint)(local_6c != 0);
      param_2[0x10] = local_64;
      if (param_3 != (undefined4 *)0x0) {
        FUN_0091f259(param_3,0x2c,lVar1,in_FPUControlWord | 0xc00);
        local_14 = FUN_00934c10(&DAT_01ffd4b8);
        if (local_14 != -1) {
          *param_3 = 1;
          param_3[4] = auStack_2ec[local_14 * 5 + 4];
          param_3[2] = auStack_2ec[local_14 * 5 + 1];
          param_3[3] = auStack_2ec[local_14 * 5 + 3];
          param_3[1] = auStack_2ec[local_14 * 5];
        }
        param_3[5] = (uint)(local_60 != 0);
        param_3[6] = local_3c;
        param_3[7] = local_5c;
        param_3[8] = local_58;
        param_3[9] = local_38;
        param_3[10] = local_30;
      }
    }
  }
  __security_check_cookie(local_1c ^ (uint)(auStack_2ec + 0xba));
  return;
}


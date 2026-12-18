// rea decompile_all
// name: FUN_0092f3a0
// address: 0x92f3a0
// body: available
// range: 0x92f3a0-0x92f54d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092f3a0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined *local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_24 = DAT_01ed6da0 ^ (uint)(local_14 + 0x10);
  local_8 = 0;
  local_20 = 0;
  iVar1 = FUN_0092ea20();
  if (iVar1 == 1) {
    FUN_0091ebbb(0,"E2010052501M:CRI Mana library has been initialized twice.");
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      local_30 = 4;
      local_2c = 0;
      local_28 = &DAT_02040000;
      param_1 = &local_30;
    }
    iVar1 = FUN_0092f550(param_1);
    if (iVar1 == 0) {
      local_38 = FUN_0092f300(param_1);
      if (local_38 < 1) {
        local_20 = 0;
        local_18 = (undefined1 *)0x0;
      }
      else {
        if ((param_2 == 0) && (param_3 == 0)) {
          local_8 = FUN_0092ea70(local_38,8);
          if (local_8 == 0) {
            FUN_0091ec08(0,"E2010052502M",0xfffffffd);
            goto LAB_0092f540;
          }
          local_20 = local_8;
        }
        else {
          if ((param_3 < local_38) || (param_2 == 0)) {
            FUN_0091ec08(0,"E2010052503M",0xfffffffe);
            goto LAB_0092f540;
          }
          local_8 = param_2;
          local_38 = param_3;
          local_20 = 0;
        }
        FUN_0091f259(local_8,local_38);
        local_18 = local_14;
        FUN_0091f26e(local_8,local_38,local_18);
      }
      local_1c = param_1[1];
      FUN_0092e5e0(&local_1c,0,local_18,local_20);
      FUN_0092f5d0(local_18,*param_1);
      FUN_00941c90(*param_1);
      FUN_00941c50(&DAT_01ffd4b8);
      if (local_18 != (undefined1 *)0x0) {
        FUN_0091f284(local_18);
      }
    }
  }
LAB_0092f540:
  __security_check_cookie(local_24 ^ (uint)(local_14 + 0x10));
  return;
}


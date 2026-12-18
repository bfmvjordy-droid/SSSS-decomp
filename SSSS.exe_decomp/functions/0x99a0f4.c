// rea decompile_all
// name: FUN_0099a0f4
// address: 0x99a0f4
// body: available
// range: 0x99a0f4-0x99a304 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099a0f4(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                 int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  int *local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_3c = param_2;
  local_38 = param_4;
  local_48 = param_6;
  local_40 = 0;
  local_34 = 0;
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  memset(&local_30,0,0x28);
  local_44 = FUN_00999e48(param_1,local_3c,0,&local_30,0,&local_60,&local_34);
  if ((local_34 != 1) && (local_38 != 0)) {
    if ((param_1 == 0) || ((*(int *)(param_1 + 0x18) != 2 || (*(int *)(param_1 + 0x28) == 0)))) {
      FUN_0091f178(local_38,param_5,local_3c);
    }
    else {
      FUN_009a438e(local_38,param_5,*(int *)(param_1 + 0x28),local_3c);
    }
    local_2c = local_38;
  }
  if ((local_10 == 0) || (local_44 != 0)) {
    if (param_3 != (undefined4 *)0x0) {
      memset(param_3,0,0x40);
    }
  }
  else {
    iVar1 = FUN_00997970(local_10);
    iVar2 = local_38;
    if ((iVar1 == 3) && (local_38 != 0)) {
      FUN_009a438e(local_38,param_5,local_2c,local_3c);
      local_2c = iVar2;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_30;
      param_3[2] = local_28;
      param_3[3] = local_24;
      param_3[8] = local_2c;
      param_3[9] = local_10;
      param_3[4] = local_20;
      param_3[5] = local_1c;
      param_3[6] = local_18;
      param_3[7] = local_14;
      param_3[10] = 0;
      param_3[0xc] = 0;
      param_3[0xb] = 0;
      param_3[0xe] = 0;
      param_3[0xf] = 0;
    }
    if (local_48 != (int *)0x0) {
      *local_48 = local_34;
    }
    if (((local_34 != 0) && (param_3 != (undefined4 *)0x0)) &&
       (FUN_00997bfd(&local_30,&local_34), local_34 != 0)) {
      FUN_00999a95(local_4c,local_3c,&local_40);
      param_3[10] = local_40;
      if (((local_40 == 0) && (param_3[4] != 0 || param_3[5] != 0)) &&
         (iVar2 = FUN_009a343b(), iVar2 == 1)) {
        FUN_0091ebbb(1,"W2009061110:The PrimaryCPK has not the CRC. Switch the SecondaryCPK.");
        FUN_00997ba9(local_10,1);
      }
      else {
        param_3[0xc] = local_5c;
        param_3[0xb] = local_60;
        param_3[0xe] = local_58;
        param_3[0xf] = local_54;
      }
      iVar2 = FUN_00997408(local_10);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) == 2)) {
        param_3[0xc] = 0;
        param_3[0xb] = 0;
        param_3[0xe] = 0;
        param_3[0xf] = 0;
      }
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// rea decompile_all
// name: FUN_0086f760
// address: 0x86f760
// body: available
// range: 0x86f760-0x86fa13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0086f760(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined *local_40;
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
  iVar1 = param_1 * 0xc0 + *(int *)(in_ECX + 0x370);
  FUN_0080c120();
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      local_40 = PTR_PTR_01b01ba4;
      local_54 = DAT_01ff13b4;
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(local_54);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_2c = 0x3f35c28f;
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_c = 0x3f35c28f;
  FUN_008460d0(*(undefined4 *)(iVar1 + 0x34),(*(undefined4 **)(iVar1 + 0x4c))[3],
               **(undefined4 **)(iVar1 + 0x4c),9,&local_2c,1,0x3f800000,
               *(undefined4 *)(in_ECX + 0x1e8),&local_3c,0,0,0);
  local_3c = 0x3f800000;
  local_38 = 0;
  local_34 = 0xff7fffff;
  local_30 = 0x7f7fffff;
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  FUN_00846ef0(*(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0xc),
               *(undefined4 *)(*(int *)(iVar1 + 0x4c) + 4),9,0x3f060a92,&local_2c,1,0x41100000,
               0x3f800000,*(undefined4 *)(in_ECX + 0x1e8),&local_50,0,&local_3c,0,0,0);
  local_50 = 0x3f800000;
  local_4c = 0;
  local_48 = 0xff7fffff;
  local_44 = 0x7f7fffff;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  FUN_00846ef0(*(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0xc),
               *(undefined4 *)(*(int *)(iVar1 + 0x4c) + 8),9,0x3f860a92,&local_2c,1,0x41100000,
               0x3f800000,*(undefined4 *)(in_ECX + 0x1e8),&local_3c,0,&local_50,0,0,0);
  local_60 = **(undefined4 **)(iVar1 + 0x4c);
  local_5c = *(undefined4 *)(*(int *)(iVar1 + 0x4c) + 4);
  local_58 = *(undefined4 *)(*(int *)(iVar1 + 0x4c) + 8);
  local_40 = (undefined *)
             FUN_0083f260(*(undefined4 *)(iVar1 + 0x68),3,&local_60,0,0x3eaaaaab,0x3f800000,
                          *(undefined4 *)(in_ECX + 0x1ec),0);
  if ((*(float *)(in_ECX + 0x19c) == 0.0) || (*(int *)(iVar1 + 0x28) != 1)) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_3c = *(undefined4 *)(iVar1 + 0x2c);
  local_38 = local_3c;
  local_34 = local_3c;
  local_30 = local_3c;
  FUN_0084fde0(*(undefined4 *)(iVar1 + 0x68),**(undefined4 **)(iVar1 + 0x54),
               *(undefined4 *)(iVar1 + 0x68),&local_3c,0x3f800000,0x3b03126f,0,&local_50,0,0,0,0,0);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


// rea decompile_all
// name: FUN_00921116
// address: 0x921116
// body: available
// range: 0x921116-0x92122e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00921116(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,int *param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  undefined1 local_7c [5];
  char local_77;
  int local_74;
  undefined4 local_70;
  short local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  short local_1c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_7c + 0x78);
  FUN_0091f259(local_7c);
  iVar2 = FUN_00929076(param_1,param_2,local_7c);
  if (iVar2 < 1) {
    *param_6 = iVar2;
  }
  else {
    FUN_0091f259();
    param_5[3] = local_70;
    iVar3 = (int)local_77;
    param_5[2] = local_74;
    param_5[5] = (iVar3 * local_74 * 9) / 2;
    param_5[7] = local_38;
    param_5[8] = local_30;
    param_5[9] = local_3c;
    param_5[10] = local_34;
    param_5[1] = iVar3;
    param_5[6] = (local_40 == 0) - 1;
    *param_5 = 1;
    param_5[4] = iVar2;
    param_5[0xb] = 1;
    param_5[0xd] = iVar2;
    param_5[0xe] = iVar3 * 0x12;
    param_5[0xf] = 0x20;
    param_5[0x10] = 0x20;
    if (local_1c < 0) {
      dVar4 = pow(10.0,(double)(((float)(int)local_1c / 10.0) / 20.0));
      fVar1 = (float)dVar4;
    }
    else {
      fVar1 = 1.0;
    }
    param_5[0xc] = fVar1;
    *param_6 = 0;
  }
  __security_check_cookie(local_8 ^ (uint)(local_7c + 0x78));
  return;
}


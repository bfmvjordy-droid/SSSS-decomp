// rea decompile_all
// name: FUN_00e23020
// address: 0xe23020
// body: available
// range: 0xe23020-0xe23164 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e23020(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_58;
  int local_54;
  int local_48;
  int local_44;
  undefined2 local_40;
  undefined1 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00e22f20(param_1,param_6,&local_48);
  iVar3 = param_1[1];
  iVar4 = 0;
  iVar1 = 0;
  iVar2 = local_48;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*param_1 + iVar4 * 4);
      FUN_00e22fb0(*(undefined4 *)(iVar1 + 0x3c),iVar1,iVar2,local_44);
      iVar4 = iVar4 + 1;
      local_44 = local_44 + 0x270;
      iVar2 = iVar2 + 0x10;
    } while (iVar4 < iVar3);
    iVar1 = iVar3;
  }
  if (iVar1 <= param_4) {
    param_4 = iVar1;
  }
  if (param_4 == 0) {
    return 0;
  }
  iVar3 = 0;
  local_58 = 0;
  local_54 = local_48;
  if (0 < param_4) {
    do {
      local_3c = 0x30;
      local_1c = param_3[1];
      local_3a = 0xffff;
      local_18 = param_3[2];
      iVar2 = (uint)(iVar3 < iVar1 % param_4) + iVar1 / param_4;
      local_20 = *param_3;
      local_14 = param_3[3];
      local_30 = local_54;
      local_2c = *param_1 + local_58 * 4;
      local_40 = 0xc00;
      local_3e = 2;
      local_28 = iVar2;
      FUN_00e23450();
      FUN_009b0780(&local_40,0);
      local_58 = local_58 + iVar2;
      local_54 = local_54 + iVar2 * 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_4);
  }
  return param_4;
}


// rea decompile_all
// name: FUN_005b7bb0
// address: 0x5b7bb0
// body: available
// range: 0x5b7bb0-0x5b7d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b7bb0(int param_1)

{
  int iVar1;
  int in_ECX;
  LPCSTR lpMultiByteStr;
  char local_190 [256];
  WCHAR local_90 [34];
  undefined1 local_4c [28];
  undefined1 local_30 [28];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0c7f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(**(int **)(in_ECX + 0x1c0 + param_1 * 4) + 0x1c))(1);
  FUN_005b75f0(param_1,*(int *)(in_ECX + 0x4e0) == param_1);
  (**(code **)(**(int **)(in_ECX + 0x22c + param_1 * 4) + 0x1c))(1);
  local_14 = param_1 * 0x34 + in_ECX;
  FUN_00541ae0((float)*(byte *)(param_1 * 0x34 + 0x336 + in_ECX));
  lpMultiByteStr = (LPCSTR)((param_1 + 0xf) * 0x34 + in_ECX);
  if (lpMultiByteStr != (LPCSTR)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x290 + param_1 * 4) + 0x1c))(1);
    FUN_00542d50(0);
    MultiByteToWideChar(0xfde9,0,lpMultiByteStr,-1,local_90,0x21);
    iVar1 = FUN_007d65b0();
    if (iVar1 == 0) {
      FUN_00542c00(0x41900000,0x41c00000);
      FUN_00544b60(local_90);
      local_8 = 0;
      FUN_00544e70(local_4c,0,0,0,0);
    }
    else {
      FUN_00544b60(local_90);
      local_8 = 1;
      FUN_00544e70(local_30,0,1,0,0);
    }
    local_8 = 0xffffffff;
    FUN_00544470();
  }
  sprintf(local_190,"%d/%d",(uint)*(byte *)(local_14 + 0x338),(uint)*(byte *)(local_14 + 0x337));
  (**(code **)(**(int **)(in_ECX + 0x2b4 + param_1 * 4) + 0x1c))(1);
  FUN_00542d50(2);
  FUN_005450b0(local_190,0,1,0,0);
  if (*(int *)(in_ECX + 0x4e0) == param_1) {
    FUN_005b7670(param_1);
  }
  ExceptionList = local_10;
  return;
}


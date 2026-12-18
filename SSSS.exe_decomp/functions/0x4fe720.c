// rea decompile_all
// name: FUN_004fe720
// address: 0x4fe720
// body: available
// range: 0x4fe720-0x4fe86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fe720(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_74;
  int local_6c [2];
  undefined4 *local_64;
  uint uStack_60;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_24 [24];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f22185;
  local_c = ExceptionList;
  uStack_60 = DAT_01ed6da0 ^ (uint)(local_6c + 4);
  ExceptionList = &local_c;
  local_44 = param_1[1];
  local_48 = *param_1;
  local_64 = (undefined4 *)0x4fe765;
  piVar2 = (int *)FUN_004fe6f0();
  param_1 = local_6c;
  local_6c[0] = 0;
  local_6c[1] = 0;
  piVar3 = local_6c;
  if ((int *)*piVar2 != (int *)0x0) {
    piVar3 = *(int **)*piVar2;
    if (piVar3 == (int *)0x0) {
      local_74 = 0x4fe78f;
      std::_Lockit::_Lockit((_Lockit *)&param_1,3);
      std::_Lockit::~_Lockit((_Lockit *)&param_1);
      piVar3 = param_1;
    }
    else {
      local_6c[0] = *piVar3;
      piVar3 = local_6c;
    }
  }
  param_1 = piVar3;
  local_64 = (undefined4 *)piVar2[2];
  local_4 = 0;
  piVar2 = (int *)FUN_004fe6d0();
  local_4c = (undefined1 *)(local_6c + -3);
  local_74 = 0;
  piVar3 = local_6c + -3;
  if ((int *)*piVar2 != (int *)0x0) {
    if (*(int *)*piVar2 == 0) {
      std::_Lockit::_Lockit((_Lockit *)&local_4c,3);
      std::_Lockit::~_Lockit((_Lockit *)&local_4c);
      piVar3 = (int *)local_4c;
    }
    else {
      piVar3 = local_6c + -3;
    }
  }
  local_4c = (undefined1 *)piVar3;
  local_4 = 0xffffffff;
  FUN_004ff690(local_24);
  local_64 = &local_48;
  local_6c[1] = 1;
  local_6c[0] = 0x4fe816;
  piVar3 = (int *)FUN_004fe6d0();
  param_1 = &local_74;
  local_74 = 0;
  puVar1 = &local_74;
  if ((int *)*piVar3 != (int *)0x0) {
    puVar1 = *(undefined4 **)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      std::_Lockit::_Lockit((_Lockit *)&local_4c,3);
      std::_Lockit::~_Lockit((_Lockit *)&local_4c);
      puVar1 = param_1;
    }
    else {
      local_74 = *puVar1;
      puVar1 = &local_74;
    }
  }
  param_1 = puVar1;
  local_6c[0] = piVar3[2];
  FUN_004ff9a0();
  ExceptionList = local_c;
  return;
}


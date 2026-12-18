// rea decompile_all
// name: FUN_007bc0c0
// address: 0x7bc0c0
// body: available
// range: 0x7bc0c0-0x7bc1c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007bc0c0(uint param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19a58;
  local_10 = ExceptionList;
  if ((0x12 < param_1) || (param_2 == 0)) {
    return 0;
  }
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar3 = param_1 * 0x1c0 + in_ECX;
  if (*(int *)(iVar3 + 0x30) == 0) {
    param_2 = param_1 * 0x40 + param_2;
    cVar1 = FUN_00503180();
    if (cVar1 != '\0') {
      uVar2 = FUN_007bbd90(*(undefined4 *)(param_2 + 0x20));
      *(undefined4 *)(iVar3 + 0x44) = uVar2;
      uVar2 = FUN_007b9bf0(*(undefined4 *)(param_2 + 0x20));
      *(undefined4 *)(iVar3 + 0x48) = uVar2;
      FUN_0040e660();
      local_8 = 0;
      FUN_0044ced0("resource/");
      FUN_0040c290(*(undefined4 *)(param_2 + 0x28));
      uVar2 = FUN_0040e6b0();
      uVar2 = FUN_005031e0(uVar2);
      *(undefined4 *)(iVar3 + 8) = uVar2;
      FUN_0040e6c0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}


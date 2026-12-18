// rea decompile_all
// name: FUN_0043ab70
// address: 0x43ab70
// body: available
// range: 0x43ab70-0x43ac41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043ab70(int param_1,int param_2)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f27080;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 200));
  local_8 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    FUN_0043a8c0(uVar1);
    *(undefined4 *)(param_2 + 4) = 0;
  }
  FUN_0043ae40();
  if (*(int *)(param_2 + 0x114) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x98));
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0 < *(int *)(param_1 + 0x24)) {
      FUN_004486c0();
      *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x2c) * 4) = param_2;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      if (*(int *)(param_1 + 0x30) <= *(int *)(param_1 + 0x2c)) {
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x98));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 200));
  ExceptionList = local_10;
  return;
}


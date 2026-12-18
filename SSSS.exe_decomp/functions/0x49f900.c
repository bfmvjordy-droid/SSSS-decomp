// rea decompile_all
// name: FUN_0049f900
// address: 0x49f900
// body: available
// range: 0x49f900-0x49f9fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0049f900(LPCRITICAL_SECTION param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;
  LPCRITICAL_SECTION local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f27b18;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_3 == 0) {
    iVar2 = FUN_004a0020(0,uVar1);
    ExceptionList = local_10;
    return iVar2;
  }
  local_18 = param_1;
  EnterCriticalSection(param_1);
  local_8 = 0;
  FUN_004a1290(&param_3);
  if (param_1[1].LockCount != param_2) {
    iVar2 = *(int *)(param_2 + 0x10);
    InterlockedIncrement((LONG *)(iVar2 + 4));
    LeaveCriticalSection(param_1);
    ExceptionList = local_10;
    return iVar2;
  }
  iVar2 = FUN_004a0020(param_3,uVar1);
  if (iVar2 != 0) {
    local_20 = param_3;
    local_1c = iVar2;
    uVar3 = FUN_004a1cb0();
    FUN_004a18a0(&local_20,uVar3);
  }
  LeaveCriticalSection(param_1);
  ExceptionList = local_10;
  return iVar2;
}


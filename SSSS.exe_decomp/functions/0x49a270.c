// rea decompile_all
// name: FUN_0049a270
// address: 0x49a270
// body: available
// range: 0x49a270-0x49a35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049a270(int *param_1)

{
  int *piVar1;
  LPCRITICAL_SECTION unaff_ESI;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f24fd8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  EnterCriticalSection(unaff_ESI);
  local_8 = 0;
  InterlockedDecrement(piVar1 + 1);
  if (0 < piVar1[1]) {
    LeaveCriticalSection(unaff_ESI);
    ExceptionList = local_10;
    return;
  }
  param_1 = (int *)*piVar1;
  if (param_1 != (int *)0x0) {
    FUN_0049ba30(&param_1);
    if (unaff_ESI[1].LockCount != local_14) {
      FUN_0049b7b0(unaff_ESI + 1,&param_1,local_14);
    }
  }
  local_8 = 0xffffffff;
  LeaveCriticalSection(unaff_ESI);
  FUN_0049b6b0(piVar1 + 0xf);
  if ((&DAT_02480db0)[(uint)piVar1 >> 0x10] == '\0') {
    FUN_00402b90(piVar1);
    ExceptionList = local_10;
    return;
  }
  FUN_00402af0(piVar1);
  ExceptionList = local_10;
  return;
}


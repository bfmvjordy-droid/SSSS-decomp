// rea decompile_all
// name: FUN_009cede0
// address: 0x9cede0
// body: available
// range: 0x9cede0-0x9cee7d inclusive
// range: 0x9cee9f-0x9ceeb6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cede0(undefined4 *param_1,LPTHREAD_START_ROUTINE param_2,LPVOID param_3,
                 undefined4 param_4,SIZE_T param_5)

{
  HANDLE pvVar1;
  undefined4 *in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  LPVOID local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_01ac1220;
  puStack_10 = &DAT_00e6c920;
  local_14 = ExceptionList;
  local_1c = (undefined1 *)((int)register0x00000010 + -0x38);
  ExceptionList = &local_14;
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,param_5,param_2,param_3,0,(LPDWORD)&param_3);
  *in_ECX = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    *param_1 = 1;
    ExceptionList = local_14;
    return;
  }
  in_ECX[2] = param_3;
  in_ECX[3] = 0;
  local_2c = 0x1000;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = 0;
  local_8 = 0;
  RaiseException(0x406d1388,0,4,&local_2c);
  *param_1 = 0;
  ExceptionList = local_14;
  return;
}


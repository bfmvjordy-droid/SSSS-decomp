// rea decompile_all
// name: FUN_004b3720
// address: 0x4b3720
// body: available
// range: 0x4b3720-0x4b37d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004b3720(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int in_ECX;
  
  if (DAT_026b5e20 == 0) {
    piVar1 = (int *)FUN_00401290();
  }
  else {
    piVar1 = (int *)(*DAT_026b62ec)(0xf070,0x10,0,0xffffffff,0);
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_FUN_01a81764;
    piVar1[1] = in_ECX;
    piVar1[2] = param_2;
    piVar1[3] = param_3;
    InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(piVar1 + 4),0);
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0x3c18] = 0;
    piVar1[0x3c19] = 0;
  }
  if (piVar1 == (int *)0x0) {
    return 0xfffffffa;
  }
  FUN_004b3c40();
  (**(code **)(*piVar1 + 4))();
  (**(code **)(*piVar1 + 0xc))();
  *param_1 = piVar1;
  return 0;
}


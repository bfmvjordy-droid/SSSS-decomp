// rea decompile_all
// name: FUN_009a55ed
// address: 0x9a55ed
// body: available
// range: 0x9a55ed-0x9a564a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a55ed(int param_1,int param_2)

{
  int extraout_ECX;
  undefined8 uVar1;
  char *pcVar2;
  
  if (param_2 < 0) {
    pcVar2 = "E2012100305:invalid parameter(nfile_per_server:%d).";
  }
  else {
    if (param_1 == 0) {
      if (DAT_022a12e8 == 0) {
        FUN_0091ebbb(0,"E2012100306:CriFsGroupLoader System is not initialized.");
        return 0xfffffffe;
      }
      *(int *)(DAT_022a12e8 + 0x10) = param_2;
      return 0;
    }
    uVar1 = FUN_009a4424();
    if ((int)uVar1 != 0) {
      *(int *)((int)uVar1 + 0x1d0) = (int)((ulonglong)uVar1 >> 0x20);
      return 0;
    }
    pcVar2 = "E2012100307:invalid parameter(grouploaderhn:%p).";
    param_2 = extraout_ECX;
  }
  FUN_0091ebd3(0,pcVar2,param_2);
  return 0xfffffffe;
}


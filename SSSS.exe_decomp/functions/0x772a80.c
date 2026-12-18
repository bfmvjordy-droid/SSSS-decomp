// rea decompile_all
// name: thunk_FUN_00771ec0
// address: 0x772a80
// body: available
// range: 0x772a80-0x772a84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_00771ec0(void)

{
  int *in_ECX;
  int *piVar1;
  int iStack_8;
  
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*in_ECX)();
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  piVar1 = in_ECX + 0xb;
  iStack_8 = 8;
  do {
    if (piVar1[-8] != 0) {
      FUN_00630100();
      piVar1[-8] = 0;
    }
    if (*piVar1 != 0) {
      FUN_00630100();
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  if (in_ECX[0x13] != 0) {
    FUN_00630100();
    in_ECX[0x13] = 0;
  }
  if (in_ECX[0x14] != 0) {
    FUN_00630100();
    in_ECX[0x14] = 0;
  }
  if (in_ECX[0x15] != 0) {
    FUN_00630100();
    in_ECX[0x15] = 0;
  }
  if ((undefined4 *)in_ECX[0x16] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x16])();
    in_ECX[0x16] = 0;
  }
  if ((undefined4 *)in_ECX[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x17])();
    in_ECX[0x17] = 0;
  }
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  piVar1 = in_ECX + 200;
  iStack_8 = 3;
  do {
    if (*piVar1 != 0) {
      FUN_00734e80(1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  FUN_007715f0(0);
  return;
}


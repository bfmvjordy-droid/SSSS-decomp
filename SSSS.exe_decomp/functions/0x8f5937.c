// rea decompile_all
// name: FUN_008f5937
// address: 0x8f5937
// body: available
// range: 0x8f5937-0x8f59e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f5937(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_01ff459c < 1) {
    FUN_0091ec08(0,"E2013060702",0xfffffffa);
  }
  else if (param_1 == (undefined4 *)0x0) {
    FUN_0091ec08(0,"E2013060703",0xfffffffe);
  }
  else {
    FUN_008f564c(param_1);
    thunk_FUN_008db20c();
    puVar1 = param_1 + 1;
    if (puVar1 == DAT_01ff45a0) {
      DAT_01ff45a0 = (undefined4 *)DAT_01ff45a0[1];
      if (DAT_01ff45a0 == (undefined4 *)0x0) {
        DAT_01ff45a4 = (undefined4 *)0x0;
      }
    }
    else {
      puVar3 = DAT_01ff45a0;
      if (DAT_01ff45a0 != (undefined4 *)0x0) {
        do {
          puVar2 = (undefined4 *)puVar3[1];
          if (puVar2 == puVar1) break;
          puVar3 = puVar2;
        } while (puVar2 != (undefined4 *)0x0);
        if ((puVar3 != (undefined4 *)0x0) &&
           (puVar3[1] = *(undefined4 *)(puVar3[1] + 4), puVar1 == DAT_01ff45a4)) {
          DAT_01ff45a4 = puVar3;
        }
      }
    }
    param_1[2] = 0;
    _DAT_01ff45a8 = _DAT_01ff45a8 + -1;
    thunk_FUN_008db21f();
    *puVar1 = 0;
    FUN_008dd8cc(*param_1);
  }
  return;
}


// rea decompile_all
// name: FUN_0092ed30
// address: 0x92ed30
// body: available
// range: 0x92ed30-0x92ee47 inclusive
// range: 0x92ee4a-0x92ee5c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092ed30(int param_1)

{
  int *local_c;
  int *local_8;
  
  do {
    FUN_0091eebb(DAT_01ffd2f0);
    local_8 = DAT_01ffd2f4;
    while( true ) {
      if (local_8 == (int *)0x0) goto LAB_0092ee2b;
      if (*local_8 == param_1) break;
      local_8 = (int *)local_8[1];
    }
    if ((int *)(param_1 + 8) == DAT_01ffd2f4) {
      DAT_01ffd2f4 = (int *)DAT_01ffd2f4[1];
      if (DAT_01ffd2f4 == (int *)0x0) {
        DAT_01ffd2f8 = (int *)0x0;
      }
    }
    else {
      for (local_c = DAT_01ffd2f4; (local_c != (int *)0x0 && (local_c[1] != param_1 + 8));
          local_c = (int *)local_c[1]) {
      }
      if ((local_c != (int *)0x0) &&
         (local_c[1] = *(int *)(local_c[1] + 4), (int *)(param_1 + 8) == DAT_01ffd2f8)) {
        DAT_01ffd2f8 = local_c;
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    DAT_01ffd2fc = DAT_01ffd2fc + -1;
    *(undefined4 *)(param_1 + 0x88) = 0;
LAB_0092ee2b:
    FUN_0091ef07(DAT_01ffd2f0);
    if (*(int *)(param_1 + 0x88) == 0) {
      return;
    }
    FUN_0091f002(1);
  } while( true );
}


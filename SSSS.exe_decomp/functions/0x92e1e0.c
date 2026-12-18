// rea decompile_all
// name: FUN_0092e1e0
// address: 0x92e1e0
// body: available
// range: 0x92e1e0-0x92e332 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092e1e0(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  if (*(int *)(param_2 + 0x90) == 1) {
    *(undefined4 *)(param_2 + 0x8c) = 1;
    FUN_0092ed30(param_2);
    *(undefined4 *)(param_2 + 0x8c) = 0;
    iVar1 = FUN_0092fc20(*(undefined4 *)(param_2 + 0x40));
    if (iVar1 != 0) {
      FUN_0092fbd0(*(undefined4 *)(param_2 + 0x40));
    }
    *(undefined4 *)(param_2 + 0x90) = 0;
  }
  *(undefined4 *)(param_2 + 0xa0) = 0;
  if (*(int *)(param_2 + 0xa8) != 0) {
    if (*(int *)(param_2 + 0xac) == 1) {
      if (*(int *)(param_2 + 0xf4) == 1) {
        local_c = param_2 + 0xf8;
      }
      else {
        local_c = 0;
      }
      FUN_0092a4f0(param_2,param_2 + 0xb0,local_c,*(undefined4 *)(param_2 + 0x124),
                   *(undefined4 *)(param_2 + 0x128));
    }
    iVar1 = *(int *)(param_2 + 0xa8);
    if (iVar1 == 1) {
      FUN_0092b2f0(param_2);
    }
    else if (iVar1 == 2) {
      FUN_0092c900(param_2);
    }
    else if (iVar1 == 3) {
      FUN_0092c980(param_2);
    }
    *(undefined4 *)(param_2 + 0xa8) = 0;
    FUN_0091f259(param_2 + 0xac,0x80);
  }
  return;
}


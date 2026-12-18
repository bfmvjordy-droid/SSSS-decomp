// rea decompile_all
// name: FUN_008f4f44
// address: 0x8f4f44
// body: available
// range: 0x8f4f44-0x8f4fe6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f4f44(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    if (((*(int *)(param_1 + 0x74) == 0) || (param_2 == 0)) ||
       (puVar1 = (undefined4 *)FUN_008fd2d6(), puVar1 == (undefined4 *)0x0)) {
      FUN_008f4bf3(param_1);
      uVar2 = FUN_008d4ebf(*(undefined4 *)(param_1 + 0x44));
      FUN_008f7a21(param_1,0);
      for (puVar1 = *(undefined4 **)(param_1 + 0x2c); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)puVar1[1]) {
        FUN_008e4bc6(uVar2,*puVar1);
      }
      for (puVar1 = *(undefined4 **)(param_1 + 0x38); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)puVar1[1]) {
        FUN_008f4f44(*puVar1,param_2);
      }
    }
    else {
      *puVar1 = 2;
      uVar2 = FUN_008f4679(param_1);
      puVar1[3] = uVar2;
      puVar1[4] = uVar2;
      FUN_008fd354(*(undefined4 *)(param_1 + 0x74),puVar1);
    }
  }
  else {
    FUN_008dc35a(*(int *)(param_1 + 0x78));
    FUN_008f7a21(param_1,2);
  }
  return;
}


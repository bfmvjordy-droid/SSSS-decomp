// rea decompile_all
// name: FUN_0095de30
// address: 0x95de30
// body: available
// range: 0x95de30-0x95def9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095de30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0095b6c0(param_1 + 0x1100,&DAT_0185e700,8);
  puVar2 = &DAT_0185e7a0;
  puVar3 = (undefined4 *)(param_1 + 0x12a0);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(int *)(param_1 + 0x12c0) = DAT_026baa60 + -0x10;
  *(undefined4 *)(param_1 + 0x12c4) = 0x15;
  *(int *)(param_1 + 0x12c8) = DAT_026baa48 + -0x20;
  *(undefined4 *)(param_1 + 0x12cc) = 0x13;
  *(int *)(param_1 + 0x12d0) = DAT_026baa6c + -0x20;
  *(undefined4 *)(param_1 + 0x12d4) = 0x12;
  *(int *)(param_1 + 0x12d8) = DAT_026baa1c + -0x20;
  *(undefined4 *)(param_1 + 0x12dc) = 0x11;
  *(int *)(param_1 + 0x12e0) = DAT_026baa20 + -0x20;
  *(undefined4 *)(param_1 + 0x12e4) = 0x10;
  *(int *)(param_1 + 0x12e8) = DAT_026baa68 + -0x20;
  *(undefined4 *)(param_1 + 0x12ec) = 0xf;
  return;
}


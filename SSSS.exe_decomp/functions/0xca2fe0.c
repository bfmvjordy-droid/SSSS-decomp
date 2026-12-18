// rea decompile_all
// name: FUN_00ca2fe0
// address: 0xca2fe0
// body: available
// range: 0xca2fe0-0xca2fec inclusive
// range: 0xca2ff0-0xca3040 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ca2fe0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *in_ECX;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_4;
  
  uVar2 = 0;
  uVar1 = *in_ECX;
  while (0x1e < uVar1) {
    uVar2 = in_ECX[9];
    in_ECX = *(ushort **)(in_ECX + 10);
    uVar1 = *in_ECX;
  }
  if ((*in_ECX != 0x1e) && (*in_ECX != 1)) {
    local_4 = 0;
    FUN_00c30830(in_ECX,uVar2,local_1c);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - local_10;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - local_14;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - local_18;
  }
  return 0;
}


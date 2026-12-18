// rea decompile_all
// name: FUN_00ab2300
// address: 0xab2300
// body: available
// range: 0xab2300-0xab23b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab2300(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  size_t _Size;
  int iVar4;
  int iVar5;
  int local_1c;
  
  FUN_00e737c0(param_1,"controlDataPalette");
  FUN_00e737c0(param_2,"controlDataPalette");
  piVar1 = (int *)FUN_00e73810();
  piVar2 = (int *)FUN_00e73810();
  FUN_00e73990();
  FUN_009dbca0();
  iVar3 = FUN_009bd910();
  FUN_00e73990();
  FUN_009dbca0();
  _Size = FUN_009bd910();
  iVar4 = 0;
  iVar5 = 0;
  if (0 < piVar1[1]) {
    local_1c = 0;
    do {
      memcpy((void *)(*piVar2 + local_1c),(void *)(*piVar1 + iVar4),_Size);
      iVar4 = iVar4 + iVar3;
      local_1c = local_1c + _Size;
      iVar5 = iVar5 + 1;
    } while (iVar5 < piVar1[1]);
  }
  return;
}


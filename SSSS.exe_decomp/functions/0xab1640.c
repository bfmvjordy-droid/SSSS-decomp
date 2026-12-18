// rea decompile_all
// name: FUN_00ab1640
// address: 0xab1640
// body: available
// range: 0xab1640-0xab16e7 inclusive
// range: 0xab16f0-0xab1738 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab1640(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_30 [6];
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  FUN_00e737c0(param_1,"hands");
  FUN_00e737c0(param_2,"hands");
  iVar1 = FUN_00e73960(0);
  iVar1 = *(int *)(iVar1 + 4);
  iVar2 = FUN_00e73a10(local_30);
  local_c = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_00e73a10(local_30);
  local_14 = *(undefined4 *)(iVar2 + 4);
  FUN_00e73990();
  FUN_009dbca0();
  iVar2 = FUN_009bd910();
  FUN_00e73990();
  FUN_009dbca0();
  local_30[0] = FUN_009bd910();
  if (0 < iVar1) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      piVar3 = (int *)FUN_00e73960(0);
      local_10 = *piVar3 + iVar4;
      piVar3 = (int *)FUN_00e73960(0);
      local_18 = *piVar3 + iVar5;
      FUN_00ab15f0(&local_18);
      iVar4 = iVar4 + iVar2;
      iVar5 = iVar5 + local_30[0];
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


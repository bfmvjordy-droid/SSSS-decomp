// rea decompile_all
// name: FUN_00ab0700
// address: 0xab0700
// body: available
// range: 0xab0700-0xab07d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab0700(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  FUN_00e737c0(param_1,"attachmentProperties");
  FUN_00e737c0(param_2,"attachmentProperties");
  piVar1 = (int *)FUN_00e73960(0);
  piVar2 = (int *)FUN_00e73960(0);
  FUN_00e73990();
  uVar3 = FUN_009dbcb0();
  FUN_00e73990();
  uVar4 = FUN_009dbcb0();
  iVar6 = 0;
  if (0 < piVar1[1]) {
    do {
      iVar5 = FUN_009bd910();
      local_10 = iVar5 * iVar6 + *piVar1;
      local_c = uVar3;
      iVar5 = FUN_009bd910();
      local_18 = iVar5 * iVar6 + *piVar2;
      local_14 = uVar4;
      FUN_00ab0660(&local_10,&local_18,param_3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar1[1]);
  }
  return;
}


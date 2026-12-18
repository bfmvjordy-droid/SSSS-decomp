// rea decompile_all
// name: FUN_006630a0
// address: 0x6630a0
// body: available
// range: 0x6630a0-0x663152 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006630a0(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  puVar3 = (undefined4 *)FUN_00662bb0(local_c);
  local_8 = *puVar3;
  uVar4 = FUN_00662be0(local_c);
  cVar2 = FUN_00662690(uVar4);
  piVar1 = param_1;
  while( true ) {
    if (cVar2 == '\0') {
      uVar5 = FUN_00662000();
      if (4 < uVar5) {
        FUN_00662e40();
      }
      FUN_00662910(*piVar1,piVar1[1]);
      FUN_00662ef0(local_10);
      return;
    }
    thunk_FUN_00662760();
    uVar6 = FUN_006621e0();
    if ((*piVar1 == (int)uVar6) && (piVar1[1] == (int)((ulonglong)uVar6 >> 0x20))) break;
    FUN_00662a50(&param_1,0);
    uVar4 = FUN_00662be0(local_c);
    cVar2 = FUN_00662690(uVar4);
  }
  return;
}


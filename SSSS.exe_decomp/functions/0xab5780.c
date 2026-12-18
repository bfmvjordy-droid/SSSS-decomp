// rea decompile_all
// name: FUN_00ab5780
// address: 0xab5780
// body: available
// range: 0xab5780-0xab58a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab5780(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 local_29 [37];
  
  FUN_00e737c0(param_2,"simulationType");
  FUN_00e737c0(param_1,"simulationType");
  pcVar1 = (char *)FUN_00e73800(local_29);
  if ((*pcVar1 != '\0') && (pcVar1 = (char *)FUN_00e73800(local_29), *pcVar1 != '\0')) {
    puVar2 = (undefined1 *)FUN_00e73900(0);
    switch(*puVar2) {
    case 1:
    case 2:
    case 3:
      puVar2 = (undefined1 *)FUN_00e73900(0);
      *puVar2 = 1;
      break;
    case 4:
    case 5:
    case 6:
      puVar2 = (undefined1 *)FUN_00e73900(0);
      *puVar2 = 2;
      break;
    case 7:
    case 8:
      puVar2 = (undefined1 *)FUN_00e73900(0);
      *puVar2 = 0;
      break;
    case 9:
      puVar2 = (undefined1 *)FUN_00e73900(0);
      *puVar2 = 3;
    }
  }
  FUN_00e737c0(param_2,"frameMarkerPsiSnap");
  FUN_00e737c0(param_1,"synchronizeFrameAndPhysicsTime");
  pcVar1 = (char *)FUN_00e73800(local_29);
  if ((*pcVar1 != '\0') && (pcVar1 = (char *)FUN_00e73800(local_29), *pcVar1 != '\0')) {
    pcVar1 = (char *)FUN_00e73860(0);
    if (*pcVar1 != '\0') {
      puVar3 = (undefined4 *)FUN_00e73870(0);
      *puVar3 = 0x38d1b717;
      return;
    }
    puVar3 = (undefined4 *)FUN_00e73870(0);
    *puVar3 = 0;
  }
  return;
}


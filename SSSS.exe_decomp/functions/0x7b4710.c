// rea decompile_all
// name: FUN_007b4710
// address: 0x7b4710
// body: available
// range: 0x7b4710-0x7b48d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b4710(int *param_1)

{
  undefined1 *puVar1;
  undefined1 local_30 [20];
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  (**(code **)(*param_1 + 0x38))();
  puVar1 = (undefined1 *)FUN_007b3ca0();
  local_1c = FUN_00505350();
  if (puVar1[8] != '\0') {
    FUN_004134e0(*(undefined4 *)(puVar1 + 0xc),*(undefined4 *)(puVar1 + 0x10),
                 *(undefined4 *)(puVar1 + 0x14),0x3f800000);
    local_16 = puVar1[0x18];
    local_17 = puVar1[0x19];
    local_18 = puVar1[0x1a];
    local_15 = puVar1[0x1b];
    local_12 = puVar1[0x1c];
    local_13 = puVar1[0x1d];
    local_14 = puVar1[0x1e];
    local_11 = puVar1[0x1f];
  }
  switch(*puVar1) {
  case 0:
    goto switchD_007b47b5_caseD_0;
  case 1:
    if (*(int *)(puVar1 + 4) != 0) {
      if (puVar1[8] != '\0') {
        FUN_007cdba0(local_30);
        FUN_007cc220(&local_18);
        FUN_007cc2c0(&local_14);
      }
      FUN_007ca540();
      FUN_007d2dd0(0xffffffff,0xffffffff,0xffffffff);
    }
    break;
  case 2:
    if (*(int *)(puVar1 + 4) != 0) {
      if (puVar1[8] != '\0') {
        FUN_007cee40(local_30);
        FUN_007ceeb0(&local_18,&local_14);
      }
      FUN_007cef30();
      FUN_007d37e0();
    }
    break;
  case 3:
    if (*(int *)(puVar1 + 4) != 0) {
      if (puVar1[8] != '\0') {
        FUN_007cdba0(local_30);
        FUN_007cc220(&local_18);
        FUN_007cc2c0(&local_14);
      }
      FUN_007ca540();
      FUN_007d3380(puVar1[0x20]);
    }
    break;
  case 4:
    if (*(int *)(puVar1 + 4) != 0) {
      if (puVar1[8] != '\0') {
        FUN_007cee40(local_30);
        FUN_007ceeb0(&local_18,&local_14);
      }
      FUN_007cef30();
      FUN_007d3850(puVar1[0x20]);
    }
  }
  FUN_006a6090(1);
switchD_007b47b5_caseD_0:
  return;
}


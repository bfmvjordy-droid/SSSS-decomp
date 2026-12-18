// rea decompile_all
// name: FUN_0074e300
// address: 0x74e300
// body: available
// range: 0x74e300-0x74e414 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074e300(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  if (*(int *)(param_1 + 0xe0) == 0) {
    FUN_004134e0(0,0,0xbf800000,0);
    FUN_004cce20(local_20,param_1 + 0x90);
    FUN_004298a0(local_30);
    FUN_00519850(param_1 + 0x80);
  }
  else {
    FUN_004134e0(0,0,0x3f800000,0);
    FUN_004cce20(local_20,param_1 + 0x90);
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x2c))(local_30,0);
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x24))(param_1 + 0x80);
  }
  iVar4 = param_1 + 0x30;
  puVar3 = local_20;
  iVar1 = FUN_00735980(param_1,puVar3,iVar4);
  FUN_0041c140(local_40,*(undefined4 *)(iVar1 + 0x7c));
  puVar2 = (undefined4 *)FUN_0041c1a0(puVar3,iVar4);
  *(undefined4 *)(param_1 + 0xb0) = *puVar2;
  *(undefined4 *)(param_1 + 0xb4) = puVar2[1];
  *(undefined4 *)(param_1 + 0xb8) = puVar2[2];
  *(undefined4 *)(param_1 + 0xbc) = puVar2[3];
  return;
}


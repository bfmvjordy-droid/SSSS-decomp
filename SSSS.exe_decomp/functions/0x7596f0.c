// rea decompile_all
// name: FUN_007596f0
// address: 0x7596f0
// body: available
// range: 0x7596f0-0x7597b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007596f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined1 *puVar2;
  undefined1 local_100 [32];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_a0;
  uint local_88;
  undefined2 local_84;
  undefined2 local_82;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  FUN_00757e40(local_100);
  local_e0 = *unaff_EDI;
  local_dc = unaff_EDI[1];
  local_d8 = unaff_EDI[2];
  local_d4 = unaff_EDI[3];
  local_84 = *(undefined2 *)(unaff_ESI + 0x196);
  local_82 = *(undefined2 *)(unaff_ESI + 0x198);
  local_a0 = param_3;
  local_70 = *param_2;
  local_6c = param_2[1];
  local_68 = param_2[2];
  local_64 = param_2[3];
  iVar1 = FUN_00739d40();
  if (*(int *)(iVar1 + 500) != 0) {
    local_88 = local_88 | 0x20;
  }
  puVar2 = local_100;
  FUN_00739d40(puVar2);
  FUN_007390d0(puVar2);
  return;
}


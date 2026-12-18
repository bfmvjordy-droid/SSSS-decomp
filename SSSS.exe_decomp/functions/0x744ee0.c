// rea decompile_all
// name: FUN_00744ee0
// address: 0x744ee0
// body: available
// range: 0x744ee0-0x74505d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00744ee0(void)

{
  int iVar1;
  int in_ECX;
  undefined1 *puVar2;
  undefined1 local_b0 [48];
  undefined4 local_80;
  undefined4 local_70;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_38;
  undefined4 local_14;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0xe3600) == 0) {
    if ('\0' < *(char *)(in_ECX + 0xe3608)) {
      FUN_00602950();
      puVar2 = local_b0;
      local_70 = 0x32;
      local_80 = 0;
      FUN_00740420(puVar2);
      FUN_0073fc90(puVar2);
      *(undefined4 *)(in_ECX + 0xe3600) = 1;
LAB_00744f53:
      *(undefined4 *)(in_ECX + 0xe3604) = 0;
      return;
    }
  }
  else if (*(char *)(in_ECX + 0xe3608) < '\x01') {
    FUN_00739d40();
    FUN_005353e0();
    local_38 = 2;
    local_50 = 0;
    local_48 = 0x12e;
    FUN_0073b380(local_b0);
    local_48 = 0x135;
    FUN_0073b380(local_b0);
    *(undefined4 *)(in_ECX + 0xe3600) = 0;
  }
  else if (*(int *)(in_ECX + 0xe3604) != 0) {
    FUN_00518cc0(0);
    local_14 = FUN_0053b000();
    FUN_00518cc0(1);
    FUN_0053b000();
    iVar1 = FUN_00514060();
    if (iVar1 == 0) {
      iVar1 = FUN_00514060();
      if (iVar1 == 0) goto LAB_00744f53;
    }
    FUN_00739d40();
    FUN_005353e0();
    local_38 = 2;
    local_50 = 0;
    local_48 = 0x12d;
    FUN_0073b380(local_b0);
    *(undefined4 *)(in_ECX + 0xe3604) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xe3604) = 0;
  return;
}


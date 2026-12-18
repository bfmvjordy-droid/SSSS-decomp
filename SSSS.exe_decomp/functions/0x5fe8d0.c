// rea decompile_all
// name: FUN_005fe8d0
// address: 0x5fe8d0
// body: available
// range: 0x5fe8d0-0x5fe939 inclusive
// range: 0x5fe940-0x5fe9bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005fe8d0(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  int local_c;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return 0;
  }
  FUN_005f4f40();
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_005f6c10(1);
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  piVar1 = (int *)(in_ECX + 100);
  iVar2 = 6;
  do {
    if (*piVar1 != -1) {
      FUN_005031f0(*piVar1);
      *piVar1 = -1;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = (int *)(in_ECX + 0x7c);
  local_c = 0x13;
  do {
    iVar2 = 8;
    do {
      if (*piVar1 != -1) {
        FUN_005031f0(*piVar1);
        *piVar1 = -1;
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    local_c = local_c + -1;
  } while (local_c != 0);
  piVar1 = (int *)(in_ECX + 0x2dc);
  iVar2 = 3;
  do {
    if (*piVar1 != -1) {
      FUN_00503210(*piVar1);
      *piVar1 = -1;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_005f5f90(0xffffffff);
  FUN_005f5fa0(0xffffffff);
  FUN_005f5d70(0);
  FUN_005f5d80(0xffffffff);
  return 1;
}


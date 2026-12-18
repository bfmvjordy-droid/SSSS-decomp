// rea decompile_all
// name: FUN_006641e0
// address: 0x6641e0
// body: available
// range: 0x6641e0-0x66433d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006641e0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  uint local_1c;
  int local_18 [5];
  
  iVar1 = FUN_00667b90();
  if (iVar1 == 0) {
    return 0;
  }
  piVar4 = local_18;
  local_1c = (uint)('\0' < *(char *)(in_ECX + 0x14));
  if ('\0' < *(char *)(in_ECX + 0x15)) {
    local_1c = local_1c | 2;
    piVar4 = local_18 + 1;
    local_18[0] = FUN_00663a80();
  }
  piVar3 = piVar4;
  if ('\0' < *(char *)(in_ECX + 0x16)) {
    local_1c = local_1c | 4;
    piVar3 = piVar4 + 1;
    iVar2 = FUN_00663a90();
    *piVar4 = iVar2;
  }
  piVar4 = piVar3;
  if ('\0' < *(char *)(in_ECX + 0x17)) {
    local_1c = local_1c | 0x40;
    piVar4 = piVar3 + 1;
    iVar2 = FUN_00663aa0();
    *piVar3 = iVar2;
  }
  piVar3 = piVar4;
  if ('\0' < *(char *)(in_ECX + 0x18)) {
    local_1c = local_1c | 8;
    piVar3 = piVar4 + 1;
    iVar2 = FUN_00663ab0();
    *piVar4 = iVar2;
  }
  if ('\0' < *(char *)(in_ECX + 0x19)) {
    local_1c = local_1c | 0x10;
  }
  if ('\0' < *(char *)(in_ECX + 0x1a)) {
    local_1c = local_1c | 0x20;
  }
  piVar4 = piVar3;
  if ('\0' < *(char *)(in_ECX + 0x1b)) {
    piVar4 = piVar3 + 1;
    local_1c = local_1c | 0x80;
    *piVar3 = iVar1;
  }
  if ((local_1c != 0) &&
     (iVar1 = FUN_00663c30(iVar1,7,&local_1c,(int)piVar4 - (int)&local_1c), iVar1 == 1)) {
    if ('\0' < *(char *)(in_ECX + 0x14)) {
      *(char *)(in_ECX + 0x14) = *(char *)(in_ECX + 0x14) + -1;
    }
    if ('\0' < *(char *)(in_ECX + 0x15)) {
      *(char *)(in_ECX + 0x15) = *(char *)(in_ECX + 0x15) + -1;
    }
    if ('\0' < *(char *)(in_ECX + 0x16)) {
      *(char *)(in_ECX + 0x16) = *(char *)(in_ECX + 0x16) + -1;
    }
    if ('\0' < *(char *)(in_ECX + 0x17)) {
      *(char *)(in_ECX + 0x17) = *(char *)(in_ECX + 0x17) + -1;
    }
    if ('\0' < *(char *)(in_ECX + 0x18)) {
      *(char *)(in_ECX + 0x18) = *(char *)(in_ECX + 0x18) + -1;
    }
    if ('\0' < *(char *)(in_ECX + 0x19)) {
      *(char *)(in_ECX + 0x19) = *(char *)(in_ECX + 0x19) + -1;
    }
    if ('\0' < *(char *)(in_ECX + 0x1a)) {
      *(char *)(in_ECX + 0x1a) = *(char *)(in_ECX + 0x1a) + -1;
    }
    if ('\0' < *(char *)(in_ECX + 0x1b)) {
      *(char *)(in_ECX + 0x1b) = *(char *)(in_ECX + 0x1b) + -1;
    }
  }
  return 1;
}


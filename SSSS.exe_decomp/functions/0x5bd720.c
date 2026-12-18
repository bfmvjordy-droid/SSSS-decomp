// rea decompile_all
// name: FUN_005bd720
// address: 0x5bd720
// body: available
// range: 0x5bd720-0x5bd7f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005bd720(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int *local_8;
  
  uVar5 = 0;
  iVar4 = 0;
  do {
    iVar1 = FUN_005bcc30();
    if ((iVar1 == 0) && (iVar1 = FUN_005bcc90(iVar4), iVar1 != 0)) {
      uVar5 = uVar5 + 1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x2a);
  if ((int)uVar5 < 2) {
    return 0;
  }
  local_8 = (int *)(in_ECX + 0x28c);
  iVar4 = 0x13;
  do {
    FUN_00722050();
    uVar2 = FUN_00721f10();
    uVar2 = uVar2 % uVar5;
    iVar1 = 0;
    do {
      iVar3 = FUN_005bcc30();
      if ((((iVar3 == 0) && (iVar3 = FUN_005bcc90(iVar1), iVar3 != 0)) &&
          (uVar2 = uVar2 - 1, (int)uVar2 < 1)) && ((iVar4 == 0x13 || (local_8[1] != iVar1)))) {
        *local_8 = iVar1;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x2a);
    local_8 = local_8 + -1;
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      *(undefined4 *)(in_ECX + 0x294) = 0;
      *(undefined4 *)(in_ECX + 0x290) = 0x13;
      *(undefined4 *)(in_ECX + 0x298) = 1;
      return 1;
    }
  } while( true );
}


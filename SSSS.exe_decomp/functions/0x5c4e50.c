// rea decompile_all
// name: FUN_005c4e50
// address: 0x5c4e50
// body: available
// range: 0x5c4e50-0x5c4fed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c4e50(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  FUN_005c2e50(0);
  switch(*(undefined4 *)(in_ECX + 0x328)) {
  case 0:
    iVar2 = 0;
    do {
      iVar1 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 9);
    if (iVar1 != 3) goto switchD_005c4e70_default;
    uVar3 = 0x19;
    break;
  case 1:
    iVar2 = 0;
    do {
      iVar1 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 9);
    if (iVar1 != 3) goto switchD_005c4e70_default;
    uVar3 = 0x1a;
    break;
  case 2:
    iVar2 = 0;
    do {
      iVar1 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    if (iVar1 != 3) goto switchD_005c4e70_default;
    uVar3 = 0x1b;
    break;
  case 3:
    iVar2 = 0;
    do {
      iVar1 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    if (iVar1 != 3) goto switchD_005c4e70_default;
    uVar3 = 0x1c;
    break;
  case 4:
    iVar2 = 0;
    do {
      iVar1 = FUN_00724680(*(undefined4 *)(in_ECX + 0x328),iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    if (iVar1 != 3) goto switchD_005c4e70_default;
    uVar3 = 0x1d;
    break;
  default:
    goto switchD_005c4e70_default;
  }
  FUN_007db210(uVar3,1);
switchD_005c4e70_default:
  iVar2 = FUN_00724520();
  if (iVar2 != 0) {
    FUN_007db210(0x1f,1);
  }
  iVar2 = FUN_007245a0();
  if (iVar2 != 0) {
    FUN_007db210(0x20,1);
  }
  iVar2 = FUN_00725080(0);
  if (0x4f < iVar2) {
    FUN_007db210(0x21,1);
  }
  iVar2 = FUN_00722a70(0);
  if (0x31 < iVar2) {
    FUN_007db210(0x22,1);
  }
  iVar2 = FUN_00722a70(0);
  if (99 < iVar2) {
    FUN_007db210(0x23,1);
  }
  return;
}


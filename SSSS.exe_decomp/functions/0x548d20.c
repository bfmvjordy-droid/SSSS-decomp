// rea decompile_all
// name: FUN_00548d20
// address: 0x548d20
// body: available
// range: 0x548d20-0x548f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00548d20(void)

{
  int in_ECX;
  undefined4 uVar1;
  
  FUN_00607c90();
  DAT_01fe4b89 = FUN_005e27e0(0);
  DAT_01fe4b8a = FUN_005e27e0(1);
  DAT_01fe4b8b = FUN_005e27e0(2);
  DAT_01fe4b8c = FUN_005e27e0(3);
  DAT_01fe4b8d = FUN_005e27e0(4);
  DAT_01fe4b8e = FUN_005e27e0(5);
  DAT_01fe4b8f = FUN_005e27e0(6);
  if (DAT_01fe4b89 == '\0') {
    *(undefined4 *)(in_ECX + 0x234) = 0x3c;
    uVar1 = 0;
LAB_00548de9:
    FUN_00547bb0(uVar1);
  }
  else {
    if (DAT_01fe4b89 == '\x01') {
      *(undefined4 *)(in_ECX + 0x234) = 99;
      uVar1 = 1;
      goto LAB_00548de9;
    }
    if (DAT_01fe4b89 == '\x02') {
      *(undefined4 *)(in_ECX + 0x234) = 0xffffffff;
      uVar1 = 2;
      goto LAB_00548de9;
    }
  }
  if (DAT_01fe4b8a == '\0') {
    *(undefined4 *)(in_ECX + 0x230) = 1;
    uVar1 = 0;
LAB_00548e27:
    FUN_00547bc0(uVar1);
  }
  else {
    if (DAT_01fe4b8a == '\x01') {
      *(undefined4 *)(in_ECX + 0x230) = 2;
      uVar1 = 1;
      goto LAB_00548e27;
    }
    if (DAT_01fe4b8a == '\x02') {
      *(undefined4 *)(in_ECX + 0x230) = 3;
      uVar1 = 2;
      goto LAB_00548e27;
    }
  }
  if (DAT_01fe4b8b == '\0') {
    *(undefined4 *)(in_ECX + 0x238) = 0;
    uVar1 = 0;
LAB_00548e65:
    FUN_00547bd0(uVar1);
  }
  else {
    if (DAT_01fe4b8b == '\x01') {
      *(undefined4 *)(in_ECX + 0x238) = 1;
      uVar1 = 1;
      goto LAB_00548e65;
    }
    if (DAT_01fe4b8b == '\x02') {
      *(undefined4 *)(in_ECX + 0x238) = 2;
      uVar1 = 2;
      goto LAB_00548e65;
    }
  }
  switch(DAT_01fe4b8d) {
  case 0:
    *(undefined4 *)(in_ECX + 0x23c) = 0x8c;
    uVar1 = 0;
    break;
  case 1:
    *(undefined4 *)(in_ECX + 0x23c) = 0x53;
    uVar1 = 1;
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x23c) = 0x8b;
    uVar1 = 2;
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x23c) = 0;
    uVar1 = 3;
    break;
  default:
    goto switchD_00548e7d_default;
  }
  FUN_00547be0(uVar1);
switchD_00548e7d_default:
  switch(DAT_01fe4b8e) {
  case 0:
    *(undefined4 *)(in_ECX + 0x240) = 0x8c;
    uVar1 = 0;
    break;
  case 1:
    *(undefined4 *)(in_ECX + 0x240) = 0x53;
    uVar1 = 1;
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x240) = 0x8b;
    uVar1 = 2;
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x240) = 0;
    uVar1 = 3;
    break;
  default:
    goto switchD_00548ec9_default;
  }
  FUN_00547bf0(uVar1);
switchD_00548ec9_default:
  switch(DAT_01fe4b8f) {
  case 0:
    *(undefined4 *)(in_ECX + 0x244) = 0x8c;
    FUN_00547c00(0);
    return;
  case 1:
    *(undefined4 *)(in_ECX + 0x244) = 0x53;
    FUN_00547c00(1);
    return;
  case 2:
    *(undefined4 *)(in_ECX + 0x244) = 0x8b;
    FUN_00547c00(2);
    return;
  case 3:
    *(undefined4 *)(in_ECX + 0x244) = 0;
    FUN_00547c00(3);
  }
  return;
}


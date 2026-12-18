// rea decompile_all
// name: FUN_008c1210
// address: 0x8c1210
// body: available
// range: 0x8c1210-0x8c1364 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c1210(void)

{
  short sVar1;
  int in_EAX;
  int iVar2;
  
  sVar1 = *(short *)(in_EAX + 0x12a);
  if (sVar1 == 0x4000) {
    iVar2 = (int)*(short *)(in_EAX + 0x126) << 0x10;
  }
  else {
    if (*(short *)(in_EAX + 300) == 0x4000) {
      *(int *)(in_EAX + 0x234) = (int)*(short *)(in_EAX + 0x128) << 0x10;
      goto LAB_008c1278;
    }
    iVar2 = ((int)*(short *)(in_EAX + 0x128) * (int)*(short *)(in_EAX + 300) +
            (int)*(short *)(in_EAX + 0x126) * (int)sVar1) * 4;
  }
  *(int *)(in_EAX + 0x234) = iVar2;
LAB_008c1278:
  if (*(short *)(in_EAX + 0x126) == 0x4000) {
    *(code **)(in_EAX + 0x23c) = FUN_008c11f0;
  }
  else if (*(short *)(in_EAX + 0x128) == 0x4000) {
    *(code **)(in_EAX + 0x23c) = FUN_008c1200;
  }
  else {
    *(code **)(in_EAX + 0x23c) = FUN_008c1190;
  }
  if (*(short *)(in_EAX + 0x122) == 0x4000) {
    *(code **)(in_EAX + 0x240) = FUN_008c11f0;
  }
  else if (*(short *)(in_EAX + 0x124) == 0x4000) {
    *(code **)(in_EAX + 0x240) = FUN_008c1200;
  }
  else {
    *(code **)(in_EAX + 0x240) = FUN_008c11c0;
  }
  iVar2 = *(int *)(in_EAX + 0x234);
  *(code **)(in_EAX + 0x248) = FUN_008c0b60;
  *(code **)(in_EAX + 0x24c) = FUN_008c0bf0;
  if (iVar2 == 0x40000000) {
    if (sVar1 == 0x4000) {
      *(code **)(in_EAX + 0x248) = FUN_008c0c60;
      *(code **)(in_EAX + 0x24c) = FUN_008c0cc0;
    }
    else if (*(short *)(in_EAX + 300) == 0x4000) {
      *(code **)(in_EAX + 0x248) = FUN_008c0c90;
      *(code **)(in_EAX + 0x24c) = FUN_008c0ce0;
    }
  }
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  *(undefined4 *)(in_EAX + 0x100) = 0;
  if (iVar2 < 0x4000000) {
    *(undefined4 *)(in_EAX + 0x234) = 0x40000000;
  }
  return;
}


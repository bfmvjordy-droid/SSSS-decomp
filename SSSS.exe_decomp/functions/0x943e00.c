// rea decompile_all
// name: FUN_00943e00
// address: 0x943e00
// body: available
// range: 0x943e00-0x943f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00943e00(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = 0;
  piVar2 = (int *)(in_EAX + 0x150);
  do {
    if (*piVar2 == 0) {
      iVar3 = iVar1;
      break;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 2;
  } while (iVar1 < 8);
  if (iVar1 == 8) {
    *(undefined4 *)(in_EAX + 0x18c) = *(undefined4 *)(in_EAX + 0x150);
    *(undefined4 *)(in_EAX + 0x14c) = *(undefined4 *)(in_EAX + 0x154);
    *(undefined4 *)(in_EAX + 0x150) = *(undefined4 *)(in_EAX + 0x158);
    *(undefined4 *)(in_EAX + 0x154) = *(undefined4 *)(in_EAX + 0x15c);
    *(undefined4 *)(in_EAX + 0x158) = *(undefined4 *)(in_EAX + 0x160);
    *(undefined4 *)(in_EAX + 0x15c) = *(undefined4 *)(in_EAX + 0x164);
    *(undefined4 *)(in_EAX + 0x160) = *(undefined4 *)(in_EAX + 0x168);
    *(undefined4 *)(in_EAX + 0x164) = *(undefined4 *)(in_EAX + 0x16c);
    *(undefined4 *)(in_EAX + 0x168) = *(undefined4 *)(in_EAX + 0x170);
    *(undefined4 *)(in_EAX + 0x16c) = *(undefined4 *)(in_EAX + 0x174);
    *(undefined4 *)(in_EAX + 0x170) = *(undefined4 *)(in_EAX + 0x178);
    *(undefined4 *)(in_EAX + 0x174) = *(undefined4 *)(in_EAX + 0x17c);
    *(undefined4 *)(in_EAX + 0x178) = *(undefined4 *)(in_EAX + 0x180);
    *(undefined4 *)(in_EAX + 0x17c) = *(undefined4 *)(in_EAX + 0x184);
    *(undefined4 *)(in_EAX + 0x180) = *(undefined4 *)(in_EAX + 0x188);
    *(undefined4 *)(in_EAX + 0x184) = 0;
    *(undefined4 *)(in_EAX + 0x188) = 0;
    iVar3 = 7;
  }
  *(undefined4 *)(in_EAX + 0x14c + iVar3 * 8) = *(undefined4 *)(in_EAX + 0x148);
  if (*(int *)(in_EAX + 0x1b4) < 1) {
    *(undefined4 *)(in_EAX + 0x150 + iVar3 * 8) = *(undefined4 *)(in_EAX + 0x124);
    return;
  }
  *(int *)(in_EAX + 0x150 + iVar3 * 8) = *(int *)(in_EAX + 0x124) + *(int *)(in_EAX + 0x1b4);
  return;
}


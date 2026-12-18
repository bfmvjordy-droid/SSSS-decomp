// rea decompile_all
// name: FUN_007eff80
// address: 0x7eff80
// body: available
// range: 0x7eff80-0x7f00f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007eff80(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1;
  if (param_1 == 0) {
    return;
  }
  if (-1 < param_2) {
    param_1 = 7;
    piVar3 = &param_2;
    if (6 < param_2) {
      piVar3 = &param_1;
    }
    iVar1 = *piVar3;
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(&DAT_01b01c18 + iVar1 * 8);
    *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(&DAT_01b01c1c + iVar1 * 8);
  }
  if (-1 < param_3) {
    param_1 = 0xf;
    piVar3 = &param_3;
    if (0xe < param_3) {
      piVar3 = &param_1;
    }
    iVar1 = *piVar3 * 0x1c;
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(&DAT_01b01c58 + *piVar3 * 0x1c);
    *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(&DAT_01b01c5c + iVar1);
    *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(&DAT_01b01c60 + iVar1);
    *(undefined4 *)(iVar2 + 200) = *(undefined4 *)(&DAT_01b01c64 + iVar1);
    *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(&DAT_01b01c68 + iVar1);
    *(undefined4 *)(iVar2 + 0xd4) = *(undefined4 *)(&DAT_01b01c6c + iVar1);
    *(undefined4 *)(iVar2 + 0xd8) = *(undefined4 *)(&DAT_01b01c70 + iVar1);
    if (-1 < param_4) goto LAB_007f004e;
    param_4 = *(int *)(iVar2 + 0x88);
  }
  if (param_4 < 0) {
    return;
  }
LAB_007f004e:
  param_1 = 6;
  piVar3 = &param_4;
  if (5 < param_4) {
    piVar3 = &param_1;
  }
  iVar1 = *piVar3 * 0x38;
  *(undefined4 *)(iVar2 + 0x8c) = *(undefined4 *)(iVar1 + 0x1b01e18);
  *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(iVar1 + 0x1b01e1c);
  *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar1 + 0x1b01e20);
  *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(iVar1 + 0x1b01e24);
  *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar1 + 0x1b01e28);
  *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar1 + 0x1b01e2c);
  *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar1 + 0x1b01e30);
  *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar1 + 0x1b01e34);
  *(undefined4 *)(iVar2 + 0xac) = *(undefined4 *)(iVar1 + 0x1b01e38);
  *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(iVar1 + 0x1b01e3c);
  *(undefined4 *)(iVar2 + 0xb4) = *(undefined4 *)(iVar1 + 0x1b01e40);
  *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(iVar1 + 0x1b01e44);
  *(undefined4 *)(iVar2 + 0xbc) = *(undefined4 *)(iVar1 + 0x1b01e48);
  *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(iVar1 + 0x1b01e4c);
  return;
}


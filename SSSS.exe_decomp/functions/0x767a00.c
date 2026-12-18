// rea decompile_all
// name: FUN_00767a00
// address: 0x767a00
// body: available
// range: 0x767a00-0x767cee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00767a00(int param_1)

{
  int iVar1;
  
  FUN_0074b430(param_1);
  iVar1 = FUN_00735980(param_1);
  if (iVar1 != 0) {
    switch(*(undefined2 *)(param_1 + 0x18c)) {
    case 3:
      if (*(char *)(param_1 + 0x19a) == '\0') {
        FUN_00752e00(param_1);
        return;
      }
      break;
    case 4:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_0074f410(param_1);
        return;
      }
      break;
    case 7:
      FUN_0074d5e0(param_1);
      return;
    case 0xc:
      if ((*(byte *)(param_1 + 0x196) & 0x40) == 0) {
        FUN_0074c370(param_1);
        return;
      }
      break;
    case 0xd:
      FUN_0074d7d0(param_1);
      return;
    case 0xe:
      if (*(short *)(param_1 + 0x18e) == 7) {
        FUN_0074c490(param_1);
        return;
      }
      if (*(short *)(param_1 + 0x18e) == 4) {
        FUN_0074f830(param_1);
        return;
      }
      break;
    case 0xf:
      if (*(char *)(param_1 + 0x14b) == '\0') {
        FUN_0074da60(param_1);
        return;
      }
      if (*(short *)(param_1 + 0x18e) == 4) {
        FUN_0074f830(param_1);
        return;
      }
      break;
    case 0x10:
      if ((*(float *)(param_1 + 0x150) == 0.0) || (*(short *)(param_1 + 0x18e) != 4)) {
        FUN_0074c890();
        return;
      }
      *(undefined2 *)(param_1 + 0x148) = 0x1ff;
      FUN_0074f830(param_1);
      return;
    case 0x11:
      FUN_0074b5c0(param_1);
      return;
    case 0x13:
      FUN_0074ff10(param_1);
      return;
    case 0x14:
      if (*(short *)(param_1 + 0x18e) == 7) {
        FUN_00750170(param_1);
        return;
      }
      break;
    case 0x15:
      FUN_0074b750(param_1);
      return;
    case 0x18:
      FUN_00751870(param_1);
      return;
    case 0x1b:
      FUN_0074e420(param_1);
      return;
    case 0x1c:
      FUN_007503e0(param_1);
      return;
    case 0x1d:
      FUN_007506d0(param_1);
      return;
    case 0x20:
      FUN_00750950(param_1);
      return;
    case 0x22:
      if (*(short *)(param_1 + 0x18e) == 7) {
        FUN_00750b70(param_1);
        return;
      }
      break;
    case 0x27:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_00753a10(param_1);
        return;
      }
      break;
    case 0x28:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_00753a30(param_1);
        return;
      }
      break;
    case 0x29:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_00753a50(param_1);
        return;
      }
      break;
    case 0x2a:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_00753a70(param_1);
        return;
      }
      break;
    case 0x2b:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_0074e590(param_1);
        return;
      }
      break;
    case 0x2d:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_00753a90(param_1);
        return;
      }
      break;
    case 0x2e:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_00753d00(param_1);
        return;
      }
      break;
    case 0x2f:
      iVar1 = FUN_0074a940(param_1);
      if (iVar1 != 0) {
        FUN_00753ef0(param_1);
        return;
      }
    }
  }
  FUN_00752700(param_1);
  return;
}


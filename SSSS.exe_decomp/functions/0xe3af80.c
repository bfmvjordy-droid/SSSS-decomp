// rea decompile_all
// name: FUN_00e3af80
// address: 0xe3af80
// body: available
// range: 0xe3af80-0xe3b053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e3af80(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  switch(param_1 & 0xf) {
  case 0:
    iVar2 = *(int *)(in_ECX + 0x10);
    break;
  case 1:
    iVar2 = *(int *)(in_ECX + 0x14);
    break;
  case 2:
    iVar2 = *(int *)(in_ECX + 0x1c);
    break;
  case 3:
    iVar2 = *(int *)(in_ECX + 0x18);
    break;
  case 4:
    iVar2 = FUN_00e3ab30(*(undefined4 *)(in_ECX + 0x18),4);
    break;
  case 5:
    iVar2 = FUN_00e3ab30(*(undefined4 *)(in_ECX + 0x18),8);
    break;
  case 6:
    iVar2 = FUN_00e3ab30(*(undefined4 *)(in_ECX + 0x18),0xc);
    break;
  case 7:
    iVar2 = FUN_00e3ab30(*(undefined4 *)(in_ECX + 0x18),0x10);
    break;
  case 8:
    if (param_2 == 0) {
      iVar2 = FUN_00e3aad0(*(undefined4 *)(in_ECX + 8));
    }
    else {
      uVar1 = FUN_00e3ab60(param_2);
      iVar2 = FUN_00e3aad0(uVar1);
    }
    break;
  case 9:
    if (param_2 == 0) {
      iVar2 = *(int *)(in_ECX + 8);
    }
    else {
      iVar2 = FUN_00e3ab60(param_2);
    }
    break;
  case 10:
    iVar2 = *(int *)(in_ECX + 0x20);
    break;
  default:
    goto switchD_00e3af96_default;
  }
  if (iVar2 != 0) {
    if ((param_1 & 0x10) != 0) {
      iVar2 = FUN_00e3ab00(iVar2);
      return iVar2;
    }
    if ((param_1 & 0x20) != 0) {
      iVar2 = FUN_00e3ab30(iVar2,param_3);
    }
    return iVar2;
  }
switchD_00e3af96_default:
  return 0;
}


// rea decompile_all
// name: FUN_007d6720
// address: 0x7d6720
// body: available
// range: 0x7d6720-0x7d6854 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d6720(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_004184a0(iVar3);
    if (iVar1 == 1) {
      iVar2 = iVar3;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  iVar3 = FUN_004184e0(iVar2);
  iVar2 = 0;
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 0:
    *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
    if (*(int *)(in_ECX + 0x34) < 0x79) {
      return;
    }
    *(undefined4 *)(in_ECX + 0x34) = 0;
    break;
  case 1:
    if (((*(uint *)(iVar3 + 0x20) & 0x20000) == 0) && (iVar2 = FUN_00460e50(0xd), iVar2 == 0)) {
      return;
    }
    *(undefined4 *)(in_ECX + 0x34) = 0;
    break;
  case 2:
    if (((*(uint *)(iVar3 + 0x20) & 0x20000) != 0) || (iVar1 = FUN_00460e50(0xd), iVar1 != 0)) {
      *(undefined4 *)(in_ECX + 0x34) = 0;
      iVar2 = 1;
    }
    if ((*(uint *)(iVar3 + 0x20) & 0x10000) == 0) {
LAB_007d681f:
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x34) = 1;
    }
    break;
  case 3:
    if (((((*(uint *)(iVar3 + 0x1c) & 0xc) != 0) || ((*(uint *)(iVar3 + 0x1c) & 0xc000) != 0)) ||
        (iVar2 = FUN_00460e50(0x25), iVar2 != 0)) || (iVar2 = FUN_00460e50(0x27), iVar2 != 0)) {
      *(uint *)(in_ECX + 0x34) = (uint)(*(int *)(in_ECX + 0x34) == 0);
    }
    if ((*(uint *)(iVar3 + 0x20) & 0x20000) == 0) {
      iVar2 = FUN_00460e50(0xd);
      goto LAB_007d681f;
    }
    break;
  default:
    goto switchD_007d6761_default;
  }
  if (*(code **)(in_ECX + 0x2c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x2c))(*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x30));
  }
  FUN_00418190();
  FUN_00418190();
  _DAT_01fde9d4 = 0;
switchD_007d6761_default:
  return;
}


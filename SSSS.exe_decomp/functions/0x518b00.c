// rea decompile_all
// name: FUN_00518b00
// address: 0x518b00
// body: available
// range: 0x518b00-0x518c08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00518b00(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) == 0) || (*(int *)(in_ECX + 0x10) == 0)) {
    return true;
  }
  iVar1 = FUN_00518a20();
  if (iVar1 == 0) {
    if (*(int *)(in_ECX + 0x1c) != 0) {
      iVar1 = FUN_00518750();
      if (iVar1 == 0) {
LAB_00518b77:
        iVar1 = FUN_00518a90(*(undefined4 *)(in_ECX + 0x1c));
        return iVar1 == 0;
      }
      iVar1 = FUN_00518720();
      if ((iVar1 == 0) || (iVar1 = FUN_005188f0(*(undefined4 *)(in_ECX + 0x1c)), iVar1 == 0)) {
        iVar1 = FUN_00514b90();
        if (iVar1 == 0) goto switchD_00518b64_default;
        goto LAB_00518b77;
      }
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    switch(*(int *)(in_ECX + 0x18)) {
    case 0:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 4);
      break;
    case 1:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
      break;
    case 2:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
      break;
    case 3:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x10);
      break;
    case 4:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
      break;
    case 5:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x18);
      break;
    case 6:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x1c);
      break;
    case 7:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x20);
      break;
    case 8:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x24);
      break;
    case 9:
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x28);
      break;
    default:
      goto switchD_00518b64_default;
    }
    if (iVar1 != 0) {
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
      *(int *)(in_ECX + 0x1c) = iVar1;
      iVar1 = FUN_00518a90(iVar1);
      return iVar1 == 0;
    }
  }
switchD_00518b64_default:
  FUN_00518590();
  return true;
}


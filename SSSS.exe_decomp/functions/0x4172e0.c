// rea decompile_all
// name: FUN_004172e0
// address: 0x4172e0
// body: available
// range: 0x4172e0-0x4173b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004172e0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x40);
  if (*(int *)(in_ECX + 0x44) <= iVar2) {
    *param_1 = 0;
    return;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + iVar2 * 4);
  *(int *)(in_ECX + 0x40) = iVar2 + 1;
  *(undefined4 *)(iVar1 + 4) = param_3;
  *(undefined4 *)(iVar1 + 8) = param_4;
  *(uint *)(iVar1 + 0xc) = param_2;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 1;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  iVar2 = *(int *)(in_ECX + 0x48);
  if (iVar2 == 0) {
    *(int *)(in_ECX + 0x48) = iVar1;
    *(int *)(in_ECX + 0x4c) = iVar1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *param_1 = iVar1;
    return;
  }
  do {
    if (param_2 < *(uint *)(iVar2 + 0xc)) {
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
      *(int *)(iVar1 + 0x20) = iVar2;
      if (*(int *)(iVar2 + 0x1c) == 0) {
        *(int *)(in_ECX + 0x48) = iVar1;
        *(int *)(iVar2 + 0x1c) = iVar1;
        *param_1 = iVar1;
        return;
      }
      *(int *)(*(int *)(iVar2 + 0x1c) + 0x20) = iVar1;
      *(int *)(iVar2 + 0x1c) = iVar1;
      *param_1 = iVar1;
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x20);
  } while (iVar2 != 0);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(in_ECX + 0x4c);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(int *)(*(int *)(in_ECX + 0x4c) + 0x20) = iVar1;
  *(int *)(in_ECX + 0x4c) = iVar1;
  *param_1 = iVar1;
  return;
}


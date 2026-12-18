// rea decompile_all
// name: FUN_008d86c8
// address: 0x8d86c8
// body: available
// range: 0x8d86c8-0x8d877f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008d86c8(int param_1,int param_2)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  
  iVar4 = *(int *)(in_EAX + 0x40);
  iVar2 = 0;
  puVar3 = *(undefined4 **)(in_EAX + 0x38);
  if (0 < iVar4) {
    do {
      if ((param_1 != 0) && (iVar2 < param_2)) {
        uVar1 = FUN_009025bb(*(undefined4 *)*puVar3);
        *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
      }
      puVar3 = (undefined4 *)puVar3[1];
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  local_8 = *(int *)(in_EAX + 0x4c);
  puVar3 = *(undefined4 **)(in_EAX + 0x44);
  if (0 < local_8) {
    do {
      if ((param_1 != 0) && (iVar2 < param_2)) {
        uVar1 = FUN_009025bb(*(undefined4 *)*puVar3);
        *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
      }
      puVar3 = (undefined4 *)puVar3[1];
      iVar2 = iVar2 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  iVar4 = *(int *)(in_EAX + 0x58);
  puVar3 = *(undefined4 **)(in_EAX + 0x50);
  if (0 < iVar4) {
    do {
      if ((param_1 != 0) && (iVar2 < param_2)) {
        uVar1 = FUN_009025bb(*(undefined4 *)*puVar3);
        *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
      }
      puVar3 = (undefined4 *)puVar3[1];
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (((param_1 != 0) || (0 < param_2)) && (param_2 < iVar2)) {
    iVar2 = -1;
  }
  return iVar2;
}


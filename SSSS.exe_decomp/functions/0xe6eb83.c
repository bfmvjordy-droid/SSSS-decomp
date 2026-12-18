// rea decompile_all
// name: FUN_00e6eb83
// address: 0xe6eb83
// body: available
// range: 0xe6eb83-0xe6ec79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e6eb83(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  bool bVar5;
  int local_c;
  
  local_c = 0;
  piVar2 = (int *)(param_4 * 0x28 + *(int *)(param_1 + 0x34));
  param_5 = param_5 + -1;
  uVar3 = -param_5 - 1;
  if (*piVar2 == 2) {
    if (*(char *)((int)piVar2 + 9) == '\0') {
      iVar1 = __allmul((short)piVar2[6] + (short)param_5 & (ushort)uVar3,0,param_3,0);
      return iVar1;
    }
    puVar4 = (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x2e) * param_2 + (uint)*(ushort *)((int)piVar2 + 10) +
             *(int *)(param_1 + 0x24));
    do {
      local_c = local_c + ((uint)CONCAT11(*puVar4,puVar4[1]) + param_5 & uVar3);
      puVar4 = puVar4 + *(ushort *)(param_1 + 0x2e);
      bVar5 = param_3 != 0;
      param_3 = param_3 + -1;
    } while (bVar5);
  }
  else if (*piVar2 == 4) {
    if (*(char *)((int)piVar2 + 9) == '\0') {
      return (piVar2[6] + param_5 & uVar3) * param_3;
    }
    puVar4 = (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x2e) * param_2 + (uint)*(ushort *)((int)piVar2 + 10) +
             *(int *)(param_1 + 0x24));
    do {
      local_c = local_c + (CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) +
                           param_5 & uVar3);
      puVar4 = puVar4 + *(ushort *)(param_1 + 0x2e);
      bVar5 = param_3 != 0;
      param_3 = param_3 + -1;
    } while (bVar5);
  }
  return local_c;
}


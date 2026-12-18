// rea decompile_all
// name: FUN_00af48c0
// address: 0xaf48c0
// body: available
// range: 0xaf48c0-0xaf497a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af48c0(undefined4 *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_21c [4];
  int local_218 [2];
  byte abStack_20f [507];
  undefined4 local_14;
  
  piVar1 = param_2;
  piVar5 = local_218;
  for (iVar2 = 0x83; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar2 = param_2[param_3 * 4];
  iVar3 = 0;
  iVar4 = 0;
  local_14 = 1;
  if (0 < param_4[3]) {
    do {
      if ((*(uint *)(*param_4 + (iVar4 >> 5) * 4) >> ((byte)iVar4 & 0x1f) & 1) != 0) {
        local_218[param_3 * 4] = local_218[param_3 * 4 + 1] * iVar4 + iVar2;
        piVar1 = (int *)FUN_00af3a60(local_21c,local_218,param_3,param_5 + iVar3 * 4);
        if (*piVar1 != 0) {
          *param_1 = 1;
          return;
        }
        iVar3 = iVar3 + (uint)abStack_20f[param_3 * 0x10];
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4[3]);
  }
  *param_1 = 0;
  return;
}


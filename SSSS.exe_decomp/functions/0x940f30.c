// rea decompile_all
// name: FUN_00940f30
// address: 0x940f30
// body: available
// range: 0x940f30-0x940fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00940f30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      uVar2 = 0;
      iVar1 = *(int *)(param_1 + local_8 * 4);
      if ((iVar1 != 0) && (param_2 != 0)) {
        if (*(int *)(iVar1 + 0xc) != 0) {
          FUN_00943760(*(int *)(iVar1 + 0xc));
          *(undefined4 *)(iVar1 + 0xc) = 0;
        }
        if (*(int *)(iVar1 + 0x10) != 0) {
          piVar3 = (int *)(iVar1 + 0x20);
          do {
            if (*piVar3 != 0) {
              FUN_00e70410(*piVar3);
              *piVar3 = 0;
            }
            uVar2 = uVar2 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar2 < *(uint *)(iVar1 + 0x10));
        }
        FUN_00e6db7d(param_2,iVar1);
        *(undefined4 *)(param_1 + local_8 * 4) = 0;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00e70410(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  FUN_00e6db7d(param_2,param_1);
  return;
}


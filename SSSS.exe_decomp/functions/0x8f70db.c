// rea decompile_all
// name: FUN_008f70db
// address: 0x8f70db
// body: available
// range: 0x8f70db-0x8f716a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f70db(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 != 0) {
    local_8 = *(int *)(iVar2 + 0x10);
    if (0 < local_8) {
      do {
        piVar3 = *(int **)(iVar2 + 8);
        if (piVar3 != (int *)0x0) {
          iVar4 = piVar3[1];
          *(int *)(iVar2 + 8) = iVar4;
          if (iVar4 == 0) {
            *(undefined4 *)(iVar2 + 0xc) = 0;
          }
          piVar3[1] = 0;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
        }
        piVar3 = (int *)*piVar3;
        if (*piVar3 == 0) {
          FUN_008f6e17(piVar3);
          FUN_008f6a18(piVar3);
        }
        else if (*piVar3 == 2) {
          piVar3[1] = 0;
          piVar1 = piVar3 + 0x12;
          if (*(int *)(iVar2 + 0xc) == 0) {
            *(int **)(iVar2 + 8) = piVar1;
          }
          else {
            piVar3[0x13] = 0;
            *(int **)(*(int *)(iVar2 + 0xc) + 4) = piVar1;
          }
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          *(int **)(iVar2 + 0xc) = piVar1;
        }
        else {
          FUN_008f6cc4();
          FUN_008f6aa3(piVar3);
        }
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


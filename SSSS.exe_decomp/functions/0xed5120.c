// rea decompile_all
// name: FUN_00ed5120
// address: 0xed5120
// body: available
// range: 0xed5120-0xed51ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed5120(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int local_4;
  
  iVar5 = *(int *)(param_1 + 0x30);
  if (0 < iVar5 + -1) {
    local_4 = 1;
    piVar7 = (int *)(param_1 + 4);
    do {
      iVar8 = local_4;
      piVar4 = piVar7;
      if (local_4 < iVar5) {
        do {
          piVar6 = piVar4 + 3;
          iVar5 = *piVar6;
          iVar1 = *piVar7;
          if ((*(int *)(iVar5 + 0x30) <= *(int *)(iVar1 + 0x30)) &&
             ((*(int *)(iVar1 + 0x30) != *(int *)(iVar5 + 0x30) ||
              (*(float *)(iVar5 + 0x14) * *(float *)(iVar5 + 0x14) +
               *(float *)(iVar5 + 0x10) * *(float *)(iVar5 + 0x10) +
               *(float *)(iVar5 + 0x18) * *(float *)(iVar5 + 0x18) <=
               *(float *)(iVar1 + 0x10) * *(float *)(iVar1 + 0x10) +
               *(float *)(iVar1 + 0x14) * *(float *)(iVar1 + 0x14) +
               *(float *)(iVar1 + 0x18) * *(float *)(iVar1 + 0x18))))) {
            iVar5 = piVar7[-1];
            iVar2 = piVar7[1];
            piVar7[-1] = piVar4[2];
            *piVar7 = *piVar6;
            piVar7[1] = piVar4[4];
            piVar4[2] = iVar5;
            *piVar6 = iVar1;
            piVar4[4] = iVar2;
          }
          iVar8 = iVar8 + 1;
          piVar4 = piVar6;
        } while (iVar8 < *(int *)(param_1 + 0x30));
      }
      iVar5 = *(int *)(param_1 + 0x30);
      piVar7 = piVar7 + 3;
      bVar3 = local_4 < iVar5 + -1;
      local_4 = local_4 + 1;
    } while (bVar3);
  }
  return;
}


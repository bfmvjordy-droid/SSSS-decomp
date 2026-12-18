// rea decompile_all
// name: FUN_0092efa0
// address: 0x92efa0
// body: available
// range: 0x92efa0-0x92f13a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092efa0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint local_14;
  
  uVar4 = DAT_01ffd2fc;
  local_14 = 0;
  while( true ) {
    if (uVar4 <= local_14) {
      return;
    }
    FUN_0091eebb(DAT_01ffd2f0);
    piVar3 = DAT_01ffd2f4;
    if (DAT_01ffd2fc == 0) break;
    if (DAT_01ffd2f4 != (int *)0x0) {
      if ((int *)DAT_01ffd2f4[1] == (int *)0x0) {
        DAT_01ffd2f8 = (int *)0x0;
      }
      piVar1 = DAT_01ffd2f4 + 1;
      DAT_01ffd2f4 = (int *)DAT_01ffd2f4[1];
      *piVar1 = 0;
      DAT_01ffd2fc = DAT_01ffd2fc - 1;
    }
    iVar2 = *piVar3;
    if (*(int *)(iVar2 + 0x8c) == 1) {
      if (DAT_01ffd2f8 == (int *)0x0) {
        DAT_01ffd2f4 = piVar3;
      }
      else {
        piVar3[1] = 0;
        DAT_01ffd2f8[1] = (int)piVar3;
      }
      DAT_01ffd2f8 = piVar3;
      DAT_01ffd2fc = DAT_01ffd2fc + 1;
      FUN_0091ef07(DAT_01ffd2f0);
    }
    else {
      FUN_0091ef07(DAT_01ffd2f0);
      FUN_0092beb0(iVar2);
      FUN_0091eebb(DAT_01ffd2f0);
      if (DAT_01ffd2f8 == (int *)0x0) {
        DAT_01ffd2f4 = piVar3;
      }
      else {
        piVar3[1] = 0;
        DAT_01ffd2f8[1] = (int)piVar3;
      }
      DAT_01ffd2f8 = piVar3;
      DAT_01ffd2fc = DAT_01ffd2fc + 1;
      FUN_0091ef07(DAT_01ffd2f0);
    }
    local_14 = local_14 + 1;
  }
  FUN_0091ef07(DAT_01ffd2f0);
  return;
}


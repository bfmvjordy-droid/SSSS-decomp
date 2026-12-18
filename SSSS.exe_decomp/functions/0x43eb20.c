// rea decompile_all
// name: FUN_0043eb20
// address: 0x43eb20
// body: available
// range: 0x43eb20-0x43ec28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043eb20(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  float fStack_60;
  undefined4 auStack_58 [21];
  
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 0x6b0) + 8) + 0x10))(4,0x10);
  *puVar3 = 0x2a0004;
  puVar3[1] = 0x20001;
  puVar3[3] = *(undefined4 *)(param_1 + 0x67c);
  if (*(int *)(param_1 + 0x67c) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x66c);
    *(undefined4 *)(param_1 + 0x66c) = 0x3f800000;
    puVar3 = (undefined4 *)(param_1 + 0x40);
    puVar5 = auStack_58;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_004135f0(param_1 + 0x660,auStack_58);
    *(undefined4 *)(param_1 + 0x66c) = uVar1;
    if (0.0 < fStack_60) {
      fVar2 = 1.0 / fStack_60;
      puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 0x6b0) + 8) + 0x10))(8,0x10)
      ;
      *puVar3 = 0x280008;
      puVar3[1] = 0x2f0001;
      puVar3[4] = unaff_EDI;
      puVar3[5] = fVar2;
      puVar3[6] = fVar2;
      puVar3[7] = fVar2;
      return;
    }
  }
  return;
}


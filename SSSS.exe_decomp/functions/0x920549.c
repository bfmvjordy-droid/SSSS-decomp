// rea decompile_all
// name: FUN_00920549
// address: 0x920549
// body: available
// range: 0x920549-0x9205c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00920549(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = param_1;
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == 1) {
    fVar1 = *(float *)(param_1 + 0x38);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x34);
  }
  piVar3 = *(int **)(param_1 + 0x20);
  param_1 = 0;
  for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    iVar7 = *piVar3;
    iVar6 = (*(code *)**(undefined4 **)(iVar7 + 4))(*(undefined4 *)(iVar7 + 8));
    if (iVar6 != 0) {
      iVar7 = (**(code **)(*(int *)(iVar7 + 4) + 0x10))(*(undefined4 *)(iVar7 + 8));
      param_1 = param_1 + iVar7;
    }
  }
  fVar4 = (float)(param_1 << 3);
  if (param_1 << 3 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  return (float10)(fVar4 / *(float *)(iVar5 + 0x40) + (float)(iVar2 + 1) * fVar1);
}


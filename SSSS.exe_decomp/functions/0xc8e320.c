// rea decompile_all
// name: FUN_00c8e320
// address: 0xc8e320
// body: available
// range: 0xc8e320-0xc8e378 inclusive
// range: 0xc8e380-0xc8e3c4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c8e320(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  piVar6 = param_3;
  piVar5 = param_2;
  iVar3 = param_3[1];
  iVar9 = param_2[1];
  iVar2 = iVar3 + iVar9;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar2) {
    iVar8 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar2) {
      iVar8 = iVar2;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,param_3,iVar8,2);
  }
  piVar1 = piVar6 + 1;
  *piVar1 = *piVar1 + iVar9;
  iVar2 = *piVar6;
  if (*(char *)(param_1 + 8) == '\t') {
    param_1 = *(int *)(param_1 + 0x34);
  }
  iVar9 = iVar9 + -1;
  while (-1 < iVar9) {
    uVar4 = *(uint *)(*piVar5 + iVar9 * 4);
    uVar7 = (uVar4 & 0x7fffffff) >> (0x20U - (char)*(undefined4 *)(param_1 + 0xb4) & 0x1f);
    if ((int)uVar4 < 0) {
      iVar8 = uVar7 * 0x40 + *(int *)(param_1 + 0xc4);
    }
    else {
      iVar8 = uVar7 * 0x70 + *(int *)(param_1 + 0xb8);
    }
    iVar9 = iVar9 + -1;
    *(undefined2 *)(iVar2 + iVar3 * 2 + 2 + iVar9 * 2) = *(undefined2 *)(iVar8 + 2);
  }
  return;
}


// rea decompile_all
// name: FUN_008945e0
// address: 0x8945e0
// body: available
// range: 0x8945e0-0x8946c2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008945e0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int local_8;
  
  iVar4 = param_1;
  local_8 = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 == (int *)0x0) {
    return 0x24;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    return 0x22;
  }
  *param_2 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 100);
  piVar5 = (int *)FUN_00893520(uVar2,*(undefined4 *)(iVar1 + 0x28),&param_1);
  if ((param_1 != 0) || (local_8 = FUN_00893520(uVar2,0xc,&param_1), param_1 != 0)) {
LAB_008946a8:
    FUN_00891fe0(uVar2,local_8);
    FUN_00891fe0(uVar2,piVar5);
    return param_1;
  }
  *piVar5 = iVar4;
  piVar5[10] = 0;
  pcVar3 = *(code **)(iVar1 + 0x38);
  if (pcVar3 != (code *)0x0) {
    param_1 = (*pcVar3)(piVar5);
    if (param_1 != 0) goto LAB_008946a8;
    param_1 = 0;
  }
  *param_2 = (int)piVar5;
  *(int **)(local_8 + 8) = piVar5;
  FUN_008920f0(iVar4 + 0x6c,local_8);
  return param_1;
}


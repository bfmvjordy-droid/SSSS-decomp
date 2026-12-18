// rea decompile_all
// name: FUN_008f1c7d
// address: 0x8f1c7d
// body: available
// range: 0x8f1c7d-0x8f1d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008f1c7d(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  short in_AX;
  int *piVar3;
  int in_ECX;
  int unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)(in_AX * 0xc + in_ECX);
  piVar3 = (int *)piVar1[3];
  if (piVar3 != (int *)0x0) {
    iVar2 = piVar3[1];
    piVar1[3] = iVar2;
    if (iVar2 == 0) {
      piVar1[4] = 0;
    }
    piVar3[1] = 0;
    piVar1[5] = piVar1[5] + -1;
    if (piVar3 != (int *)0x0) goto LAB_008f1d18;
  }
  if (param_2 == 1) {
    if (DAT_01ff3ddc != (code *)0x0) {
      FUN_0091f250(&local_10,0,0xc);
      local_c = *(undefined4 *)(unaff_EDI + 0x44);
      local_10 = 0;
      local_8 = FUN_008f4679();
      (*DAT_01ff3ddc)(DAT_01ff3de0,&local_10);
    }
    return 0;
  }
  FUN_008f1549(*(undefined4 *)*piVar1);
  piVar3 = (int *)piVar1[3];
  if (piVar3 != (int *)0x0) {
    iVar2 = piVar3[1];
    piVar1[3] = iVar2;
    if (iVar2 == 0) {
      piVar1[4] = 0;
    }
    piVar3[1] = 0;
    piVar1[5] = piVar1[5] + -1;
  }
LAB_008f1d18:
  *piVar3 = unaff_EDI;
  if (piVar1[1] == 0) {
    *piVar1 = (int)piVar3;
  }
  else {
    piVar3[1] = 0;
    *(int **)(piVar1[1] + 4) = piVar3;
  }
  piVar1[2] = piVar1[2] + 1;
  piVar1[1] = (int)piVar3;
  if (param_3 == 0) {
    *(int **)(unaff_EDI + 0xc) = piVar1;
  }
  else {
    *(int **)(unaff_EDI + 8) = piVar1;
  }
  if (*(int *)(unaff_EDI + 0x1c) == 0) {
    iVar2 = unaff_EDI + 0x14;
    if (*(int *)(param_1 + 0x8f8) == 0) {
      *(int *)(param_1 + 0x8f4) = iVar2;
    }
    else {
      *(undefined4 *)(unaff_EDI + 0x18) = 0;
      *(int *)(*(int *)(param_1 + 0x8f8) + 4) = iVar2;
    }
    *(int *)(param_1 + 0x8fc) = *(int *)(param_1 + 0x8fc) + 1;
    *(int *)(param_1 + 0x8f8) = iVar2;
    *(int *)(unaff_EDI + 0x1c) = param_1;
  }
  return 1;
}


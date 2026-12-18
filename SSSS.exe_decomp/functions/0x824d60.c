// rea decompile_all
// name: FUN_00824d60
// address: 0x824d60
// body: available
// range: 0x824d60-0x824e89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00824d60(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  char in_stack_00000018;
  undefined1 *in_stack_00000028;
  
  if (in_stack_00000028 != (undefined1 *)0x0) {
    *in_stack_00000028 = 0;
  }
  if (param_2 == -1) {
    param_2 = *(int *)(&DAT_01b02970 + param_1 * 4);
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 0x18) + 0x1a8 + param_1 * 4);
  iVar3 = 0;
  if ((iVar6 != 0) &&
     (iVar6 != *(int *)(*(int *)(in_ECX + 0x98 + *(int *)(in_ECX + 0x80) * 4) + param_2 * 4))) {
    iVar3 = -0x7ff8ffa9;
  }
  if ((&DAT_01ff1674)[param_1] != in_ECX) {
    iVar3 = -0x7ff8ffa9;
  }
  if ((in_stack_00000018 != '\0') || (-1 < iVar3)) {
    iVar6 = *(int *)(*(int *)(in_ECX + 0x98 + *(int *)(in_ECX + 0x80) * 4) + param_2 * 4);
    iVar3 = *(int *)(*(int *)(in_ECX + 0x94) + param_2 * 4);
    cVar2 = FUN_0081fb40(*(undefined4 *)(iVar6 + 0x3c),*(undefined4 *)(iVar6 + 0x40));
    if ((*(int *)(iVar6 + 0x34) == *(int *)(iVar3 + 0x34)) &&
       (*(int *)(iVar6 + 0x38) == *(int *)(iVar3 + 0x38))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (cVar2 == '\0') {
      iVar4 = 0;
      if (!bVar1) {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = FUN_00824930(*(undefined4 *)(iVar6 + 0x3c),*(undefined4 *)(iVar6 + 0x40),
                           *(undefined4 *)(iVar6 + 0x2c),DAT_01b02980);
    }
    _in_stack_00000018 = 2;
    if (iVar4 == 0) {
      _in_stack_00000018 = 1;
    }
    if (iVar6 != iVar3) {
      if (*(int *)(in_ECX + 0x18) == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = *(int **)(*(int *)(in_ECX + 0x18) + 8);
      }
      iVar6 = (**(code **)(*piVar5 + 0x88))
                        (piVar5,**(undefined4 **)(iVar6 + 0x5c),0,**(undefined4 **)(iVar3 + 0x5c),0,
                         _in_stack_00000018);
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}


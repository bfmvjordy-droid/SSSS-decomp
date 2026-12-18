// rea decompile_all
// name: FUN_008fb742
// address: 0x8fb742
// body: available
// range: 0x8fb742-0x8fb855 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008fb742(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 1;
  if (param_1[1] == 0) {
    return 1;
  }
  piVar2 = (int *)param_1[1];
  piVar3 = (int *)*piVar2;
  if (piVar3 != (int *)0x0) {
    *piVar2 = *(int *)(*piVar2 + 4);
    if (*(int *)param_1[1] == 0) {
      ((int *)param_1[1])[1] = 0;
    }
    piVar3[1] = 0;
    *(int *)(param_1[1] + 8) = *(int *)(param_1[1] + 8) + -1;
  }
  if (piVar3 == (int *)0x0) {
    piVar2 = *(int **)*param_1;
    piVar3 = piVar2;
    if (piVar2 != (int *)0x0) {
      do {
        if (*(int *)(*piVar3 + 4) < *(int *)(*piVar2 + 4)) {
          piVar2 = piVar3;
        }
        piVar3 = (int *)piVar3[1];
      } while (piVar3 != (int *)0x0);
    }
    iVar1 = *(int *)(*piVar2 + 4);
    if ((*(int *)(param_2 + 4) <= iVar1) &&
       ((iVar1 != *(int *)(param_2 + 4) || (*(char *)(param_2 + 1) != '\0')))) {
      local_8 = 0;
      if (DAT_01ff3ddc == (code *)0x0) {
        return 0;
      }
      FUN_0091f250(&local_14,0,0xc);
      local_10 = *(undefined4 *)(param_2 + 0x44);
      local_14 = 1;
      local_c = FUN_008f4679(param_2);
      (*DAT_01ff3ddc)(DAT_01ff3de0,&local_14);
      return local_8;
    }
    FUN_008f1549(*piVar2,param_2);
    piVar2 = (int *)param_1[1];
    piVar3 = (int *)*piVar2;
    if (piVar3 != (int *)0x0) {
      *piVar2 = *(int *)(*piVar2 + 4);
      if (*(int *)param_1[1] == 0) {
        ((int *)param_1[1])[1] = 0;
      }
      piVar3[1] = 0;
      *(int *)(param_1[1] + 8) = *(int *)(param_1[1] + 8) + -1;
    }
  }
  *piVar3 = param_2;
  if (((int *)*param_1)[1] == 0) {
    *(int *)*param_1 = (int)piVar3;
  }
  else {
    piVar3[1] = 0;
    *(int **)(*(int *)(*param_1 + 4) + 4) = piVar3;
  }
  *(int **)(*param_1 + 4) = piVar3;
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
  return local_8;
}


// rea decompile_all
// name: FUN_00e45060
// address: 0xe45060
// body: available
// range: 0xe45060-0xe452dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00e45060(int *param_1,undefined4 *param_2)

{
  LPVOID pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  switch(*param_2) {
  case 2:
    pvVar1 = TlsGetValue(DAT_022a13a8);
    iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x20);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00e4b700(unaff_retaddr,param_2);
      return piVar3;
    }
    break;
  case 3:
    pvVar1 = TlsGetValue(DAT_022a13a8);
    iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x20);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00e4b870(unaff_retaddr,param_2);
      return piVar3;
    }
    break;
  case 4:
    pvVar1 = TlsGetValue(DAT_022a13a8);
    iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x30);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00e475c0(unaff_retaddr);
      return piVar3;
    }
    break;
  case 5:
    pvVar1 = TlsGetValue(DAT_022a13a8);
    iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x20);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00e4bb70(unaff_retaddr,param_2);
      return piVar3;
    }
    break;
  case 6:
    iVar2 = *param_1;
    uVar4 = FUN_00e3a210();
    iVar2 = (**(code **)(iVar2 + 0x28))(uVar4);
    if (iVar2 != 0) {
      pvVar1 = TlsGetValue(DAT_022a13a8);
      iVar6 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x28);
      if (iVar6 != 0) {
        piVar3 = (int *)FUN_00e4cd60(param_1,param_2,iVar2,param_1);
        return piVar3;
      }
    }
    break;
  case 7:
    iVar2 = FUN_00e3a210();
    if (iVar2 != 0) {
      iVar2 = *param_1;
      uVar4 = FUN_00e3a210();
      iVar2 = (**(code **)(iVar2 + 0x28))(uVar4);
      if (iVar2 == 0) {
        return (int *)0x0;
      }
    }
    pvVar1 = TlsGetValue(DAT_022a13a8);
    iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x20);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00e4b9d0(param_1,param_2);
      return piVar3;
    }
    break;
  case 8:
    pvVar1 = TlsGetValue(DAT_022a13a8);
    iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x20);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00e4bce0(unaff_retaddr,param_2);
    }
    (**(code **)(*piVar3 + 0x10))(param_2);
    iVar2 = 0;
    if (0 < (int)param_2) {
      do {
        uVar4 = FUN_00e45060(unaff_EBX,param_2[1],0);
        (**(code **)(*piVar3 + 0x60))(iVar2,uVar4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_2);
    }
    return piVar3;
  case 9:
    if (*(int *)param_2[1] == 3) {
      pvVar1 = TlsGetValue(DAT_022a13a8);
      iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x20);
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_00e47ca0(unaff_retaddr,param_2);
        return piVar3;
      }
    }
    else {
      uVar4 = FUN_00e45060(param_1,(int *)param_2[1],0);
      pvVar1 = TlsGetValue(DAT_022a13a8);
      iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x1c);
      if (iVar2 != 0) {
        uVar5 = FUN_00e3a200();
        piVar3 = (int *)FUN_00e44820(param_1,uVar4,uVar5);
        return piVar3;
      }
    }
  }
  return (int *)0x0;
}


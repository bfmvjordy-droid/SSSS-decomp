// rea decompile_all
// name: FUN_00492950
// address: 0x492950
// body: available
// range: 0x492950-0x492acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x492aa8 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00492950(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f22979;
  local_10 = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar4 = *param_2;
  if (iVar4 == 1) {
    if (DAT_026b5e20 == 0) {
      ExceptionList = &local_10;
      param_1 = FUN_00401290(uVar3);
    }
    else {
      ExceptionList = &local_10;
      param_1 = (*DAT_026b62ec)(0x20,0x10,0,0xffffffff,0);
    }
    local_8 = 0;
    if (param_1 != 0) {
      iVar4 = FUN_004b6c30(param_1);
      goto LAB_00492a5d;
    }
  }
  else if (iVar4 == 2) {
    if (DAT_026b5e20 == 0) {
      ExceptionList = &local_10;
      param_1 = FUN_00401290(uVar3);
    }
    else {
      ExceptionList = &local_10;
      param_1 = (*DAT_026b62ec)(0x20,0x10,0,0xffffffff,0);
    }
    local_8 = 1;
    if (param_1 != 0) {
      iVar4 = FUN_004b7f30(param_1);
      goto LAB_00492a5d;
    }
  }
  else {
    if (iVar4 != 3) {
      return 0;
    }
    if (DAT_026b5e20 == 0) {
      ExceptionList = &local_10;
      param_1 = FUN_00401290(uVar3);
    }
    else {
      ExceptionList = &local_10;
      param_1 = (*DAT_026b62ec)(0x50,0x10,0,0xffffffff,0);
    }
    local_8 = 2;
    if (param_1 != 0) {
      iVar4 = FUN_004b9200(param_1);
      goto LAB_00492a5d;
    }
  }
  iVar4 = 0;
LAB_00492a5d:
  local_8 = 0xffffffff;
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar1 = *(int *)(iVar2 + 4);
  param_1 = iVar4;
  iVar5 = FUN_00492e70(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  if (*(int *)(iVar2 + 8) == 0x3ffffffe) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list<T> too long");
  }
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  ExceptionList = local_10;
  return iVar4;
}


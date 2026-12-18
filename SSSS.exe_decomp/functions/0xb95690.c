// rea decompile_all
// name: FUN_00b95690
// address: 0xb95690
// body: available
// range: 0xb95690-0xb957b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb957b2 to 0x9adb80 FUN_009adb80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b95690(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  
  piVar5 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_1);
  }
  piVar6 = param_1 + 2;
  param_2 = (int *)0x3;
  do {
    uVar2 = piVar6[3];
    if ((uVar2 & 0xfffffffc) != 0) {
      *(undefined4 *)((uVar2 & 0xfffffffc) + 0x14 + (uVar2 & 3) * 4) = 0;
    }
    piVar6[3] = 0;
    iVar3 = *piVar6;
    piVar1 = (int *)(iVar3 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*(int *)(iVar3 + 0x10) == 0) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))(*piVar6);
      }
      piVar1 = (int *)*piVar6;
      iVar3 = *piVar1;
      piVar4 = (int *)piVar1[1];
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar4;
      }
      if (piVar4 == (int *)0x0) {
        *(int *)(in_ECX + 0xc) = iVar3;
      }
      else {
        *piVar4 = iVar3;
      }
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
      iVar3 = piVar1[8];
      piVar1 = (int *)(iVar3 + 0x60c);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00b3db00(iVar3);
      }
    }
    piVar6 = piVar6 + 1;
    param_2 = (int *)((int)param_2 + -1);
  } while (param_2 != (int *)0x0);
  iVar3 = *param_1;
  piVar5 = (int *)param_1[1];
  if (iVar3 != 0) {
    *(int **)(iVar3 + 4) = piVar5;
  }
  if (piVar5 == (int *)0x0) {
    *(int *)(in_ECX + 0x1c) = iVar3;
  }
  else {
    *piVar5 = iVar3;
  }
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
  iVar3 = param_1[0x10];
  piVar5 = (int *)(iVar3 + 0xa0c);
  *piVar5 = *piVar5 + -1;
  if (*piVar5 != 0) {
    return;
  }
  if (*(int *)(iVar3 + 0xa04) == 0) {
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(iVar3 + 0xa08);
  }
  else {
    *(undefined4 *)(*(int *)(iVar3 + 0xa04) + 0xa08) = *(undefined4 *)(iVar3 + 0xa08);
  }
  if (*(int *)(iVar3 + 0xa08) != 0) {
    *(undefined4 *)(*(int *)(iVar3 + 0xa08) + 0xa04) = *(undefined4 *)(iVar3 + 0xa04);
  }
  (**(code **)(PTR_vftable_01b05524 + 8))();
  return;
}


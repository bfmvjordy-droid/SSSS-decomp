// rea decompile_all
// name: FUN_00e0f1c0
// address: 0xe0f1c0
// body: available
// range: 0xe0f1c0-0xe0f32a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe0f322 to 0xc45110 FUN_00c45110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0f1c0(char *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_4;
  
  *(int *)(param_3 + 0x8c) = *(int *)(param_3 + 0x8c) + 1;
  iVar2 = *(int *)(param_2 + 0x48);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar3 = *(int *)(*(int *)(param_2 + 0x44) + iVar2 * 4);
    if (*(char *)(iVar3 + 0x18) == '\0') {
      iVar4 = *(int *)(iVar3 + 8);
      iVar5 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(iVar3 + 0x10));
      iVar5 = (**(code **)(param_1 + 4))(*(undefined4 *)(iVar3 + 0x14));
    }
    if ((((iVar4 != 0) && (iVar5 != 0)) &&
        ((iVar6 = (**(code **)(*param_4 + 4))(iVar4), iVar6 != 0 ||
         (iVar6 = (**(code **)(*param_4 + 4))(iVar5), iVar6 != 0)))) &&
       (iVar6 = FUN_00c2ab60(iVar4 + 0x10,iVar5 + 0x10), iVar6 != 0)) {
      if (*(int *)(iVar3 + 0x14c) != 0x103) {
        FUN_00e121f0(*(undefined4 *)(param_3 + 0x70),iVar3);
      }
      FUN_00e0e1f0(&iStack_4,param_1,iVar3,iVar4,iVar5,*(undefined4 *)(param_3 + 0x70),iVar6);
      if ((*param_1 != '\0') && (iStack_4 == 1)) {
        FUN_00536040();
        *(int *)(param_2 + 0x48) = *(int *)(param_2 + 0x48) + -1;
        if (*(int *)(param_2 + 0x48) != iVar2) {
          *(undefined4 *)(*(int *)(param_2 + 0x44) + iVar2 * 4) =
               *(undefined4 *)(*(int *)(param_2 + 0x44) + *(int *)(param_2 + 0x48) * 4);
        }
      }
    }
  }
  piVar1 = (int *)(param_3 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_3 + 0x94) == '\0')) {
    if (*(int *)(param_3 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(param_3 + 0x9c) == 1) && (*(int *)(param_3 + 0x88) != 0)) {
      FUN_00c45110();
      return;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00565bb0
// address: 0x565bb0
// body: available
// range: 0x565bb0-0x565e61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x565d59 to 0x56f910 FUN_0056f910 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565d6a to 0x56f860 FUN_0056f860 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565d7b to 0x56fa10 FUN_0056fa10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565d93 to 0x56f9d0 FUN_0056f9d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00565bb0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  
  switch(*(undefined4 *)(in_ECX + 0x19c)) {
  case 0:
    FUN_005d4cf0();
    FUN_005954b0();
    FUN_00569220();
    *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
    return;
  case 1:
    iVar4 = FUN_0055d880();
    if ((iVar4 != 0) && (iVar4 = FUN_00595540(), iVar4 != 0)) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2032,0,0);
      uVar6 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(0x20,0x36,uVar5,uVar6);
      uVar6 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01ad8a4c,uVar5,uVar6);
      uVar6 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01ad8a44,uVar5,uVar6);
      FUN_00607c90();
      FUN_00518cc0(*(undefined4 *)(in_ECX + 0x1a0));
      uVar5 = *(undefined4 *)(in_ECX + 0x1a0);
      uVar6 = FUN_005644b0(uVar5);
      uVar1 = FUN_00526ea0(uVar6);
      uVar2 = FUN_00526e90(uVar1);
      FUN_0056e0d0(uVar2,uVar1,uVar6,uVar5);
      (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(0);
      *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
      return;
    }
    break;
  case 2:
    iVar4 = FUN_0056dee0();
    if (iVar4 != 0) {
      uVar3 = FUN_005642c0(*(undefined4 *)(in_ECX + 0x1a0));
      if ((uVar3 & 0x20) != 0) {
        iVar4 = FUN_007e1f90();
        if (iVar4 != 0) {
          FUN_007e3510(0,1,0,0,0,0,0);
        }
        FUN_0056cae0();
        *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
        return;
      }
      if ((uVar3 & 1) != 0) {
        FUN_0056f910();
        return;
      }
      if ((uVar3 & 2) != 0) {
        FUN_0056f860();
        return;
      }
      if ((char)uVar3 < '\0') {
        FUN_0056fa10();
        return;
      }
      if ((uVar3 & 0x100) != 0) {
        FUN_0056f9d0();
        return;
      }
    }
    break;
  case 3:
    iVar4 = FUN_0056cb50();
    if (iVar4 != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      uVar6 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01ad8a48,uVar5,uVar6);
      uVar6 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01ad8a4c,uVar5,uVar6);
      uVar6 = 0;
      uVar5 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01ad8a44,uVar5,uVar6);
      (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(1);
      uVar5 = FUN_005d4ec0();
      FUN_00564bc0(uVar5);
      FUN_005643e0(1);
    }
  }
  return;
}


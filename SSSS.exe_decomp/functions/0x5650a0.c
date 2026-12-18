// rea decompile_all
// name: FUN_005650a0
// address: 0x5650a0
// body: available
// range: 0x5650a0-0x565324 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x56521c to 0x590fb0 FUN_00590fb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x56522d to 0x590f00 FUN_00590f00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x56523e to 0x5910b0 FUN_005910b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x565256 to 0x591070 FUN_00591070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005650a0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  switch(*(undefined4 *)(in_ECX + 0x19c)) {
  case 0:
    FUN_005d4cf0();
    FUN_005954b0();
    FUN_00569220();
    *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
    return;
  case 1:
    iVar2 = FUN_0055d880();
    if ((iVar2 != 0) && (iVar2 = FUN_00595540(), iVar2 != 0)) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2032,0,0);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x20,0x36,uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01ad8a4c,uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01ad8a44,uVar3,uVar4);
      FUN_00590140(*(undefined4 *)(in_ECX + 0x1a0));
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(0);
      *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
      return;
    }
    break;
  case 2:
    iVar2 = FUN_0058ff50();
    if (iVar2 != 0) {
      uVar1 = FUN_005642c0(*(undefined4 *)(in_ECX + 0x1a0));
      if ((uVar1 & 0x20) != 0) {
        iVar2 = FUN_007e1f90();
        if (iVar2 != 0) {
          FUN_007e3510(0,1,0,0,0,0,0);
        }
        FUN_0058eb80();
        *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
        return;
      }
      if ((uVar1 & 1) != 0) {
        FUN_00590fb0();
        return;
      }
      if ((uVar1 & 2) != 0) {
        FUN_00590f00();
        return;
      }
      if ((char)uVar1 < '\0') {
        FUN_005910b0();
        return;
      }
      if ((uVar1 & 0x100) != 0) {
        FUN_00591070();
        return;
      }
    }
    break;
  case 3:
    iVar2 = FUN_0058ebf0();
    if (iVar2 != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01ad8a48,uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01ad8a4c,uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01ad8a44,uVar3,uVar4);
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
      uVar3 = FUN_005d4ec0();
      FUN_00564bc0(uVar3);
      FUN_005643e0(1);
    }
  }
  return;
}


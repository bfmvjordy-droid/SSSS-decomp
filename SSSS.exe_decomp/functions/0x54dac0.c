// rea decompile_all
// name: FUN_0054dac0
// address: 0x54dac0
// body: available
// range: 0x54dac0-0x54dc60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x54dc29 to 0x54c070 FUN_0054c070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x54dc46 to 0x54c070 FUN_0054c070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054dac0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 0x1cc)) {
  case 0:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      *(int *)(in_ECX + 0x1cc) = *(int *)(in_ECX + 0x1cc) + 1;
      return;
    }
    break;
  case 1:
    uVar1 = FUN_0054b410(0);
    *(uint *)(in_ECX + 0x1d0) = uVar1;
    if (uVar1 == 0x10) {
      FUN_005d66f0();
      iVar2 = FUN_005d6790();
      if (iVar2 == 1) {
        *(undefined4 *)(in_ECX + 0x1d0) = 0x20;
      }
      *(int *)(in_ECX + 0x1cc) = *(int *)(in_ECX + 0x1cc) + 1;
      return;
    }
    if (uVar1 == 0x20) {
      *(int *)(in_ECX + 0x1cc) = *(int *)(in_ECX + 0x1cc) + 1;
      iVar2 = FUN_007e1f90();
      if (iVar2 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
        return;
      }
    }
    else {
      if ((uVar1 & 1) != 0) {
        FUN_005d7cc0(1);
        return;
      }
      if ((uVar1 & 2) != 0) {
        FUN_005d7c80(1);
        return;
      }
    }
    break;
  case 2:
    iVar2 = FUN_00547d00();
    if (iVar2 != 0) {
      FUN_005d79b0();
      *(int *)(in_ECX + 0x1cc) = *(int *)(in_ECX + 0x1cc) + 1;
      return;
    }
    break;
  case 3:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      FUN_0054b1b0(0);
      if (*(int *)(in_ECX + 0x1d0) == 0x10) {
        uVar3 = FUN_0057e490();
        FUN_0054c0e0(uVar3);
        uVar3 = FUN_0057e430();
        FUN_0054c090(uVar3);
        iVar2 = FUN_0054d1a0();
        if (1 < iVar2) {
          FUN_0054d930();
          FUN_0054c070();
          return;
        }
        if (iVar2 == 1) {
          FUN_0054c0b0(0);
        }
        FUN_0054b300(4);
        FUN_0054c070();
        return;
      }
      *(undefined4 *)(in_ECX + 0x1d0) = 0;
      FUN_0054b300(3);
    }
  }
  return;
}


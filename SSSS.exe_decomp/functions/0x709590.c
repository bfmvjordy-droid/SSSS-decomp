// rea decompile_all
// name: FUN_00709590
// address: 0x709590
// body: available
// range: 0x709590-0x7098a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x70961c to 0x709110 FUN_00709110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x709635 to 0x709110 FUN_00709110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00709590(void)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = FUN_00706090();
  switch(uVar3) {
  case 0:
    uVar1 = *(uint *)(in_ECX + 0x200);
    if (uVar1 == 0x10) {
      iVar4 = FUN_005e1950();
      if (iVar4 == 7) {
        FUN_005e18b0();
        FUN_00706080(3);
        return;
      }
    }
    else {
      if (uVar1 == 0x20) {
        FUN_005ed1c0(5);
        goto LAB_007095eb;
      }
      if ((uVar1 & 2) != 0) {
        FUN_005e4180(1);
        FUN_00709110();
        return;
      }
      if ((uVar1 & 1) != 0) {
        FUN_005e41c0(1);
        FUN_00709110();
        return;
      }
      if ((uVar1 & 8) != 0) {
        FUN_005e4200(1);
        return;
      }
      if ((uVar1 & 4) != 0) {
        FUN_005e4270(1);
        return;
      }
    }
    break;
  case 1:
    FUN_005e5080(DAT_01af542c,1);
    FUN_00595450();
    FUN_00709110();
    FUN_00706080(2);
    return;
  case 2:
    iVar4 = FUN_00706ce0();
    if (iVar4 == 0) {
      FUN_00706080(0);
      return;
    }
    break;
  case 3:
    iVar4 = FUN_00706ce0();
    if (iVar4 == 0) {
      FUN_005e1710();
      FUN_005954b0();
      FUN_00706080(4);
      return;
    }
    break;
  case 4:
    iVar4 = FUN_00706ce0();
    if (iVar4 == 0) {
      FUN_00706080(5);
      FUN_007061b0(&DAT_011b0878,3);
      return;
    }
    break;
  case 5:
    FUN_005d84b0(DAT_01af5410,&DAT_01af5424,2,*(undefined4 *)(in_ECX + 0x19c),1);
    FUN_00706dc0(0,0);
    FUN_00706080(6);
    return;
  case 6:
    cVar2 = FUN_00509f80();
    if (cVar2 != '\0') {
      FUN_00706080(7);
      return;
    }
    break;
  case 7:
    uVar1 = *(uint *)(in_ECX + 0x200);
    if (uVar1 == 0x10) {
      FUN_005d66f0();
      iVar4 = FUN_005d6790();
      if (iVar4 == 0) {
        FUN_005e42e0(0,*(undefined1 *)(in_ECX + 0x2d1));
        FUN_005e42e0(1,*(undefined1 *)(in_ECX + 0x2d2));
        FUN_005e42e0(2,*(undefined1 *)(in_ECX + 0x2d3));
        FUN_005e42e0(3,*(undefined1 *)(in_ECX + 0x2d4));
        FUN_005e42e0(4,*(undefined1 *)(in_ECX + 0x2d5));
        FUN_005e42e0(5,*(undefined1 *)(in_ECX + 0x2d6));
        FUN_005e42e0(6,*(undefined1 *)(in_ECX + 0x2d7));
      }
      FUN_00706080(8);
      return;
    }
    if (uVar1 == 0x20) {
      FUN_00706080(8);
LAB_007095eb:
      FUN_007e1f90();
      FUN_007e3510(0,1,0,0,0,0,0);
      return;
    }
    if ((uVar1 & 2) != 0) {
      FUN_005d7c80(1);
      return;
    }
    if ((uVar1 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    break;
  case 8:
    iVar4 = FUN_00706ce0();
    if (iVar4 == 0) {
      FUN_005d79b0();
      FUN_00706080(9);
      return;
    }
    break;
  case 9:
    cVar2 = FUN_00509f80();
    if (cVar2 != '\0') {
      FUN_007061b0(&DAT_011b089c,3);
      FUN_00706080(1);
    }
  }
  return;
}


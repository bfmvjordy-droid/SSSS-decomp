// rea decompile_all
// name: FUN_0070ac30
// address: 0x70ac30
// body: available
// range: 0x70ac30-0x70af2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x70ad53 to 0x709110 FUN_00709110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70ad6c to 0x709110 FUN_00709110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070ac30(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = FUN_00706090();
  switch(uVar2) {
  case 0:
    uVar3 = *(uint *)(in_ECX + 0x200);
    if (uVar3 == 0x10) {
      uVar3 = FUN_005e27e0(0);
      uVar3 = (&DAT_01af52f8)[uVar3 & 0xff];
      uVar4 = FUN_005e27e0(1);
      if ((uVar3 != DAT_01fe4be1) || ((&DAT_01af5314)[uVar4 & 0xff] != (uint)DAT_01fe4be2)) {
        FUN_005e1710();
        FUN_005954b0();
        FUN_007061b0(&DAT_011b0878,3);
        FUN_005d84b0(0xff,&DAT_01af5424,2,*(undefined4 *)(in_ECX + 0x19c),1);
        FUN_00706dc0(0,0);
        FUN_00706080(4);
        FUN_007e1f90();
        FUN_007e3510(0,2,0,0,0,0,0);
        return;
      }
    }
    else {
      if (uVar3 == 0x20) {
        FUN_005ed1c0(5);
        goto LAB_0070ad22;
      }
      if ((uVar3 & 2) != 0) {
        FUN_005e4180(1);
        FUN_00709110();
        return;
      }
      if ((uVar3 & 1) != 0) {
        FUN_005e41c0(1);
        FUN_00709110();
        return;
      }
      if ((uVar3 & 8) != 0) {
        FUN_005e4200(1);
        return;
      }
      if ((uVar3 & 4) != 0) {
        FUN_005e4270(1);
        return;
      }
    }
    break;
  case 1:
    FUN_005e5080(DAT_01af5838,1);
    FUN_00595450();
    FUN_00709110();
    FUN_00706080(2);
    return;
  case 2:
    iVar5 = FUN_00706ce0();
    if (iVar5 == 0) {
      FUN_00706080(0);
      return;
    }
    break;
  case 3:
    cVar1 = FUN_00509f80();
    if (cVar1 != '\0') {
      FUN_00706080(4);
      return;
    }
    break;
  case 4:
    uVar3 = *(uint *)(in_ECX + 0x200);
    if (uVar3 == 0x10) {
      FUN_005d66f0();
      iVar5 = FUN_005d6790();
      if (iVar5 == 0) {
        *(undefined4 *)(in_ECX + 0x32c) = 1;
        FUN_00706080(7);
        return;
      }
      FUN_00706080(5);
      return;
    }
    if (uVar3 == 0x20) {
      FUN_00706080(5);
LAB_0070ad22:
      FUN_007e1f90();
      FUN_007e3510(0,1,0,0,0,0,0);
      return;
    }
    if ((uVar3 & 2) != 0) {
      FUN_005d7c80(1);
      return;
    }
    if ((uVar3 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    break;
  case 5:
    cVar1 = FUN_00509f80();
    if ((cVar1 != '\0') && (cVar1 = FUN_00509f80(), cVar1 != '\0')) {
      FUN_005d79b0();
      FUN_007061b0(&DAT_011b089c,3);
      FUN_0056aeb0(1,0x44,*(undefined4 *)(in_ECX + 0x19c),0);
      FUN_00706080(6);
      return;
    }
    break;
  case 6:
    cVar1 = FUN_00509f80();
    if (cVar1 != '\0') {
      FUN_00706080(1);
      return;
    }
    break;
  case 7:
    FUN_005d79b0();
    FUN_005ed1c0(5);
    FUN_007e1f90();
    FUN_007e3510(0,0x13,0,0,0,0,0);
  }
  return;
}


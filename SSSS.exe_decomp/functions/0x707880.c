// rea decompile_all
// name: FUN_00707880
// address: 0x707880
// body: available
// range: 0x707880-0x707b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00707880(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_3c [52];
  uint local_8;
  
  switch(*(undefined4 *)(in_ECX + 0x1f8)) {
  case 0:
    uVar3 = *(uint *)(in_ECX + 0x200);
    if (uVar3 == 0x10) {
      iVar2 = FUN_00598f00();
      if (iVar2 == 0xd) {
        FUN_00706080(1);
        return;
      }
      FUN_00706080(6);
      return;
    }
    if (uVar3 == 0x20) {
      FUN_007e1f90();
      FUN_007e3510(0,1,0,0,0,0,0);
      FUN_0059b920();
      FUN_005ed1c0(5);
      return;
    }
    if ((uVar3 & 2) != 0) {
      FUN_0059aa30();
      return;
    }
    if ((uVar3 & 1) != 0) {
      FUN_0059aa50();
      return;
    }
    break;
  case 1:
    FUN_007061b0(&DAT_011b0878,3);
    FUN_005d84b0(DAT_01af5414,&DAT_01af5424,2,*(undefined4 *)(in_ECX + 0x19c),1);
    FUN_00706dc0(0,0);
    FUN_00706080(2);
    return;
  case 2:
    cVar1 = FUN_00509f80();
    if (cVar1 != '\0') {
      FUN_00706080(3);
      return;
    }
    break;
  case 3:
    uVar3 = *(uint *)(in_ECX + 0x200);
    if (uVar3 == 0x10) {
      FUN_005d66f0();
      iVar2 = FUN_005d6790();
      if (iVar2 == 0) {
        FUN_0051ea80(local_3c);
        FUN_0051ed10(0,local_3c);
      }
      FUN_00706080(4);
      return;
    }
    if (uVar3 == 0x20) {
      FUN_00706080(4);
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
  case 4:
    iVar2 = FUN_00706ce0();
    if (iVar2 == 0) {
      FUN_005d79b0();
      FUN_0059d8d0();
      FUN_00706080(5);
      return;
    }
    break;
  case 5:
    cVar1 = FUN_00509f80();
    if (cVar1 != '\0') {
      FUN_007061b0(&DAT_011b0878,3);
      FUN_00706080(0);
      return;
    }
    break;
  case 6:
    FUN_005d4550(0x12f,0,1,1,1);
    FUN_00706dc0(0,0);
    FUN_00706080(7);
    return;
  case 7:
    FUN_005ee3d0();
    FUN_0051d510();
    uVar5 = 0;
    uVar4 = 0;
    FUN_005ee3d0(0,0);
    local_8 = FUN_005edaf0(uVar4,uVar5);
    iVar2 = FUN_0071f880(1);
    if ((iVar2 == 0) && ((local_8 & 2) == 0)) {
      uVar3 = 0;
      while ((iVar2 = FUN_0071f8a0(uVar3), iVar2 == 0 || (iVar2 = FUN_0051ebe0(uVar3), iVar2 == 0)))
      {
        uVar3 = uVar3 + 1;
        if (0xff < uVar3) {
          FUN_0059d8d0();
          return;
        }
      }
      uVar4 = FUN_00598f00(uVar3);
      FUN_00706520(uVar4,uVar3);
      FUN_005d3f40();
      FUN_00706080(0);
      FUN_0059d8d0();
      return;
    }
    FUN_005d3f40();
    FUN_00706080(0);
  }
  return;
}


// rea decompile_all
// name: FUN_00701e20
// address: 0x701e20
// body: available
// range: 0x701e20-0x70221a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x701e96 to 0x6fec80 FUN_006fec80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00701e20(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  
  iVar1 = FUN_0065c6a0();
  if ((iVar1 == 1) || (in_ECX[0xa8] == 1)) {
    iVar1 = FUN_006f9fa0();
    if (iVar1 == 1) {
      FUN_006f9dd0();
    }
    if (0 < in_ECX[0x99]) {
      FUN_005d79b0();
      in_ECX[0x99] = 0;
    }
    in_ECX[0x8c] = 1;
  }
  uVar2 = FUN_006f9dc0();
  switch(uVar2) {
  case 0:
    if (in_ECX[0x8d] != 0) {
      FUN_006fec80();
      return;
    }
    break;
  case 1:
  case 5:
  case 6:
  case 10:
    in_ECX[0x87] = 0;
    FUN_005ed1c0(6);
    return;
  case 2:
    iVar1 = *in_ECX;
    uVar2 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar1 + 0xb4))(0x41a00000,uVar2);
    in_ECX[0x90] = 1;
    FUN_005ed1c0(6);
    return;
  case 3:
switchD_00701e7e_caseD_3:
    FUN_006f9dd0();
    FUN_005ed1c0(6);
    return;
  case 4:
    if (in_ECX[0x8c] != 0) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    FUN_00569220();
    FUN_005a50b0(0x42c80000,0x42d20000);
    uVar2 = 1;
    FUN_007da600(1);
    FUN_007da630(uVar2);
    FUN_005ed1c0(6);
    return;
  case 7:
    if (in_ECX[0x8c] != 0) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    FUN_00569220();
    FUN_005954b0();
    FUN_005ac6c0(0x42c80000,0x42d20000);
    FUN_005ed1c0(6);
    return;
  case 9:
    if (in_ECX[0x8c] != 0) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    goto LAB_00701fe9;
  case 0xb:
    FUN_00598390(0x42c60000,0x42e00000);
    if (in_ECX[0x8c] != 0) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    FUN_00569220();
    FUN_005954b0();
    FUN_00607c90();
    iVar1 = FUN_00601ad0();
    if (iVar1 - 0xbU < 2) {
      FUN_005aeac0();
    }
    if (in_ECX[0x8b] == 0x20) goto switchD_00701e7e_caseD_3;
    break;
  case 0xc:
  case 0xe:
    if (in_ECX[0x69] != 0) {
      FUN_005e1710();
    }
LAB_00701fe9:
    FUN_00569220();
    FUN_005954b0();
    FUN_005ed1c0(6);
    return;
  case 0xf:
    FUN_005b73e0();
    FUN_00607c90();
    iVar1 = FUN_00601ad0();
    if (iVar1 - 0xbU < 2) {
      FUN_005aeac0();
      FUN_005aec50();
    }
    FUN_00569220();
    FUN_005ed1c0(6);
    return;
  case 0x10:
    FUN_005b93e0();
    FUN_00598390(0x42c60000,0x42e00000);
    FUN_00569220();
    FUN_005954b0();
    FUN_00598390(0x42c60000,0x42e00000);
    if (in_ECX[0x8c] != 0) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    if (in_ECX[0x8b] == 0x10) {
      FUN_005471a0();
      FUN_00568550();
    }
    FUN_00607c90();
    iVar1 = FUN_00601ad0();
    if (iVar1 - 0xbU < 2) {
      FUN_005aeac0();
      FUN_005ed1c0(6);
      return;
    }
    break;
  case 0x11:
  case 0x12:
    iVar1 = *in_ECX;
    uVar2 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar1 + 0xb4))(0x41a00000,uVar2);
    in_ECX[0x90] = 1;
  }
  FUN_005ed1c0(6);
  return;
}


// rea decompile_all
// name: FUN_006c1db0
// address: 0x6c1db0
// body: available
// range: 0x6c1db0-0x6c1ff4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c1f2d to 0x6c13a0 FUN_006c13a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6c1f37 to 0x6c1130 FUN_006c1130 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c1db0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  cVar1 = FUN_005ef130();
  if (cVar1 != '\0') {
    FUN_005ed1c0(7);
    return;
  }
  FUN_00607c90();
  uVar2 = FUN_006be940();
  switch(uVar2) {
  case 0:
    iVar3 = FUN_005644f0();
    if (iVar3 == 0) {
      FUN_006beaf0(2);
      FUN_005ed1c0(2);
      return;
    }
    FUN_006beaf0(1);
    FUN_00596d90(0x42c80000,0x42dc0000);
    FUN_005954b0();
    FUN_0056b040();
    FUN_005bc710();
    FUN_00547b70(*(undefined4 *)(in_ECX + 0x1a8));
    FUN_00547b70(*(undefined4 *)(in_ECX + 0x1a4));
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    FUN_005ed1c0(2);
    return;
  case 1:
    iVar3 = FUN_005471f0();
    if (iVar3 == 0) {
      FUN_005ed1c0(7);
      return;
    }
    FUN_006beaf0(2);
    FUN_005ed1c0(2);
    uVar4 = 0;
    do {
      FUN_006bf2d0(uVar4,0xffffffff);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x24);
    *(undefined4 *)(in_ECX + 0x1e0) = 4;
    *(undefined4 *)(in_ECX + 0x1e4) = 0;
    return;
  case 2:
    goto switchD_006c1de0_caseD_2;
  case 3:
    iVar3 = FUN_006bf340();
    if ((iVar3 == 0) && (iVar3 = FUN_005b06e0(), iVar3 == 0)) {
      FUN_006beaf0(2);
      FUN_005ed1c0(2);
      return;
    }
switchD_006c1de0_caseD_2:
    FUN_005ed1c0(7);
    return;
  case 4:
    FUN_005ed1c0(7);
    *(undefined4 *)(in_ECX + 0x1ec) = 0;
    return;
  case 5:
    if (*(int *)(in_ECX + 0x1f8) == 0) {
      FUN_006beaf0(0xb);
      FUN_005ed1c0(2);
      FUN_005ed1c0(2);
      return;
    }
    *(undefined4 *)(in_ECX + 0x2b8) = 1;
    FUN_006beaf0(7);
    FUN_005ed1c0(2);
    return;
  case 6:
    FUN_006c13a0();
    return;
  case 7:
    FUN_006c1130();
    return;
  case 8:
    FUN_006beaf0(3);
    FUN_005ed1c0(5);
    return;
  case 9:
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    iVar3 = FUN_005b0680();
    if (iVar3 == 1) {
      *(undefined4 *)(in_ECX + 0x2d0) = 1;
      FUN_006beaf0(7);
      *(undefined4 *)(in_ECX + 0x2b8) = 1;
      FUN_005ed1c0(2);
      return;
    }
    FUN_006beaf0(6);
    *(undefined4 *)(in_ECX + 0x2b4) = 7;
    FUN_005ed1c0(2);
    return;
  case 10:
  case 0xb:
    return;
  case 0xc:
    FUN_006beaf0(2);
    return;
  default:
    return;
  }
}


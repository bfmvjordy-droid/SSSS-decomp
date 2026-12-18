// rea decompile_all
// name: FUN_006c2030
// address: 0x6c2030
// body: available
// range: 0x6c2030-0x6c225d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c21bb to 0x6c13a0 FUN_006c13a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6c21cd to 0x6c13a0 FUN_006c13a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6c2224 to 0x6c13a0 FUN_006c13a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6c223f to 0x6c13a0 FUN_006c13a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6c2259 to 0x6c13a0 FUN_006c13a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c2030(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  switch(*(undefined4 *)(in_ECX + 0x1ec)) {
  case 0:
    iVar3 = FUN_00547d20();
    if (iVar3 != 0) {
      *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
    }
    break;
  case 1:
    uVar2 = FUN_006be9a0(0);
    *(uint *)(in_ECX + 0x1d4) = uVar2;
    if (uVar2 == 0x10) {
      FUN_005d66f0();
      iVar3 = FUN_005d6790();
      if (iVar3 == 1) {
        *(undefined4 *)(in_ECX + 0x1d4) = 0x20;
        FUN_006b9d40(1);
        *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
        return;
      }
      FUN_006b9d40(0x13);
      *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
      return;
    }
    if (uVar2 == 0x20) {
      *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
      FUN_006b9d40(1);
      return;
    }
    if ((uVar2 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    if ((uVar2 & 2) != 0) {
      FUN_005d7c80(1);
      return;
    }
    break;
  case 2:
    iVar3 = FUN_00547d00();
    if (iVar3 != 0) {
      FUN_005d79b0();
      *(int *)(in_ECX + 0x1ec) = *(int *)(in_ECX + 0x1ec) + 1;
      return;
    }
    break;
  case 3:
    iVar3 = FUN_00547d20();
    if (iVar3 == 0) {
      return;
    }
    switch(*(undefined4 *)(in_ECX + 0x2b4)) {
    case 0:
    case 2:
      if (*(int *)(in_ECX + 0x1d4) == 0x10) {
        FUN_005ed1c0(5);
        return;
      }
      goto LAB_006c21cc;
    case 1:
      goto switchD_006c213f_caseD_1;
    case 3:
      if (*(int *)(in_ECX + 0x1d4) == 0x10) {
        FUN_00722b30(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),2);
        FUN_0055f9b0();
        FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),3,1);
        FUN_006bf1b0();
        cVar1 = FUN_00726d00(1);
        FUN_0055fd20((int)cVar1);
        FUN_006c13a0();
        return;
      }
      break;
    case 4:
      if (*(int *)(in_ECX + 0x1d4) == 0x10) {
        FUN_006bf1b0();
        uVar4 = 1;
        cVar1 = FUN_00726d00(0,1);
        FUN_00563940((int)cVar1,uVar4);
        uVar4 = 1;
        FUN_00607c90(1);
        FUN_006bf350(uVar4);
        FUN_006c13a0();
        return;
      }
      break;
    case 5:
    case 6:
      if (*(int *)(in_ECX + 0x1d4) == 0x10) {
        *(undefined4 *)(in_ECX + 0x2c0) = 1;
        FUN_006c13a0();
        return;
      }
      break;
    case 7:
      if (*(int *)(in_ECX + 0x1d4) == 0x10) {
        FUN_005ed1c0(5);
      }
      FUN_006c13a0();
      return;
    default:
      goto switchD_006c203e_default;
    }
    *(undefined4 *)(in_ECX + 0x1d4) = 0;
switchD_006c213f_caseD_1:
LAB_006c21cc:
    FUN_006c13a0();
    return;
  }
switchD_006c203e_default:
  return;
}


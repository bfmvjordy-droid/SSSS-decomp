// rea decompile_all
// name: FUN_006c13a0
// address: 0x6c13a0
// body: available
// range: 0x6c13a0-0x6c15f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c1408 to 0x6c0300 FUN_006c0300 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c13a0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 0x2b4)) {
  case 0:
    if (*(int *)(in_ECX + 0x1d4) != 0x10) goto switchD_006c13b9_caseD_4;
    (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(0);
    FUN_006beaf0(0);
    uVar2 = 2;
    break;
  case 1:
    if (*(int *)(in_ECX + 0x1d4) == 0x10) {
      FUN_005ed1c0(5);
      return;
    }
    iVar1 = FUN_006be950();
    if (iVar1 == 0) {
      FUN_006beaf0(0);
    }
    else if (iVar1 == 2) {
      FUN_006beaf0(2);
    }
    goto LAB_006c13ec;
  case 2:
    if (*(int *)(in_ECX + 0x1d4) != 0x10) goto switchD_006c13b9_caseD_4;
    iVar1 = FUN_00560520();
    if (iVar1 == 0) {
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(0);
    FUN_00596d90(0x42c80000,0x42dc0000);
    FUN_005954b0();
    FUN_0056b040();
    FUN_005bc710();
    FUN_00547b70(*(undefined4 *)(in_ECX + 0x1a8));
    FUN_00547b70(*(undefined4 *)(in_ECX + 0x1a4));
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    iVar1 = FUN_005f0d60();
    if (iVar1 == 0) goto LAB_006c15dd;
    FUN_00726d30(0,1);
    FUN_006bf350(0);
    FUN_006beaf0(1);
    uVar2 = 2;
    break;
  case 3:
    if (*(int *)(in_ECX + 0x1d4) != 0x10) goto LAB_006c13e7;
    FUN_006beaf0(4);
    uVar2 = 2;
    break;
  case 4:
switchD_006c13b9_caseD_4:
LAB_006c13e7:
    FUN_006beaf0(2);
LAB_006c13ec:
    uVar2 = 4;
    break;
  case 5:
  case 6:
    FUN_006beaf0(0xc);
    uVar2 = 2;
    break;
  case 7:
    if (*(int *)(in_ECX + 0x1d4) != 0x10) {
      FUN_005ed1c0(5);
      return;
    }
    iVar1 = FUN_00560520();
    if (iVar1 == 0) {
      return;
    }
    FUN_00596d90(0x42c80000,0x42dc0000);
    FUN_005954b0();
    (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(0);
    FUN_005954b0();
    FUN_0056b040();
    FUN_005bc710();
    FUN_00547b70(*(undefined4 *)(in_ECX + 0x1a8));
    FUN_00547b70(*(undefined4 *)(in_ECX + 0x1a4));
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
LAB_006c15dd:
    FUN_006beaf0(1);
    uVar2 = 2;
    break;
  default:
    goto switchD_006c13b9_default;
  }
  FUN_005ed1c0(uVar2);
switchD_006c13b9_default:
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x2b4) = 0xffffffff;
  FUN_006c0300();
  return;
}


// rea decompile_all
// name: FUN_006fd6e0
// address: 0x6fd6e0
// body: available
// range: 0x6fd6e0-0x6fd8c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6fd864 to 0x65d9c0 FUN_0065d9c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fd6e0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(in_ECX + 0x21c) == 0) {
    if (*(int *)(in_ECX + 0x2c0) == 0) {
      uVar1 = 0;
    }
    else {
      if (*(int *)(in_ECX + 0x2c0) != 1) goto LAB_006fd8a5;
      uVar1 = 1;
    }
    FUN_0065da70(0,uVar1);
LAB_006fd8a5:
    FUN_006fa430();
    *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
    *(undefined4 *)(in_ECX + 0x2ac) = 0;
    *(undefined4 *)(in_ECX + 0x26c) = 0xffffffff;
    return;
  }
  if (*(int *)(in_ECX + 0x21c) != 1) {
    return;
  }
  FUN_0065e2b0();
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 2;
  uVar1 = FUN_0065d950(2,0,0);
  FUN_006fa330(0x3c,uVar1,uVar4,uVar5,uVar6);
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 1;
  uVar1 = FUN_0065d950(1,0,0);
  FUN_006fa330(0x31,uVar1,uVar4,uVar5,uVar6);
  iVar2 = FUN_0065d950();
  if (iVar2 == 1) {
    if (*(int *)(in_ECX + 0x2ac) == 0) {
      iVar2 = FUN_006f9d90();
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x2ac) = 1;
        FUN_00568f90(1);
        FUN_0056a8c0(2,0,0);
        FUN_0056aeb0(2,DAT_01af5164,*(undefined4 *)(in_ECX + 0x1f0),0);
      }
      goto LAB_006fd7a2;
    }
  }
  else {
LAB_006fd7a2:
    if (*(int *)(in_ECX + 0x2ac) == 0) goto LAB_006fd7e7;
  }
  iVar2 = FUN_0065d950();
  iVar3 = FUN_006f9d90();
  if ((iVar3 == 0) || (iVar2 != 1)) {
    *(undefined4 *)(in_ECX + 0x2ac) = 0;
    FUN_00569220();
  }
LAB_006fd7e7:
  uVar1 = FUN_0065d950();
  *(undefined4 *)(in_ECX + 0x26c) = uVar1;
  uVar1 = FUN_0065d950();
  switch(uVar1) {
  case 3:
    *(undefined4 *)(in_ECX + 0x22c) = 0x10;
    FUN_005ed1c0(5);
    return;
  case 4:
    FUN_007e1f90();
    FUN_007e3510(0,1,0,0,0,0,0);
switchD_006fd80b_caseD_7:
    *(undefined4 *)(in_ECX + 0x22c) = 0x20;
    FUN_005ed1c0(5);
    return;
  case 5:
    FUN_0065d9c0();
    return;
  default:
    return;
  case 7:
    goto switchD_006fd80b_caseD_7;
  case 8:
    *(undefined4 *)(in_ECX + 0x234) = 1;
    *(undefined4 *)(in_ECX + 0x230) = 1;
    FUN_005ed1c0(5);
    return;
  }
}


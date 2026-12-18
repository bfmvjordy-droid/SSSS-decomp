// rea decompile_all
// name: FUN_006c1130
// address: 0x6c1130
// body: available
// range: 0x6c1130-0x6c137a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c1315 to 0x595450 FUN_00595450 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c1130(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 0x2b8)) {
  case 0:
    FUN_006beaf0(2);
    FUN_005ed1c0(2);
    *(undefined4 *)(in_ECX + 0x2b8) = 0xffffffff;
    return;
  case 1:
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    iVar1 = FUN_00607c90();
    if (iVar1 != 0) {
      FUN_00607c90();
      iVar1 = FUN_005644f0();
      if (iVar1 == 0) {
        if (*(int *)(in_ECX + 0x2b0) == 0) goto LAB_006c1332;
        *(undefined4 *)(in_ECX + 0x2b0) = 0;
        uVar3 = 2;
        break;
      }
    }
    iVar1 = FUN_00607c90();
    if (iVar1 == 0) goto switchD_006c1143_default;
    FUN_00607c90();
    iVar1 = FUN_005644f0();
    if (iVar1 != 1) goto switchD_006c1143_default;
    iVar1 = FUN_00722a70(0);
    if (0x31 < iVar1) {
      FUN_007db210(0x22,1);
    }
    iVar1 = FUN_00722a70(0);
    if (99 < iVar1) {
      FUN_007db210(0x23,1);
    }
    if (*(int *)(in_ECX + 0x2d0) != 0) {
      *(undefined4 *)(in_ECX + 0x2d0) = 0;
      FUN_005ed1c0(2);
      return;
    }
    iVar1 = FUN_006be950();
    if (iVar1 == 9) {
      FUN_006beaf0(6);
      *(undefined4 *)(in_ECX + 0x2b4) = 7;
      FUN_005ed1c0(2);
      return;
    }
    uVar3 = 0xb;
    break;
  case 2:
  case 5:
    FUN_006beaf0(2);
    FUN_006c0300();
    FUN_005ed1c0(4);
    *(undefined4 *)(in_ECX + 0x2b8) = 0xffffffff;
    return;
  case 3:
    uVar2 = 1;
    uVar3 = 0x2fc;
    FUN_007296e0(0x2fc,1);
    FUN_007289a0(uVar3,uVar2);
    iVar1 = FUN_007245a0();
    if (iVar1 != 0) {
      FUN_007db210(0x20,1);
    }
    iVar1 = FUN_00725080(0);
    if (0x4f < iVar1) {
      FUN_007db210(0x21,1);
    }
    FUN_005ed1c0(2);
    *(undefined4 *)(in_ECX + 0x2b8) = 7;
    return;
  case 4:
    uVar3 = 2;
    break;
  case 6:
    FUN_006beaf0(2);
    FUN_006c0300();
    FUN_005ed1c0(4);
    *(undefined4 *)(in_ECX + 0x2b8) = 0xffffffff;
    FUN_00607c90();
    iVar1 = FUN_005644f0();
    if (iVar1 == 1) {
      FUN_00595450();
      return;
    }
    return;
  case 7:
    iVar1 = FUN_006be950();
    if (iVar1 == 3) {
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
LAB_006c1332:
      FUN_006beaf0(3);
      *(undefined4 *)(in_ECX + 0x2b8) = 0xffffffff;
      FUN_005ed1c0(4);
      return;
    }
    iVar1 = FUN_006be950();
    if (iVar1 == 0) {
      FUN_006beaf0(0);
      FUN_006c0300();
      *(undefined4 *)(in_ECX + 0x2b8) = 0xffffffff;
      FUN_005ed1c0(4);
      return;
    }
  default:
    goto switchD_006c1143_default;
  }
  FUN_006beaf0(uVar3);
switchD_006c1143_default:
  *(undefined4 *)(in_ECX + 0x2b8) = 0xffffffff;
  FUN_005ed1c0(2);
  return;
}


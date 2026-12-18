// rea decompile_all
// name: FUN_006c0300
// address: 0x6c0300
// body: available
// range: 0x6c0300-0x6c086a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6c0866 to 0x569220 FUN_00569220 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c0300(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar1 = FUN_006be940();
  switch(uVar1) {
  case 0:
    FUN_00568f90(1);
    FUN_0056a8c0(0x1003,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af09ec,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af09f0,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(0x1000,DAT_01af09e8,uVar1,uVar3);
    return;
  case 1:
    switch(*(undefined4 *)(in_ECX + 0x1dc)) {
    case 1:
    case 2:
      FUN_00568f90(1);
      FUN_0056a8c0(0x4003,0,0);
      uVar3 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af09ec,uVar1,uVar3);
      uVar3 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af09f0,uVar1,uVar3);
      uVar3 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(0x4000,DAT_01af09e8,uVar1,uVar3);
      FUN_0056a980(0xf0,0,0);
      uVar3 = 1;
      uVar1 = FUN_00547b90(1);
      FUN_0056aeb0(0x20,0x2c,uVar1,uVar3);
      uVar3 = 1;
      uVar1 = FUN_00547b90(1);
      FUN_0056aeb0(0x80,0x2d,uVar1,uVar3);
      return;
    case 3:
      FUN_00568f90(1);
      uVar1 = 0x200b;
      goto LAB_006c065f;
    case 6:
      goto switchD_006c0312_caseD_6;
    }
    break;
  case 2:
    FUN_00568f90(1);
    iVar2 = FUN_00607c90();
    if (iVar2 == 0) {
LAB_006c04e3:
      iVar2 = FUN_00607c90();
      if (iVar2 != 0) {
        FUN_00607c90();
        iVar2 = FUN_005644f0();
        if (iVar2 == 1) {
          if (*(int *)(in_ECX + 0x1e4) == 2) {
            uVar1 = 0xb;
          }
          else {
            uVar1 = 0xf;
          }
          goto LAB_006c0510;
        }
      }
    }
    else {
      FUN_00607c90();
      iVar2 = FUN_005644f0();
      if (iVar2 != 0) goto LAB_006c04e3;
      uVar1 = 0x400b;
LAB_006c0510:
      FUN_0056a8c0(uVar1,0,0);
    }
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af09ec,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af09f0,uVar1,uVar3);
    iVar2 = FUN_00607c90();
    if (iVar2 != 0) {
      FUN_00607c90();
      iVar2 = FUN_005644f0();
      if (iVar2 == 0) {
        uVar1 = FUN_00547b90(0);
        FUN_0056aeb0(0x4000,DAT_01af0a44,uVar1,iVar2);
      }
    }
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(8,DAT_01af0a4c,uVar1,uVar3);
    iVar2 = FUN_00607c90();
    if (iVar2 != 0) {
      FUN_00607c90();
      iVar2 = FUN_005644f0();
      if ((iVar2 == 1) && (*(int *)(in_ECX + 0x1e4) != 2)) {
        FUN_0056aeb0(4,DAT_01af0a1c,*(undefined4 *)(in_ECX + 0x30c),0);
        return;
      }
    }
    break;
  case 3:
    FUN_00568f90(1);
    FUN_0056a8c0(1,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,0xd,uVar1,uVar3);
    return;
  case 4:
    FUN_00568f90(1);
    FUN_0056a8c0(0x2003,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af09ec,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af09f0,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(0x2000,DAT_01af09e8,uVar1,uVar3);
    return;
  case 5:
    FUN_00568f90(1);
    FUN_0056a8c0(1,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af09ec,uVar1,uVar3);
    return;
  case 6:
switchD_006c0312_caseD_6:
    FUN_00568f90(1);
    uVar1 = 0x2003;
LAB_006c065f:
    FUN_0056a8c0(uVar1,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af09ec,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af09f0,uVar1,uVar3);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(0x2000,DAT_01af09e8,uVar1,uVar3);
    return;
  case 7:
    FUN_00568f90(1);
    if (*(int *)(in_ECX + 0x2b8) == 6) {
      uVar1 = 3;
    }
    else {
      uVar1 = 1;
    }
    FUN_0056a8c0(uVar1,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,0xd,uVar1,uVar3);
    if (*(int *)(in_ECX + 0x2b8) == 6) goto LAB_006c0726;
    break;
  case 8:
  case 9:
    break;
  case 10:
    FUN_00568f90(1);
    FUN_0056a8c0(3,0,0);
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01af09ec,uVar1,uVar3);
LAB_006c0726:
    uVar3 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01af09f0,uVar1,uVar3);
    break;
  case 0xb:
  case 0xc:
    FUN_00569220();
    return;
  default:
    goto switchD_006c0312_default;
  }
switchD_006c0312_default:
  return;
}


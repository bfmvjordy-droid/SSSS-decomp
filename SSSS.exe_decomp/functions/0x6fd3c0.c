// rea decompile_all
// name: FUN_006fd3c0
// address: 0x6fd3c0
// body: available
// range: 0x6fd3c0-0x6fd6ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6fd5b3 to 0x569220 FUN_00569220 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fd3c0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if (*(int *)(in_ECX + 0x21c) == 0) {
    FUN_0065f470(0);
    *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
    *(undefined4 *)(in_ECX + 0x234) = 0;
    *(undefined4 *)(in_ECX + 0x3908) = 0;
    *(undefined4 *)(in_ECX + 0x390c) = 0;
    *(undefined4 *)(in_ECX + 0x3910) = 0;
    *(undefined4 *)(in_ECX + 0x3914) = 0;
    *(undefined4 *)(in_ECX + 0x3918) = 0;
    *(undefined4 *)(in_ECX + 0x391c) = 0;
    FUN_00607c90();
    iVar3 = FUN_00601ad0();
    if ((iVar3 < 0xb) || (0xc < iVar3)) {
      *(undefined4 *)(in_ECX + 0x3908) = 2;
      *(undefined4 *)(in_ECX + 0x390c) = 0;
      *(undefined4 *)(in_ECX + 0x3910) = 0;
      uVar1 = FUN_006724e0(iVar3);
      *(undefined4 *)(in_ECX + 0x3914) = uVar1;
      uVar4 = 0xffffffff;
      iVar3 = FUN_005e1950(0xffffffff);
      uVar1 = *(undefined4 *)(&DAT_01af5258 + iVar3 * 4);
    }
    else {
      *(undefined4 *)(in_ECX + 0x3908) = 2;
      *(undefined4 *)(in_ECX + 0x390c) = 0;
      *(undefined4 *)(in_ECX + 0x3910) = 0;
      uVar1 = FUN_006724e0(iVar3);
      uVar4 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x3914) = uVar1;
      iVar3 = FUN_005e1950(0xffffffff);
      uVar1 = *(undefined4 *)(&DAT_01af528c + iVar3 * 4);
    }
    FUN_00547b90(uVar1);
    uVar1 = FUN_007dedb0(uVar1,uVar4);
    FUN_00595190(uVar1);
    return;
  }
  if (*(int *)(in_ECX + 0x21c) != 1) {
    return;
  }
  FUN_0065f560();
  uVar1 = FUN_006a9c50();
  switch(uVar1) {
  case 1:
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x22c) = 0x20;
    *(undefined4 *)(in_ECX + 0x238) = 1;
    FUN_005ed1c0(5);
    return;
  case 3:
    FUN_0065f520();
    FUN_00569220();
    return;
  default:
    goto LAB_006fd4d3;
  case 5:
    *(undefined4 *)(in_ECX + 0x234) = 1;
    *(undefined4 *)(in_ECX + 0x230) = 1;
    *(undefined4 *)(in_ECX + 0x22c) = 0x20;
    FUN_005ed1c0(5);
    return;
  }
  uVar2 = FUN_006f9ff0(0);
  *(uint *)(in_ECX + 0x22c) = uVar2;
  if (uVar2 == 0x10) {
    FUN_00607c90();
    iVar3 = FUN_00601ad0();
    if (iVar3 == 0xb) {
LAB_006fd45f:
      uVar1 = FUN_005e27e0(0);
      uVar4 = 1;
    }
    else {
      FUN_00607c90();
      iVar3 = FUN_00601ad0();
      if (iVar3 == 0xc) goto LAB_006fd45f;
      uVar1 = FUN_005e27e0(0);
      *(undefined4 *)(in_ECX + 0x3908) = uVar1;
      uVar1 = FUN_005e27e0(1);
      uVar4 = 2;
    }
    *(undefined4 *)(in_ECX + 0x3910) = uVar1;
    iVar3 = FUN_005e27e0(uVar4);
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x390c) = 0;
      FUN_007e1f90();
      uVar1 = 0x12;
    }
    else {
      uVar1 = FUN_0065cb50();
      *(undefined4 *)(in_ECX + 0x390c) = uVar1;
      FUN_007e1f90();
      uVar1 = 0x12;
    }
  }
  else {
    if (uVar2 != 0x20) {
      if ((uVar2 & 4) != 0) {
        FUN_005e4270(1);
        return;
      }
      if ((uVar2 & 8) != 0) {
        FUN_005e4200(1);
        return;
      }
      if ((uVar2 & 1) == 0) {
        if ((uVar2 & 2) == 0) {
          return;
        }
        FUN_005e4180(1);
      }
      else {
        FUN_005e41c0(1);
      }
      FUN_00607c90();
      iVar3 = FUN_00601ad0();
      uVar1 = 0xffffffff;
      if (iVar3 - 0xbU < 2) {
        iVar3 = FUN_005e1950(0xffffffff);
        uVar4 = *(undefined4 *)(&DAT_01af528c + iVar3 * 4);
      }
      else {
        iVar3 = FUN_005e1950(0xffffffff);
        uVar4 = *(undefined4 *)(&DAT_01af5258 + iVar3 * 4);
      }
      FUN_00547b90(uVar4);
      uVar1 = FUN_007dedb0(uVar4,uVar1);
      FUN_00595190(uVar1);
      return;
    }
    FUN_007e1f90();
    uVar1 = 1;
  }
  FUN_007e3510(0,uVar1,0,0,0,0,0);
  FUN_005ed1c0(5);
LAB_006fd4d3:
  return;
}


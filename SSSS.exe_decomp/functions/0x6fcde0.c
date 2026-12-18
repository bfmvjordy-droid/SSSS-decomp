// rea decompile_all
// name: FUN_006fcde0
// address: 0x6fcde0
// body: available
// range: 0x6fcde0-0x6fd1ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6fd06a to 0x569220 FUN_00569220 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fcde0(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x21c) != 0) {
    if (*(int *)(in_ECX + 0x21c) != 1) {
      return;
    }
    FUN_0065f560();
    uVar3 = FUN_006a9c50();
    switch(uVar3) {
    case 1:
      goto switchD_006fce1c_caseD_1;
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
      return;
    case 5:
      *(undefined4 *)(in_ECX + 0x234) = 1;
      *(undefined4 *)(in_ECX + 0x230) = 1;
      FUN_005ed1c0(5);
      return;
    }
  }
  FUN_0065f470(0);
  *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x234) = 0;
  FUN_00607c90();
  FUN_006036d0();
  FUN_00607c90();
  iVar6 = FUN_00601ad0();
  *(undefined4 *)(in_ECX + 0x3458) = 0;
  *(undefined4 *)(in_ECX + 0x345c) = 0;
  *(undefined4 *)(in_ECX + 0x3460) = 0;
  *(undefined4 *)(in_ECX + 0x3464) = 0;
  *(undefined4 *)(in_ECX + 0x3468) = 0;
  *(undefined4 *)(in_ECX + 0x346c) = 0;
  if (iVar6 == 0xb) {
    *(undefined2 *)(in_ECX + 0x3458) = 0x202;
    *(undefined4 *)(in_ECX + 0x346c) = 1;
    uVar3 = FUN_00672490(0xb);
    *(undefined4 *)(in_ECX + 0x3464) = uVar3;
    uVar7 = FUN_006724e0(0xb);
    uVar3 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x3468) = uVar7;
    iVar6 = FUN_005e1950(0xffffffff);
    uVar7 = *(undefined4 *)(&DAT_01af5284 + iVar6 * 4);
    goto LAB_006fd1c9;
  }
  if (iVar6 != 0xc) {
    *(undefined2 *)(in_ECX + 0x3458) = 0x204;
    *(undefined4 *)(in_ECX + 0x346c) = 0;
    uVar3 = FUN_00672490(iVar6);
    *(undefined4 *)(in_ECX + 0x3464) = uVar3;
    uVar7 = FUN_006724e0(iVar6);
    uVar3 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x3468) = uVar7;
    iVar6 = FUN_005e1950(0xffffffff);
    uVar7 = *(undefined4 *)(&DAT_01af5244 + iVar6 * 4);
    goto LAB_006fd1c9;
  }
  *(undefined2 *)(in_ECX + 0x3458) = 0x202;
  *(undefined4 *)(in_ECX + 0x346c) = 1;
  uVar3 = FUN_00672490(0xc);
  *(undefined4 *)(in_ECX + 0x3464) = uVar3;
  uVar3 = FUN_006724e0(0xc);
  *(undefined4 *)(in_ECX + 0x3468) = uVar3;
LAB_006fd175:
  uVar3 = 0xffffffff;
  iVar6 = FUN_005e1950(0xffffffff);
  uVar7 = *(undefined4 *)(&DAT_01af5284 + iVar6 * 4);
LAB_006fd1c9:
  FUN_00547b90(uVar7);
  uVar3 = FUN_007dedb0(uVar7,uVar3);
  FUN_00595190(uVar3);
  return;
switchD_006fce1c_caseD_1:
  uVar4 = FUN_006f9ff0(0);
  *(uint *)(in_ECX + 0x22c) = uVar4;
  if (uVar4 == 0x10) {
    if (*(int *)(in_ECX + 0x346c) == 0) {
      cVar1 = FUN_005e27e0(0);
      *(char *)(in_ECX + 0x3458) = cVar1 + '\x02';
      cVar1 = FUN_005e27e0(1);
      *(char *)(in_ECX + 0x3459) = cVar1 + '\x01';
      iVar6 = FUN_005e27e0(2);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x3460) = 0;
      }
      else {
        uVar3 = FUN_0065cb50();
        *(undefined4 *)(in_ECX + 0x3460) = uVar3;
      }
      uVar2 = FUN_005e27e0(3);
      *(undefined1 *)(in_ECX + 0x345a) = uVar2;
      uVar3 = FUN_005e27e0(4);
    }
    else {
      iVar6 = FUN_005e27e0(0);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x3460) = 0;
        uVar3 = FUN_005e27e0(1);
      }
      else {
        uVar3 = FUN_0065cb50();
        *(undefined4 *)(in_ECX + 0x3460) = uVar3;
        uVar3 = FUN_005e27e0(1);
      }
    }
    uVar7 = uVar3;
    FUN_00663260(uVar3);
    FUN_006f9cd0(uVar7);
    *(short *)(in_ECX + 0x345c) = (short)uVar3;
    FUN_007e1f90();
    uVar3 = 0x12;
LAB_006fcf25:
    FUN_007e3510(0,uVar3,0,0,0,0,0);
    FUN_005ed1c0(5);
    return;
  }
  if (uVar4 == 0x20) {
    FUN_007e1f90();
    uVar3 = 1;
    goto LAB_006fcf25;
  }
  if ((uVar4 & 4) != 0) {
    if (*(int *)(in_ECX + 0x346c) == 0) {
      FUN_005e1950();
      FUN_005e4270(1);
      return;
    }
    FUN_005e4270(1);
    return;
  }
  if ((uVar4 & 8) != 0) {
    if ((*(int *)(in_ECX + 0x346c) == 0) && (iVar6 = FUN_005e1950(), iVar6 == 3)) {
      iVar6 = FUN_005e27e0(0);
      iVar5 = FUN_005e27e0(3);
      if (iVar6 + 1 <= iVar5) {
        FUN_005e42e0(3,0);
        FUN_007e1f90();
        FUN_007e3510(0,0x14,0,0,0,0,0);
        return;
      }
    }
    FUN_005e4200(1);
    return;
  }
  if ((uVar4 & 1) == 0) {
    if ((uVar4 & 2) == 0) {
      return;
    }
    FUN_005e4180(1);
  }
  else {
    FUN_005e41c0(1);
  }
  FUN_00607c90();
  iVar6 = FUN_00601ad0();
  uVar3 = 0xffffffff;
  if (1 < iVar6 - 0xbU) {
    iVar6 = FUN_005e1950(0xffffffff);
    uVar7 = *(undefined4 *)(&DAT_01af5244 + iVar6 * 4);
    goto LAB_006fd1c9;
  }
  goto LAB_006fd175;
}


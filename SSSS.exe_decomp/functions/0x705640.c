// rea decompile_all
// name: FUN_00705640
// address: 0x705640
// body: available
// range: 0x705640-0x705e66 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00705640(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_cc [8];
  char acStack_c4 [48];
  undefined1 local_94;
  undefined1 local_8c;
  undefined1 local_88;
  undefined1 local_84;
  undefined2 local_80;
  undefined1 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined1 local_6c [4];
  char acStack_68 [36];
  undefined4 local_44;
  undefined2 local_40;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38 [36];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16ff0;
  local_10 = ExceptionList;
  if (*(int *)(in_ECX + 0x21c) == 0) {
    ExceptionList = &local_10;
    FUN_00607c90();
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 9:
      uVar2 = 0;
      break;
    case 10:
      uVar2 = 1;
      break;
    case 0xb:
      uVar2 = 2;
      break;
    case 0xc:
      uVar2 = 3;
      break;
    default:
      goto switchD_00705df8_default;
    }
    FUN_0065e430(0,uVar2,in_ECX + 0x3908);
switchD_00705df8_default:
    FUN_006fa430();
    *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
    *(undefined4 *)(in_ECX + 0x2ac) = 0;
    *(undefined4 *)(in_ECX + 0x2b0) = 0;
    *(undefined4 *)(in_ECX + 0x2a4) = 0xffffffff;
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX + 0x21c) != 1) {
    return;
  }
  ExceptionList = &local_10;
  FUN_0065ebd0();
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 1;
  uVar2 = FUN_0065e300(1,0,0);
  FUN_006fa330(0x31,uVar2,uVar6,uVar7,uVar8);
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 3;
  uVar2 = FUN_0065e300(3,0,0);
  FUN_006fa330(0x3c,uVar2,uVar6,uVar7,uVar8);
  iVar3 = FUN_006f9d70();
  if ((iVar3 == 8) && (iVar3 = FUN_0065e300(), iVar3 != 8)) {
    iVar3 = FUN_0065e300();
    if (iVar3 == 2) {
      if (*(int *)(in_ECX + 0x2a4) == 0) {
        FUN_00568f90(1);
        FUN_0056a8c0(0x200b,0,0);
        FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(8,DAT_01af5170,*(undefined4 *)(in_ECX + 0x1f0),0);
      }
      goto LAB_007057cc;
    }
    if (iVar3 == 9) goto switchD_007058ea_caseD_9;
    if (iVar3 != 10) goto LAB_007057cc;
    *(undefined4 *)(in_ECX + 0x234) = 1;
    *(undefined4 *)(in_ECX + 0x230) = 1;
    goto LAB_00705711;
  }
LAB_007057cc:
  iVar3 = FUN_0065e300();
  if (iVar3 == 1) {
    if (*(int *)(in_ECX + 0x2ac) == 0) {
      iVar3 = FUN_006f9d80();
      if (iVar3 != 0) {
        *(undefined4 *)(in_ECX + 0x2ac) = 1;
        *(undefined4 *)(in_ECX + 0x2b0) = 1;
        FUN_00568f90(1);
        FUN_0056a8c0(2,0,0);
        FUN_0056aeb0(2,DAT_01af5164,*(undefined4 *)(in_ECX + 0x1f0),0);
      }
      goto LAB_00705837;
    }
LAB_0070583f:
    iVar3 = FUN_0065e300();
    iVar4 = FUN_006f9d80();
    if ((iVar4 == 0) || (iVar3 != 1)) {
      *(undefined4 *)(in_ECX + 0x2ac) = 0;
      FUN_00569220();
    }
  }
  else {
LAB_00705837:
    if (*(int *)(in_ECX + 0x2ac) != 0) goto LAB_0070583f;
  }
  uVar2 = FUN_0065e300();
  *(undefined4 *)(in_ECX + 0x26c) = uVar2;
  iVar3 = FUN_006f9d70();
  if ((iVar3 == 2) && (iVar3 = FUN_0065e300(), iVar3 == 3)) {
    FUN_007e1f90();
    FUN_007e3510(0,0x12,0,0,0,0,0);
  }
  iVar3 = FUN_0065e300();
  iVar4 = FUN_006f9d70();
  switch(iVar3) {
  case 2:
    if (*(int *)(in_ECX + 0x220) != 0) {
      if (*(int *)(in_ECX + 0x220) != 1) goto LAB_00705ce5;
      if (*(int *)(in_ECX + 0x2b0) != 0) {
        *(undefined4 *)(in_ECX + 0x2b0) = 0;
        FUN_00568f90(1);
        FUN_0056a8c0(0x200b,0,0);
        FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(8,DAT_01af5170,*(undefined4 *)(in_ECX + 0x1f0),0);
      }
      *(undefined4 *)(in_ECX + 0x2a4) = 0;
      FUN_0065da60();
      local_14 = FUN_0065e320();
      uVar5 = 0;
      do {
        if (uVar5 < local_14) {
          FUN_0065e340(local_cc,uVar5);
          iVar3 = 0;
          do {
            pcVar1 = acStack_c4 + iVar3;
            acStack_68[iVar3] = *pcVar1;
            iVar3 = iVar3 + 1;
          } while (*pcVar1 != '\0');
          local_44 = local_78;
          local_3d = local_94;
          local_3e = local_74;
          local_3c = local_88;
          local_3a = local_7c;
          local_3b = local_84;
          local_39 = local_8c;
          local_40 = local_80;
          FUN_005b7da0(uVar5,local_6c);
          uVar2 = FUN_005b6b40();
          FUN_005ae1b0(uVar2);
          uVar2 = FUN_005b6b60();
          FUN_005ae220(uVar2);
        }
        else {
          FUN_005b75b0(uVar5);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 9);
      iVar3 = FUN_006a9c70();
      if (iVar3 != *(int *)(in_ECX + 0x2dc)) {
        uVar2 = FUN_006a9c70();
        FUN_005b7a90(uVar2);
        uVar2 = FUN_005b6b40();
        FUN_005ae1b0(uVar2);
        uVar2 = FUN_005b6b60();
        FUN_005ae220(uVar2);
        FUN_007e1f90();
        FUN_007e3510(0,0,0,0,0,0,0);
      }
      uVar2 = FUN_006a9c70();
      goto LAB_00705cdf;
    }
    if (*(int *)(in_ECX + 0x2b0) != 0) {
      *(undefined4 *)(in_ECX + 0x2b0) = 0;
      FUN_00568f90(1);
      FUN_0056a8c0(0x200b,0,0);
      FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(8,DAT_01af5170,*(undefined4 *)(in_ECX + 0x1f0),0);
    }
    *(undefined4 *)(in_ECX + 0x2a4) = 0;
    FUN_005b66a0();
    FUN_00607c90();
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 9:
      uVar2 = 0;
      break;
    case 10:
      uVar2 = 1;
      break;
    case 0xb:
      FUN_006f9bf0(0);
      FUN_005b6af0(0);
      FUN_005ae8f0();
      FUN_005aecc0();
      local_8 = 0;
      FUN_00703d10(local_38,0);
      goto LAB_00705c92;
    case 0xc:
      FUN_006f9bf0(1);
      FUN_005b6af0(0);
      FUN_005ae8f0();
      FUN_005aecc0();
      local_8 = 1;
      FUN_00703d10(local_38,1);
LAB_00705c92:
      FUN_005aee50(local_38);
      FUN_005aeb10();
      uVar2 = FUN_005b6b40();
      FUN_005ae1b0(uVar2);
      local_8 = 0xffffffff;
      thunk_FUN_00544470();
    default:
      goto switchD_00705be5_default;
    }
    FUN_006f9bf0(uVar2);
    FUN_005b6af0(1);
switchD_00705be5_default:
    uVar2 = FUN_006a9c70();
    *(int *)(in_ECX + 0x220) = *(int *)(in_ECX + 0x220) + 1;
LAB_00705cdf:
    *(undefined4 *)(in_ECX + 0x2dc) = uVar2;
LAB_00705ce5:
    uVar2 = FUN_006a9c70();
    FUN_005b7a90(uVar2);
    ExceptionList = local_10;
    return;
  case 3:
    if (iVar3 == iVar4) {
      ExceptionList = local_10;
      return;
    }
    FUN_005b69d0();
    ExceptionList = local_10;
    return;
  case 4:
    *(undefined4 *)(in_ECX + 0x22c) = 0x10;
    uVar2 = FUN_005b6b60();
    FUN_00663260(uVar2);
    FUN_006f9cd0(uVar2);
    break;
  case 5:
    FUN_007e1f90();
    FUN_007e3510(0,1,0,0,0,0,0);
  case 9:
switchD_007058ea_caseD_9:
    *(undefined4 *)(in_ECX + 0x22c) = 0x20;
    break;
  case 6:
    *(undefined4 *)(in_ECX + 0x22c) = 0x20;
    *(undefined4 *)(in_ECX + 0x238) = 1;
    break;
  case 7:
    FUN_0065e3b0();
    if (*(int *)(in_ECX + 0x2a4) == 0) {
      FUN_00569220();
      ExceptionList = local_10;
      return;
    }
    ExceptionList = local_10;
    return;
  default:
    goto switchD_007058ea_caseD_8;
  case 10:
    *(undefined4 *)(in_ECX + 0x234) = 1;
    *(undefined4 *)(in_ECX + 0x230) = 1;
  }
LAB_00705711:
  FUN_005ed1c0(5);
switchD_007058ea_caseD_8:
  ExceptionList = local_10;
  return;
}


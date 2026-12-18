// rea decompile_all
// name: FUN_009a0923
// address: 0x9a0923
// body: available
// range: 0x9a0923-0x9a0b6e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a0923(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  piVar2 = param_1;
  iVar4 = *param_1;
  piVar1 = param_1 + 0x57;
  param_1 = (int *)0x1;
  iVar3 = FUN_0091f2b1(piVar1,1);
  if (iVar3 != 0) {
    return 0;
  }
  if (0xb < iVar4) {
    if (iVar4 < 0x15) {
      if (iVar4 == 0x14) {
        uVar7 = 2;
        uVar5 = 0x14;
      }
      else {
        if (iVar4 == 0xc) {
          uVar5 = 2;
          goto LAB_009a0a8b;
        }
        if (iVar4 == 0xf) {
          FUN_009a04eb(piVar2);
          iVar4 = 0x10;
          goto switchD_009a096c_caseD_0;
        }
        if (iVar4 != 0x10) {
          if (iVar4 != 0x11) goto switchD_009a096c_caseD_7;
          uVar7 = 0;
          uVar5 = 0x11;
          goto LAB_009a0b29;
        }
        uVar7 = 0;
        uVar5 = 0x10;
      }
LAB_009a0acb:
      iVar4 = FUN_0099fbaa(uVar5,uVar7);
    }
    else {
      if (iVar4 == 0x15) {
        uVar7 = 2;
        uVar5 = 0x15;
      }
      else {
        if (iVar4 == 0x16) {
          uVar7 = 1;
          uVar5 = 0x16;
          goto LAB_009a0acb;
        }
        if (iVar4 != 0x17) {
          if (iVar4 != 0x1a) goto switchD_009a096c_caseD_7;
          goto switchD_009a096c_caseD_0;
        }
        uVar7 = 1;
        uVar5 = 0x17;
      }
LAB_009a0b29:
      iVar4 = FUN_0099fc8b(uVar5,uVar7,&param_1);
    }
    goto LAB_009a0b33;
  }
  if (iVar4 == 0xb) {
    uVar7 = 2;
    uVar5 = 0xb;
    goto LAB_009a0a74;
  }
  switch(iVar4) {
  case 0:
    goto switchD_009a096c_caseD_0;
  case 1:
  case 2:
switchD_009a096c_caseD_1:
    iVar4 = -1;
    break;
  case 3:
    piVar2[0x54] = 0;
    piVar2[0x55] = 0;
    iVar4 = FUN_0099f7b9(0x800);
    if (iVar4 == 0) {
      pcVar6 = 
      "E2007070502:CPK Analyzer::The work size is too poor. To inquire about the minimum size, use CriFsBinder_GetWorkSizeBindCpk function."
      ;
LAB_009a09a1:
      FUN_0091ebbb(0,pcVar6);
      goto switchD_009a096c_caseD_1;
    }
    iVar3 = FUN_0099f587(iVar4,0x800,0);
    iVar4 = -1;
    if (iVar3 != -1) {
      iVar4 = 4;
      param_1 = (int *)0x0;
      goto switchD_009a096c_caseD_0;
    }
    break;
  case 4:
    iVar3 = FUN_0099f6f1(piVar2);
    if (iVar3 == 2) {
      iVar4 = FUN_009a2f5d(piVar2 + 9,piVar2 + 0xc,piVar2[4],piVar2 + 0x5a);
      if (iVar4 != 0) {
        if (iVar4 == 2) {
          pcVar6 = 
          "E2011022805:CPK Analyzer::Cannot possibly analyze the CPK File. Not a CPK format.";
        }
        else if (iVar4 == 3) {
          if (piVar2[0x62] == 0) {
            pcVar6 = 
            "E2007070503:CPK Analyzer::Cannot possibly analyze the CPK File. To inquire about the minimum size, use CriFsBinder_GetWorkSizeBindCpk function."
            ;
          }
          else {
            pcVar6 = 
            "E2009010903:CPK Analyzer::Cannot possibly analyze the CPK File. The heap user registrated is too small."
            ;
          }
        }
        else {
          pcVar6 = 
          "E2011022806:CPK Analyzer::Cannot possibly analyze the CPK File. This CPK is broken.";
        }
        goto LAB_009a09a1;
      }
      FUN_0099f804();
      if (piVar2[99] == 1) {
        iVar4 = 0x1a;
      }
      else if ((piVar2[0x67] == 0) || (iVar4 = FUN_009a343b(), iVar4 == 0)) {
        piVar2[0x66] = 0;
        iVar4 = 0xf;
      }
      else {
        piVar2[0x66] = 0;
        iVar4 = 5;
      }
    }
    else {
      param_1 = (int *)0x0;
    }
    goto switchD_009a096c_caseD_0;
  case 5:
    uVar7 = 0;
    uVar5 = 5;
    goto LAB_009a0a74;
  case 6:
    uVar5 = 0;
    goto LAB_009a0a8b;
  default:
switchD_009a096c_caseD_7:
    FUN_0099fdb3(piVar2);
    FUN_0099f658(0);
    goto LAB_009a0b33;
  case 9:
    uVar7 = 1;
    uVar5 = 9;
LAB_009a0a74:
    iVar4 = FUN_009a0541(uVar5,uVar7);
LAB_009a0b33:
    if (iVar4 != -1) goto switchD_009a096c_caseD_0;
    goto LAB_009a0b47;
  case 10:
    uVar5 = 1;
LAB_009a0a8b:
    iVar4 = FUN_009a0685(uVar5,&param_1);
    goto LAB_009a0b33;
  }
  goto LAB_009a0b55;
switchD_009a096c_caseD_0:
  iVar3 = FUN_0099f6f1(piVar2);
  if (iVar3 == 3) {
    iVar4 = -1;
  }
LAB_009a0b47:
  if (((iVar4 != 0) && (iVar4 != -1)) && (iVar4 != 0x1a)) goto LAB_009a0b59;
LAB_009a0b55:
  param_1 = (int *)0x0;
LAB_009a0b59:
  *piVar2 = iVar4;
  FUN_0091f2b1(piVar1,0);
  return param_1;
}


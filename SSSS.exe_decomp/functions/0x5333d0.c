// rea decompile_all
// name: FUN_005333d0
// address: 0x5333d0
// body: available
// range: 0x5333d0-0x533684 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005333d0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *in_ECX;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f063c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  iVar2 = FUN_0052aa80();
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar2 = (**(code **)(*in_ECX + 0x14))();
  *piVar4 = iVar2;
  FUN_0052b7b0(local_4c);
  puVar3 = (undefined4 *)FUN_00518760();
  uVar1 = *puVar3;
  FUN_0052c800();
  local_8 = 0;
  iVar2 = FUN_0053ab80(uVar1);
  if (iVar2 != 0) {
    param_1 = (int *)0x16;
    FUN_0052c820(&param_1);
  }
  FUN_00532bd0(local_3c,local_4c);
  local_8 = 0xffffffff;
  FUN_00532a80();
  if (*piVar4 == 0) goto LAB_0053366b;
  puVar3 = (undefined4 *)FUN_00518760();
  iVar2 = FUN_00539770(*puVar3);
  if (iVar2 != 0) {
    FUN_00532f20();
    goto LAB_0053366b;
  }
  FUN_0052c800();
  local_8 = 1;
  piVar4 = (int *)FUN_00518760();
  iVar2 = *piVar4;
  if (iVar2 < 0x2016) {
    if (iVar2 == 0x2015) {
switchD_005335d4_caseD_2020:
      if (param_2 != 0) {
        local_28 = 6;
        FUN_0052c820(&local_28);
        goto LAB_00533651;
      }
    }
    else {
      if (iVar2 < 0xc) {
        if (iVar2 == 0xb) {
          FUN_005306b0(local_3c,0xb,local_48);
          if (param_2 != 0) {
            local_1c = 8;
            FUN_0052c820(&local_1c);
          }
        }
        else if (iVar2 == 3) {
          local_18 = 4;
          FUN_0052c820(&local_18);
        }
        else {
          if ((iVar2 != 4) || (param_2 != 0)) goto switchD_005335d4_caseD_201b;
          param_1 = (int *)0x5;
          FUN_0052c820(&param_1);
          local_14 = 4;
          FUN_0052c820(&local_14);
        }
        goto LAB_00533651;
      }
      if (iVar2 < 0x2004) {
        if (0x2000 < iVar2) goto switchD_005335d4_caseD_2018;
        if (iVar2 - 0xcU < 2) {
          FUN_005306b0(local_3c,iVar2,local_48);
          if (param_2 != 0) {
            local_20 = 10;
            FUN_0052c820(&local_20);
          }
          goto LAB_00533651;
        }
      }
switchD_005335d4_caseD_201b:
    }
    FUN_005306b0(local_3c,iVar2,local_48);
  }
  else {
    switch(iVar2) {
    case 0x2018:
    case 0x2019:
    case 0x201a:
switchD_005335d4_caseD_2018:
      local_24 = 6;
      FUN_0052c820(&local_24);
      break;
    default:
      goto switchD_005335d4_caseD_201b;
    case 0x2020:
      goto switchD_005335d4_caseD_2020;
    case 0x2032:
    case 0x2033:
      local_2c = 0x17;
      FUN_0052c820(&local_2c);
      break;
    case 0x2034:
    case 0x2035:
      local_30 = 0x18;
      FUN_0052c820(&local_30);
    }
  }
LAB_00533651:
  FUN_00532bd0(local_3c,local_4c);
  local_8 = 0xffffffff;
  FUN_00532a80();
LAB_0053366b:
  FUN_00530100();
  ExceptionList = local_10;
  return;
}


// rea decompile_all
// name: FUN_008ddcfe
// address: 0x8ddcfe
// body: available
// range: 0x8ddcfe-0x8de034 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ddcfe(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  int local_6c [4];
  undefined *local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_40 [4];
  int local_30 [9];
  undefined *local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0xb);
  local_40[3] = param_3;
  _DAT_01ff3ec0 = "\nCRI Atom/PCx86 Ver.2.07.00 Build:Feb  6 2015 20:33:45\n";
  iVar1 = FUN_0091f55b(6);
  if (iVar1 != 0) {
    FUN_0091ebbb(0,"E2012051831:Atom library needs to be initialized befor Mana library.");
    goto LAB_008de028;
  }
  if (param_1 == (int *)0x0) {
    local_6c[0] = 0;
    local_6c[1] = 0x42700000;
    local_6c[2] = 0;
    local_6c[3] = 0;
    local_5c = &DAT_02070000;
    local_58 = 0x10;
    param_1 = local_6c;
  }
  if ((undefined *)param_1[4] != &DAT_02070000) {
    FUN_0091ebed(0,
                 "E2013031301:Mismatch between CRI Atom header version and linked library version. (Library version is 0x%08X, but the specified version is 0x%08X.)"
                 ,&DAT_02070000,(undefined *)param_1[4]);
    goto LAB_008de028;
  }
  if ((float)param_1[1] < 14.0) {
    FUN_0091ebd3(0,"E2009051941:Server frequency needs to be more than %d.",0xe);
    goto LAB_008de028;
  }
  DAT_01ff3ec8 = 1;
  FUN_0090c1a5();
  iVar1 = FUN_0099d923();
  if (iVar1 == 0) {
    if ((int *)param_1[2] == (int *)0x0) {
      local_30[0] = 0;
      local_30[1] = 0x10;
      local_30[2] = 0x10;
      local_30[3] = 2;
      local_30[4] = 0x10;
      local_30[5] = 0;
      local_30[6] = 0x10;
      local_30[7] = 0x10;
      local_30[8] = 0x100;
      local_c = &DAT_02690000;
      local_c = (undefined *)FUN_0099d4ef();
    }
    else {
      piVar5 = (int *)param_1[2];
      piVar6 = local_30;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
    }
    local_30[0] = *param_1;
    iVar1 = FUN_0099dff3(local_30,local_40);
    if (iVar1 == 0) {
      if ((local_40[3] == 0) && (param_4 == 0)) {
        iVar1 = FUN_008dd826(local_40[0]);
        if (iVar1 == 0) {
          pcVar7 = "E2009072702";
          goto LAB_008ddf07;
        }
        DAT_01ff3ee0 = iVar1;
LAB_008dde74:
        iVar1 = FUN_0099e6b1(local_30,iVar1,local_40[0]);
        if (iVar1 == 0) {
          DAT_01ff3ed0 = 1;
          goto LAB_008ddeab;
        }
      }
      else {
        if (local_40[0] <= param_4) {
          param_4 = param_4 - local_40[0];
          iVar1 = local_40[3];
          local_40[3] = local_40[3] + local_40[0];
          goto LAB_008dde74;
        }
        pcVar7 = "E2009072703:Insufficient buffer size.";
LAB_008de014:
        FUN_0091ebbb(0,pcVar7);
      }
    }
  }
  else {
    if (param_1[2] != 0) {
      FUN_0091ebbb(1,"W2009072701:Initialization param of CriFs is ignored.");
    }
LAB_008ddeab:
    FUN_0099df13();
    _DAT_01b03aa4 = param_1[1];
    uVar2 = FUN_008dd7a6();
    local_44 = uVar2;
    if (-1 < (int)uVar2) {
      if ((local_40[3] == 0) && (param_4 == 0)) {
        DAT_01ff3edc = FUN_008dd826(uVar2);
        iVar1 = DAT_01ff3edc;
      }
      else {
        if (param_4 < (int)uVar2) {
          pcVar7 = "E2009011903:Insufficient buffer size.";
          goto LAB_008de014;
        }
        iVar1 = local_40[3];
      }
      if (iVar1 == 0) {
        pcVar7 = "E2009032302";
LAB_008ddf07:
        FUN_0091ec08(0,pcVar7,0xfffffffd);
      }
      else {
        FUN_0091f259(iVar1,uVar2);
        FUN_0091f259(local_40 + 1,8);
        if (*param_1 == 0) {
          local_40[1] = 0;
LAB_008ddf4a:
          local_40[2] = 1;
        }
        else {
          if (*param_1 != 3) {
            local_40[1] = 2;
            goto LAB_008ddf4a;
          }
          local_40[1] = 0;
          local_40[2] = 0;
        }
        FUN_0091fab5(local_40 + 1);
        DAT_01ff3ed8 = 1;
        iVar3 = FUN_0091f5f4();
        if (iVar3 == 0) {
          FUN_0091f604(_DAT_01b03aa4);
        }
        FUN_0091f259(local_6c + 6,0x10);
        local_50 = param_1[1];
        local_4c = param_1[5];
        local_48 = param_1[3];
        local_54 = 0x8000;
        iVar3 = FUN_008fda06(local_6c + 6);
        if ((-1 < iVar3) && (iVar4 = FUN_0090c05d(), -1 < iVar4)) {
          FUN_00900d89(local_6c + 6,iVar1,iVar3);
          iVar3 = iVar3 + iVar1;
          if (0 < iVar4) {
            FUN_0090c06e(iVar3,iVar4);
            iVar3 = iVar3 + iVar4;
          }
          FUN_0090cbd3();
          DAT_01ff3ed4 = 1;
          if (param_2 != 0) {
            FUN_0091f8a1(FUN_008ddbe8,3);
            DAT_01ff3ecc = 1;
          }
          if ((uint)(iVar3 - iVar1) <= local_44) goto LAB_008de028;
          pcVar7 = "E2012022301:Buffer overrun error.";
          goto LAB_008de014;
        }
      }
    }
  }
  FUN_008ddb38();
LAB_008de028:
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0xb));
  return;
}


// rea decompile_all
// name: FUN_00812360
// address: 0x812360
// body: available
// range: 0x812360-0x812797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00812360(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
                 int param_7,int param_8,undefined4 param_9,float param_10,float param_11,
                 float param_12,float param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  float fStack_48;
  int local_44;
  int local_40;
  undefined8 local_3c;
  float local_34;
  float local_30 [5];
  float local_1c [5];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_1c + 6));
  if (0.0 < param_10) {
    param_5 = param_3 * param_10;
  }
  if (0.0 < param_11) {
    param_6 = param_4 * param_11;
  }
  if ((char)param_9 == '\0') {
    fStack_48 = (param_3 * 0.5) / param_5;
    local_34 = fStack_48 + -0.0;
    dVar9 = ceil((double)local_34);
    local_34 = (float)dVar9;
    iVar4 = FUN_00e6bbf0();
    local_34 = (param_4 * 0.5) / param_6;
    local_3c = (double)local_34;
    local_34 = local_34 + -0.0;
    local_40 = iVar4;
    dVar9 = ceil((double)local_34);
    local_34 = (float)dVar9;
    local_44 = FUN_00e6bbf0();
    local_34 = (float)local_3c;
    if ((1 < iVar4) && (8.0 <= param_5)) {
      iVar8 = iVar4 + -1;
      local_3c = (double)CONCAT44(iVar8,(undefined4)local_3c);
      fVar2 = param_5 * (float)iVar8 * 2.0;
      if (fVar2 < param_3) {
        iVar7 = iVar4 * 2 + -2;
        local_3c = (double)CONCAT44(iVar7,(undefined4)local_3c);
        fVar1 = param_3 - (float)iVar7;
        if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
          local_40 = iVar8;
          iVar4 = iVar8;
        }
      }
    }
    if ((local_44 < 2) || (param_6 < 8.0)) goto LAB_008125ed;
    iVar8 = local_44 + -1;
    local_3c = (double)CONCAT44(iVar8,(undefined4)local_3c);
    param_6 = (float)iVar8 * param_6 * 2.0;
    if (param_4 <= param_6) goto LAB_008125ed;
    iVar7 = local_44 * 2 + -2;
    local_3c = (double)CONCAT44(iVar7,(undefined4)local_3c);
    fVar2 = (float)iVar7;
  }
  else {
    fStack_48 = param_3 / param_5;
    local_34 = fStack_48 + -0.0;
    dVar9 = ceil((double)local_34);
    local_34 = (float)dVar9;
    iVar4 = FUN_00e6bbf0();
    local_3c = (double)(param_4 / param_6);
    local_34 = param_4 / param_6 + -0.0;
    local_40 = iVar4;
    dVar9 = ceil((double)local_34);
    local_34 = (float)dVar9;
    local_44 = FUN_00e6bbf0();
    local_34 = (float)local_3c;
    if ((1 < iVar4) && (8.0 <= param_5)) {
      iVar8 = iVar4 + -1;
      fVar1 = (float)iVar8;
      local_3c = (double)CONCAT44(fVar1,(undefined4)local_3c);
      fVar2 = fVar1 * param_5;
      if (fVar2 < param_3) {
        fVar1 = param_3 - fVar1;
        if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
          local_40 = iVar8;
          iVar4 = iVar8;
        }
      }
    }
    if ((local_44 < 2) || (param_6 < 8.0)) goto LAB_008125ed;
    iVar8 = local_44 + -1;
    fVar2 = (float)iVar8;
    local_3c = (double)CONCAT44(fVar2,(undefined4)local_3c);
    param_6 = fVar2 * param_6;
    if (param_4 <= param_6) goto LAB_008125ed;
  }
  param_4 = param_4 - fVar2;
  if ((!NAN(param_4) && !NAN(param_6)) && param_4 < param_6 != (param_4 == param_6)) {
    local_44 = iVar8;
  }
LAB_008125ed:
  piVar5 = &local_40;
  if (param_8 <= iVar4) {
    piVar5 = &param_8;
  }
  iVar4 = *piVar5;
  piVar5 = &local_44;
  if (param_8 <= local_44) {
    piVar5 = &param_8;
  }
  iVar8 = *piVar5;
  local_44 = iVar8;
  FUN_00810710(param_1,iVar4,local_1c,param_9,fStack_48);
  FUN_00810710(param_2,iVar8,local_30,param_9,local_34);
  if ((((0.0 < param_13) && ((char)param_9 == '\0')) && (iVar4 == 1)) && (iVar8 == 1)) {
    iVar4 = 2;
    iVar8 = 2;
    fVar2 = (float)param_1;
    local_44 = 2;
    if (param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar1 = (float)param_2;
    if (param_2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (((!NAN(param_5) && !NAN(param_3)) && param_5 < param_3 != (param_5 == param_3)) ||
       (param_3 < param_5)) {
      fVar3 = -param_13;
      local_3c = (double)CONCAT44(fVar3,(undefined4)local_3c);
      local_1c[0] = (1.0 / fVar2) * fVar3;
      local_30[0] = (1.0 / fVar1) * fVar3;
      local_1c[1] = (1.0 / fVar2) * param_13;
      local_30[1] = (1.0 / fVar1) * param_13;
    }
    else {
      iVar8 = 1;
      iVar4 = 1;
      local_44 = 1;
    }
  }
  local_3c._4_4_ = -1;
  local_40 = 0;
  local_34 = 1.4013e-45;
  pfVar6 = &param_12;
  if ((int)param_12 < 2) {
    pfVar6 = &local_34;
  }
  fVar2 = *pfVar6;
  local_34 = 0.0;
  if (0 < iVar8) {
    do {
      iVar7 = 0;
      if (0 < iVar4) {
        fVar1 = local_30[(int)local_34];
        pfVar6 = (float *)(local_3c._4_4_ * 0x10 + param_7);
        do {
          local_40 = local_40 + 1;
          local_3c._4_4_ = local_3c._4_4_ + 1;
          pfVar6[4] = local_1c[iVar7];
          pfVar6[5] = fVar1;
          iVar7 = iVar7 + (int)fVar2;
          pfVar6[6] = 0.0;
          pfVar6[7] = 0.0;
          pfVar6 = pfVar6 + 4;
        } while (iVar7 < iVar4);
        iVar8 = local_44;
      }
      local_34 = (float)((int)local_34 + (int)fVar2);
    } while ((int)local_34 < iVar8);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_1c + 6));
  return;
}


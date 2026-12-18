// rea decompile_all
// name: FUN_00787bf0
// address: 0x787bf0
// body: available
// range: 0x787bf0-0x788758 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00787bf0(float *param_1)

{
  short sVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined4 uStack00000008;
  int local_24 [3];
  uint local_18;
  float local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  pfVar3 = param_1;
  local_14 = (float)FUN_00607c90();
  if (((local_14 == 0.0) || (param_1 == (float *)0x0)) || (param_1[0x117] == 0.0)) {
    return 0;
  }
  if ((param_1[0x123] != 0.0) && (param_1[0x11c] != 0.0)) {
    FUN_0077e450();
  }
  if ((param_1[0x124] != 0.0) && (iVar4 = FUN_0077c1d0(param_1[0xd]), iVar4 != 0)) {
    FUN_0077e440();
  }
  if (param_1[0x110] != 0.0) {
    FUN_005270b0(param_1[0x110]);
  }
  if (param_1[0x11b] != 0.0) {
    FUN_007832a0(0x22,1);
    iVar4 = FUN_00725b70();
    if (iVar4 != 0) {
      FUN_007832a0(0x19,1);
    }
    FUN_00780ce0(0);
    return 1;
  }
  uVar5 = FUN_00539d30(0x30);
  FUN_00782f30(uVar5);
  if (param_1[0x11a] != 0.0) {
    uVar5 = FUN_00539d30(0x37);
    FUN_00782ef0(uVar5);
  }
  iVar4 = FUN_006dc030(param_1[0x116]);
  if (iVar4 != 0) {
    FUN_007832a0(0x33,1);
  }
  iVar4 = FUN_0053a8c0(param_1[0x116]);
  if ((iVar4 != 0) && (iVar6 = FUN_007853b0(), iVar6 != 0)) {
    FUN_007264e0(1);
  }
  if (param_1[0x11f] != 0.0) {
    if (iVar4 == 0) {
      if (0.0 < *param_1) {
        uVar5 = FUN_00514020();
        FUN_0077ee80(uVar5);
      }
LAB_00787df9:
      iVar4 = 0;
      if (0 < (int)param_1[0x10e]) {
        pfVar7 = param_1 + 0xe;
        do {
          iVar6 = FUN_0077da90(0,*pfVar7);
          FUN_0077fc30(iVar6,*(undefined4 *)
                              ((int)param_1[0x10f] * 0x58 + 0x24 + *(int *)(iVar6 + 0x44)));
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 1;
        } while (iVar4 < (int)param_1[0x10e]);
      }
    }
    else {
      iVar4 = FUN_00725b70();
      if (iVar4 != 0) {
        FUN_007832a0(0x19,1);
        iVar4 = FUN_0077e5a0(0);
        if (iVar4 != 0) {
          FUN_00783df0(999,1);
        }
      }
      iVar4 = FUN_006dbd70(param_1[0x116]);
      if (iVar4 == 0) {
        fVar9 = (float10)FUN_00524510();
        if ((float10)0.2 <= fVar9) goto LAB_00787df9;
        FUN_0077fd30(param_1[0x113],0x1b);
      }
      else {
        FUN_0077fd30(param_1[0x113],0x1a);
        FUN_00783b50(0,0x34,0);
      }
    }
    fVar9 = (float10)FUN_005040a0((int)*(short *)((int)param_1[0x114] + 0x48));
    if (fVar9 < (float10)1.0) {
      fVar9 = (float10)0;
    }
    sVar1 = *(short *)((int)param_1[0x114] + 0x46);
    if (sVar1 == 1) {
      FUN_006055a0(3,(float)fVar9);
    }
    else if (sVar1 == 2) {
      FUN_006055a0(4,(float)fVar9);
    }
    else if (sVar1 == 3) {
      FUN_006055a0(5,(float)fVar9);
    }
    FUN_0077f830(param_1[0x114],*(undefined2 *)(param_1 + 0x112));
  }
  iVar4 = FUN_0052a020(param_1[0x116]);
  if (iVar4 == 0) {
    return 1;
  }
  iVar4 = 0;
  param_1 = (float *)0x0;
  uStack00000008 = 0;
  local_8 = 0.0;
  local_c = 0;
  FUN_005065b0();
  local_14 = pfVar3[0x121];
  local_18 = 0;
  FUN_005280e0();
  fVar2 = pfVar3[0x116];
  if ((int)fVar2 < 0x2002) {
    if (fVar2 == 1.14808e-41) {
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x14f);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x150);
      uStack00000008 = *puVar8;
      goto switchD_00787fce_caseD_2021;
    }
    if ((fVar2 != 5.74392e-42) && (fVar2 != 5.74673e-42)) goto switchD_00787fce_caseD_2021;
switchD_00787fce_caseD_2036:
LAB_00787f1c:
    iVar4 = 0;
    local_14 = 1.4013e-45;
  }
  else {
    switch(fVar2) {
    case 1.14822e-41:
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x151);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x152);
      uStack00000008 = *puVar8;
      break;
    case 1.14836e-41:
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x153);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x154);
      uStack00000008 = *puVar8;
      break;
    case 1.1485e-41:
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x155);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x156);
      uStack00000008 = *puVar8;
      break;
    case 1.14864e-41:
    case 1.14892e-41:
    case 1.14977e-41:
    case 1.14991e-41:
    case 1.15005e-41:
    case 1.15019e-41:
    case 1.15033e-41:
    case 1.15047e-41:
    case 1.15075e-41:
    case 1.15089e-41:
    case 1.15103e-41:
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x157);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x158);
      uStack00000008 = *puVar8;
      break;
    case 1.14878e-41:
    case 1.14906e-41:
    case 1.1492e-41:
    case 1.14935e-41:
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x159);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x15a);
      uStack00000008 = *puVar8;
      break;
    case 1.14949e-41:
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x15b);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x15c);
      uStack00000008 = *puVar8;
      break;
    case 1.14963e-41:
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x15d);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x15e);
      uStack00000008 = *puVar8;
      break;
    case 1.15061e-41:
      iVar4 = 2;
      pfVar7 = (float *)FUN_005068c0(1,0x157);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x158);
      uStack00000008 = *puVar8;
      local_24[0] = (int)*(short *)((int)pfVar3[0x114] + 0x44);
      break;
    case 1.15117e-41:
      if (*(int *)(local_10 + 0x6c) != 0) {
        FUN_007861e0(0x2d);
      }
      goto LAB_00787f1c;
    case 1.15131e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x166);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x167);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x168);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x169);
      local_c = *puVar8;
      break;
    case 1.15145e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x16a);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x16b);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x16c);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x16d);
      local_c = *puVar8;
      break;
    case 1.15159e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x16e);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x16f);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x170);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x171);
      local_c = *puVar8;
      break;
    case 1.15173e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x172);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x173);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x174);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x175);
      local_c = *puVar8;
      break;
    case 1.15187e-41:
    case 1.15201e-41:
    case 1.15215e-41:
    case 1.15229e-41:
    case 1.15243e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x176);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x177);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x178);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x179);
      local_c = *puVar8;
      break;
    case 1.15285e-41:
    case 1.15299e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x17a);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x17b);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x17c);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x17d);
      local_c = *puVar8;
      break;
    case 1.15313e-41:
    case 1.15411e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x17e);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x17f);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x180);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x181);
      local_c = *puVar8;
      break;
    case 1.15327e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x182);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x183);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x184);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x185);
      local_c = *puVar8;
      break;
    case 1.15341e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x186);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x187);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x188);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x189);
      local_c = *puVar8;
      break;
    case 1.15355e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x18a);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x18b);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x18c);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x18d);
      local_c = *puVar8;
      break;
    case 1.15369e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x18e);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,399);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,400);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x191);
      local_c = *puVar8;
      break;
    case 1.15383e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x192);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x193);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x194);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x195);
      local_c = *puVar8;
      break;
    case 1.15425e-41:
      iVar4 = 1;
      break;
    case 1.15551e-41:
    case 1.15565e-41:
      goto switchD_00787fce_caseD_2036;
    case 1.15831e-41:
      iVar4 = 3;
      pfVar7 = (float *)FUN_005068c0(1,0x6a);
      param_1 = (float *)(*pfVar7 * -1.0);
      puVar8 = (undefined4 *)FUN_005068c0(1,0x6b);
      uStack00000008 = *puVar8;
      pfVar7 = (float *)FUN_005068c0(1,0x6c);
      local_8 = *pfVar7;
      puVar8 = (undefined4 *)FUN_005068c0(1,0x6d);
      local_c = *puVar8;
      local_18 = 1;
      break;
    case 1.15873e-41:
      iVar4 = 3;
      param_1 = (float *)0x0;
      local_18 = 1;
      uStack00000008 = 0;
      local_8 = 0.25;
      local_c = 0;
      break;
    case 1.15901e-41:
      iVar4 = 3;
      param_1 = (float *)0x0;
      local_18 = 1;
      uStack00000008 = 0;
      local_8 = 0.0;
      local_c = 0;
    }
  }
switchD_00787fce_caseD_2021:
  local_14 = (float)((uint)local_14 | local_18);
  if (local_18 != 0) {
    FUN_0052a380();
  }
  if (local_14 == 0.0) {
    fVar2 = pfVar3[0x114];
    if ((*(short *)((int)fVar2 + 0x50) != 0) && (iVar4 != 0)) {
      param_1 = *(float **)((int)fVar2 + 0x2c);
      iVar4 = (int)*(short *)((int)fVar2 + 0x50);
      if (*(short *)((int)fVar2 + 0x50) != 1) {
        param_1 = (float *)((float)param_1 * -1.0);
      }
      uStack00000008 = *(undefined4 *)((int)fVar2 + 0x30);
      local_8 = *(float *)((int)fVar2 + 0x34);
      local_c = *(undefined4 *)((int)fVar2 + 0x38);
    }
    fVar9 = (float10)local_8;
    if (((pfVar3[0x122] == 0.0) && ((float10)0 < fVar9)) && ((iVar4 == 3 || (iVar4 == 4)))) {
      fVar9 = (float10)FUN_00782330(pfVar3[4],1);
      fVar9 = fVar9 * (float10)local_8;
    }
  }
  else {
    fVar9 = (float10)local_8;
  }
  if (iVar4 != 0) {
    FUN_0052a7e0(pfVar3[0x116],iVar4,param_1,uStack00000008,(float)fVar9,local_c);
    FUN_0077bc60();
  }
  FUN_006dc050(pfVar3[0x116],local_24);
  return 1;
}


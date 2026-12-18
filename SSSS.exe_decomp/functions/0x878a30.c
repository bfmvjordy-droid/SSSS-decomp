// rea decompile_all
// name: FUN_00878a30
// address: 0x878a30
// body: available
// range: 0x878a30-0x879313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00878a30(float param_1,undefined4 param_2,float param_3,float param_4,int *param_5,
            undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_ECX;
  char extraout_DL;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  char local_6;
  byte local_5;
  
  fVar9 = param_1;
  iVar8 = (int)param_1 * 0xc0 + *(int *)(in_ECX + 0x370);
  if ((char)param_2 == '\0') {
    local_5 = (byte)(*(uint *)(in_ECX + 0x128) >> 3);
  }
  else {
    local_5 = (byte)(*(uint *)(in_ECX + 0x128) >> 2);
  }
  local_5 = local_5 & 1;
  local_c = in_ECX;
  local_10 = FUN_0080c120();
  piVar7 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar7);
      DAT_01ff13b4 = (int *)0x0;
      fVar9 = param_1;
      in_ECX = local_c;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  piVar7 = param_5;
  iVar2 = (int)param_4;
  fVar1 = param_3;
  if (*(char *)(in_ECX + 0x144) == '\0') {
    local_44 = 1.0;
    pfVar4 = &local_44;
    local_40 = 1.0;
    local_3c = 1.0;
    local_38 = 1.0;
  }
  else {
    pfVar4 = (float *)(&DAT_01b02f80 + (int)fVar9 * 0x10);
  }
  local_24 = 0x3f800000;
  local_20 = 0;
  local_30 = pfVar4[1];
  local_28 = pfVar4[3];
  local_1c = 0xff7fffff;
  local_34 = *pfVar4;
  local_2c = pfVar4[2];
  local_24 = *(undefined4 *)(iVar8 + 0xa8);
  local_6 = '\x01';
  local_20 = *(undefined4 *)(iVar8 + 0xac);
  local_1c = 0;
  local_18 = 0x40000000;
  if ((char)param_2 == '\0') {
    local_1c = 0x80000000;
    local_18 = 0xc0000000;
  }
  local_14 = 0;
  if (*(int *)(iVar8 + 0x10) == 5) {
    local_14 = param_6;
  }
  uVar10 = 0x80004005;
  switch(*(int *)(iVar8 + 0x10)) {
  case 0:
    if (*(int *)(iVar8 + 0x18) < 10) {
      (**(code **)(**(int **)((int)param_3 + 0x84) + 0x40))(2);
      (**(code **)(**(int **)(iVar2 + 0x84) + 0x40))(2);
      uVar10 = FUN_008530b0(fVar1,iVar2,*(undefined4 *)(iVar8 + 0x18),0x3f800000,param_7,&local_34,0
                            ,0,0,0);
      if (*(int *)(iVar8 + 0x18) == 9) {
        local_6 = '\0';
      }
    }
    else {
      iVar8 = *param_5;
      if ((*(char *)(local_c + 0x110) == '\0') &&
         ((iVar5 = param_5[1], (float)iVar5 != param_4 ||
          (iVar5 = param_5[2], (float)iVar5 != param_4)))) {
        iVar8 = iVar5;
      }
      if (param_3 != 0.0) {
        (**(code **)(**(int **)((int)param_3 + 0x84) + 0x40))(2);
      }
      if (iVar2 != 0) {
        (**(code **)(**(int **)(iVar2 + 0x84) + 0x40))(2);
      }
      if (iVar8 != 0) {
        (**(code **)(**(int **)(iVar8 + 0x84) + 0x40))(2);
      }
      if (*piVar7 != 0) {
        (**(code **)(**(int **)(*piVar7 + 0x84) + 0x40))(2);
      }
      local_54 = 0x3f800000;
      local_50 = 0x3f800000;
      local_4c = 0x3f800000;
      local_48 = 0x3f800000;
      FUN_0084bb80(param_3,iVar8,iVar2,*piVar7,0x3f800000,1,0,&local_54,0,0,0,0);
      uVar10 = FUN_0084c5a0(*piVar7,iVar2,0x3f800000,param_7,&local_34,0x3f400000,0,0,0,0);
    }
    break;
  case 1:
    if ((local_5 == 0) && (*(int *)(iVar8 + 0x1c) == 3)) {
      (**(code **)(**(int **)((int)param_3 + 0x84) + 0x40))(2);
      (**(code **)(**(int **)(iVar2 + 0x84) + 0x40))(2);
      uVar10 = FUN_0084c5a0(fVar1,iVar2,0x3f800000,param_7,&local_34,0x3f800000,0,0,0,0);
    }
    else {
      (**(code **)(**(int **)((int)param_3 + 0x84) + 0x40))(2);
      (**(code **)(**(int **)(iVar2 + 0x84) + 0x40))(2);
      if (*param_5 != 0) {
        (**(code **)(**(int **)(*param_5 + 0x84) + 0x40))(2);
      }
      local_44 = (float)*(int *)(iVar8 + 0x1c) * 0.5 * 0.4;
      param_3 = (float)*(int *)(iVar8 + 0x18) * -1.0;
      local_40 = local_44;
      local_3c = local_44;
      local_38 = local_44;
      uVar10 = FUN_0084fde0(fVar1,*param_5,iVar2,&local_44,0x3f800000,param_3,param_7,&local_34,0,0,
                            0,0,0);
    }
    break;
  case 2:
    if (*(float *)(local_c + 0x17c) == -3.4028235e+38) {
      param_1 = 0.3926991;
    }
    else {
      param_1 = *(float *)(local_c + 0x17c);
    }
    (**(code **)(**(int **)((int)param_3 + 0x84) + 0x40))(2);
    (**(code **)(**(int **)(iVar2 + 0x84) + 0x40))(2);
    if (*param_5 != 0) {
      (**(code **)(**(int **)(*param_5 + 0x84) + 0x40))(2);
    }
    param_3 = *(float *)(iVar8 + 0x18);
    if ((param_3 == 7.00649e-45) || (param_3 == 2.10195e-44)) {
      uVar10 = FUN_00847f80(fVar1,*param_5,iVar2,param_3,param_1,0,0x3f800000,param_7,&local_34,
                            local_14,&local_24,0,0,0);
    }
    else {
      param_3 = (float)(int)param_3;
      uVar17 = 0;
      uVar16 = 0;
      uVar15 = 0;
      puVar14 = &local_24;
      param_2 = 0x40400000;
      pfVar4 = &local_34;
      uVar12 = 0x3f800000;
      fVar9 = param_1;
      uVar10 = param_7;
      uVar13 = local_14;
      FUN_007e8f50(&param_2,&param_3,param_1,0x3f800000,param_7,pfVar4,local_14,puVar14,0,0,0);
      uVar6 = FUN_00e6bbf0();
      uVar10 = FUN_00847fe0(fVar1,*param_5,iVar2,uVar6,fVar9,uVar12,uVar10,pfVar4,uVar13,puVar14,
                            uVar15,uVar16,uVar17);
    }
    break;
  case 3:
    (**(code **)(**(int **)((int)param_3 + 0x84) + 0x40))(2);
    (**(code **)(**(int **)(iVar2 + 0x84) + 0x40))(2);
    piVar7 = param_5;
    if (*param_5 != 0) {
      (**(code **)(**(int **)(*param_5 + 0x84) + 0x40))(2);
    }
    if (piVar7[1] != 0) {
      (**(code **)(**(int **)(piVar7[1] + 0x84) + 0x40))(2);
    }
    if (*(float *)(local_c + 0x17c) == -3.4028235e+38) {
      param_5 = (int *)0x3e860a92;
    }
    else {
      param_5 = (int *)(*(float *)(local_c + 0x17c) + 0.5235988);
    }
    uVar10 = FUN_00849780(param_3,iVar2,*piVar7,piVar7[1],*(undefined4 *)(iVar8 + 0x18),param_5,
                          0x3f800000,0x3f800000,0x3f2aaab0,param_7,&local_34,local_14,&local_24,0,0,
                          0);
    break;
  case 4:
    if (*(float *)(local_c + 0x17c) == -3.4028235e+38) {
      param_1 = 0.2617994;
    }
    else {
      param_1 = *(float *)(local_c + 0x17c) + 0.5235988;
    }
    (**(code **)(**(int **)((int)param_3 + 0x84) + 0x40))(2);
    (**(code **)(**(int **)(iVar2 + 0x84) + 0x40))(2);
    piVar7 = param_5;
    if (*param_5 != 0) {
      (**(code **)(**(int **)(*param_5 + 0x84) + 0x40))(2);
    }
    iVar5 = piVar7[1];
    if (iVar5 != 0) {
      (**(code **)(**(int **)(iVar5 + 0x84) + 0x40))(2);
    }
    uVar10 = FUN_00849800(param_3,iVar2,piVar7,*(undefined4 *)(iVar8 + 0x18),param_1,0x3f800000,
                          0x3f800000,param_7,&local_34,local_14,&local_24,0,0,0);
    break;
  case 5:
    local_14 = FUN_00868320(*(undefined4 *)(iVar8 + 0x18));
    param_4 = 3.4028235e+38;
    if (extraout_DL == '\0') {
      iVar5 = *(int *)(local_c + 0x1cc);
    }
    else {
      iVar5 = *(int *)(local_c + 0x1d0);
    }
    if ((int)param_1 < iVar5 + -1) {
      param_4 = *(float *)(iVar8 + 0x30) + *(float *)(iVar8 + 0x30);
    }
    fVar11 = (float10)FUN_00867ea0(0x3f000000);
    param_1 = (float)fVar11;
    piVar7 = (int *)&param_4;
    if ((float)fVar11 <= param_4) {
      piVar7 = (int *)&param_1;
    }
    param_4 = (float)*piVar7;
    param_1 = *(float *)(iVar8 + 0x30) * 0.5;
    iVar5 = *param_5;
    FUN_00878380(local_14,(char)param_2 == '\0',param_3,iVar5,param_6,&local_34,param_1,param_4,
                 param_2,param_7);
    uVar10 = FUN_00843700(iVar5,iVar2,0);
    if ((char)param_2 == '\0') {
      param_5 = (int *)*param_5;
      (**(code **)(**(int **)(local_c + 0x18) + 0xc0))(2);
      (**(code **)(**(int **)((int)param_3 + 0x84) + 0x40))(2);
      (**(code **)(*(int *)param_5[0x21] + 0x40))(2);
      fVar9 = (float)*(int *)(iVar8 + 4);
      if (*(int *)(iVar8 + 4) < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      param_3 = fVar9 * *(float *)(iVar8 + 0x30) * 0.5 * 0.25;
      local_64 = 0x3f800000;
      local_60 = 0x3f800000;
      local_5c = 0x3f800000;
      local_58 = 0x3f800000;
      local_74 = param_3;
      local_70 = param_3;
      local_6c = param_3;
      local_68 = param_3;
      FUN_0084fde0(iVar2,param_5,iVar2,&local_74,0x3f800000,0x38d1b717,0,&local_64,0,0,0,0,0);
      (**(code **)(**(int **)(local_c + 0x18) + 0xc0))(0);
    }
  }
  if (((*(char *)(local_c + 0x144) != '\0') && (local_6 == '\0')) &&
     (cVar3 = FUN_00880510(), cVar3 == '\0')) {
    if (*(char *)(*(int *)(local_c + 0x18) + 0x19c) != '\0') {
      local_68 = 0.0;
      local_6c = 0.0;
      local_70 = 0.0;
      local_74 = 0.0;
      uVar10 = FUN_00851c40(iVar2,iVar2,0,&local_34,0,0,0,0,0,1,0,0x3f800000,&local_74,0);
      return uVar10;
    }
    DAT_01ff3c20 = DAT_01ff3c20 + 1;
    if (((DAT_01ff3c20 == 0) || (DAT_01ff3c20 % 200 == 100)) &&
       ((DAT_01b01adc != 0 && (DAT_01b01af8 != 0)))) {
      FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX WARNING: ",0x200e);
      FUN_007e7290("SetApertureFilterLevelVisualize() does not work properly.\n");
    }
  }
  return uVar10;
}


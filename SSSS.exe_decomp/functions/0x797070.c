// rea decompile_all
// name: FUN_00797070
// address: 0x797070
// body: available
// range: 0x797070-0x79764e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00797070(float *param_1,float *param_2,int param_3,int param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_120 [64];
  undefined1 local_e0 [16];
  undefined1 local_d0 [24];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_18;
  float local_14;
  
  (**(code **)(*in_ECX + 8))();
  uVar12 = 3;
  uVar11 = 0;
  FUN_005065b0(0,3);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_a8 = *pfVar5;
  uVar12 = 4;
  uVar11 = 0;
  FUN_005065b0(0,4);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_b8 = *pfVar5;
  uVar12 = 0x13;
  uVar11 = 0;
  FUN_005065b0(0,0x13);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_18 = (int *)*pfVar5;
  uVar12 = 0x14;
  uVar11 = 0;
  FUN_005065b0(0,0x14);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_40 = *pfVar5;
  uVar12 = 0x15;
  uVar11 = 0;
  FUN_005065b0(0,0x15);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_ac = *pfVar5;
  uVar12 = 0x16;
  uVar11 = 0;
  FUN_005065b0(0,0x16);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_98 = *pfVar5;
  uVar12 = 5;
  uVar11 = 0;
  FUN_005065b0(0,5);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_b4 = *pfVar5;
  uVar12 = 6;
  uVar11 = 0;
  FUN_005065b0(0,6);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_94 = *pfVar5;
  uVar12 = 0xf;
  uVar11 = 0;
  FUN_005065b0(0,0xf);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_b0 = *pfVar5;
  uVar12 = 0x10;
  uVar11 = 0;
  FUN_005065b0(0,0x10);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_a4 = *pfVar5;
  uVar12 = 0x11;
  uVar11 = 0;
  FUN_005065b0(0,0x11);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_48 = *pfVar5;
  uVar12 = 0x12;
  uVar11 = 0;
  FUN_005065b0(0,0x12);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_a0 = *pfVar5;
  uVar12 = 7;
  uVar11 = 0;
  FUN_005065b0(0,7);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_54 = *pfVar5;
  uVar12 = 8;
  uVar11 = 0;
  FUN_005065b0(0,8);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_58 = *pfVar5;
  uVar12 = 9;
  uVar11 = 0;
  FUN_005065b0(0,9);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_50 = *pfVar5;
  uVar12 = 10;
  uVar11 = 0;
  FUN_005065b0(0,10);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_4c = *pfVar5;
  uVar12 = 0xb;
  uVar11 = 0;
  FUN_005065b0(0,0xb);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_3c = *pfVar5;
  uVar12 = 0xc;
  uVar11 = 0;
  FUN_005065b0(0,0xc);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_14 = *pfVar5;
  uVar12 = 0xd;
  uVar11 = 0;
  FUN_005065b0(0,0xd);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_38 = *pfVar5;
  uVar12 = 0xe;
  uVar11 = 0;
  FUN_005065b0(0,0xe);
  pfVar5 = (float *)FUN_005068c0(uVar11,uVar12);
  local_44 = *pfVar5;
  if (param_3 == 0) {
    local_70 = *param_2;
    local_6c = param_2[1];
    local_68 = param_2[2];
    local_64 = param_2[3];
    param_2 = param_1;
  }
  else {
    local_70 = *param_1;
    local_6c = param_1[1];
    local_68 = param_1[2];
    local_64 = param_1[3];
  }
  bVar1 = param_3 != 0;
  local_90 = *param_2;
  local_8c = param_2[1];
  local_88 = param_2[2];
  local_84 = param_2[3];
  pfVar5 = (float *)FUN_00413370(&local_80,&local_70);
  local_30 = *pfVar5;
  local_28 = pfVar5[2];
  local_24 = pfVar5[3];
  local_2c = 0.0;
  fVar10 = (float10)FUN_00413450();
  local_9c = (float)fVar10;
  fVar10 = (fVar10 - (float10)(float)local_18) / ((float10)local_40 - (float10)(float)local_18);
  if ((float10)0 <= fVar10) {
    if ((float10)1 < fVar10) {
      fVar10 = (float10)1;
    }
  }
  else {
    fVar10 = (float10)0;
  }
  local_34 = (float)fVar10;
  local_18 = in_ECX + 0x2d;
  fVar10 = (float10)local_ac + ((float10)local_98 - (float10)local_ac) * fVar10;
  local_40 = (float)fVar10;
  local_80 = (float)(fVar10 * (float10)local_30 + (float10)local_70);
  iVar6 = FUN_00796670();
  if (iVar6 == 0) {
    iVar6 = FUN_00796670();
    bVar4 = bVar1;
    if (iVar6 != 0) goto joined_r0x0079737c;
    fVar2 = local_58;
    local_14 = local_54;
  }
  else {
    bVar4 = !bVar1;
joined_r0x0079737c:
    if (bVar4) {
      fVar2 = local_14;
      local_14 = local_3c;
    }
    else {
      fVar2 = local_3c;
    }
  }
  local_78 = local_28 * local_40 + local_68;
  local_74 = 0x3f800000;
  local_7c = local_a8 + (local_b8 - local_a8) * local_40 +
             (local_6c * fVar2 + local_8c * local_14) / (local_14 + fVar2);
  local_14 = -((local_a0 - local_48) * local_34 + local_48);
  if (param_4 == 0) {
    local_14 = -local_14;
  }
  pfVar5 = (float *)FUN_00429690(local_d0);
  local_30 = *pfVar5;
  local_2c = pfVar5[1];
  local_28 = pfVar5[2];
  local_24 = pfVar5[3];
  FUN_0041c0c0();
  fVar10 = (float10)FUN_00413a60(local_14);
  local_48 = (float)fVar10;
  FUN_00434ca0((float)fVar10);
  FUN_00413510(local_120);
  fVar10 = (float10)FUN_00423740(local_48);
  uVar11 = FUN_0041c140(local_d0,(float)(((float10)local_a4 - (float10)local_b0) * (float10)local_34
                                         + (float10)local_b0 +
                                        (float10)local_40 * (float10)local_9c * fVar10));
  pfVar5 = (float *)FUN_0041c1a0(local_e0,uVar11);
  local_30 = *pfVar5;
  local_2c = pfVar5[1];
  local_28 = pfVar5[2];
  local_24 = pfVar5[3];
  iVar6 = FUN_00796670();
  if (iVar6 == 0) {
    iVar6 = FUN_00796670();
    if (iVar6 == 0) {
      fVar2 = local_4c;
      fVar3 = local_50;
      goto LAB_007974fc;
    }
  }
  else {
    bVar1 = !bVar1;
  }
  if (bVar1) {
    fVar2 = local_44;
    fVar3 = local_38;
  }
  else {
    fVar2 = local_38;
    fVar3 = local_44;
  }
LAB_007974fc:
  local_2c = (local_94 - local_b4) * local_34 + local_b4 +
             (fVar2 * local_6c + local_8c * fVar3) / (fVar3 + fVar2);
  FUN_00423dc0(&local_80);
  FUN_00423dc0(&local_80);
  in_ECX[0x38] = (int)local_80;
  in_ECX[0x3c] = (int)local_80;
  in_ECX[0x39] = (int)local_7c;
  in_ECX[0x3d] = (int)local_7c;
  in_ECX[0x3a] = (int)local_78;
  in_ECX[0x3e] = (int)local_78;
  in_ECX[0x3b] = local_74;
  in_ECX[0x3f] = local_74;
  FUN_00423e00(&local_30);
  FUN_00423e00(&local_30);
  pfVar5 = (float *)(in_ECX + 0x30);
  *pfVar5 = local_30;
  in_ECX[0x31] = (int)local_2c;
  in_ECX[0x32] = (int)local_28;
  in_ECX[0x33] = (int)local_24;
  FUN_007963a0(pfVar5);
  piVar9 = local_18;
  in_ECX[0x42] = (int)local_14;
  in_ECX[0x34] = (int)*pfVar5;
  in_ECX[0x35] = in_ECX[0x31];
  in_ECX[0x36] = in_ECX[0x32];
  in_ECX[0x37] = in_ECX[0x33];
  piVar8 = in_ECX + 0x54;
  local_18 = (int *)0x2;
  do {
    uVar12 = 5;
    uVar11 = FUN_005151d0(5);
    FUN_005065b0(uVar11);
    piVar7 = (int *)FUN_00506900(uVar11,uVar12);
    piVar9[0x21] = *piVar7;
    piVar7 = (int *)FUN_00785e80(local_e0,1);
    *piVar8 = *piVar7;
    piVar8[1] = piVar7[1];
    piVar8[2] = piVar7[2];
    piVar8[3] = piVar7[3];
    piVar9 = piVar9 + 1;
    piVar8 = piVar8 + 4;
    local_18 = (int *)((int)local_18 + -1);
  } while (local_18 != (int *)0x0);
  return;
}


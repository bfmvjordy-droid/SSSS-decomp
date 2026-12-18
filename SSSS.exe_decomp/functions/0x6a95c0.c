// rea decompile_all
// name: FUN_006a95c0
// address: 0x6a95c0
// body: available
// range: 0x6a95c0-0x6a9bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006a95c0(void)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 local_150 [16];
  undefined4 local_110 [16];
  undefined1 local_d0 [64];
  undefined1 local_90 [16];
  undefined4 local_80 [6];
  undefined1 local_68 [40];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  FUN_00404d30();
  local_24 = FUN_006a81a0();
  local_2c = FUN_006a81b0();
  FUN_00412980();
  uVar3 = FUN_00404980(0);
  local_18 = uVar3;
  local_1c = FUN_0041c5f0();
  local_20 = FUN_00404940();
  local_28 = FUN_00505350();
  FUN_0053afb0(0x3fe38e39);
  uVar5 = local_2c;
  FUN_00419180(uVar3,local_24,local_2c);
  FUN_004138d0(
              "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
              );
  FUN_006a6110(uVar5);
  FUN_00639ce0();
  puVar4 = (undefined4 *)FUN_006022f0();
  puVar8 = local_80;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar4 = (undefined4 *)FUN_00602320();
  iVar6 = *(int *)(local_14 + 0x334);
  puVar8 = local_150;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  if (iVar6 == 0) {
    FUN_006a81f0(local_80);
    puVar4 = local_150;
  }
  else {
    FUN_00434e10(local_d0);
    FUN_004423a0(local_110);
    FUN_006a81f0(local_d0);
    puVar4 = local_110;
  }
  FUN_006a8210(puVar4);
  FUN_0041c3a0(&DAT_01a70ec0);
  FUN_00602350(local_80);
  FUN_006a81c0(local_150);
  iVar7 = local_28;
  FUN_006a6070(0,0);
  FUN_006a60c0(0xf);
  FUN_006a60f0(0xf,1);
  FUN_006a60f0(0xf,2);
  FUN_004118c0(7,0,0x3f800000,0);
  FUN_006a60c0(7);
  FUN_006a60f0(7,1);
  FUN_006a60f0(7,2);
  FUN_006a6070(1,1);
  FUN_00410440(1);
  FUN_00410490(5,0x80);
  iVar6 = *(int *)(local_14 + 0x398);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      fVar9 = (float10)FUN_00413a60(0x42b40000);
      FUN_00570810((float)fVar9);
    }
    else if (iVar6 == 2) {
      fVar9 = (float10)FUN_00413a60(0x42b40000);
      FUN_00434ca0((float)fVar9);
    }
    else if (iVar6 == 3) {
      fVar9 = (float10)FUN_00413a60(0x42b40000);
      FUN_006a8af0((float)fVar9);
    }
    FUN_004195f0(local_18,local_80,*(undefined4 *)(local_14 + 0x39c),0x3f800000,0xff606060,0x202020)
    ;
  }
  FUN_00410440(0);
  if (*(int *)(local_14 + 0x394) != 0) {
    FUN_00419480(local_18,&DAT_01a70ec0,0x41200000);
  }
  FUN_006a60c0(0xf);
  FUN_006a60f0(0xf,1);
  FUN_006a60f0(0xf,2);
  FUN_006a6070(0,0);
  FUN_006a94a0(1);
  if (iVar7 == 0) {
    iVar6 = local_14;
  }
  else {
    FUN_007a78d0();
    if (*(int *)(local_14 + 900) == 1) {
      uVar3 = FUN_006a6690(0x13);
      uVar11 = 8;
      uVar5 = local_18;
      FUN_00449880(local_18,8,uVar3);
      FUN_00449640(uVar5,uVar11,uVar3);
      uVar3 = FUN_006a6690(0x14);
      uVar11 = 9;
      uVar5 = local_18;
      FUN_00449880(local_18,9,uVar3);
      FUN_00449640(uVar5,uVar11,uVar3);
    }
    if (*(int *)(local_14 + 0x388) == 1) {
      uVar3 = FUN_006a6690(0x15);
      uVar11 = 9;
      uVar5 = local_18;
      FUN_00449880(local_18,9,uVar3);
      FUN_00449640(uVar5,uVar11,uVar3);
    }
    FUN_004106d0(8,2,2,2,1);
    FUN_004106d0(9,2,2,2,1);
    FUN_004112d0();
    FUN_00410e80(9);
    FUN_00410e90(0);
    FUN_00411820();
    FUN_004101c0(0);
    uVar3 = FUN_006a6690(9);
    uVar11 = 7;
    uVar5 = local_18;
    FUN_00449880(local_18,7,uVar3);
    FUN_00449640(uVar5,uVar11,uVar3);
    FUN_004106d0(7,1,1,1,1);
    FUN_00411320();
    FUN_00411820();
    FUN_004107d0(7,4,4);
    FUN_00410850(7,0xffffffff);
    local_20 = *(undefined4 *)(local_14 + 0xa4);
    cVar2 = FUN_006a80a0();
    if (cVar2 == '\0') {
      uVar5 = FUN_0045ef00();
      puVar12 = local_90;
      FUN_005196e0(puVar12,uVar5);
      puVar4 = (undefined4 *)FUN_00413370(puVar12,uVar5);
      local_40 = *puVar4;
      local_3c = puVar4[1];
      local_38 = puVar4[2];
      local_34 = puVar4[3];
      fVar9 = (float10)FUN_00413400();
      if (fVar9 < (float10)9.0) {
        *(float *)(local_14 + 0xa4) =
             (float)(((float10)9.0 - fVar9) * (float10)0.0004 + (float10)*(float *)(local_14 + 0xa4)
                    );
      }
    }
    fVar1 = (float)DAT_01b00300;
    if (DAT_01b00300 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_0043f3c0(fVar1,*(undefined4 *)(local_14 + 0xa4),*(undefined4 *)(local_14 + 0xa8),1);
    *(undefined4 *)(local_14 + 0xa4) = local_20;
    FUN_004106d0(10,2,2,2,1);
    FUN_00410b10(5,0);
    iVar6 = local_14;
  }
  if (*(int *)(iVar6 + 0x1c) == 0) {
    local_24 = 0x447a0000;
    local_20 = 0x44fa0000;
    FUN_0043f130(0,&local_24,&local_20,iVar6 + 0x20,iVar6 + 0x30,1);
  }
  else {
    FUN_0043f130(*(int *)(iVar6 + 0x1c),iVar6 + 0x40,iVar6 + 0x44,iVar6 + 0x20,iVar6 + 0x30,1);
  }
  if (*(int *)(iVar6 + 0x48) == 0) {
    uVar5 = *(undefined4 *)(iVar6 + 0x44);
    uVar3 = *(undefined4 *)(iVar6 + 0x40);
    fVar10 = -1000.0;
    fVar1 = -900.0;
  }
  else {
    fVar1 = 0.0;
    if (*(int *)(iVar6 + 0x4c) != 0) {
      iVar7 = FUN_0045ef00();
      fVar1 = *(float *)(iVar7 + 4);
    }
    uVar5 = *(undefined4 *)(iVar6 + 0x5c);
    uVar3 = *(undefined4 *)(iVar6 + 0x58);
    fVar10 = *(float *)(iVar6 + 0x54) + fVar1;
    fVar1 = fVar1 + *(float *)(iVar6 + 0x50);
  }
  FUN_0043f1d0(fVar1,fVar10,uVar3,uVar5);
  if (*(int *)(iVar6 + 0x390) == 0) {
    FUN_006023b0(0,0,0);
    return;
  }
  FUN_00434e10(local_d0);
  FUN_004423a0(local_110);
  FUN_00449a80(local_110);
  FUN_006023b0(1,local_68,local_d0);
  return;
}


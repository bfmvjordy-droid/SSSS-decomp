// rea decompile_all
// name: FUN_00d6def0
// address: 0xd6def0
// body: available
// range: 0xd6def0-0xd71c1a inclusive
// range: 0xd71c20-0xd71c5c inclusive
// range: 0xd71c60-0xd71f88 inclusive
// range: 0xd71f90-0xd71fcc inclusive
// range: 0xd71fd0-0xd72479 inclusive
// range: 0xd72483-0xd7248d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd72479 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00d6def0(int param_1,int param_2,undefined4 param_3,float *param_4,int param_5,
                 float *param_6)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte bVar17;
  char cVar18;
  int iVar19;
  code *pcVar20;
  uint uVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  float *local_b14;
  float *local_b10;
  int local_b0c;
  float local_b08;
  float local_b04;
  float fStack_b00;
  float fStack_afc;
  float fStack_af8;
  float fStack_af4;
  float fStack_af0;
  float fStack_aec;
  float fStack_ae8;
  float fStack_ae4;
  float local_ad4;
  float fStack_ad0;
  float fStack_acc;
  float fStack_ac8;
  float fStack_ac4;
  float local_ac0;
  float local_abc;
  float local_ab8;
  float local_ab4;
  float fStack_ab0;
  float fStack_aac;
  float fStack_aa8;
  float fStack_aa4;
  float fStack_aa0;
  float fStack_a9c;
  float fStack_a98;
  float fStack_a94;
  float fStack_a84;
  float fStack_a80;
  float fStack_a7c;
  float fStack_a78;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a5c;
  float fStack_a58;
  float fStack_a54;
  float fStack_a44;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a14;
  float fStack_a10;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e4;
  float fStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float local_9c0;
  float local_9bc;
  float local_9b8;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float local_980;
  float local_97c;
  float local_978;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
  float fStack_944;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
  float fStack_928;
  float fStack_924;
  float fStack_920;
  float fStack_91c;
  float fStack_918;
  float fStack_910;
  float fStack_90c;
  float fStack_908;
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f4;
  float local_8f0;
  float local_8ec;
  float local_8e8;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d4;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_898;
  float fStack_894;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  float fStack_884;
  float fStack_874;
  float fStack_870;
  float fStack_86c;
  float fStack_868;
  float fStack_864;
  float fStack_854;
  float fStack_850;
  float fStack_84c;
  float fStack_848;
  float fStack_844;
  float fStack_834;
  float fStack_830;
  float fStack_82c;
  float fStack_828;
  float fStack_824;
  float fStack_814;
  float fStack_810;
  float fStack_80c;
  float fStack_808;
  float fStack_804;
  float fStack_7f4;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e4;
  float fStack_7d4;
  float fStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  float fStack_7c4;
  float fStack_7b4;
  float fStack_7b0;
  float fStack_7ac;
  float fStack_7a8;
  float fStack_7a4;
  float fStack_794;
  float fStack_790;
  float fStack_78c;
  float fStack_788;
  float fStack_784;
  float fStack_774;
  float fStack_770;
  float fStack_76c;
  float fStack_768;
  float fStack_764;
  float fStack_754;
  float local_750;
  float local_74c;
  float local_748;
  float local_744;
  float fStack_734;
  float local_730;
  float local_72c;
  float local_728;
  float local_724;
  float fStack_714;
  undefined4 local_710;
  undefined4 local_70c;
  undefined4 local_708;
  undefined4 local_704;
  float fStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  float fStack_6e4;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6d4;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  float fStack_6c4;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_6a4;
  float fStack_694;
  float fStack_68c;
  float fStack_688;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  float fStack_654;
  float fStack_650;
  float fStack_64c;
  float fStack_648;
  float fStack_634;
  float fStack_62c;
  float fStack_628;
  float fStack_624;
  float fStack_614;
  float fStack_610;
  float fStack_60c;
  float fStack_608;
  float fStack_604;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
  float fStack_5e4;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5d4;
  float fStack_5d0;
  float fStack_5cc;
  float fStack_5c8;
  float fStack_5c4;
  float fStack_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  undefined4 uStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  undefined4 uStack_594;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  undefined4 uStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  undefined4 uStack_574;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  float local_55c;
  float local_558;
  float local_54c;
  float local_548;
  float local_544;
  float fStack_53c;
  float fStack_538;
  float fStack_52c;
  float fStack_528;
  float fStack_524;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  float fStack_50c;
  float fStack_508;
  float fStack_504;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4f4;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float fStack_49c;
  float fStack_498;
  float fStack_48c;
  float fStack_488;
  float fStack_484;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  float local_40c;
  float local_408;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a0;
  float fStack_29c;
  float fStack_290;
  float fStack_28c;
  float fStack_280;
  float fStack_27c;
  float fStack_270;
  float fStack_26c;
  float local_260;
  float local_25c;
  float fStack_250;
  float fStack_24c;
  float fStack_240;
  float fStack_23c;
  float local_230;
  float local_22c;
  float fStack_220;
  float fStack_21c;
  float local_208;
  float fStack_1f8;
  float fStack_1e8;
  float fStack_1d8;
  float fStack_1c8;
  float fStack_1c0;
  float fStack_1ac;
  float fStack_198;
  float fStack_190;
  float fStack_178;
  float fStack_168;
  float fStack_158;
  float local_150;
  float fStack_140;
  float fStack_128;
  float fStack_118;
  float fStack_10c;
  float fStack_f8;
  float fStack_e8;
  float fStack_d8;
  float fStack_c8;
  float fStack_b8;
  float fStack_a8;
  float fStack_98;
  float fStack_90;
  float fStack_78;
  float fStack_6c;
  float fStack_60;
  float fStack_48;
  float fStack_3c;
  float fStack_30;
  float fStack_1c;
  
  if ((DAT_024724d8 == '\0') && (uVar21 = FUN_00db4300(&DAT_024724d8), DAT_024724d8 == '\0')) {
    return uVar21 & 0xffffff00;
  }
  local_b0c = param_2;
  local_ad4 = (float)(param_2 + 1);
  local_b08 = (float)(int)local_ad4;
  local_b14 = param_6;
  if (*(char *)param_4 == '\0') {
    return 1;
  }
  if (*(char *)param_4 != '\x02') goto switchD_00d6e169_caseD_1;
  puVar26 = &local_3d0;
  local_ac0 = 0.0;
  local_abc = 0.0;
  local_ab8 = 0.0;
  local_ab4 = 0.0;
  local_3c4 = 0;
  local_3b4 = 0;
  local_3a4 = 0;
  local_394 = 0;
  local_384 = 0;
  local_374 = 0;
  local_364 = 0;
  local_354 = 0;
  local_344 = 0;
  local_334 = 0;
  local_324 = 0;
  local_314 = 0;
  local_304 = 0;
  local_2f4 = 0;
  local_2e4 = 0;
  local_2d4 = 0;
  local_3d0 = 0;
  local_3cc = 0;
  local_3c8 = 0;
  local_3c0 = 0;
  local_3bc = 0;
  local_3b8 = 0;
  local_3b0 = 0;
  local_3ac = 0;
  local_3a8 = 0;
  local_3a0 = 0;
  local_39c = 0;
  local_398 = 0;
  local_390 = 0;
  local_38c = 0;
  local_388 = 0;
  local_380 = 0;
  local_37c = 0;
  local_378 = 0;
  local_370 = 0;
  local_36c = 0;
  local_368 = 0;
  local_360 = 0;
  local_35c = 0;
  local_358 = 0;
  local_350 = 0;
  local_34c = 0;
  local_348 = 0;
  local_340 = 0;
  local_33c = 0;
  local_338 = 0;
  local_330 = 0;
  local_32c = 0;
  local_328 = 0;
  local_320 = 0;
  local_31c = 0;
  local_318 = 0;
  local_310 = 0;
  local_30c = 0;
  local_308 = 0;
  local_300 = 0;
  local_2fc = 0;
  local_2f8 = 0;
  local_2f0 = 0;
  local_2ec = 0;
  local_2e8 = 0;
  local_2e0 = 0;
  local_2dc = 0;
  local_2d8 = 0;
  puVar25 = &local_350;
  pfVar22 = param_4;
  pfVar23 = local_b14;
LAB_00d6e15d:
  local_b14 = pfVar23;
  param_4 = pfVar22;
  pfVar23 = local_b14;
  switch(*(undefined1 *)param_4) {
  case 0:
    return 1;
  case 1:
    goto switchD_00d6e169_caseD_1;
  case 2:
    pfVar22 = (float *)((int)param_4 + (int)param_4[2]);
    goto LAB_00d6e15d;
  case 3:
    goto switchD_00d6e169_caseD_3;
  default:
    pcVar20 = (code *)swi(3);
    uVar21 = (*pcVar20)();
    return uVar21;
  case 5:
    pfVar23 = param_4 + 6;
    do {
      fStack_2a0 = (float)puVar25[8] * pfVar23[2];
      fStack_29c = (float)puVar25[9] * pfVar23[3];
      fStack_d8 = ((float)puVar26[6] - (float)puVar25[6]) * pfVar23[-4];
      fVar8 = (pfVar23[-3] -
              ((float)puVar25[9] * pfVar23[3] + (float)puVar26[9] * pfVar23[-1] +
               ((float)puVar26[5] - (float)puVar25[5]) * pfVar23[-5] +
               (float)puVar25[8] * pfVar23[2] + (float)puVar26[8] * pfVar23[-2] +
               ((float)puVar26[4] - (float)puVar25[4]) * *param_4 +
              (float)puVar26[10] * *pfVar23 + (float)puVar25[10] * pfVar23[4] + fStack_d8)) *
              pfVar23[1];
      fVar2 = (float)puVar26[0xc];
      fVar9 = (float)puVar26[0xd];
      fStack_b8 = (float)puVar26[0xe] * fVar8;
      fVar10 = (float)puVar26[0xf] * fVar8;
      fVar4 = (float)puVar25[0xc];
      fVar3 = (float)puVar25[0xd];
      fVar5 = (float)puVar25[0xe];
      fVar11 = fVar8 * (float)puVar25[0xf];
      fStack_41c = fVar10 * pfVar23[-5];
      fStack_418 = fVar10 * pfVar23[-4];
      fStack_414 = fVar10 * pfVar23[-3];
      fStack_610 = fVar11 * *param_4;
      fStack_60c = fVar11 * pfVar23[-5];
      fStack_608 = fVar11 * pfVar23[-4];
      pfVar22 = param_4 + 0xc;
      fStack_604 = fVar11 * pfVar23[-3];
      puVar26[4] = fVar10 * *param_4 + (float)puVar26[4];
      puVar26[5] = fStack_41c + (float)puVar26[5];
      puVar26[6] = fStack_418 + (float)puVar26[6];
      puVar26[7] = fStack_414 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_610;
      puVar25[5] = (float)puVar25[5] - fStack_60c;
      puVar25[6] = (float)puVar25[6] - fStack_608;
      puVar25[7] = (float)puVar25[7] - fStack_604;
      fVar6 = pfVar23[-1];
      fVar12 = fStack_b8 * *pfVar23;
      fVar7 = pfVar23[1];
      fStack_a00 = fVar4 * fVar8 * pfVar23[2];
      fStack_9fc = fVar8 * fVar3 * pfVar23[3];
      fStack_9f8 = fVar8 * fVar5 * pfVar23[4];
      fVar4 = pfVar23[5];
      fStack_614 = *local_b14;
      puVar26[8] = (float)puVar26[8] + fVar2 * fVar8 * pfVar23[-2];
      puVar26[9] = fVar9 * fVar8 * fVar6 + (float)puVar26[9];
      puVar26[10] = fVar12 + (float)puVar26[10];
      puVar26[0xb] = fVar10 * fVar7 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fStack_a00;
      puVar25[9] = fStack_9fc + (float)puVar25[9];
      puVar25[10] = fStack_9f8 + (float)puVar25[10];
      puVar25[0xb] = fVar4 * fVar11 + (float)puVar25[0xb];
      *local_b14 = fVar8 + fStack_614;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[*(byte *)param_4];
      pfVar23 = pfVar23 + 0xc;
      param_4 = pfVar22;
    } while (*(char *)pfVar22 == '\x05');
    pfVar23 = local_b14;
    goto LAB_00d6e15d;
  case 6:
    do {
      FUN_00d75d70(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
      bVar17 = *(byte *)param_4;
      param_4 = param_4 + 0xc;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar22 = param_4;
      pfVar23 = local_b14;
    } while (*(char *)param_4 == '\x06');
    goto LAB_00d6e15d;
  case 7:
    do {
      FUN_00d75f90(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
      bVar17 = *(byte *)param_4;
      param_4 = param_4 + 0x10;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar22 = param_4;
      pfVar23 = local_b14;
    } while (*(char *)param_4 == '\a');
    goto LAB_00d6e15d;
  case 8:
    do {
      FUN_00d76560(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
      bVar17 = *(byte *)param_4;
      param_4 = param_4 + 0x10;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar22 = param_4;
      pfVar23 = local_b14;
    } while (*(char *)param_4 == '\b');
    goto LAB_00d6e15d;
  case 9:
    local_b10 = param_4 + 6;
    do {
      fStack_2d0 = (float)puVar25[8] * local_b10[2];
      fStack_2cc = (float)puVar25[9] * local_b10[3];
      fStack_98 = ((float)puVar26[6] - (float)puVar25[6]) * local_b10[-4];
      fStack_898 = (local_b10[-3] -
                   ((float)puVar25[9] * local_b10[3] + (float)puVar26[9] * local_b10[-1] +
                    ((float)puVar26[5] - (float)puVar25[5]) * local_b10[-5] +
                    (float)puVar25[8] * local_b10[2] + local_b10[-2] * (float)puVar26[8] +
                    ((float)puVar26[4] - (float)puVar25[4]) * *param_4 +
                   (float)puVar26[10] * *local_b10 + (float)puVar25[10] * local_b10[4] + fStack_98))
                   * local_b10[1];
      fVar9 = ABS(fStack_898);
      fVar2 = local_b10[6];
      if (fVar9 <= fVar2) {
        fVar4 = 1.0;
        fVar2 = fStack_898;
      }
      else {
        fStack_6dc = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                            0x7f000000U - (int)fVar9);
        fVar4 = (2.0 - fStack_6dc * fVar9) * fStack_6dc;
        fVar4 = (2.0 - fVar4 * fVar9) * fVar4;
        fVar4 = fVar4 * (2.0 - fVar4 * fVar9) * fVar2;
        local_b04 = fVar9;
        if ((int)fStack_898 < 0) {
          fVar2 = -fVar2;
        }
      }
      local_b14[1] = fVar4;
      fVar9 = (float)puVar26[0xc];
      fVar4 = (float)puVar26[0xd];
      fStack_78 = (float)puVar26[0xe] * fVar2;
      fVar11 = (float)puVar26[0xf] * fVar2;
      fVar3 = (float)puVar25[0xc];
      fVar5 = (float)puVar25[0xd];
      fVar6 = (float)puVar25[0xe];
      fVar12 = (float)puVar25[0xf] * fVar2;
      fStack_3fc = fVar11 * local_b10[-5];
      fStack_3f8 = fVar11 * local_b10[-4];
      fStack_3f4 = fVar11 * local_b10[-3];
      fStack_5f0 = fVar12 * *param_4;
      fStack_5ec = fVar12 * local_b10[-5];
      fStack_5e8 = fVar12 * local_b10[-4];
      fStack_5e4 = fVar12 * local_b10[-3];
      puVar26[4] = fVar11 * *param_4 + (float)puVar26[4];
      puVar26[5] = fStack_3fc + (float)puVar26[5];
      puVar26[6] = fStack_3f8 + (float)puVar26[6];
      puVar26[7] = fStack_3f4 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_5f0;
      puVar25[5] = (float)puVar25[5] - fStack_5ec;
      puVar25[6] = (float)puVar25[6] - fStack_5e8;
      puVar25[7] = (float)puVar25[7] - fStack_5e4;
      fVar7 = local_b10[-1];
      fVar10 = fStack_78 * *local_b10;
      fVar8 = local_b10[1];
      fStack_9d0 = local_b10[2] * fVar2 * fVar3;
      fStack_9cc = fVar5 * fVar2 * local_b10[3];
      pfVar22 = param_4 + 0x10;
      fStack_9c8 = fVar6 * fVar2 * local_b10[4];
      fVar3 = local_b10[5];
      fStack_6d8 = *local_b14;
      puVar26[8] = (float)puVar26[8] + local_b10[-2] * fVar2 * fVar9;
      puVar26[9] = fVar4 * fVar2 * fVar7 + (float)puVar26[9];
      puVar26[10] = fVar10 + (float)puVar26[10];
      puVar26[0xb] = fVar11 * fVar8 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fStack_9d0;
      puVar25[9] = fStack_9cc + (float)puVar25[9];
      puVar25[10] = fStack_9c8 + (float)puVar25[10];
      puVar25[0xb] = fVar3 * fVar12 + (float)puVar25[0xb];
      *local_b14 = fVar2 + fStack_6d8;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[*(byte *)param_4];
      param_4 = pfVar22;
      pfVar23 = local_b14;
      local_b10 = local_b10 + 0x10;
    } while (*(char *)pfVar22 == '\t');
    goto LAB_00d6e15d;
  case 10:
    do {
      FUN_00d768b0(0,param_1,&local_b0c,param_4,puVar26,puVar25,local_b14,0);
      bVar17 = *(byte *)param_4;
      param_4 = param_4 + 0x14;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar22 = param_4;
      pfVar23 = local_b14;
    } while (*(char *)param_4 == '\n');
    goto LAB_00d6e15d;
  case 0xb:
    FUN_00d7c370(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
    pfVar22 = param_4 + 0x10;
    pfVar23 = local_b14 + 1;
    goto LAB_00d6e15d;
  case 0xc:
    pfVar23 = param_4 + 6;
    do {
      fVar7 = (pfVar23[1] -
              ((float)puVar25[10] * *pfVar23 + (float)puVar26[10] * pfVar23[-4] +
              (float)puVar25[9] * pfVar23[-1] + (float)puVar26[9] * pfVar23[-5] +
              pfVar23[-2] * (float)puVar25[8] + *param_4 * (float)puVar26[8])) * pfVar23[-3];
      fVar2 = (float)puVar25[0xc];
      fVar9 = *local_b14;
      fVar4 = pfVar23[-5];
      fVar3 = pfVar23[-4];
      fVar5 = pfVar23[-3];
      fVar6 = pfVar23[-2];
      fStack_a1c = fVar7 * (float)puVar25[0xd] * pfVar23[-1];
      fStack_a18 = fVar7 * (float)puVar25[0xe] * *pfVar23;
      fStack_a14 = fVar7 * (float)puVar25[0xf] * pfVar23[1];
      puVar26[8] = (float)puVar26[8] + *param_4 * (float)puVar26[0xc] * fVar7;
      puVar26[9] = (float)puVar26[0xd] * fVar7 * fVar4 + (float)puVar26[9];
      puVar26[10] = (float)puVar26[0xe] * fVar7 * fVar3 + (float)puVar26[10];
      puVar26[0xb] = (float)puVar26[0xf] * fVar7 * fVar5 + (float)puVar26[0xb];
      puVar25[8] = fVar6 * fVar2 * fVar7 + (float)puVar25[8];
      puVar25[9] = fStack_a1c + (float)puVar25[9];
      puVar25[10] = fStack_a18 + (float)puVar25[10];
      pfVar22 = param_4 + 8;
      pfVar23 = pfVar23 + 8;
      puVar25[0xb] = fStack_a14 + (float)puVar25[0xb];
      *local_b14 = fVar9 + fVar7;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[*(byte *)param_4];
      param_4 = pfVar22;
    } while (*(char *)pfVar22 == '\f');
    pfVar23 = local_b14;
    goto LAB_00d6e15d;
  case 0xd:
    pfVar24 = param_4 + 5;
    do {
      fStack_a98 = *(float *)(param_1 + 0x124);
      fVar9 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
      fVar2 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
      fVar4 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
      fStack_178 = (float)puVar26[0x16] * fVar4 + (float)puVar26[10];
      fStack_158 = (float)puVar25[0x16] * fVar4 + (float)puVar25[10];
      fVar6 = ((float)puVar26[0x14] * fVar9 + (float)puVar26[8]) * fStack_a98;
      fVar5 = ((float)puVar26[0x15] * fVar2 + (float)puVar26[9]) * fStack_a98;
      fStack_5b8 = fStack_178 * fStack_a98;
      fStack_aa0 = ((float)puVar25[0x14] * fVar9 + (float)puVar25[8]) * fStack_a98;
      fStack_a9c = ((float)puVar25[0x15] * fVar2 + (float)puVar25[9]) * fStack_a98;
      fStack_a98 = fStack_158 * fStack_a98;
      fStack_5b4 = DAT_01b05600;
      fStack_a94 = DAT_01b05600;
      fVar2 = fStack_5b8 * fStack_5b8 + fVar5 * fVar5 + fVar6 * fVar6 + DAT_01b05600 * DAT_01b05600;
      fVar9 = fVar2 * 0.5;
      fStack_734 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
      fVar2 = fStack_734 * 1.5 - fStack_734 * fVar9 * fStack_734 * fStack_734;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar9 * fVar2 * fVar2;
      fVar4 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar9;
      fVar6 = fVar4 * fVar6;
      fVar5 = fVar5 * fVar4;
      fStack_5b8 = fStack_5b8 * fVar4;
      fVar4 = DAT_01b05600 * fVar4;
      fVar9 = DAT_01b05600 * DAT_01b05600 +
              fStack_a98 * fStack_a98 + fStack_a9c * fStack_a9c + fStack_aa0 * fStack_aa0;
      fVar2 = fVar9 * 0.5;
      fStack_634 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
      fVar9 = fStack_634 * 1.5 - fStack_634 * fVar2 * fStack_634 * fStack_634;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
      fVar2 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar2;
      fVar3 = fStack_aa0 * fVar2;
      fStack_a9c = fStack_a9c * fVar2;
      fStack_a98 = fStack_a98 * fVar2;
      fVar2 = DAT_01b05600 * fVar2;
      fVar7 = fVar4 * fVar4 - _DAT_01b056e0;
      fVar9 = fStack_5b8 * pfVar24[-3] + fVar5 * pfVar24[-4] + fVar6 * *param_4;
      fStack_ab0 = fVar9 * fVar6 + fVar7 * *param_4;
      fStack_aac = fVar5 * fVar9 + fVar7 * pfVar24[-4];
      fStack_aa8 = fStack_5b8 * fVar9 + pfVar24[-3] * fVar7;
      fStack_aa4 = fVar4 * fVar9 + fVar7 * pfVar24[-2];
      fStack_140 = fVar5 * pfVar24[-3] - fStack_5b8 * pfVar24[-4];
      fStack_9f0 = (fVar4 * fStack_140 + fStack_ab0) * 2.0;
      fStack_9ec = ((fStack_5b8 * *param_4 - pfVar24[-3] * fVar6) * fVar4 + fStack_aac) * 2.0;
      fStack_9e8 = ((fVar6 * pfVar24[-4] - fVar5 * *param_4) * fVar4 + fStack_aa8) * 2.0;
      fStack_9e4 = (fVar4 * 0.0 + fStack_aa4) * 2.0;
      fVar4 = fVar2 * fVar2 - _DAT_01b056e0;
      fStack_a38 = pfVar24[1] * fVar4;
      fVar9 = fStack_a98 * pfVar24[1] + fStack_a9c * *pfVar24 + fVar3 * pfVar24[-1];
      fStack_a40 = fVar9 * fVar3 + fVar4 * pfVar24[-1];
      fStack_a3c = fStack_a9c * fVar9 + fVar4 * *pfVar24;
      fStack_a34 = fVar2 * fVar9 + pfVar24[2] * fVar4;
      fStack_9e0 = (fVar2 * (fStack_a9c * pfVar24[1] - fStack_a98 * *pfVar24) + fStack_a40) * 2.0;
      fStack_9dc = ((fStack_a98 * pfVar24[-1] - pfVar24[1] * fVar3) * fVar2 + fStack_a3c) * 2.0;
      fStack_9d8 = ((fVar3 * *pfVar24 - fStack_a9c * pfVar24[-1]) * fVar2 +
                   fStack_a98 * fVar9 + fStack_a38) * 2.0;
      fStack_9d4 = (fVar2 * 0.0 + fStack_a34) * 2.0;
      fStack_580 = (float)puVar26[0x14];
      fStack_57c = (float)puVar26[0x15];
      fStack_578 = (float)puVar26[0x16];
      uStack_574 = puVar26[0x17];
      fStack_590 = (float)puVar25[0x14];
      fStack_588 = (float)puVar25[0x16];
      fStack_58c = (float)puVar25[0x15];
      uStack_584 = puVar25[0x17];
      fStack_118 = fStack_578 * pfVar24[-3];
      fStack_460 = fStack_590 * pfVar24[-1];
      fStack_45c = fStack_58c * *pfVar24;
      fStack_458 = fStack_588 * pfVar24[1];
      fVar9 = *(float *)(param_1 + 0x40) * pfVar24[5];
      fStack_68c = (fStack_57c * pfVar24[-4] + fStack_45c) * fVar9;
      fStack_688 = fVar9 * (fStack_458 + fStack_578 * pfVar24[-3]);
      fVar2 = pfVar24[6];
      fVar2 = pfVar24[2] * pfVar24[5] -
              ((((float)puVar25[9] - (float)puVar25[0x15]) * *pfVar24 +
               ((float)puVar26[9] - (float)puVar26[0x15]) * pfVar24[-4]) * fVar2 + fStack_68c +
               fVar9 * (fStack_460 + fStack_580 * *param_4) +
               fVar2 * (((float)puVar25[8] - (float)puVar25[0x14]) * pfVar24[-1] +
                       ((float)puVar26[8] - (float)puVar26[0x14]) * *param_4) +
              fStack_688 +
              fVar2 * (((float)puVar26[10] - (float)puVar26[0x16]) * pfVar24[-3] +
                      ((float)puVar25[10] - (float)puVar25[0x16]) * pfVar24[1]));
      fVar9 = (fVar2 - pfVar24[3]) * pfVar24[-2];
      if (fVar9 <= -*local_b14) {
        fVar2 = (fVar2 - pfVar24[4]) * pfVar24[-2];
        if (fVar2 < -*local_b14) {
          fStack_668 = (float)puVar25[0xe] * fVar2;
          fVar9 = (float)puVar25[0xf];
          fVar4 = *local_b14;
          fStack_670 = fVar2 * (float)puVar25[0xc] * fStack_9e0;
          fStack_66c = (float)puVar25[0xd] * fVar2 * fStack_9dc;
          puVar26[8] = fVar2 * (float)puVar26[0xc] * fStack_9f0 + (float)puVar26[8];
          puVar26[9] = (float)puVar26[0xd] * fVar2 * fStack_9ec + (float)puVar26[9];
          puVar26[10] = (float)puVar26[0xe] * fVar2 * fStack_9e8 + (float)puVar26[10];
          puVar26[0xb] = (float)puVar26[0xf] * fVar2 * fStack_9e4 + (float)puVar26[0xb];
          puVar25[8] = fStack_670 + (float)puVar25[8];
          puVar25[9] = fStack_66c + (float)puVar25[9];
          puVar25[10] = fStack_668 * fStack_9d8 + (float)puVar25[10];
          puVar25[0xb] = fVar9 * fVar2 * fStack_9d4 + (float)puVar25[0xb];
          *local_b14 = fVar2 + fVar4;
        }
      }
      else {
        local_ab8 = (float)puVar25[0xe] * fVar9;
        fVar2 = *local_b14;
        local_ac0 = fVar9 * (float)puVar25[0xc] * fStack_9e0;
        local_abc = (float)puVar25[0xd] * fVar9 * fStack_9dc;
        local_ab4 = (float)puVar25[0xf] * fVar9 * fStack_9d4;
        puVar26[8] = (float)puVar26[8] + fVar9 * (float)puVar26[0xc] * fStack_9f0;
        puVar26[9] = (float)puVar26[0xd] * fVar9 * fStack_9ec + (float)puVar26[9];
        puVar26[10] = (float)puVar26[0xe] * fVar9 * fStack_9e8 + (float)puVar26[10];
        puVar26[0xb] = (float)puVar26[0xf] * fVar9 * fStack_9e4 + (float)puVar26[0xb];
        puVar25[8] = (float)puVar25[8] + local_ac0;
        puVar25[9] = local_abc + (float)puVar25[9];
        puVar25[10] = local_ab8 * fStack_9d8 + (float)puVar25[10];
        puVar25[0xb] = local_ab4 + (float)puVar25[0xb];
        *local_b14 = fVar9 + fVar2;
      }
      bVar17 = *(byte *)param_4;
      param_4 = param_4 + 0xc;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar24 = pfVar24 + 0xc;
      pfVar22 = param_4;
      pfVar23 = local_b14;
    } while (*(char *)param_4 == '\r');
    goto LAB_00d6e15d;
  case 0xe:
    local_b10 = param_4 + 6;
    do {
      fStack_5c4 = (local_b10[1] -
                   ((float)puVar25[10] * *local_b10 + (float)puVar26[10] * local_b10[-4] +
                   (float)puVar25[9] * local_b10[-1] + (float)puVar26[9] * local_b10[-5] +
                   local_b10[-2] * (float)puVar25[8] + (float)puVar26[8] * *param_4)) *
                   local_b10[-3];
      fVar2 = local_b10[2];
      fVar9 = ABS(fStack_5c4);
      if (fVar9 <= fVar2) {
        fVar4 = 1.0;
        fVar2 = fStack_5c4;
      }
      else {
        fStack_754 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                            0x7f000000U - (int)fVar9);
        fVar4 = (2.0 - fStack_754 * fVar9) * fStack_754;
        fVar4 = (2.0 - fVar4 * fVar9) * fVar4;
        fVar4 = fVar4 * (2.0 - fVar4 * fVar9) * fVar2;
        local_b04 = fVar9;
        if ((int)fStack_5c4 < 0) {
          fVar2 = -fVar2;
        }
      }
      local_b14[1] = fVar4;
      pfVar22 = param_4 + 0xc;
      fVar9 = (float)puVar25[0xc];
      fVar4 = *local_b14;
      fVar3 = local_b10[-5];
      fVar5 = local_b10[-4];
      fVar6 = local_b10[-3];
      fVar7 = local_b10[-2];
      fStack_a5c = fVar2 * (float)puVar25[0xd] * local_b10[-1];
      fStack_a58 = fVar2 * (float)puVar25[0xe] * *local_b10;
      fStack_a54 = fVar2 * (float)puVar25[0xf] * local_b10[1];
      puVar26[8] = (float)puVar26[8] + (float)puVar26[0xc] * fVar2 * *param_4;
      puVar26[9] = (float)puVar26[0xd] * fVar2 * fVar3 + (float)puVar26[9];
      puVar26[10] = (float)puVar26[0xe] * fVar2 * fVar5 + (float)puVar26[10];
      puVar26[0xb] = (float)puVar26[0xf] * fVar2 * fVar6 + (float)puVar26[0xb];
      puVar25[8] = fVar7 * fVar2 * fVar9 + (float)puVar25[8];
      puVar25[9] = fStack_a5c + (float)puVar25[9];
      puVar25[10] = fStack_a58 + (float)puVar25[10];
      puVar25[0xb] = fStack_a54 + (float)puVar25[0xb];
      *local_b14 = fVar4 + fVar2;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[*(byte *)param_4];
      param_4 = pfVar22;
      pfVar23 = local_b14;
      local_b10 = local_b10 + 0xc;
    } while (*(char *)pfVar22 == '\x0e');
    goto LAB_00d6e15d;
  case 0xf:
    local_b10 = param_4 + 0xc;
    do {
      fStack_5b0 = (float)puVar26[0x14];
      fStack_5ac = (float)puVar26[0x15];
      fStack_5a8 = (float)puVar26[0x16];
      uStack_5a4 = puVar26[0x17];
      fStack_5a0 = (float)puVar25[0x14];
      fStack_59c = (float)puVar25[0x15];
      fStack_598 = (float)puVar25[0x16];
      uStack_594 = puVar25[0x17];
      fStack_f8 = fStack_5a8 * local_b10[-10];
      fStack_440 = fStack_5a0 * local_b10[-8];
      fStack_43c = fStack_59c * local_b10[-7];
      fStack_438 = fStack_598 * local_b10[-6];
      fStack_64c = fStack_5ac * local_b10[-0xb] + fStack_43c;
      fVar9 = local_b10[-1] * *(float *)(param_1 + 0x40);
      fStack_650 = fVar9 * (fStack_440 + fStack_5b0 * *param_4);
      fStack_648 = fVar9 * (fStack_438 + fStack_5a8 * local_b10[-10]);
      fVar2 = *local_b10;
      fVar4 = ((local_b10[-2] * local_b08 + local_b10[-5]) * local_b10[-1] -
              (fStack_64c * fVar9 +
               fVar2 * (((float)puVar25[9] - (float)puVar25[0x15]) * local_b10[-7] +
                       ((float)puVar26[9] - (float)puVar26[0x15]) * local_b10[-0xb]) +
               fStack_650 +
               fVar2 * (((float)puVar25[8] - (float)puVar25[0x14]) * local_b10[-8] +
                       ((float)puVar26[8] - (float)puVar26[0x14]) * *param_4) +
              fStack_648 +
              fVar2 * (((float)puVar26[10] - (float)puVar26[0x16]) * local_b10[-10] +
                      ((float)puVar25[10] - (float)puVar25[0x16]) * local_b10[-6]))) * local_b10[-9]
      ;
      fVar2 = local_b10[-4];
      fVar9 = local_b10[-3];
      if (fVar4 <= fVar2) {
        if (fVar9 <= fVar4) {
          fVar3 = 1.0;
          fVar9 = fVar4;
        }
        else {
          fStack_5d0 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                              0x7f000000U - (int)fVar4);
          fVar2 = (2.0 - fStack_5d0 * fVar4) * fStack_5d0;
          fVar2 = (2.0 - fVar2 * fVar4) * fVar2;
          fVar3 = fVar2 * (2.0 - fVar2 * fVar4) * fVar9;
          local_b04 = fVar4;
        }
      }
      else {
        fStack_714 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                            0x7f000000U - (int)fVar4);
        fVar9 = (2.0 - fStack_714 * fVar4) * fStack_714;
        fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
        fVar3 = fVar9 * (2.0 - fVar9 * fVar4) * fVar2;
        fVar9 = fVar2;
        local_b04 = fVar4;
      }
      local_b14[1] = fVar3;
      pfVar22 = param_4 + 0x10;
      fVar2 = (float)puVar25[0xc];
      fStack_628 = fVar9 * (float)puVar25[0xe];
      fStack_6f4 = fVar9 + *local_b14;
      fVar4 = local_b10[-0xb];
      fVar3 = local_b10[-10];
      fVar5 = local_b10[-9];
      fVar6 = local_b10[-8];
      fStack_62c = fVar9 * (float)puVar25[0xd] * local_b10[-7];
      fVar7 = local_b10[-6];
      fStack_624 = fVar9 * (float)puVar25[0xf] * local_b10[-5];
      puVar26[8] = (float)puVar26[8] + *param_4 * fVar9 * (float)puVar26[0xc];
      puVar26[9] = fVar9 * (float)puVar26[0xd] * fVar4 + (float)puVar26[9];
      puVar26[10] = fVar9 * (float)puVar26[0xe] * fVar3 + (float)puVar26[10];
      puVar26[0xb] = fVar9 * (float)puVar26[0xf] * fVar5 + (float)puVar26[0xb];
      puVar25[8] = fVar6 * fVar9 * fVar2 + (float)puVar25[8];
      puVar25[9] = fStack_62c + (float)puVar25[9];
      puVar25[10] = fStack_628 * fVar7 + (float)puVar25[10];
      puVar25[0xb] = fStack_624 + (float)puVar25[0xb];
      *local_b14 = fStack_6f4;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[*(byte *)param_4];
      param_4 = pfVar22;
      pfVar23 = local_b14;
      local_b10 = local_b10 + 0x10;
    } while (*(char *)pfVar22 == '\x0f');
    goto LAB_00d6e15d;
  case 0x10:
    FUN_00d80250(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
    pfVar22 = param_4 + 0x10;
    pfVar23 = local_b14 + 3;
    goto LAB_00d6e15d;
  case 0x12:
    FUN_00d80710(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
    pfVar22 = param_4 + 0x10;
    pfVar23 = local_b14 + 1;
    goto LAB_00d6e15d;
  case 0x14:
  case 0x15:
    pfVar22 = param_4 + 6;
    do {
      fStack_6c = (float)puVar25[9] * pfVar22[3];
      fStack_60 = ((float)puVar26[4] - (float)puVar25[4]) * *param_4;
      fStack_7b4 = (pfVar22[-3] -
                   ((float)puVar26[10] * *pfVar22 + (float)puVar25[10] * pfVar22[4] +
                    pfVar22[-4] * ((float)puVar26[6] - (float)puVar25[6]) +
                   (float)puVar25[9] * pfVar22[3] + (float)puVar26[9] * pfVar22[-1] +
                   pfVar22[-5] * ((float)puVar26[5] - (float)puVar25[5]) +
                   (float)puVar25[8] * pfVar22[2] + pfVar22[-2] * (float)puVar26[8] + fStack_60)) *
                   pfVar22[1];
      fStack_894 = -*local_b14;
      fStack_924 = fStack_7b4;
      if (fStack_7b4 < fStack_894) {
        fStack_924 = fStack_894;
      }
      fVar2 = (float)puVar26[0xc];
      fVar9 = (float)puVar26[0xd];
      fVar4 = (float)puVar26[0xe];
      fVar11 = (float)puVar26[0xf] * fStack_924;
      fStack_920 = (float)puVar25[0xc] * fStack_924;
      fVar3 = (float)puVar25[0xd];
      fVar5 = (float)puVar25[0xe];
      fVar12 = (float)puVar25[0xf] * fStack_924;
      fStack_46c = fVar11 * pfVar22[-5];
      fStack_468 = fVar11 * pfVar22[-4];
      fStack_464 = fVar11 * pfVar22[-3];
      fStack_890 = fVar12 * *param_4;
      fStack_88c = fVar12 * pfVar22[-5];
      fStack_888 = fVar12 * pfVar22[-4];
      fStack_884 = fVar12 * pfVar22[-3];
      puVar26[4] = fVar11 * *param_4 + (float)puVar26[4];
      puVar26[5] = (float)puVar26[5] + fStack_46c;
      puVar26[6] = (float)puVar26[6] + fStack_468;
      puVar26[7] = (float)puVar26[7] + fStack_464;
      puVar25[4] = (float)puVar25[4] - fStack_890;
      puVar25[5] = (float)puVar25[5] - fStack_88c;
      puVar25[6] = (float)puVar25[6] - fStack_888;
      puVar25[7] = (float)puVar25[7] - fStack_884;
      fVar6 = pfVar22[-1];
      fVar7 = *pfVar22;
      fVar8 = pfVar22[1];
      fVar10 = pfVar22[2];
      fStack_91c = pfVar22[3] * fVar3 * fStack_924;
      fStack_918 = pfVar22[4] * fVar5 * fStack_924;
      fVar3 = pfVar22[5];
      fStack_5c8 = *local_b14;
      puVar26[8] = (float)puVar26[8] + pfVar22[-2] * fStack_924 * fVar2;
      puVar26[9] = (float)puVar26[9] + fVar6 * fVar9 * fStack_924;
      puVar26[10] = (float)puVar26[10] + fVar7 * fVar4 * fStack_924;
      puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fVar10 * fStack_920;
      puVar25[9] = fStack_91c + (float)puVar25[9];
      puVar25[10] = fStack_918 + (float)puVar25[10];
      puVar25[0xb] = fVar3 * fVar12 + (float)puVar25[0xb];
      *local_b14 = fStack_924 + fStack_5c8;
      bVar17 = *(byte *)param_4;
      param_4 = param_4 + 0xc;
      pfVar22 = pfVar22 + 0xc;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[bVar17];
    } while (*(char *)param_4 == '\x14');
    break;
  case 0x16:
  case 0x17:
    pfVar22 = param_4 + 6;
    do {
      fStack_3c = (float)puVar25[9] * pfVar22[3];
      fStack_a84 = (pfVar22[-3] -
                   ((float)puVar25[9] * pfVar22[3] + (float)puVar26[9] * pfVar22[-1] +
                    ((float)puVar26[5] - (float)puVar25[5]) * pfVar22[-5] +
                    pfVar22[2] * (float)puVar25[8] + (float)puVar26[8] * pfVar22[-2] +
                    ((float)puVar26[4] - (float)puVar25[4]) * *param_4 +
                   (float)puVar25[10] * pfVar22[4] + (float)puVar26[10] * *pfVar22 +
                   ((float)puVar26[6] - (float)puVar25[6]) * pfVar22[-4])) * pfVar22[1];
      fStack_5d8 = -*local_b14;
      fStack_874 = pfVar22[5] - *local_b14;
      if (fStack_a84 < fStack_5d8) {
        fStack_a84 = fStack_5d8;
      }
      fStack_944 = fStack_a84;
      if (fStack_874 <= fStack_a84) {
        fStack_944 = fStack_874;
      }
      fVar2 = (float)puVar26[0xc];
      fVar9 = (float)puVar26[0xd];
      fVar4 = (float)puVar26[0xe];
      fVar10 = fStack_944 * (float)puVar26[0xf];
      fStack_8e0 = fStack_944 * (float)puVar25[0xc];
      fVar3 = (float)puVar25[0xd];
      fStack_8d8 = (float)puVar25[0xe] * fStack_944;
      fStack_8d4 = (float)puVar25[0xf] * fStack_944;
      fStack_48c = fVar10 * pfVar22[-5];
      fStack_488 = fVar10 * pfVar22[-4];
      fStack_484 = fVar10 * pfVar22[-3];
      fStack_870 = fStack_8d4 * *param_4;
      fStack_86c = fStack_8d4 * pfVar22[-5];
      fStack_868 = fStack_8d4 * pfVar22[-4];
      fStack_864 = fStack_8d4 * pfVar22[-3];
      puVar26[4] = fVar10 * *param_4 + (float)puVar26[4];
      puVar26[5] = fStack_48c + (float)puVar26[5];
      puVar26[6] = fStack_488 + (float)puVar26[6];
      puVar26[7] = fStack_484 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_870;
      puVar25[5] = (float)puVar25[5] - fStack_86c;
      puVar25[6] = (float)puVar25[6] - fStack_868;
      puVar25[7] = (float)puVar25[7] - fStack_864;
      fVar5 = pfVar22[-1];
      fVar6 = *pfVar22;
      fVar7 = pfVar22[1];
      fVar8 = pfVar22[2];
      fStack_8dc = fVar3 * fStack_944 * pfVar22[3];
      fVar3 = pfVar22[4];
      fStack_8d4 = fStack_8d4 * pfVar22[5];
      fStack_6d4 = *local_b14;
      puVar26[8] = (float)puVar26[8] + pfVar22[-2] * fStack_944 * fVar2;
      puVar26[9] = fStack_944 * fVar9 * fVar5 + (float)puVar26[9];
      puVar26[10] = fStack_944 * fVar4 * fVar6 + (float)puVar26[10];
      puVar26[0xb] = fVar10 * fVar7 + (float)puVar26[0xb];
      puVar25[8] = fVar8 * fStack_8e0 + (float)puVar25[8];
      puVar25[9] = (float)puVar25[9] + fStack_8dc;
      puVar25[10] = fStack_8d8 * fVar3 + (float)puVar25[10];
      puVar25[0xb] = (float)puVar25[0xb] + fStack_8d4;
      *local_b14 = fStack_944 + fStack_6d4;
      bVar17 = *(byte *)param_4;
      param_4 = param_4 + 0xc;
      pfVar22 = pfVar22 + 0xc;
      local_b14 = local_b14 + (byte)(&DAT_01ed7650)[bVar17];
      fStack_928 = fStack_a84;
    } while (*(char *)param_4 == '\x16');
    break;
  case 0x18:
  case 0x19:
    fStack_280 = (float)puVar25[8] * param_4[8];
    fStack_27c = (float)puVar25[9] * param_4[9];
    fStack_1c = ((float)puVar26[5] - (float)puVar25[5]) * param_4[1];
    fVar2 = param_4[3] -
            ((float)puVar26[10] * param_4[6] + (float)puVar25[10] * param_4[10] +
             param_4[2] * ((float)puVar26[6] - (float)puVar25[6]) +
            (float)puVar25[8] * param_4[8] + (float)puVar26[8] * param_4[4] +
            ((float)puVar26[4] - (float)puVar25[4]) * *param_4 +
            (float)puVar25[9] * param_4[9] + (float)puVar26[9] * param_4[5] + fStack_1c);
    fStack_1e8 = (float)puVar26[10] * param_4[0x12];
    fStack_240 = (float)puVar25[8] * param_4[0x14];
    fStack_23c = (float)puVar25[9] * param_4[0x15];
    fStack_90 = ((float)puVar26[4] - (float)puVar25[4]) * param_4[0xc];
    fVar3 = param_4[0xf] -
            ((float)puVar25[8] * param_4[0x14] + (float)puVar26[8] * param_4[0x10] + fStack_90 +
             (float)puVar26[9] * param_4[0x11] + (float)puVar25[9] * param_4[0x15] +
             param_4[0xd] * ((float)puVar26[5] - (float)puVar25[5]) +
            (float)puVar25[10] * param_4[0x16] + (float)puVar26[10] * param_4[0x12] +
            param_4[0xe] * ((float)puVar26[6] - (float)puVar25[6]));
    fVar4 = fVar3 * param_4[0x18] + param_4[0xb] * fVar2;
    fVar9 = param_4[0x17] * fVar3 + fVar2 * param_4[0x18];
    fStack_834 = -*local_b14;
    if (fVar4 <= fStack_834) {
      fVar9 = param_4[0x13] * fVar3;
      if (fVar9 <= -local_b14[1]) goto LAB_00d6f1ff;
      fVar2 = (float)puVar26[0xc];
      fVar4 = (float)puVar26[0xd];
      fStack_e8 = (float)puVar26[0xe] * fVar9;
      fVar11 = (float)puVar26[0xf] * fVar9;
      fVar3 = (float)puVar25[0xc];
      fVar5 = (float)puVar25[0xd];
      fVar6 = (float)puVar25[0xe];
      fVar10 = (float)puVar25[0xf] * fVar9;
      fStack_50c = fVar11 * param_4[0xd];
      fStack_508 = fVar11 * param_4[0xe];
      fStack_504 = fVar11 * param_4[0xf];
      fStack_7f0 = param_4[0xc] * fVar10;
      fStack_7ec = fVar10 * param_4[0xd];
      fStack_7e8 = fVar10 * param_4[0xe];
      fStack_7e4 = fVar10 * param_4[0xf];
      puVar26[4] = param_4[0xc] * fVar11 + (float)puVar26[4];
      puVar26[5] = (float)puVar26[5] + fStack_50c;
      puVar26[6] = (float)puVar26[6] + fStack_508;
      puVar26[7] = (float)puVar26[7] + fStack_504;
      puVar25[4] = (float)puVar25[4] - fStack_7f0;
      puVar25[5] = (float)puVar25[5] - fStack_7ec;
      puVar25[6] = (float)puVar25[6] - fStack_7e8;
      puVar25[7] = (float)puVar25[7] - fStack_7e4;
      fVar7 = param_4[0x11];
      fVar12 = param_4[0x12] * fStack_e8;
      fVar8 = param_4[0x13];
      fStack_9b0 = param_4[0x14] * fVar3 * fVar9;
      fStack_9ac = param_4[0x15] * fVar5 * fVar9;
      fStack_9a8 = param_4[0x16] * fVar6 * fVar9;
      fVar3 = param_4[0x17];
      fStack_814 = local_b14[1];
      puVar26[8] = (float)puVar26[8] + fVar2 * fVar9 * param_4[0x10];
      puVar26[9] = (float)puVar26[9] + fVar7 * fVar4 * fVar9;
      puVar26[10] = (float)puVar26[10] + fVar12;
      puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
      puVar25[8] = fStack_9b0 + (float)puVar25[8];
      puVar25[9] = fStack_9ac + (float)puVar25[9];
      puVar25[10] = fStack_9a8 + (float)puVar25[10];
      puVar25[0xb] = fVar3 * fVar10 + (float)puVar25[0xb];
      fVar9 = fVar9 + fStack_814;
LAB_00d6ed19:
      local_b14[1] = fVar9;
    }
    else {
      if (-local_b14[1] < fVar9) {
        fVar2 = (float)puVar26[0xc];
        fStack_53c = (float)puVar26[0xd] * fVar4;
        fVar3 = (float)puVar26[0xe];
        fVar10 = (float)puVar26[0xf] * fVar4;
        fVar5 = (float)puVar25[0xc];
        fVar6 = (float)puVar25[0xd];
        fVar7 = (float)puVar25[0xe];
        fVar11 = (float)puVar25[0xf] * fVar4;
        fStack_3dc = fVar10 * param_4[1];
        fStack_3d8 = param_4[2] * fVar10;
        fStack_3d4 = fVar10 * param_4[3];
        fStack_850 = fVar11 * *param_4;
        fStack_84c = fVar11 * param_4[1];
        fStack_848 = param_4[2] * fVar11;
        fStack_844 = fVar11 * param_4[3];
        puVar26[4] = fVar10 * *param_4 + (float)puVar26[4];
        puVar26[5] = fStack_3dc + (float)puVar26[5];
        puVar26[6] = fStack_3d8 + (float)puVar26[6];
        puVar26[7] = fStack_3d4 + (float)puVar26[7];
        puVar25[4] = (float)puVar25[4] - fStack_850;
        puVar25[5] = (float)puVar25[5] - fStack_84c;
        puVar25[6] = (float)puVar25[6] - fStack_848;
        puVar25[7] = (float)puVar25[7] - fStack_844;
        fVar8 = param_4[5];
        fStack_538 = param_4[6] * fVar3 * fVar4;
        fVar3 = param_4[7];
        fStack_970 = fVar4 * fVar5 * param_4[8];
        fStack_96c = param_4[9] * fVar6 * fVar4;
        fStack_968 = param_4[10] * fVar7 * fVar4;
        fVar5 = param_4[0xb];
        fVar6 = *local_b14;
        puVar26[8] = fVar2 * fVar4 * param_4[4] + (float)puVar26[8];
        puVar26[9] = fVar8 * fStack_53c + (float)puVar26[9];
        puVar26[10] = fStack_538 + (float)puVar26[10];
        puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
        puVar25[8] = fStack_970 + (float)puVar25[8];
        puVar25[9] = (float)puVar25[9] + fStack_96c;
        puVar25[10] = (float)puVar25[10] + fStack_968;
        puVar25[0xb] = (float)puVar25[0xb] + fVar5 * fVar11;
        *local_b14 = fVar6 + fVar4;
        fVar2 = (float)puVar26[0xc];
        fVar4 = (float)puVar26[0xd];
        fStack_1c8 = (float)puVar26[0xe] * fVar9;
        fVar10 = (float)puVar26[0xf] * fVar9;
        fVar3 = (float)puVar25[0xc];
        fVar5 = (float)puVar25[0xd];
        fVar6 = (float)puVar25[0xe];
        fVar11 = (float)puVar25[0xf] * fVar9;
        fStack_52c = fVar10 * param_4[0xd];
        fStack_528 = fVar10 * param_4[0xe];
        fStack_524 = fVar10 * param_4[0xf];
        fStack_830 = fVar11 * param_4[0xc];
        fStack_82c = fVar11 * param_4[0xd];
        fStack_828 = fVar11 * param_4[0xe];
        fStack_824 = fVar11 * param_4[0xf];
        puVar26[4] = fVar10 * param_4[0xc] + (float)puVar26[4];
        puVar26[5] = fStack_52c + (float)puVar26[5];
        puVar26[6] = fStack_528 + (float)puVar26[6];
        puVar26[7] = fStack_524 + (float)puVar26[7];
        puVar25[4] = (float)puVar25[4] - fStack_830;
        puVar25[5] = (float)puVar25[5] - fStack_82c;
        puVar25[6] = (float)puVar25[6] - fStack_828;
        puVar25[7] = (float)puVar25[7] - fStack_824;
        fVar7 = param_4[0x11];
        fVar12 = param_4[0x12] * fStack_1c8;
        fVar8 = param_4[0x13];
        fStack_a30 = param_4[0x14] * fVar9 * fVar3;
        fStack_a2c = param_4[0x15] * fVar5 * fVar9;
        fStack_a28 = param_4[0x16] * fVar6 * fVar9;
        fVar3 = param_4[0x17];
        fStack_854 = local_b14[1];
        puVar26[8] = (float)puVar26[8] + param_4[0x10] * fVar9 * fVar2;
        puVar26[9] = fVar7 * fVar4 * fVar9 + (float)puVar26[9];
        puVar26[10] = fVar12 + (float)puVar26[10];
        puVar26[0xb] = fVar8 * fVar10 + (float)puVar26[0xb];
        puVar25[8] = (float)puVar25[8] + fStack_a30;
        puVar25[9] = (float)puVar25[9] + fStack_a2c;
        puVar25[10] = (float)puVar25[10] + fStack_a28;
        puVar25[0xb] = fVar3 * fVar11 + (float)puVar25[0xb];
        fVar9 = fVar9 + fStack_854;
        goto LAB_00d6ed19;
      }
LAB_00d6f1ff:
      fStack_5f4 = fVar2 * param_4[7];
      fStack_a44 = fStack_5f4;
      if (fStack_5f4 < fStack_834) {
        fStack_a44 = fStack_834;
      }
      fVar2 = (float)puVar26[0xc];
      fVar9 = (float)puVar26[0xd];
      fVar4 = (float)puVar26[0xe];
      fVar11 = (float)puVar26[0xf] * fStack_a44;
      fStack_8c0 = fStack_a44 * (float)puVar25[0xc];
      fVar3 = (float)puVar25[0xd];
      fVar5 = (float)puVar25[0xe];
      fVar12 = (float)puVar25[0xf] * fStack_a44;
      fStack_42c = fVar11 * param_4[1];
      fStack_428 = param_4[2] * fVar11;
      fStack_424 = fVar11 * param_4[3];
      fStack_810 = fVar12 * *param_4;
      fStack_80c = fVar12 * param_4[1];
      fStack_808 = param_4[2] * fVar12;
      fStack_804 = fVar12 * param_4[3];
      puVar26[4] = fVar11 * *param_4 + (float)puVar26[4];
      puVar26[5] = (float)puVar26[5] + fStack_42c;
      puVar26[6] = (float)puVar26[6] + fStack_428;
      puVar26[7] = (float)puVar26[7] + fStack_424;
      puVar25[4] = (float)puVar25[4] - fStack_810;
      puVar25[5] = (float)puVar25[5] - fStack_80c;
      puVar25[6] = (float)puVar25[6] - fStack_808;
      puVar25[7] = (float)puVar25[7] - fStack_804;
      fVar6 = param_4[5];
      fVar7 = param_4[6];
      fVar8 = param_4[7];
      fVar10 = param_4[8];
      fStack_8bc = param_4[9] * fVar3 * fStack_a44;
      fStack_8b8 = param_4[10] * fVar5 * fStack_a44;
      fVar3 = param_4[0xb];
      fStack_6b4 = *local_b14;
      puVar26[8] = (float)puVar26[8] + param_4[4] * fVar2 * fStack_a44;
      puVar26[9] = (float)puVar26[9] + fVar6 * fVar9 * fStack_a44;
      puVar26[10] = (float)puVar26[10] + fVar7 * fVar4 * fStack_a44;
      puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fStack_8c0 * fVar10;
      puVar25[9] = fStack_8bc + (float)puVar25[9];
      puVar25[10] = fStack_8b8 + (float)puVar25[10];
      puVar25[0xb] = fVar3 * fVar12 + (float)puVar25[0xb];
      *local_b14 = fStack_a44 + fStack_6b4;
    }
    pfVar23 = local_b14 + 2;
    pfVar22 = param_4 + 0x1c;
    if (*(char *)pfVar22 == '\x18') {
      fStack_220 = (float)puVar25[8] * param_4[0x24];
      fStack_21c = (float)puVar25[9] * param_4[0x25];
      fStack_1ac = ((float)puVar26[5] - (float)puVar25[5]) * param_4[0x1d];
      fVar2 = param_4[0x1f] -
              ((float)puVar25[9] * param_4[0x25] + (float)puVar26[9] * param_4[0x21] + fStack_1ac +
               (float)puVar25[8] * param_4[0x24] + (float)puVar26[8] * param_4[0x20] +
               ((float)puVar26[4] - (float)puVar25[4]) * *pfVar22 +
              (float)puVar26[10] * param_4[0x22] + (float)puVar25[10] * param_4[0x26] +
              param_4[0x1e] * ((float)puVar26[6] - (float)puVar25[6]));
      fStack_48 = (float)puVar26[10] * param_4[0x2e];
      fStack_2b0 = (float)puVar25[8] * param_4[0x30];
      fStack_2ac = (float)puVar25[9] * param_4[0x31];
      fStack_190 = ((float)puVar26[4] - (float)puVar25[4]) * param_4[0x28];
      fVar3 = param_4[0x2b] -
              ((float)puVar25[10] * param_4[0x32] + (float)puVar26[10] * param_4[0x2e] +
               param_4[0x2a] * ((float)puVar26[6] - (float)puVar25[6]) +
              (float)puVar26[9] * param_4[0x2d] + (float)puVar25[9] * param_4[0x31] +
              param_4[0x29] * ((float)puVar26[5] - (float)puVar25[5]) +
              (float)puVar25[8] * param_4[0x30] + (float)puVar26[8] * param_4[0x2c] + fStack_190);
      fVar4 = fVar3 * param_4[0x34] + param_4[0x27] * fVar2;
      fVar9 = param_4[0x33] * fVar3 + fVar2 * param_4[0x34];
      fStack_694 = -*pfVar23;
      if (fVar4 <= fStack_694) {
        fVar9 = param_4[0x2f] * fVar3;
        if (fVar9 <= -local_b14[3]) goto LAB_00d6f5b8;
        fVar2 = (float)puVar26[0xc];
        fVar4 = (float)puVar26[0xd];
        fStack_168 = (float)puVar26[0xe] * fVar9;
        fVar11 = (float)puVar26[0xf] * fVar9;
        fVar3 = (float)puVar25[0xc];
        fVar5 = (float)puVar25[0xd];
        fVar6 = (float)puVar25[0xe];
        fVar10 = (float)puVar25[0xf] * fVar9;
        fStack_44c = fVar11 * param_4[0x29];
        fStack_448 = fVar11 * param_4[0x2a];
        fStack_444 = fVar11 * param_4[0x2b];
        fStack_770 = param_4[0x28] * fVar10;
        fStack_76c = fVar10 * param_4[0x29];
        fStack_768 = fVar10 * param_4[0x2a];
        fStack_764 = fVar10 * param_4[0x2b];
        puVar26[4] = param_4[0x28] * fVar11 + (float)puVar26[4];
        puVar26[5] = fStack_44c + (float)puVar26[5];
        puVar26[6] = fStack_448 + (float)puVar26[6];
        puVar26[7] = fStack_444 + (float)puVar26[7];
        puVar25[4] = (float)puVar25[4] - fStack_770;
        puVar25[5] = (float)puVar25[5] - fStack_76c;
        puVar25[6] = (float)puVar25[6] - fStack_768;
        puVar25[7] = (float)puVar25[7] - fStack_764;
        fVar7 = param_4[0x2d];
        fVar12 = param_4[0x2e] * fStack_168;
        fVar8 = param_4[0x2f];
        fStack_a80 = fVar9 * fVar3 * param_4[0x30];
        fStack_a7c = param_4[0x31] * fVar5 * fVar9;
        fStack_a78 = param_4[0x32] * fVar6 * fVar9;
        fVar3 = param_4[0x33];
        fStack_5dc = local_b14[3];
        puVar26[8] = (float)puVar26[8] + fVar9 * fVar2 * param_4[0x2c];
        puVar26[9] = fVar7 * fVar4 * fVar9 + (float)puVar26[9];
        puVar26[10] = fVar12 + (float)puVar26[10];
        puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
        puVar25[8] = fStack_a80 + (float)puVar25[8];
        puVar25[9] = fStack_a7c + (float)puVar25[9];
        puVar25[10] = fStack_a78 + (float)puVar25[10];
        puVar25[0xb] = fVar3 * fVar10 + (float)puVar25[0xb];
        fVar9 = fVar9 + fStack_5dc;
LAB_00d6f59b:
        local_b14[3] = fVar9;
      }
      else {
        if (-local_b14[3] < fVar9) {
          fVar2 = (float)puVar26[0xc];
          fStack_4ec = (float)puVar26[0xd] * fVar4;
          fVar3 = (float)puVar26[0xe];
          fVar10 = (float)puVar26[0xf] * fVar4;
          fVar5 = (float)puVar25[0xc];
          fVar6 = (float)puVar25[0xd];
          fVar7 = (float)puVar25[0xe];
          fVar11 = (float)puVar25[0xf] * fVar4;
          fStack_56c = fVar10 * param_4[0x1d];
          fStack_568 = fVar10 * param_4[0x1e];
          fStack_564 = fVar10 * param_4[0x1f];
          fStack_7d0 = fVar11 * *pfVar22;
          fStack_7cc = fVar11 * param_4[0x1d];
          fStack_7c8 = fVar11 * param_4[0x1e];
          fStack_7c4 = fVar11 * param_4[0x1f];
          puVar26[4] = fVar10 * *pfVar22 + (float)puVar26[4];
          puVar26[5] = fStack_56c + (float)puVar26[5];
          puVar26[6] = fStack_568 + (float)puVar26[6];
          puVar26[7] = fStack_564 + (float)puVar26[7];
          puVar25[4] = (float)puVar25[4] - fStack_7d0;
          puVar25[5] = (float)puVar25[5] - fStack_7cc;
          puVar25[6] = (float)puVar25[6] - fStack_7c8;
          puVar25[7] = (float)puVar25[7] - fStack_7c4;
          fVar8 = param_4[0x21];
          fStack_4e8 = param_4[0x22] * fVar3 * fVar4;
          fVar3 = param_4[0x23];
          fStack_a10 = param_4[0x24] * fVar5 * fVar4;
          fStack_a0c = param_4[0x25] * fVar6 * fVar4;
          fStack_a08 = param_4[0x26] * fVar7 * fVar4;
          fVar5 = param_4[0x27];
          fVar6 = *pfVar23;
          puVar26[8] = param_4[0x20] * fVar2 * fVar4 + (float)puVar26[8];
          puVar26[9] = fVar8 * fStack_4ec + (float)puVar26[9];
          puVar26[10] = fStack_4e8 + (float)puVar26[10];
          puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
          puVar25[8] = (float)puVar25[8] + fStack_a10;
          puVar25[9] = fStack_a0c + (float)puVar25[9];
          puVar25[10] = fStack_a08 + (float)puVar25[10];
          puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
          *pfVar23 = fVar6 + fVar4;
          fVar2 = (float)puVar26[0xc];
          fVar4 = (float)puVar26[0xd];
          fStack_c8 = (float)puVar26[0xe] * fVar9;
          fVar10 = (float)puVar26[0xf] * fVar9;
          fVar3 = (float)puVar25[0xc];
          fVar5 = (float)puVar25[0xd];
          fVar6 = (float)puVar25[0xe];
          fVar11 = (float)puVar25[0xf] * fVar9;
          fStack_3ec = fVar10 * param_4[0x29];
          fStack_3e8 = fVar10 * param_4[0x2a];
          fStack_3e4 = fVar10 * param_4[0x2b];
          fStack_7b0 = fVar11 * param_4[0x28];
          fStack_7ac = fVar11 * param_4[0x29];
          fStack_7a8 = fVar11 * param_4[0x2a];
          fStack_7a4 = fVar11 * param_4[0x2b];
          puVar26[4] = fVar10 * param_4[0x28] + (float)puVar26[4];
          puVar26[5] = fStack_3ec + (float)puVar26[5];
          puVar26[6] = fStack_3e8 + (float)puVar26[6];
          puVar26[7] = fStack_3e4 + (float)puVar26[7];
          puVar25[4] = (float)puVar25[4] - fStack_7b0;
          puVar25[5] = (float)puVar25[5] - fStack_7ac;
          puVar25[6] = (float)puVar25[6] - fStack_7a8;
          puVar25[7] = (float)puVar25[7] - fStack_7a4;
          fVar7 = param_4[0x2d];
          fVar12 = param_4[0x2e] * fStack_c8;
          fVar8 = param_4[0x2f];
          fStack_9a0 = fVar9 * fVar3 * param_4[0x30];
          fStack_99c = param_4[0x31] * fVar5 * fVar9;
          fStack_998 = param_4[0x32] * fVar6 * fVar9;
          fVar3 = param_4[0x33];
          fStack_5d4 = local_b14[3];
          puVar26[8] = (float)puVar26[8] + param_4[0x2c] * fVar9 * fVar2;
          puVar26[9] = fVar7 * fVar4 * fVar9 + (float)puVar26[9];
          puVar26[10] = fVar12 + (float)puVar26[10];
          puVar26[0xb] = fVar8 * fVar10 + (float)puVar26[0xb];
          puVar25[8] = (float)puVar25[8] + fStack_9a0;
          puVar25[9] = fStack_99c + (float)puVar25[9];
          puVar25[10] = fStack_998 + (float)puVar25[10];
          puVar25[0xb] = fVar3 * fVar11 + (float)puVar25[0xb];
          fVar9 = fVar9 + fStack_5d4;
          goto LAB_00d6f59b;
        }
LAB_00d6f5b8:
        fStack_7f4 = fVar2 * param_4[0x23];
        local_ad4 = fStack_7f4;
        if (fStack_7f4 < fStack_694) {
          local_ad4 = fStack_694;
        }
        fVar2 = (float)puVar26[0xc];
        fVar9 = (float)puVar26[0xd];
        fVar4 = (float)puVar26[0xe];
        fVar11 = (float)puVar26[0xf] * local_ad4;
        fStack_8d0 = local_ad4 * (float)puVar25[0xc];
        fVar3 = (float)puVar25[0xd];
        fVar5 = (float)puVar25[0xe];
        fVar12 = (float)puVar25[0xf] * local_ad4;
        fStack_4cc = fVar11 * param_4[0x1d];
        fStack_4c8 = fVar11 * param_4[0x1e];
        fStack_4c4 = fVar11 * param_4[0x1f];
        fStack_790 = fVar12 * *pfVar22;
        fStack_78c = fVar12 * param_4[0x1d];
        fStack_788 = fVar12 * param_4[0x1e];
        fStack_784 = fVar12 * param_4[0x1f];
        puVar26[4] = fVar11 * *pfVar22 + (float)puVar26[4];
        puVar26[5] = fStack_4cc + (float)puVar26[5];
        puVar26[6] = fStack_4c8 + (float)puVar26[6];
        puVar26[7] = fStack_4c4 + (float)puVar26[7];
        puVar25[4] = (float)puVar25[4] - fStack_790;
        puVar25[5] = (float)puVar25[5] - fStack_78c;
        puVar25[6] = (float)puVar25[6] - fStack_788;
        puVar25[7] = (float)puVar25[7] - fStack_784;
        fVar6 = param_4[0x21];
        fVar7 = param_4[0x22];
        fVar8 = param_4[0x23];
        fVar10 = param_4[0x24];
        fStack_8cc = param_4[0x25] * fVar3 * local_ad4;
        fStack_8c8 = param_4[0x26] * fVar5 * local_ad4;
        fVar3 = param_4[0x27];
        fStack_7d4 = *pfVar23;
        puVar26[8] = (float)puVar26[8] + param_4[0x20] * local_ad4 * fVar2;
        puVar26[9] = fVar6 * fVar9 * local_ad4 + (float)puVar26[9];
        puVar26[10] = fVar7 * fVar4 * local_ad4 + (float)puVar26[10];
        puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
        puVar25[8] = (float)puVar25[8] + fStack_8d0 * fVar10;
        puVar25[9] = fStack_8cc + (float)puVar25[9];
        puVar25[10] = fStack_8c8 + (float)puVar25[10];
        puVar25[0xb] = fVar3 * fVar12 + (float)puVar25[0xb];
        *pfVar23 = local_ad4 + fStack_7d4;
      }
      local_b14 = local_b14 + 4;
      param_4 = param_4 + 0x38;
      pfVar22 = param_4;
      pfVar23 = local_b14;
      if (*(char *)param_4 == '\x1b') goto switchD_00d6e169_caseD_1b;
    }
    goto LAB_00d6e15d;
  case 0x1a:
switchD_00d6e169_caseD_1a:
    fStack_270 = (float)puVar25[8] * param_4[8];
    fStack_26c = (float)puVar25[9] * param_4[9];
    fStack_1f8 = ((float)puVar26[6] - (float)puVar25[6]) * param_4[2];
    fVar9 = param_4[3] -
            ((float)puVar25[9] * param_4[9] + (float)puVar26[9] * param_4[5] +
             ((float)puVar26[5] - (float)puVar25[5]) * param_4[1] +
             (float)puVar25[8] * param_4[8] + (float)puVar26[8] * param_4[4] +
             ((float)puVar26[4] - (float)puVar25[4]) * *param_4 +
            (float)puVar26[10] * param_4[6] + (float)puVar25[10] * param_4[10] + fStack_1f8);
    fStack_1d8 = (float)puVar26[10] * param_4[0x12];
    fStack_2c0 = (float)puVar25[8] * param_4[0x14];
    fStack_2bc = (float)puVar25[9] * param_4[0x15];
    fStack_1c0 = ((float)puVar26[4] - (float)puVar25[4]) * param_4[0xc];
    fVar3 = param_4[0xf] -
            ((float)puVar25[10] * param_4[0x16] + (float)puVar26[10] * param_4[0x12] +
             param_4[0xe] * ((float)puVar26[6] - (float)puVar25[6]) +
            (float)puVar26[9] * param_4[0x11] + (float)puVar25[9] * param_4[0x15] +
            param_4[0xd] * ((float)puVar26[5] - (float)puVar25[5]) +
            (float)puVar25[8] * param_4[0x14] + (float)puVar26[8] * param_4[0x10] + fStack_1c0);
    fVar2 = param_4[0x19];
    fVar4 = param_4[0x18] * fVar3 + param_4[0xb] * fVar9;
    fVar9 = param_4[0x17] * fVar3 + param_4[0x18] * fVar9;
    fVar3 = fVar4 * fVar4 + fVar9 * fVar9;
    if (fVar3 <= fVar2 * fVar2) {
      fVar2 = 1.0;
    }
    else {
      fVar5 = fVar3 * 0.5;
      fStack_654 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar6 = fStack_654 * 1.5 - fStack_654 * fVar5 * fStack_654 * fStack_654;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar5 * fVar6 * fVar6;
      fVar2 = (fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar5) * fVar2;
      fVar4 = fVar2 * fVar4;
      fVar9 = fVar2 * fVar9;
      local_b04 = fVar3;
    }
    local_b14[2] = fVar2;
    fVar2 = (float)puVar26[0xc];
    fStack_49c = (float)puVar26[0xd] * fVar4;
    fVar3 = (float)puVar26[0xe];
    fVar10 = (float)puVar26[0xf] * fVar4;
    fVar5 = (float)puVar25[0xc];
    fVar6 = (float)puVar25[0xd];
    fVar7 = (float)puVar25[0xe];
    fVar11 = (float)puVar25[0xf] * fVar4;
    fStack_4bc = fVar10 * param_4[1];
    fStack_4b8 = fVar10 * param_4[2];
    fStack_4b4 = fVar10 * param_4[3];
    fStack_6d0 = fVar11 * *param_4;
    fStack_6cc = fVar11 * param_4[1];
    fStack_6c8 = fVar11 * param_4[2];
    fStack_6c4 = fVar11 * param_4[3];
    puVar26[4] = fVar10 * *param_4 + (float)puVar26[4];
    puVar26[5] = fStack_4bc + (float)puVar26[5];
    puVar26[6] = fStack_4b8 + (float)puVar26[6];
    puVar26[7] = fStack_4b4 + (float)puVar26[7];
    puVar25[4] = (float)puVar25[4] - fStack_6d0;
    puVar25[5] = (float)puVar25[5] - fStack_6cc;
    puVar25[6] = (float)puVar25[6] - fStack_6c8;
    puVar25[7] = (float)puVar25[7] - fStack_6c4;
    fVar8 = param_4[5];
    fStack_498 = param_4[6] * fVar3 * fVar4;
    fVar3 = param_4[7];
    fStack_990 = fVar4 * fVar5 * param_4[8];
    fStack_98c = param_4[9] * fVar6 * fVar4;
    fStack_988 = param_4[10] * fVar7 * fVar4;
    fVar5 = param_4[0xb];
    fVar6 = *local_b14;
    puVar26[8] = fVar2 * fVar4 * param_4[4] + (float)puVar26[8];
    puVar26[9] = fVar8 * fStack_49c + (float)puVar26[9];
    puVar26[10] = fStack_498 + (float)puVar26[10];
    puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
    puVar25[8] = fStack_990 + (float)puVar25[8];
    puVar25[9] = fStack_98c + (float)puVar25[9];
    puVar25[10] = fStack_988 + (float)puVar25[10];
    puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
    *local_b14 = fVar6 + fVar4;
    fVar2 = (float)puVar26[0xc];
    fVar4 = (float)puVar26[0xd];
    fStack_198 = (float)puVar26[0xe] * fVar9;
    fVar10 = (float)puVar26[0xf] * fVar9;
    fVar3 = (float)puVar25[0xc];
    fVar5 = (float)puVar25[0xd];
    fVar6 = (float)puVar25[0xe];
    fVar11 = (float)puVar25[0xf] * fVar9;
    fStack_47c = fVar10 * param_4[0xd];
    fStack_478 = fVar10 * param_4[0xe];
    fStack_474 = fVar10 * param_4[0xf];
    fStack_6b0 = fVar11 * param_4[0xc];
    fStack_6ac = fVar11 * param_4[0xd];
    fStack_6a8 = fVar11 * param_4[0xe];
    fStack_6a4 = fVar11 * param_4[0xf];
    puVar26[4] = fVar10 * param_4[0xc] + (float)puVar26[4];
    puVar26[5] = fStack_47c + (float)puVar26[5];
    puVar26[6] = fStack_478 + (float)puVar26[6];
    puVar26[7] = fStack_474 + (float)puVar26[7];
    puVar25[4] = (float)puVar25[4] - fStack_6b0;
    puVar25[5] = (float)puVar25[5] - fStack_6ac;
    puVar25[6] = (float)puVar25[6] - fStack_6a8;
    puVar25[7] = (float)puVar25[7] - fStack_6a4;
    fVar7 = param_4[0x11];
    fVar12 = param_4[0x12] * fStack_198;
    fVar8 = param_4[0x13];
    fStack_a70 = param_4[0x14] * fVar3 * fVar9;
    fStack_a6c = param_4[0x15] * fVar5 * fVar9;
    fStack_a68 = param_4[0x16] * fVar6 * fVar9;
    fVar3 = param_4[0x17];
    fVar5 = local_b14[1];
    puVar26[8] = fVar2 * fVar9 * param_4[0x10] + (float)puVar26[8];
    puVar26[9] = fVar7 * fVar4 * fVar9 + (float)puVar26[9];
    puVar26[10] = fVar12 + (float)puVar26[10];
    puVar26[0xb] = fVar8 * fVar10 + (float)puVar26[0xb];
    puVar25[8] = fStack_a70 + (float)puVar25[8];
    puVar25[9] = fStack_a6c + (float)puVar25[9];
    puVar25[10] = fStack_a68 + (float)puVar25[10];
    puVar25[0xb] = fVar3 * fVar11 + (float)puVar25[0xb];
    local_b14[1] = fVar5 + fVar9;
    cVar18 = *(char *)(param_4 + 0x1c);
    local_b14 = local_b14 + 3;
    param_4 = param_4 + 0x1c;
    goto joined_r0x00d70ab5;
  case 0x1b:
    goto switchD_00d6e169_caseD_1b;
  case 0x1c:
    FUN_00d75420(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
    local_b14 = local_b14 + (byte)(&DAT_01ed7650)[*(byte *)param_4];
    pfVar24 = param_4 + 0x14;
    param_4 = param_4 + 0x14;
    if (*(char *)pfVar24 == '\x1b') {
switchD_00d6e169_caseD_1b:
      fStack_290 = (float)puVar25[8] * param_4[8];
      fStack_28c = (float)puVar25[9] * param_4[9];
      fStack_a8 = ((float)puVar26[6] - (float)puVar25[6]) * param_4[2];
      fVar2 = param_4[3] -
              ((float)puVar26[10] * param_4[6] + (float)puVar25[10] * param_4[10] + fStack_a8 +
              (float)puVar25[8] * param_4[8] + param_4[4] * (float)puVar26[8] +
              ((float)puVar26[4] - (float)puVar25[4]) * *param_4 +
              (float)puVar25[9] * param_4[9] + (float)puVar26[9] * param_4[5] +
              ((float)puVar26[5] - (float)puVar25[5]) * param_4[1]);
      fStack_128 = (float)puVar26[10] * param_4[0x12];
      fStack_250 = (float)puVar25[8] * param_4[0x14];
      fStack_24c = (float)puVar25[9] * param_4[0x15];
      fStack_30 = ((float)puVar26[4] - (float)puVar25[4]) * param_4[0xc];
      fVar4 = param_4[0xf] -
              ((float)puVar25[8] * param_4[0x14] + (float)puVar26[8] * param_4[0x10] + fStack_30 +
               (float)puVar26[9] * param_4[0x11] + (float)puVar25[9] * param_4[0x15] +
               param_4[0xd] * ((float)puVar26[5] - (float)puVar25[5]) +
              (float)puVar25[10] * param_4[0x16] + (float)puVar26[10] * param_4[0x12] +
              param_4[0xe] * ((float)puVar26[6] - (float)puVar25[6]));
      fStack_10c = (float)puVar25[9] * param_4[0x1d];
      fVar9 = (param_4[0x1f] -
              ((float)puVar25[8] * param_4[0x1c] + param_4[0x18] * (float)puVar26[8] +
               (float)puVar25[9] * param_4[0x1d] + (float)puVar26[9] * param_4[0x19] +
              (float)puVar25[10] * param_4[0x1e] + (float)puVar26[10] * param_4[0x1a])) *
              param_4[0x1b];
      fStack_794 = param_4[0x21];
      fVar3 = fVar4 * param_4[0x20] + param_4[0xb] * fVar2;
      fVar2 = fVar2 * param_4[0x20] + param_4[0x17] * fVar4;
      fVar4 = fVar9 * fVar9 + fVar3 * fVar3 + fVar2 * fVar2;
      if (fVar4 <= fStack_794 * fStack_794) {
        fVar5 = 1.0;
      }
      else {
        fVar5 = fVar4 * 0.5;
        fStack_674 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
        fVar6 = fStack_674 * 1.5 - fStack_674 * fVar5 * fStack_674 * fStack_674;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar5 * fVar6 * fVar6;
        fVar5 = (fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar5) * fStack_794;
        fVar3 = fVar5 * fVar3;
        fVar2 = fVar5 * fVar2;
        fVar9 = fVar5 * fVar9;
        local_b04 = fVar4;
      }
      local_b14[3] = fVar5;
      fVar9 = fVar9 * param_4[0x22];
      fVar4 = (float)puVar26[0xc];
      fVar5 = (float)puVar26[0xd];
      fStack_908 = (float)puVar26[0xe] * fVar3;
      fVar10 = (float)puVar26[0xf] * fVar3;
      fVar6 = (float)puVar25[0xc];
      fVar7 = (float)puVar25[0xd];
      fVar8 = (float)puVar25[0xe];
      fVar11 = (float)puVar25[0xf] * fVar3;
      fStack_51c = fVar10 * param_4[1];
      fStack_518 = fVar10 * param_4[2];
      fStack_514 = fVar10 * param_4[3];
      fStack_6f0 = fVar11 * *param_4;
      fStack_6ec = fVar11 * param_4[1];
      fStack_6e8 = fVar11 * param_4[2];
      fStack_6e4 = fVar11 * param_4[3];
      puVar26[4] = fVar10 * *param_4 + (float)puVar26[4];
      puVar26[5] = fStack_51c + (float)puVar26[5];
      puVar26[6] = fStack_518 + (float)puVar26[6];
      puVar26[7] = fStack_514 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_6f0;
      puVar25[5] = (float)puVar25[5] - fStack_6ec;
      puVar25[6] = (float)puVar25[6] - fStack_6e8;
      puVar25[7] = (float)puVar25[7] - fStack_6e4;
      fStack_910 = fVar4 * fVar3 * param_4[4];
      fStack_90c = param_4[5] * fVar5 * fVar3;
      fVar4 = param_4[6];
      fVar5 = param_4[7];
      fStack_960 = param_4[8] * fVar6 * fVar3;
      fStack_95c = param_4[9] * fVar7 * fVar3;
      fStack_958 = param_4[10] * fVar8 * fVar3;
      fVar6 = param_4[0xb];
      fStack_5cc = *local_b14;
      puVar26[8] = (float)puVar26[8] + fStack_910;
      puVar26[9] = fStack_90c + (float)puVar26[9];
      puVar26[10] = fVar4 * fStack_908 + (float)puVar26[10];
      puVar26[0xb] = fVar5 * fVar10 + (float)puVar26[0xb];
      puVar25[8] = fStack_960 + (float)puVar25[8];
      puVar25[9] = fStack_95c + (float)puVar25[9];
      puVar25[10] = fStack_958 + (float)puVar25[10];
      puVar25[0xb] = fVar6 * fVar11 + (float)puVar25[0xb];
      *local_b14 = fStack_5cc + fVar3;
      fVar4 = (float)puVar26[0xc];
      fStack_4dc = (float)puVar26[0xd] * fVar2;
      fVar3 = (float)puVar26[0xe];
      fVar10 = (float)puVar26[0xf] * fVar2;
      fVar5 = (float)puVar25[0xc];
      fVar6 = (float)puVar25[0xd];
      fVar7 = (float)puVar25[0xe];
      fVar11 = (float)puVar25[0xf] * fVar2;
      fStack_4fc = fVar10 * param_4[0xd];
      fStack_4f8 = fVar10 * param_4[0xe];
      fStack_4f4 = fVar10 * param_4[0xf];
      fStack_8b0 = fVar11 * param_4[0xc];
      fStack_8ac = fVar11 * param_4[0xd];
      fStack_8a8 = fVar11 * param_4[0xe];
      fStack_8a4 = fVar11 * param_4[0xf];
      puVar26[4] = fVar10 * param_4[0xc] + (float)puVar26[4];
      puVar26[5] = fStack_4fc + (float)puVar26[5];
      puVar26[6] = fStack_4f8 + (float)puVar26[6];
      puVar26[7] = fStack_4f4 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_8b0;
      puVar25[5] = (float)puVar25[5] - fStack_8ac;
      puVar25[6] = (float)puVar25[6] - fStack_8a8;
      puVar25[7] = (float)puVar25[7] - fStack_8a4;
      fVar8 = param_4[0x11];
      fStack_4d8 = param_4[0x12] * fVar3 * fVar2;
      fVar3 = param_4[0x13];
      fStack_940 = param_4[0x14] * fVar5 * fVar2;
      fStack_93c = param_4[0x15] * fVar6 * fVar2;
      fStack_938 = param_4[0x16] * fVar7 * fVar2;
      fVar5 = param_4[0x17];
      fStack_774 = local_b14[1];
      puVar26[8] = (float)puVar26[8] + param_4[0x10] * fVar4 * fVar2;
      puVar26[9] = fVar8 * fStack_4dc + (float)puVar26[9];
      puVar26[10] = fStack_4d8 + (float)puVar26[10];
      puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fStack_940;
      puVar25[9] = fStack_93c + (float)puVar25[9];
      puVar25[10] = fStack_938 + (float)puVar25[10];
      puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
      local_b14[1] = fVar2 + fStack_774;
      fVar2 = (float)puVar25[0xc];
      fStack_8f4 = (float)puVar25[0xf] * fVar9;
      fVar4 = local_b14[2];
      fVar3 = param_4[0x19];
      fVar5 = param_4[0x1a];
      fVar6 = param_4[0x1b];
      fVar7 = param_4[0x1c];
      fStack_8fc = param_4[0x1d] * (float)puVar25[0xd] * fVar9;
      fStack_8f8 = param_4[0x1e] * (float)puVar25[0xe] * fVar9;
      fVar8 = param_4[0x1f];
      puVar26[8] = param_4[0x18] * (float)puVar26[0xc] * fVar9 + (float)puVar26[8];
      puVar26[9] = fVar3 * (float)puVar26[0xd] * fVar9 + (float)puVar26[9];
      puVar26[10] = fVar5 * (float)puVar26[0xe] * fVar9 + (float)puVar26[10];
      puVar26[0xb] = fVar6 * (float)puVar26[0xf] * fVar9 + (float)puVar26[0xb];
      puVar25[8] = fVar2 * fVar9 * fVar7 + (float)puVar25[8];
      puVar25[9] = fStack_8fc + (float)puVar25[9];
      puVar25[10] = fStack_8f8 + (float)puVar25[10];
      puVar25[0xb] = fVar8 * fStack_8f4 + (float)puVar25[0xb];
      local_b14[2] = fVar4 + fVar9;
      cVar18 = *(char *)(param_4 + 0x24);
      local_b14 = local_b14 + 4;
      param_4 = param_4 + 0x24;
joined_r0x00d70ab5:
      pfVar22 = param_4;
      pfVar23 = local_b14;
      if (cVar18 == '\x01') {
switchD_00d6e169_caseD_1:
        puVar26 = (undefined4 *)((uint)*(ushort *)(param_4 + 1) * 0x80 + param_5);
        puVar25 = (undefined4 *)((uint)*(ushort *)((int)param_4 + 6) * 0x80 + param_5);
switchD_00d6e169_caseD_3:
        pfVar22 = param_4 + 4;
        pfVar23 = local_b14;
      }
    }
    else {
      pfVar22 = param_4;
      pfVar23 = local_b14;
      if (*(char *)pfVar24 == '\x1a') goto switchD_00d6e169_caseD_1a;
    }
    goto LAB_00d6e15d;
  case 0x1d:
    puVar26[0xc] = *param_4;
    puVar26[0xd] = param_4[1];
    puVar26[0xe] = param_4[2];
    puVar26[0xf] = param_4[3];
    puVar25[0xc] = param_4[4];
    puVar25[0xd] = param_4[5];
    puVar25[0xe] = param_4[6];
    puVar25[0xf] = param_4[7];
    *(undefined1 *)(puVar26 + 0xc) = 0;
    pfVar22 = param_4 + 8;
    goto LAB_00d6e15d;
  case 0x1e:
    fVar5 = (float)local_b0c * *(float *)(param_1 + 0x30);
    uVar21 = ((uint)puVar25 ^ (uint)puVar26) & -(int)param_4[4] ^ (uint)puVar26;
    fVar2 = *param_4;
    fVar9 = param_4[1];
    fVar4 = param_4[2];
    fVar3 = param_4[3];
    *(float *)(uVar21 + 0x10) = *(float *)(uVar21 + 0x10) + *param_4;
    *(float *)(uVar21 + 0x14) = param_4[1] + *(float *)(uVar21 + 0x14);
    *(float *)(uVar21 + 0x18) = param_4[2] + *(float *)(uVar21 + 0x18);
    *(float *)(uVar21 + 0x1c) = *(float *)(uVar21 + 0x1c) + param_4[3];
    *(float *)(uVar21 + 0x10) = *(float *)(uVar21 + 0x10) + fVar5 * fVar2;
    *(float *)(uVar21 + 0x14) = fVar5 * fVar9 + *(float *)(uVar21 + 0x14);
    *(float *)(uVar21 + 0x18) = fVar4 * fVar5 + *(float *)(uVar21 + 0x18);
    *(float *)(uVar21 + 0x1c) = fVar5 * fVar3 + *(float *)(uVar21 + 0x1c);
    *(float *)(uVar21 + 0x40) = *(float *)(uVar21 + 0x40) + fVar5 * fVar2;
    *(float *)(uVar21 + 0x44) = fVar5 * fVar9 + *(float *)(uVar21 + 0x44);
    *(float *)(uVar21 + 0x48) = fVar4 * fVar5 + *(float *)(uVar21 + 0x48);
    *(float *)(uVar21 + 0x4c) = fVar5 * fVar3 + *(float *)(uVar21 + 0x4c);
    pfVar22 = param_4 + 8;
    goto LAB_00d6e15d;
  case 0x1f:
    fVar2 = (float)puVar26[8];
    fVar9 = param_4[1];
    fVar4 = param_4[2];
    fVar3 = param_4[3];
    fVar5 = (float)puVar26[9];
    fVar6 = param_4[5];
    fVar7 = param_4[6];
    fVar8 = param_4[7];
    fVar10 = (float)puVar26[10];
    fVar11 = param_4[9];
    fVar12 = param_4[10];
    fVar13 = param_4[0xb];
    fVar14 = (float)puVar25[8];
    fVar15 = (float)puVar25[9];
    fVar16 = (float)puVar25[10];
    fStack_b00 = fVar16 * param_4[0x14] + fVar15 * param_4[0x10] + fVar14 * param_4[0xc];
    fStack_afc = param_4[0x15] * fVar16 + param_4[0x11] * fVar15 + param_4[0xd] * fVar14;
    fStack_af8 = param_4[0x16] * fVar16 + param_4[0x12] * fVar15 + param_4[0xe] * fVar14;
    fStack_af4 = fVar16 * param_4[0x17] + fVar15 * param_4[0x13] + param_4[0xf] * fVar14;
    fVar14 = (float)puVar26[0x14];
    fVar15 = (float)puVar26[0x15];
    fVar16 = (float)puVar26[0x16];
    fStack_af0 = fVar16 * param_4[8] + fVar15 * param_4[4] + fVar14 * *param_4;
    fStack_aec = param_4[9] * fVar16 + param_4[5] * fVar15 + fVar14 * param_4[1];
    fStack_ae8 = param_4[10] * fVar16 + param_4[6] * fVar15 + param_4[2] * fVar14;
    fStack_ae4 = fVar16 * param_4[0xb] + fVar15 * param_4[7] + fVar14 * param_4[3];
    fVar14 = (float)puVar25[0x14];
    fVar15 = (float)puVar25[0x15];
    fStack_ac8 = param_4[0x12] * fVar15 + param_4[0xe] * fVar14;
    fStack_ac4 = fVar15 * param_4[0x13] + param_4[0xf] * fVar14;
    fVar16 = (float)puVar25[0x16];
    fStack_ad0 = fVar16 * param_4[0x14] + fVar15 * param_4[0x10] + param_4[0xc] * fVar14;
    fStack_acc = param_4[0x15] * fVar16 + param_4[0x11] * fVar15 + param_4[0xd] * fVar14;
    fVar14 = param_4[0x16];
    fVar15 = param_4[0x17];
    puVar26[4] = (float)puVar26[4] + fVar10 * param_4[8] + fVar5 * param_4[4] + fVar2 * *param_4;
    puVar26[5] = fVar11 * fVar10 + fVar6 * fVar5 + fVar2 * fVar9 + (float)puVar26[5];
    puVar26[6] = fVar12 * fVar10 + fVar7 * fVar5 + fVar4 * fVar2 + (float)puVar26[6];
    puVar26[7] = fVar10 * fVar13 + fVar5 * fVar8 + fVar2 * fVar3 + (float)puVar26[7];
    puVar26[0x10] = fStack_af0 + (float)puVar26[0x10];
    puVar26[0x11] = fStack_aec + (float)puVar26[0x11];
    puVar26[0x12] = fStack_ae8 + (float)puVar26[0x12];
    puVar26[0x13] = fStack_ae4 + (float)puVar26[0x13];
    puVar25[4] = (float)puVar25[4] + fStack_b00;
    puVar25[5] = fStack_afc + (float)puVar25[5];
    puVar25[6] = fStack_af8 + (float)puVar25[6];
    puVar25[7] = fStack_af4 + (float)puVar25[7];
    puVar25[0x10] = (float)puVar25[0x10] + fStack_ad0;
    puVar25[0x11] = fStack_acc + (float)puVar25[0x11];
    puVar25[0x12] = fVar14 * fVar16 + fStack_ac8 + (float)puVar25[0x12];
    puVar25[0x13] = fVar15 * fVar16 + fStack_ac4 + (float)puVar25[0x13];
    pfVar22 = param_4 + 0x18;
    goto LAB_00d6e15d;
  case 0x20:
    FUN_00d80680(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
    pfVar22 = param_4 + 0xc;
    pfVar23 = local_b14 + 3;
    goto LAB_00d6e15d;
  case 0x22:
    FUN_00d854b0(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
    pfVar22 = param_4 + 0x20;
    pfVar23 = local_b14 + 3;
    goto LAB_00d6e15d;
  case 0x23:
    FUN_00d85510(param_1,&local_b0c,param_4,puVar26,puVar25,local_b14);
    pfVar22 = param_4 + 0x20;
    pfVar23 = local_b14 + 3;
    goto LAB_00d6e15d;
  case 0x28:
    FUN_00d58550(param_1,&local_b0c,param_5,param_4,local_b14);
    pfVar22 = (float *)((int)param_4 + (int)param_4[2]);
    pfVar23 = local_b14 + *(ushort *)(param_4 + 1);
    goto LAB_00d6e15d;
  case 0x29:
    FUN_00d58a60(param_1,&local_b0c,param_5,param_4,local_b14);
    pfVar22 = (float *)((int)param_4 + (int)param_4[2]);
    pfVar23 = local_b14 + (uint)*(ushort *)(param_4 + 1) * 3;
    goto LAB_00d6e15d;
  case 0x2a:
    FUN_00d5e0b0(param_1,&local_b0c,param_5,param_4,local_b14);
    pfVar22 = param_4 + 1;
    param_4 = (float *)((int)param_4 + (int)param_4[2]);
    local_b14 = local_b14 + (uint)*(ushort *)pfVar22 * 3;
    break;
  case 0x2b:
    goto switchD_00d6e169_caseD_2b;
  case 0x2c:
    local_b04 = param_4[0x1a];
    pfVar22 = *(float **)((int)local_b04 + 0xc);
    if (*(char *)(pfVar22 + 9) == '\0') {
      local_b10 = (float *)pfVar22[5];
      fVar2 = *(float *)((int)local_b04 + 0x14) * pfVar22[5] * *(float *)(param_1 + 0x124) *
              *(float *)(param_1 + 0x134) + *pfVar22;
    }
    else {
      fVar2 = 0.0;
      local_b10 = (float *)0x0;
    }
    *pfVar22 = fVar2;
    local_260 = (float)puVar25[8] * param_4[8];
    local_25c = (float)puVar25[9] * param_4[9];
    local_208 = ((float)puVar26[6] - (float)puVar25[6]) * param_4[2];
    local_8ec = (float)puVar26[9] * param_4[0x11];
    local_230 = (float)puVar25[8] * param_4[0x14];
    local_22c = (float)puVar25[9] * param_4[0x15];
    local_150 = ((float)puVar26[4] - (float)puVar25[4]) * param_4[0xc];
    local_8f0 = (float)puVar25[8] * param_4[0x14] + (float)puVar26[8] * param_4[0x10];
    local_8e8 = (float)puVar25[10] * param_4[0x16] + (float)puVar26[10] * param_4[0x12];
    fVar9 = -(param_4[3] -
             ((float)puVar25[9] * param_4[9] + (float)puVar26[9] * param_4[5] +
              ((float)puVar26[5] - (float)puVar25[5]) * param_4[1] +
              (float)puVar25[8] * param_4[8] + param_4[4] * (float)puVar26[8] +
              ((float)puVar26[4] - (float)puVar25[4]) * *param_4 +
             (float)puVar26[10] * param_4[6] + (float)puVar25[10] * param_4[10] + local_208));
    fVar3 = -(param_4[0xf] -
             (local_8f0 + local_150 +
              (float)puVar25[9] * param_4[0x15] + local_8ec +
              param_4[0xd] * ((float)puVar26[5] - (float)puVar25[5]) +
             ((float)puVar26[6] - (float)puVar25[6]) * param_4[0xe] + local_8e8));
    fVar2 = param_4[0xb];
    fVar4 = param_4[0x18] * fVar3;
    if ((float)local_b10 == 0.0) {
      fVar9 = (*(float *)((int)local_b04 + 8) * *pfVar22 - fVar9) * fVar2 - fVar4;
    }
    else {
      fVar9 = (((*pfVar22 * *(float *)((int)local_b04 + 8) - fVar9) - fVar4 / fVar2) * pfVar22[6] *
              fVar2) / (fVar2 * *(float *)((int)local_b04 + 8) + pfVar22[6]);
    }
    fVar2 = -(param_4[0x17] * fVar3) - ((fVar9 + fVar4) / fVar2) * param_4[0x18];
    fVar4 = SQRT(fVar2 * fVar2 + fVar9 * fVar9);
    if (fVar4 <= param_4[0x19]) {
      *(float *)((int)local_b04 + 0x18) = fVar9 + *(float *)((int)local_b04 + 0x18);
      *(float *)((int)local_b04 + 0x1c) = fVar2 + *(float *)((int)local_b04 + 0x1c);
    }
    else {
      fVar3 = param_4[0x19];
      fVar5 = (fVar3 / fVar4) * fVar9;
      *(float *)((int)local_b04 + 0x18) = fVar5 + *(float *)((int)local_b04 + 0x18);
      *(float *)((int)local_b04 + 0x20) = (fVar9 - fVar5) + *(float *)((int)local_b04 + 0x20);
      fVar3 = (fVar3 / fVar4) * fVar2;
      *(float *)((int)local_b04 + 0x1c) = fVar3 + *(float *)((int)local_b04 + 0x1c);
      *(float *)((int)local_b04 + 0x24) = (fVar2 - fVar3) + *(float *)((int)local_b04 + 0x24);
      fVar9 = fVar5;
      fVar2 = fVar3;
    }
    local_710 = puVar25[0xc];
    local_70c = puVar25[0xd];
    local_708 = puVar25[0xe];
    local_704 = puVar25[0xf];
    if (fVar4 != 0.0) {
      fVar3 = pfVar22[7] * fVar4;
      if (pfVar22[8] < fVar3) {
        fVar3 = pfVar22[8];
      }
      fVar3 = fVar3 / fVar4;
      puVar25[0xc] = fVar3 * (float)puVar25[0xc];
      puVar25[0xd] = fVar3 * (float)puVar25[0xd];
      puVar25[0xe] = fVar3 * (float)puVar25[0xe];
      puVar25[0xf] = fVar3 * (float)puVar25[0xf];
    }
    fVar4 = (float)puVar26[0xc];
    local_40c = (float)puVar26[0xd] * fVar9;
    fVar3 = (float)puVar26[0xe];
    fVar10 = (float)puVar26[0xf] * fVar9;
    fVar5 = (float)puVar25[0xc];
    fVar6 = (float)puVar25[0xd];
    fVar7 = (float)puVar25[0xe];
    fVar11 = (float)puVar25[0xf] * fVar9;
    local_4ac = fVar10 * param_4[1];
    local_4a8 = fVar10 * param_4[2];
    local_4a4 = fVar10 * param_4[3];
    local_750 = fVar11 * *param_4;
    local_74c = fVar11 * param_4[1];
    local_748 = fVar11 * param_4[2];
    local_744 = fVar11 * param_4[3];
    puVar26[4] = fVar10 * *param_4 + (float)puVar26[4];
    puVar26[5] = local_4ac + (float)puVar26[5];
    puVar26[6] = local_4a8 + (float)puVar26[6];
    puVar26[7] = local_4a4 + (float)puVar26[7];
    puVar25[4] = (float)puVar25[4] - local_750;
    puVar25[5] = (float)puVar25[5] - local_74c;
    puVar25[6] = (float)puVar25[6] - local_748;
    puVar25[7] = (float)puVar25[7] - local_744;
    fVar8 = param_4[5];
    local_408 = param_4[6] * fVar3 * fVar9;
    fVar3 = param_4[7];
    local_980 = fVar9 * fVar5 * param_4[8];
    local_97c = param_4[9] * fVar6 * fVar9;
    local_978 = param_4[10] * fVar7 * fVar9;
    fVar5 = param_4[0xb];
    fVar6 = *local_b14;
    puVar26[8] = fVar9 * fVar4 * param_4[4] + (float)puVar26[8];
    puVar26[9] = fVar8 * local_40c + (float)puVar26[9];
    puVar26[10] = local_408 + (float)puVar26[10];
    puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
    puVar25[8] = local_980 + (float)puVar25[8];
    puVar25[9] = local_97c + (float)puVar25[9];
    puVar25[10] = local_978 + (float)puVar25[10];
    puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
    *local_b14 = fVar6 + fVar9;
    fVar4 = (float)puVar26[0xc];
    local_55c = (float)puVar26[0xd] * fVar2;
    fVar3 = (float)puVar26[0xe];
    fVar10 = (float)puVar26[0xf] * fVar2;
    fVar5 = (float)puVar25[0xc];
    fVar6 = (float)puVar25[0xd];
    fVar7 = (float)puVar25[0xe];
    fVar11 = (float)puVar25[0xf] * fVar2;
    local_54c = fVar10 * param_4[0xd];
    local_548 = fVar10 * param_4[0xe];
    local_544 = fVar10 * param_4[0xf];
    local_730 = fVar11 * param_4[0xc];
    local_72c = fVar11 * param_4[0xd];
    local_728 = fVar11 * param_4[0xe];
    local_724 = fVar11 * param_4[0xf];
    puVar26[4] = fVar10 * param_4[0xc] + (float)puVar26[4];
    puVar26[5] = local_54c + (float)puVar26[5];
    puVar26[6] = local_548 + (float)puVar26[6];
    puVar26[7] = local_544 + (float)puVar26[7];
    puVar25[4] = (float)puVar25[4] - local_730;
    puVar25[5] = (float)puVar25[5] - local_72c;
    puVar25[6] = (float)puVar25[6] - local_728;
    puVar25[7] = (float)puVar25[7] - local_724;
    fVar8 = param_4[0x11];
    local_558 = param_4[0x12] * fVar3 * fVar2;
    fVar3 = param_4[0x13];
    local_9c0 = param_4[0x14] * fVar5 * fVar2;
    local_9bc = param_4[0x15] * fVar6 * fVar2;
    local_9b8 = param_4[0x16] * fVar7 * fVar2;
    fVar5 = param_4[0x17];
    fVar6 = local_b14[1];
    puVar26[8] = fVar4 * fVar2 * param_4[0x10] + (float)puVar26[8];
    puVar26[9] = fVar8 * local_55c + (float)puVar26[9];
    puVar26[10] = local_558 + (float)puVar26[10];
    puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
    puVar25[8] = (float)puVar25[8] + local_9c0;
    puVar25[9] = local_9bc + (float)puVar25[9];
    puVar25[10] = local_9b8 + (float)puVar25[10];
    puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
    local_b14[1] = fVar6 + fVar2;
    *pfVar22 = *pfVar22 - fVar9 * (float)local_b10;
    puVar25[0xc] = local_710;
    puVar25[0xd] = local_70c;
    puVar25[0xe] = local_708;
    puVar25[0xf] = local_704;
    iVar19 = *(int *)((int)local_b04 + 0xc);
    piVar1 = (int *)(iVar19 + 0xc);
    *piVar1 = *piVar1 + 1;
    if (*(int *)(iVar19 + 0xc) ==
        *(int *)(*(int *)((int)local_b04 + 0xc) + 0x28) * *(int *)(param_1 + 0x130)) {
      iVar19 = *(int *)((int)local_b04 + 0xc);
      fVar2 = *pfVar22 - pfVar22[1];
      piVar1 = (int *)(iVar19 + 0x10);
      *piVar1 = *piVar1 + 1;
      if (*(int *)(iVar19 + 0x10) == *(int *)(param_1 + 300)) {
        *pfVar22 = fVar2;
        pfVar22[1] = 0.0;
        pfVar22[4] = 0.0;
      }
      else {
        fVar9 = *(float *)(param_1 + 0x30) * fVar2 + pfVar22[1];
        pfVar22[1] = fVar9;
        *pfVar22 = fVar9 + fVar2;
      }
      pfVar22[3] = 0.0;
    }
    cVar18 = *(char *)(param_4 + 0x1c);
    local_b14 = local_b14 + 2;
    param_4 = param_4 + 0x1c;
    goto joined_r0x00d70ab5;
  }
  pfVar22 = param_4;
  pfVar23 = local_b14;
  goto LAB_00d6e15d;
switchD_00d6e169_caseD_2b:
  FUN_00d59db0(param_1,&local_b0c,param_5,param_4,local_b14);
  pfVar22 = (float *)((int)param_4 + (int)param_4[4]);
  pfVar23 = local_b14 + (uint)*(ushort *)(param_4 + 1) * 6;
  goto LAB_00d6e15d;
}


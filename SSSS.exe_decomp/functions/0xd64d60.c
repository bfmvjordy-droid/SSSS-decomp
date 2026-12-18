// rea decompile_all
// name: FUN_00d64d60
// address: 0xd64d60
// body: available
// range: 0xd64d60-0xd689ea inclusive
// range: 0xd689f0-0xd68a2c inclusive
// range: 0xd68a30-0xd68d4c inclusive
// range: 0xd68d50-0xd68d8c inclusive
// range: 0xd68d90-0xd69233 inclusive
// range: 0xd6923b-0xd69243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd69233 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d64d60(int param_1,float *param_2,int param_3,float *param_4)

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
  float *pfVar21;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  float *local_a84;
  float *local_a80;
  int local_a7c;
  float local_a78;
  float local_a74;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a64;
  float fStack_a60;
  float fStack_a5c;
  float fStack_a58;
  float fStack_a54;
  float fStack_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
  undefined4 local_a40;
  float local_a3c;
  float local_a38;
  float local_a34;
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  float fStack_a20;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a14;
  float fStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9d4;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  float fStack_9b4;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_98c;
  float fStack_988;
  float fStack_984;
  float fStack_980;
  float fStack_97c;
  float fStack_978;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
  float fStack_954;
  float fStack_950;
  float fStack_94c;
  float fStack_948;
  float fStack_944;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
  float local_930;
  float local_92c;
  float local_928;
  float fStack_920;
  float fStack_91c;
  float fStack_918;
  float fStack_910;
  float fStack_90c;
  float fStack_908;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float local_8f0;
  float local_8ec;
  float local_8e8;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8b4;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_898;
  float fStack_894;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  float fStack_880;
  float fStack_87c;
  float fStack_878;
  float fStack_86c;
  float fStack_868;
  float fStack_864;
  float local_860;
  float local_85c;
  float local_858;
  float fStack_850;
  float fStack_84c;
  float fStack_848;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_830;
  float fStack_82c;
  float fStack_828;
  float fStack_820;
  float fStack_81c;
  float fStack_818;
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
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  float fStack_744;
  float fStack_734;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  float fStack_724;
  float fStack_714;
  float local_710;
  float local_70c;
  float local_708;
  float local_704;
  float fStack_6f4;
  float local_6f0;
  float local_6ec;
  float local_6e8;
  float local_6e4;
  float fStack_6d4;
  undefined4 local_6d0;
  undefined4 local_6cc;
  undefined4 local_6c8;
  undefined4 local_6c4;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_6a4;
  float fStack_698;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  float fStack_684;
  float fStack_67c;
  float fStack_678;
  float fStack_664;
  float fStack_660;
  float fStack_65c;
  float fStack_658;
  float fStack_654;
  float fStack_644;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
  float fStack_634;
  float fStack_624;
  float fStack_61c;
  float fStack_618;
  float fStack_604;
  float fStack_600;
  float fStack_5fc;
  float fStack_5f8;
  float fStack_5e4;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5d4;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  float fStack_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_594;
  float fStack_58c;
  float fStack_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_574;
  float fStack_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  undefined4 uStack_554;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  undefined4 uStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  undefined4 uStack_534;
  float fStack_530;
  float fStack_52c;
  float fStack_528;
  undefined4 uStack_524;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  float local_50c;
  float local_508;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_48c;
  float fStack_488;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_42c;
  float fStack_428;
  float local_41c;
  float local_418;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float fStack_37c;
  float fStack_378;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float local_33c;
  float local_338;
  float local_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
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
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  float fStack_220;
  float fStack_21c;
  float fStack_210;
  float fStack_20c;
  float local_200;
  float local_1fc;
  float local_1f0;
  float local_1ec;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a0;
  float fStack_190;
  float fStack_178;
  float fStack_168;
  float fStack_158;
  float local_148;
  float fStack_138;
  float fStack_128;
  float fStack_120;
  float fStack_108;
  float fStack_f8;
  float fStack_f0;
  float fStack_d8;
  float fStack_c8;
  float fStack_b8;
  float local_b0;
  float fStack_98;
  float fStack_8c;
  float fStack_78;
  float fStack_68;
  float fStack_60;
  float fStack_48;
  float fStack_38;
  float fStack_28;
  float fStack_18;
  
  local_a78 = 0.0;
  local_a84 = param_4;
  local_a7c = 0;
  if (*(char *)param_2 == '\0') {
switchD_00d64fac_caseD_0:
    return;
  }
  if (*(char *)param_2 != '\x02') goto LAB_00d678b0;
  puVar26 = &local_320;
  local_a40 = 0;
  local_a3c = 0.0;
  local_a38 = 0.0;
  local_a34 = 0.0;
  local_314 = 0;
  local_304 = 0;
  local_2f4 = 0;
  local_2e4 = 0;
  local_2d4 = 0;
  local_2c4 = 0;
  local_2b4 = 0;
  local_2a4 = 0;
  local_294 = 0;
  local_284 = 0;
  local_274 = 0;
  local_264 = 0;
  local_254 = 0;
  local_244 = 0;
  local_234 = 0;
  local_224 = 0;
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
  local_2d0 = 0;
  local_2cc = 0;
  local_2c8 = 0;
  local_2c0 = 0;
  local_2bc = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_2ac = 0;
  local_2a8 = 0;
  local_2a0 = 0;
  local_29c = 0;
  local_298 = 0;
  local_290 = 0;
  local_28c = 0;
  local_288 = 0;
  local_280 = 0;
  local_27c = 0;
  local_278 = 0;
  local_270 = 0;
  local_26c = 0;
  local_268 = 0;
  local_260 = 0;
  local_25c = 0;
  local_258 = 0;
  local_250 = 0;
  local_24c = 0;
  local_248 = 0;
  local_240 = 0;
  local_23c = 0;
  local_238 = 0;
  local_230 = 0;
  local_22c = 0;
  local_228 = 0;
  puVar25 = &local_2a0;
  pfVar21 = param_2;
  pfVar22 = local_a84;
LAB_00d64fa0:
  local_a84 = pfVar22;
  param_2 = pfVar21;
  pfVar22 = local_a84;
  switch(*(undefined1 *)param_2) {
  case 0:
    goto switchD_00d64fac_caseD_0;
  case 1:
    goto switchD_00d64fac_caseD_1;
  case 2:
    pfVar21 = (float *)((int)param_2 + (int)param_2[2]);
    goto LAB_00d64fa0;
  case 3:
    goto switchD_00d64fac_caseD_3;
  default:
    pcVar20 = (code *)swi(3);
    (*pcVar20)();
    return;
  case 5:
    pfVar22 = param_2 + 6;
    do {
      fStack_3b0 = (float)puVar25[8] * pfVar22[2];
      fStack_3ac = (float)puVar25[9] * pfVar22[3];
      fStack_3a8 = (float)puVar25[10] * pfVar22[4];
      fVar8 = (pfVar22[-3] -
              (((float)puVar26[6] - (float)puVar25[6]) * pfVar22[-4] +
               fStack_3a8 + (float)puVar26[10] * *pfVar22 +
              fStack_3ac + (float)puVar26[9] * pfVar22[-1] +
              ((float)puVar26[5] - (float)puVar25[5]) * pfVar22[-5] +
              fStack_3b0 + pfVar22[-2] * (float)puVar26[8] +
              *param_2 * ((float)puVar26[4] - (float)puVar25[4]))) * pfVar22[1];
      fVar2 = (float)puVar26[0xc];
      fVar9 = (float)puVar26[0xd];
      fStack_98 = (float)puVar26[0xe] * fVar8;
      fVar10 = (float)puVar26[0xf] * fVar8;
      fVar4 = (float)puVar25[0xc];
      fVar3 = (float)puVar25[0xd];
      fVar5 = (float)puVar25[0xe];
      fVar11 = (float)puVar25[0xf] * fVar8;
      fStack_38c = fVar10 * pfVar22[-5];
      fStack_388 = fVar10 * pfVar22[-4];
      fStack_384 = fVar10 * pfVar22[-3];
      fStack_5c0 = fVar11 * *param_2;
      fStack_5bc = fVar11 * pfVar22[-5];
      fStack_5b8 = fVar11 * pfVar22[-4];
      pfVar21 = param_2 + 0xc;
      fStack_5b4 = fVar11 * pfVar22[-3];
      puVar26[4] = fVar10 * *param_2 + (float)puVar26[4];
      puVar26[5] = fStack_38c + (float)puVar26[5];
      puVar26[6] = fStack_388 + (float)puVar26[6];
      puVar26[7] = fStack_384 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_5c0;
      puVar25[5] = (float)puVar25[5] - fStack_5bc;
      puVar25[6] = (float)puVar25[6] - fStack_5b8;
      puVar25[7] = (float)puVar25[7] - fStack_5b4;
      fVar6 = pfVar22[-1];
      fVar12 = fStack_98 * *pfVar22;
      fVar7 = pfVar22[1];
      fStack_970 = pfVar22[2] * fVar4 * fVar8;
      fStack_96c = fVar3 * fVar8 * pfVar22[3];
      fStack_968 = fVar5 * fVar8 * pfVar22[4];
      fVar4 = pfVar22[5];
      fStack_6f4 = *local_a84;
      puVar26[8] = (float)puVar26[8] + pfVar22[-2] * fVar2 * fVar8;
      puVar26[9] = fVar9 * fVar8 * fVar6 + (float)puVar26[9];
      puVar26[10] = fVar12 + (float)puVar26[10];
      puVar26[0xb] = fVar10 * fVar7 + (float)puVar26[0xb];
      puVar25[8] = fStack_970 + (float)puVar25[8];
      puVar25[9] = fStack_96c + (float)puVar25[9];
      puVar25[10] = fStack_968 + (float)puVar25[10];
      puVar25[0xb] = fVar4 * fVar11 + (float)puVar25[0xb];
      *local_a84 = fVar8 + fStack_6f4;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[*(byte *)param_2];
      pfVar22 = pfVar22 + 0xc;
      param_2 = pfVar21;
    } while (*(char *)pfVar21 == '\x05');
    pfVar22 = local_a84;
    goto LAB_00d64fa0;
  case 6:
    do {
      FUN_00d75d70(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
      bVar17 = *(byte *)param_2;
      param_2 = param_2 + 0xc;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar21 = param_2;
      pfVar22 = local_a84;
    } while (*(char *)param_2 == '\x06');
    goto LAB_00d64fa0;
  case 7:
    do {
      FUN_00d75f90(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
      bVar17 = *(byte *)param_2;
      param_2 = param_2 + 0x10;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar21 = param_2;
      pfVar22 = local_a84;
    } while (*(char *)param_2 == '\a');
    goto LAB_00d64fa0;
  case 8:
    do {
      FUN_00d76560(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
      bVar17 = *(byte *)param_2;
      param_2 = param_2 + 0x10;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar21 = param_2;
      pfVar22 = local_a84;
    } while (*(char *)param_2 == '\b');
    goto LAB_00d64fa0;
  case 9:
    local_a80 = param_2 + 6;
    do {
      fStack_370 = local_a80[2] * (float)puVar25[8];
      fStack_36c = (float)puVar25[9] * local_a80[3];
      fStack_368 = (float)puVar25[10] * local_a80[4];
      fStack_6d4 = (local_a80[-3] -
                   (((float)puVar26[6] - (float)puVar25[6]) * local_a80[-4] +
                    fStack_368 + (float)puVar26[10] * *local_a80 +
                   fStack_36c + (float)puVar26[9] * local_a80[-1] +
                   ((float)puVar26[5] - (float)puVar25[5]) * local_a80[-5] +
                   fStack_370 + (float)puVar26[8] * local_a80[-2] +
                   *param_2 * ((float)puVar26[4] - (float)puVar25[4]))) * local_a80[1];
      fVar9 = ABS(fStack_6d4);
      fVar2 = local_a80[6];
      if (fVar9 <= fVar2) {
        fVar4 = 1.0;
        fVar2 = fStack_6d4;
      }
      else {
        fStack_5e4 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                            0x7f000000U - (int)fVar9);
        fVar4 = (2.0 - fStack_5e4 * fVar9) * fStack_5e4;
        fVar4 = (2.0 - fVar4 * fVar9) * fVar4;
        fVar4 = fVar4 * (2.0 - fVar4 * fVar9) * fVar2;
        local_a74 = fVar9;
        if ((int)fStack_6d4 < 0) {
          fVar2 = -fVar2;
        }
      }
      local_a84[1] = fVar4;
      fVar9 = (float)puVar26[0xc];
      fVar4 = (float)puVar26[0xd];
      fStack_78 = fVar2 * (float)puVar26[0xe];
      fVar11 = fVar2 * (float)puVar26[0xf];
      fVar3 = (float)puVar25[0xc];
      fVar5 = (float)puVar25[0xd];
      fVar6 = (float)puVar25[0xe];
      fVar12 = (float)puVar25[0xf] * fVar2;
      fStack_34c = fVar11 * local_a80[-5];
      fStack_348 = fVar11 * local_a80[-4];
      fStack_344 = fVar11 * local_a80[-3];
      fStack_5a0 = fVar12 * *param_2;
      fStack_59c = fVar12 * local_a80[-5];
      fStack_598 = fVar12 * local_a80[-4];
      fStack_594 = fVar12 * local_a80[-3];
      puVar26[4] = fVar11 * *param_2 + (float)puVar26[4];
      puVar26[5] = fStack_34c + (float)puVar26[5];
      puVar26[6] = fStack_348 + (float)puVar26[6];
      puVar26[7] = fStack_344 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_5a0;
      puVar25[5] = (float)puVar25[5] - fStack_59c;
      puVar25[6] = (float)puVar25[6] - fStack_598;
      puVar25[7] = (float)puVar25[7] - fStack_594;
      fVar7 = local_a80[-1];
      fVar10 = fStack_78 * *local_a80;
      fVar8 = local_a80[1];
      fStack_940 = fVar3 * fVar2 * local_a80[2];
      fStack_93c = fVar5 * fVar2 * local_a80[3];
      pfVar21 = param_2 + 0x10;
      fStack_938 = fVar6 * fVar2 * local_a80[4];
      fVar3 = local_a80[5];
      fVar5 = *local_a84;
      puVar26[8] = fVar9 * fVar2 * local_a80[-2] + (float)puVar26[8];
      puVar26[9] = fVar2 * fVar4 * fVar7 + (float)puVar26[9];
      puVar26[10] = fVar10 + (float)puVar26[10];
      puVar26[0xb] = fVar11 * fVar8 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fStack_940;
      puVar25[9] = fStack_93c + (float)puVar25[9];
      puVar25[10] = fStack_938 + (float)puVar25[10];
      puVar25[0xb] = fVar3 * fVar12 + (float)puVar25[0xb];
      *local_a84 = fVar5 + fVar2;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[*(byte *)param_2];
      param_2 = pfVar21;
      pfVar22 = local_a84;
      local_a80 = local_a80 + 0x10;
    } while (*(char *)pfVar21 == '\t');
    goto LAB_00d64fa0;
  case 10:
    do {
      FUN_00d768b0(0,param_1,&local_a7c,param_2,puVar26,puVar25,local_a84,0);
      bVar17 = *(byte *)param_2;
      param_2 = param_2 + 0x14;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar21 = param_2;
      pfVar22 = local_a84;
    } while (*(char *)param_2 == '\n');
    goto LAB_00d64fa0;
  case 0xb:
    FUN_00d7c370(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
    pfVar21 = param_2 + 0x10;
    pfVar22 = local_a84 + 1;
    goto LAB_00d64fa0;
  case 0xc:
    pfVar22 = param_2 + 6;
    do {
      fVar7 = (pfVar22[1] -
              ((float)puVar25[10] * *pfVar22 + (float)puVar26[10] * pfVar22[-4] +
              (float)puVar25[9] * pfVar22[-1] + (float)puVar26[9] * pfVar22[-5] +
              (float)puVar25[8] * pfVar22[-2] + *param_2 * (float)puVar26[8])) * pfVar22[-3];
      fVar2 = (float)puVar25[0xc];
      fVar9 = *local_a84;
      fVar4 = pfVar22[-5];
      fVar3 = pfVar22[-4];
      fVar5 = pfVar22[-3];
      fVar6 = pfVar22[-2];
      fStack_98c = (float)puVar25[0xd] * fVar7 * pfVar22[-1];
      fStack_988 = (float)puVar25[0xe] * fVar7 * *pfVar22;
      fStack_984 = (float)puVar25[0xf] * fVar7 * pfVar22[1];
      puVar26[8] = (float)puVar26[8] + *param_2 * (float)puVar26[0xc] * fVar7;
      puVar26[9] = (float)puVar26[0xd] * fVar7 * fVar4 + (float)puVar26[9];
      puVar26[10] = (float)puVar26[0xe] * fVar7 * fVar3 + (float)puVar26[10];
      puVar26[0xb] = (float)puVar26[0xf] * fVar7 * fVar5 + (float)puVar26[0xb];
      puVar25[8] = fVar6 * fVar2 * fVar7 + (float)puVar25[8];
      puVar25[9] = fStack_98c + (float)puVar25[9];
      puVar25[10] = fStack_988 + (float)puVar25[10];
      pfVar21 = param_2 + 8;
      pfVar22 = pfVar22 + 8;
      puVar25[0xb] = fStack_984 + (float)puVar25[0xb];
      *local_a84 = fVar9 + fVar7;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[*(byte *)param_2];
      param_2 = pfVar21;
    } while (*(char *)pfVar21 == '\f');
    pfVar22 = local_a84;
    goto LAB_00d64fa0;
  case 0xd:
    pfVar24 = param_2 + 5;
    do {
      fStack_a18 = *(float *)(param_1 + 0x124);
      fVar9 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
      fVar2 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
      fVar4 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
      fStack_158 = (float)puVar26[0x16] * fVar4 + (float)puVar26[10];
      fStack_138 = (float)puVar25[0x16] * fVar4 + (float)puVar25[10];
      fVar6 = (fVar9 * (float)puVar26[0x14] + (float)puVar26[8]) * fStack_a18;
      fVar5 = ((float)puVar26[0x15] * fVar2 + (float)puVar26[9]) * fStack_a18;
      fStack_568 = fStack_158 * fStack_a18;
      fStack_a20 = ((float)puVar25[0x14] * fVar9 + (float)puVar25[8]) * fStack_a18;
      fStack_a1c = ((float)puVar25[0x15] * fVar2 + (float)puVar25[9]) * fStack_a18;
      fStack_a18 = fStack_138 * fStack_a18;
      fStack_564 = DAT_01b05600;
      fStack_a14 = DAT_01b05600;
      fVar2 = fStack_568 * fStack_568 + fVar5 * fVar5 + fVar6 * fVar6 + DAT_01b05600 * DAT_01b05600;
      fVar9 = fVar2 * 0.5;
      fStack_57c = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
      fVar2 = fStack_57c * 1.5 - fStack_57c * fVar9 * fStack_57c * fStack_57c;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar9 * fVar2 * fVar2;
      fVar4 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar9;
      fVar6 = fVar4 * fVar6;
      fVar5 = fVar5 * fVar4;
      fStack_568 = fStack_568 * fVar4;
      fVar4 = DAT_01b05600 * fVar4;
      fVar9 = DAT_01b05600 * DAT_01b05600 +
              fStack_a18 * fStack_a18 + fStack_a1c * fStack_a1c + fStack_a20 * fStack_a20;
      fVar2 = fVar9 * 0.5;
      fStack_734 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
      fVar9 = fStack_734 * 1.5 - fStack_734 * fVar2 * fStack_734 * fStack_734;
      fVar9 = fVar9 * 1.5 - fVar9 * fVar2 * fVar9 * fVar9;
      fVar2 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar2;
      fVar3 = fStack_a20 * fVar2;
      fStack_a1c = fStack_a1c * fVar2;
      fStack_a18 = fStack_a18 * fVar2;
      fVar2 = DAT_01b05600 * fVar2;
      fVar7 = fVar4 * fVar4 - _DAT_01b056e0;
      fVar9 = fStack_568 * pfVar24[-3] + fVar5 * pfVar24[-4] + *param_2 * fVar6;
      fStack_a30 = fVar9 * fVar6 + *param_2 * fVar7;
      fStack_a2c = fVar5 * fVar9 + fVar7 * pfVar24[-4];
      fStack_a28 = fStack_568 * fVar9 + pfVar24[-3] * fVar7;
      fStack_a24 = fVar4 * fVar9 + fVar7 * pfVar24[-2];
      fStack_120 = fVar5 * pfVar24[-3] - fStack_568 * pfVar24[-4];
      fStack_960 = (fVar4 * fStack_120 + fStack_a30) * 2.0;
      fStack_95c = ((fStack_568 * *param_2 - pfVar24[-3] * fVar6) * fVar4 + fStack_a2c) * 2.0;
      fStack_958 = ((fVar6 * pfVar24[-4] - fVar5 * *param_2) * fVar4 + fStack_a28) * 2.0;
      fStack_954 = (fVar4 * 0.0 + fStack_a24) * 2.0;
      fVar4 = fVar2 * fVar2 - _DAT_01b056e0;
      fStack_9a8 = fVar4 * pfVar24[1];
      fVar9 = fStack_a18 * pfVar24[1] + fStack_a1c * *pfVar24 + fVar3 * pfVar24[-1];
      fStack_9b0 = fVar9 * fVar3 + fVar4 * pfVar24[-1];
      fStack_9ac = fStack_a1c * fVar9 + fVar4 * *pfVar24;
      fStack_9a4 = fVar2 * fVar9 + fVar4 * pfVar24[2];
      fStack_950 = (fVar2 * (fStack_a1c * pfVar24[1] - fStack_a18 * *pfVar24) + fStack_9b0) * 2.0;
      fStack_94c = ((fStack_a18 * pfVar24[-1] - pfVar24[1] * fVar3) * fVar2 + fStack_9ac) * 2.0;
      fStack_948 = ((fVar3 * *pfVar24 - fStack_a1c * pfVar24[-1]) * fVar2 +
                   fStack_a18 * fVar9 + fStack_9a8) * 2.0;
      fStack_944 = (fVar2 * 0.0 + fStack_9a4) * 2.0;
      fStack_530 = (float)puVar26[0x14];
      fStack_52c = (float)puVar26[0x15];
      fStack_528 = (float)puVar26[0x16];
      uStack_524 = puVar26[0x17];
      fStack_540 = (float)puVar25[0x14];
      fStack_538 = (float)puVar25[0x16];
      fStack_53c = (float)puVar25[0x15];
      fStack_f8 = (float)puVar25[10] - (float)puVar25[0x16];
      uStack_534 = puVar25[0x17];
      fStack_d8 = fStack_528 * pfVar24[-3];
      fStack_3f0 = fStack_540 * pfVar24[-1];
      fStack_3ec = fStack_53c * *pfVar24;
      fStack_3e8 = fStack_538 * pfVar24[1];
      fVar9 = pfVar24[5] * *(float *)(param_1 + 0x40);
      fStack_61c = (fStack_52c * pfVar24[-4] + fStack_3ec) * fVar9;
      fStack_618 = fVar9 * (fStack_3e8 + fStack_528 * pfVar24[-3]);
      fVar2 = pfVar24[6];
      fVar2 = pfVar24[5] * pfVar24[2] -
              (fStack_618 +
               fVar2 * (((float)puVar26[10] - (float)puVar26[0x16]) * pfVar24[-3] +
                       ((float)puVar25[10] - (float)puVar25[0x16]) * pfVar24[1]) +
              (((float)puVar25[9] - (float)puVar25[0x15]) * *pfVar24 +
              ((float)puVar26[9] - (float)puVar26[0x15]) * pfVar24[-4]) * fVar2 + fStack_61c +
              fVar9 * (fStack_3f0 + *param_2 * fStack_530) +
              fVar2 * (((float)puVar25[8] - (float)puVar25[0x14]) * pfVar24[-1] +
                      *param_2 * ((float)puVar26[8] - (float)puVar26[0x14])));
      fVar9 = (fVar2 - pfVar24[3]) * pfVar24[-2];
      if (fVar9 <= -*local_a84) {
        fVar2 = (fVar2 - pfVar24[4]) * pfVar24[-2];
        if (fVar2 < -*local_a84) {
          fVar9 = (float)puVar25[0xc];
          local_a34 = (float)puVar25[0xf] * fVar2;
          fVar4 = *local_a84;
          local_a3c = (float)puVar25[0xd] * fVar2 * fStack_94c;
          local_a38 = (float)puVar25[0xe] * fVar2 * fStack_948;
          puVar26[8] = (float)puVar26[0xc] * fVar2 * fStack_960 + (float)puVar26[8];
          puVar26[9] = (float)puVar26[0xd] * fVar2 * fStack_95c + (float)puVar26[9];
          puVar26[10] = (float)puVar26[0xe] * fVar2 * fStack_958 + (float)puVar26[10];
          puVar26[0xb] = (float)puVar26[0xf] * fVar2 * fStack_954 + (float)puVar26[0xb];
          puVar25[8] = fVar9 * fVar2 * fStack_950 + (float)puVar25[8];
          puVar25[9] = local_a3c + (float)puVar25[9];
          puVar25[10] = local_a38 + (float)puVar25[10];
          puVar25[0xb] = local_a34 * fStack_944 + (float)puVar25[0xb];
          *local_a84 = fVar4 + fVar2;
        }
      }
      else {
        fVar2 = (float)puVar25[0xc];
        fStack_864 = (float)puVar25[0xf] * fVar9;
        fVar4 = *local_a84;
        fStack_86c = (float)puVar25[0xd] * fVar9 * fStack_94c;
        fStack_868 = (float)puVar25[0xe] * fVar9 * fStack_948;
        puVar26[8] = fVar9 * (float)puVar26[0xc] * fStack_960 + (float)puVar26[8];
        puVar26[9] = (float)puVar26[0xd] * fVar9 * fStack_95c + (float)puVar26[9];
        puVar26[10] = (float)puVar26[0xe] * fVar9 * fStack_958 + (float)puVar26[10];
        puVar26[0xb] = (float)puVar26[0xf] * fVar9 * fStack_954 + (float)puVar26[0xb];
        puVar25[8] = fVar9 * fVar2 * fStack_950 + (float)puVar25[8];
        puVar25[9] = fStack_86c + (float)puVar25[9];
        puVar25[10] = fStack_868 + (float)puVar25[10];
        puVar25[0xb] = fStack_864 * fStack_944 + (float)puVar25[0xb];
        *local_a84 = fVar4 + fVar9;
      }
      bVar17 = *(byte *)param_2;
      param_2 = param_2 + 0xc;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[bVar17];
      pfVar24 = pfVar24 + 0xc;
      pfVar21 = param_2;
      pfVar22 = local_a84;
    } while (*(char *)param_2 == '\r');
    goto LAB_00d64fa0;
  case 0xe:
    local_a80 = param_2 + 6;
    do {
      fStack_754 = (local_a80[1] -
                   ((float)puVar25[10] * *local_a80 + (float)puVar26[10] * local_a80[-4] +
                   (float)puVar25[9] * local_a80[-1] + (float)puVar26[9] * local_a80[-5] +
                   (float)puVar25[8] * local_a80[-2] + *param_2 * (float)puVar26[8])) *
                   local_a80[-3];
      fVar2 = local_a80[2];
      fVar9 = ABS(fStack_754);
      if (fVar9 <= fVar2) {
        fVar4 = 1.0;
        fVar2 = fStack_754;
      }
      else {
        fStack_624 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f &
                            0x7f000000U - (int)fVar9);
        fVar4 = (2.0 - fStack_624 * fVar9) * fStack_624;
        fVar4 = (2.0 - fVar4 * fVar9) * fVar4;
        fVar4 = fVar4 * (2.0 - fVar4 * fVar9) * fVar2;
        local_a74 = fVar9;
        if ((int)fStack_754 < 0) {
          fVar2 = -fVar2;
        }
      }
      local_a84[1] = fVar4;
      pfVar21 = param_2 + 0xc;
      fVar9 = (float)puVar25[0xc];
      fVar4 = *local_a84;
      fVar3 = local_a80[-5];
      fVar5 = local_a80[-4];
      fVar6 = local_a80[-3];
      fVar7 = local_a80[-2];
      fStack_9cc = (float)puVar25[0xd] * fVar2 * local_a80[-1];
      fStack_9c8 = (float)puVar25[0xe] * fVar2 * *local_a80;
      fStack_9c4 = (float)puVar25[0xf] * fVar2 * local_a80[1];
      puVar26[8] = (float)puVar26[8] + *param_2 * (float)puVar26[0xc] * fVar2;
      puVar26[9] = (float)puVar26[0xd] * fVar2 * fVar3 + (float)puVar26[9];
      puVar26[10] = (float)puVar26[0xe] * fVar2 * fVar5 + (float)puVar26[10];
      puVar26[0xb] = (float)puVar26[0xf] * fVar2 * fVar6 + (float)puVar26[0xb];
      puVar25[8] = fVar9 * fVar2 * fVar7 + (float)puVar25[8];
      puVar25[9] = fStack_9cc + (float)puVar25[9];
      puVar25[10] = fStack_9c8 + (float)puVar25[10];
      puVar25[0xb] = fStack_9c4 + (float)puVar25[0xb];
      *local_a84 = fVar4 + fVar2;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[*(byte *)param_2];
      param_2 = pfVar21;
      pfVar22 = local_a84;
      local_a80 = local_a80 + 0xc;
    } while (*(char *)pfVar21 == '\x0e');
    goto LAB_00d64fa0;
  case 0xf:
    local_a80 = param_2 + 0xc;
    do {
      fStack_560 = (float)puVar26[0x14];
      fStack_55c = (float)puVar26[0x15];
      fStack_558 = (float)puVar26[0x16];
      uStack_554 = puVar26[0x17];
      fStack_550 = (float)puVar25[0x14];
      fStack_54c = (float)puVar25[0x15];
      fStack_548 = (float)puVar25[0x16];
      uStack_544 = puVar25[0x17];
      fStack_b8 = fStack_558 * local_a80[-10];
      fStack_3d0 = fStack_550 * local_a80[-8];
      fStack_3cc = fStack_54c * local_a80[-7];
      fStack_3c8 = fStack_548 * local_a80[-6];
      fStack_5fc = fStack_55c * local_a80[-0xb] + fStack_3cc;
      fVar9 = local_a80[-1] * *(float *)(param_1 + 0x40);
      fStack_600 = fVar9 * (fStack_3d0 + fStack_560 * *param_2);
      fStack_5f8 = fVar9 * (fStack_3c8 + fStack_558 * local_a80[-10]);
      fVar2 = *local_a80;
      fVar4 = ((local_a80[-2] * local_a78 + local_a80[-5]) * local_a80[-1] -
              (fStack_5fc * fVar9 +
               fVar2 * (((float)puVar25[9] - (float)puVar25[0x15]) * local_a80[-7] +
                       ((float)puVar26[9] - (float)puVar26[0x15]) * local_a80[-0xb]) +
               fStack_600 +
               fVar2 * (((float)puVar25[8] - (float)puVar25[0x14]) * local_a80[-8] +
                       ((float)puVar26[8] - (float)puVar26[0x14]) * *param_2) +
              fStack_5f8 +
              fVar2 * (((float)puVar26[10] - (float)puVar26[0x16]) * local_a80[-10] +
                      ((float)puVar25[10] - (float)puVar25[0x16]) * local_a80[-6]))) * local_a80[-9]
      ;
      fVar2 = local_a80[-4];
      fVar9 = local_a80[-3];
      if (fVar4 <= fVar2) {
        if (fVar9 <= fVar4) {
          fVar3 = 1.0;
          fVar9 = fVar4;
        }
        else {
          fStack_714 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                              0x7f000000U - (int)fVar4);
          fVar2 = (2.0 - fStack_714 * fVar4) * fStack_714;
          fVar2 = (2.0 - fVar2 * fVar4) * fVar2;
          fVar3 = fVar2 * (2.0 - fVar2 * fVar4) * fVar9;
          local_a74 = fVar4;
        }
      }
      else {
        fStack_604 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                            0x7f000000U - (int)fVar4);
        fVar9 = (2.0 - fStack_604 * fVar4) * fStack_604;
        fVar9 = (2.0 - fVar9 * fVar4) * fVar9;
        fVar3 = fVar9 * (2.0 - fVar9 * fVar4) * fVar2;
        fVar9 = fVar2;
        local_a74 = fVar4;
      }
      local_a84[1] = fVar3;
      pfVar21 = param_2 + 0x10;
      fVar2 = (float)puVar25[0xc];
      fStack_5d8 = fVar9 * (float)puVar25[0xe];
      fStack_574 = fVar9 + *local_a84;
      fVar4 = local_a80[-0xb];
      fVar3 = local_a80[-10];
      fVar5 = local_a80[-9];
      fVar6 = local_a80[-8];
      fStack_5dc = fVar9 * (float)puVar25[0xd] * local_a80[-7];
      fVar7 = local_a80[-6];
      fStack_5d4 = fVar9 * (float)puVar25[0xf] * local_a80[-5];
      puVar26[8] = (float)puVar26[8] + *param_2 * fVar9 * (float)puVar26[0xc];
      puVar26[9] = fVar9 * (float)puVar26[0xd] * fVar4 + (float)puVar26[9];
      puVar26[10] = fVar9 * (float)puVar26[0xe] * fVar3 + (float)puVar26[10];
      puVar26[0xb] = fVar9 * (float)puVar26[0xf] * fVar5 + (float)puVar26[0xb];
      puVar25[8] = fVar9 * fVar2 * fVar6 + (float)puVar25[8];
      puVar25[9] = fStack_5dc + (float)puVar25[9];
      puVar25[10] = fStack_5d8 * fVar7 + (float)puVar25[10];
      puVar25[0xb] = fStack_5d4 + (float)puVar25[0xb];
      *local_a84 = fStack_574;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[*(byte *)param_2];
      param_2 = pfVar21;
      pfVar22 = local_a84;
      local_a80 = local_a80 + 0x10;
    } while (*(char *)pfVar21 == '\x0f');
    goto LAB_00d64fa0;
  case 0x10:
    FUN_00d80250(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
    pfVar21 = param_2 + 0x10;
    pfVar22 = local_a84 + 3;
    goto LAB_00d64fa0;
  case 0x12:
    FUN_00d80710(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
    pfVar21 = param_2 + 0x10;
    pfVar22 = local_a84 + 1;
    goto LAB_00d64fa0;
  case 0x14:
  case 0x15:
    pfVar21 = param_2 + 6;
    pfVar22 = param_2;
    do {
      fStack_1ac = (float)puVar25[9] * pfVar21[3];
      fStack_1a8 = (float)puVar25[10] * pfVar21[4];
      fStack_7d4 = (pfVar21[-3] -
                   ((float)puVar26[10] * *pfVar21 + (float)puVar25[10] * pfVar21[4] +
                    ((float)puVar26[6] - (float)puVar25[6]) * pfVar21[-4] +
                   (float)puVar25[9] * pfVar21[3] + (float)puVar26[9] * pfVar21[-1] +
                   pfVar21[-5] * ((float)puVar26[5] - (float)puVar25[5]) +
                   pfVar21[2] * (float)puVar25[8] + pfVar21[-2] * (float)puVar26[8] +
                   *pfVar22 * ((float)puVar26[4] - (float)puVar25[4]))) * pfVar21[1];
      fStack_580 = -*local_a84;
      fStack_8b4 = fStack_7d4;
      if (fStack_7d4 < fStack_580) {
        fStack_8b4 = fStack_580;
      }
      fVar2 = (float)puVar26[0xc];
      fVar9 = (float)puVar26[0xd];
      fVar4 = (float)puVar26[0xe];
      fVar11 = (float)puVar26[0xf] * fStack_8b4;
      fStack_890 = (float)puVar25[0xc] * fStack_8b4;
      fVar3 = (float)puVar25[0xd];
      fVar5 = (float)puVar25[0xe];
      fVar12 = (float)puVar25[0xf] * fStack_8b4;
      fStack_35c = fVar11 * pfVar21[-5];
      fStack_358 = fVar11 * pfVar21[-4];
      fStack_354 = pfVar21[-3] * fVar11;
      fStack_690 = *pfVar22 * fVar12;
      fStack_68c = fVar12 * pfVar21[-5];
      param_2 = pfVar22 + 0xc;
      fStack_688 = fVar12 * pfVar21[-4];
      fStack_684 = pfVar21[-3] * fVar12;
      puVar26[4] = *pfVar22 * fVar11 + (float)puVar26[4];
      puVar26[5] = fStack_35c + (float)puVar26[5];
      puVar26[6] = fStack_358 + (float)puVar26[6];
      puVar26[7] = fStack_354 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_690;
      puVar25[5] = (float)puVar25[5] - fStack_68c;
      puVar25[6] = (float)puVar25[6] - fStack_688;
      puVar25[7] = (float)puVar25[7] - fStack_684;
      fVar6 = pfVar21[-1];
      fVar7 = *pfVar21;
      fVar8 = pfVar21[1];
      fVar10 = pfVar21[2];
      fStack_88c = fVar3 * fStack_8b4 * pfVar21[3];
      fStack_888 = fVar5 * fStack_8b4 * pfVar21[4];
      fVar3 = pfVar21[5];
      fVar5 = *local_a84;
      puVar26[8] = pfVar21[-2] * fVar2 * fStack_8b4 + (float)puVar26[8];
      puVar26[9] = fVar9 * fStack_8b4 * fVar6 + (float)puVar26[9];
      puVar26[10] = fVar4 * fStack_8b4 * fVar7 + (float)puVar26[10];
      puVar26[0xb] = fVar11 * fVar8 + (float)puVar26[0xb];
      puVar25[8] = fVar10 * fStack_890 + (float)puVar25[8];
      puVar25[9] = (float)puVar25[9] + fStack_88c;
      puVar25[10] = (float)puVar25[10] + fStack_888;
      puVar25[0xb] = fVar3 * fVar12 + (float)puVar25[0xb];
      *local_a84 = fStack_8b4 + fVar5;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[*(byte *)pfVar22];
      pfVar21 = pfVar21 + 0xc;
      pfVar22 = param_2;
    } while (*(char *)param_2 == '\x14');
    break;
  case 0x16:
  case 0x17:
    pfVar21 = param_2 + 6;
    do {
      fStack_1cc = (float)puVar25[9] * pfVar21[3];
      fStack_1c8 = (float)puVar25[10] * pfVar21[4];
      fStack_a04 = (pfVar21[-3] -
                   ((float)puVar26[10] * *pfVar21 + (float)puVar25[10] * pfVar21[4] +
                    ((float)puVar26[6] - (float)puVar25[6]) * pfVar21[-4] +
                   (float)puVar25[9] * pfVar21[3] + (float)puVar26[9] * pfVar21[-1] +
                   ((float)puVar26[5] - (float)puVar25[5]) * pfVar21[-5] +
                   (float)puVar25[8] * pfVar21[2] + pfVar21[-2] * (float)puVar26[8] +
                   *param_2 * ((float)puVar26[4] - (float)puVar25[4]))) * pfVar21[1];
      fStack_6b4 = -*local_a84;
      fStack_5c4 = pfVar21[5] - *local_a84;
      if (fStack_a04 < fStack_6b4) {
        fStack_a04 = fStack_6b4;
      }
      fStack_894 = fStack_a04;
      if (fStack_5c4 <= fStack_a04) {
        fStack_894 = fStack_5c4;
      }
      fVar2 = (float)puVar26[0xc];
      fVar9 = (float)puVar26[0xd];
      fVar4 = (float)puVar26[0xe];
      fVar12 = fStack_894 * (float)puVar26[0xf];
      fStack_850 = (float)puVar25[0xc] * fStack_894;
      fVar3 = (float)puVar25[0xd];
      fVar5 = (float)puVar25[0xe];
      fVar11 = fStack_894 * (float)puVar25[0xf];
      fStack_39c = fVar12 * pfVar21[-5];
      fStack_398 = fVar12 * pfVar21[-4];
      fStack_394 = pfVar21[-3] * fVar12;
      fStack_5b0 = *param_2 * fVar11;
      fStack_5ac = fVar11 * pfVar21[-5];
      fStack_5a8 = fVar11 * pfVar21[-4];
      fStack_5a4 = pfVar21[-3] * fVar11;
      puVar26[4] = *param_2 * fVar12 + (float)puVar26[4];
      puVar26[5] = fStack_39c + (float)puVar26[5];
      puVar26[6] = fStack_398 + (float)puVar26[6];
      puVar26[7] = fStack_394 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_5b0;
      puVar25[5] = (float)puVar25[5] - fStack_5ac;
      puVar25[6] = (float)puVar25[6] - fStack_5a8;
      puVar25[7] = (float)puVar25[7] - fStack_5a4;
      fVar6 = pfVar21[-1];
      fVar7 = *pfVar21;
      fVar8 = pfVar21[1];
      fVar10 = pfVar21[2];
      fStack_84c = pfVar21[3] * fStack_894 * fVar3;
      fStack_848 = pfVar21[4] * fStack_894 * fVar5;
      fVar3 = pfVar21[5];
      fVar5 = *local_a84;
      puVar26[8] = fStack_894 * fVar2 * pfVar21[-2] + (float)puVar26[8];
      puVar26[9] = fVar6 * fStack_894 * fVar9 + (float)puVar26[9];
      puVar26[10] = fVar7 * fStack_894 * fVar4 + (float)puVar26[10];
      puVar26[0xb] = fVar8 * fVar12 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fStack_850 * fVar10;
      puVar25[9] = fStack_84c + (float)puVar25[9];
      puVar25[10] = fStack_848 + (float)puVar25[10];
      puVar25[0xb] = fVar3 * fVar11 + (float)puVar25[0xb];
      *local_a84 = fVar5 + fStack_894;
      bVar17 = *(byte *)param_2;
      param_2 = param_2 + 0xc;
      pfVar21 = pfVar21 + 0xc;
      local_a84 = local_a84 + (byte)(&DAT_01ed7650)[bVar17];
      fStack_9b4 = fStack_a04;
    } while (*(char *)param_2 == '\x16');
    break;
  case 0x18:
  case 0x19:
    fStack_330 = (float)puVar25[8] * param_2[8];
    fStack_32c = (float)puVar25[9] * param_2[9];
    fStack_328 = (float)puVar25[10] * param_2[10];
    fVar9 = param_2[3] -
            (((float)puVar26[6] - (float)puVar25[6]) * param_2[2] +
             fStack_328 + (float)puVar26[10] * param_2[6] +
            fStack_32c + (float)puVar26[9] * param_2[5] +
            ((float)puVar26[5] - (float)puVar25[5]) * param_2[1] +
            fStack_330 + (float)puVar26[8] * param_2[4] +
            *param_2 * ((float)puVar26[4] - (float)puVar25[4]));
    fStack_108 = (float)puVar26[10] * param_2[0x12];
    fStack_220 = (float)puVar25[8] * param_2[0x14];
    fStack_21c = (float)puVar25[9] * param_2[0x15];
    fStack_60 = ((float)puVar26[4] - (float)puVar25[4]) * param_2[0xc];
    fVar2 = param_2[0xf] -
            ((float)puVar25[8] * param_2[0x14] + (float)puVar26[8] * param_2[0x10] + fStack_60 +
             (float)puVar26[9] * param_2[0x11] + (float)puVar25[9] * param_2[0x15] +
             param_2[0xd] * ((float)puVar26[5] - (float)puVar25[5]) +
            (float)puVar25[10] * param_2[0x16] + (float)puVar26[10] * param_2[0x12] +
            param_2[0xe] * ((float)puVar26[6] - (float)puVar25[6]));
    fVar3 = fVar2 * param_2[0x18] + param_2[0xb] * fVar9;
    fVar4 = param_2[0x17] * fVar2 + fVar9 * param_2[0x18];
    fStack_588 = -*local_a84;
    if (fVar3 <= fStack_588) {
      fVar2 = param_2[0x13] * fVar2;
      if (fVar2 <= -local_a84[1]) goto LAB_00d65ffb;
      fVar9 = (float)puVar26[0xc];
      fVar4 = (float)puVar26[0xd];
      fStack_18 = (float)puVar26[0xe] * fVar2;
      fVar11 = (float)puVar26[0xf] * fVar2;
      fVar3 = (float)puVar25[0xc];
      fVar5 = (float)puVar25[0xd];
      fVar6 = (float)puVar25[0xe];
      fVar10 = (float)puVar25[0xf] * fVar2;
      fStack_51c = fVar11 * param_2[0xd];
      fStack_518 = fVar11 * param_2[0xe];
      fStack_514 = fVar11 * param_2[0xf];
      fStack_7b0 = fVar10 * param_2[0xc];
      fStack_7ac = fVar10 * param_2[0xd];
      fStack_7a8 = fVar10 * param_2[0xe];
      fStack_7a4 = fVar10 * param_2[0xf];
      puVar26[4] = fVar11 * param_2[0xc] + (float)puVar26[4];
      puVar26[5] = fStack_51c + (float)puVar26[5];
      puVar26[6] = fStack_518 + (float)puVar26[6];
      puVar26[7] = fStack_514 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_7b0;
      puVar25[5] = (float)puVar25[5] - fStack_7ac;
      puVar25[6] = (float)puVar25[6] - fStack_7a8;
      puVar25[7] = (float)puVar25[7] - fStack_7a4;
      fVar7 = param_2[0x11];
      fVar12 = param_2[0x12] * fStack_18;
      fVar8 = param_2[0x13];
      fStack_920 = param_2[0x14] * fVar3 * fVar2;
      fStack_91c = param_2[0x15] * fVar5 * fVar2;
      fStack_918 = param_2[0x16] * fVar6 * fVar2;
      fVar3 = param_2[0x17];
      fStack_7f4 = local_a84[1];
      puVar26[8] = (float)puVar26[8] + param_2[0x10] * fVar2 * fVar9;
      puVar26[9] = fVar7 * fVar4 * fVar2 + (float)puVar26[9];
      puVar26[10] = fVar12 + (float)puVar26[10];
      puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fStack_920;
      puVar25[9] = (float)puVar25[9] + fStack_91c;
      puVar25[10] = (float)puVar25[10] + fStack_918;
      puVar25[0xb] = fVar3 * fVar10 + (float)puVar25[0xb];
      fVar2 = fVar2 + fStack_7f4;
LAB_00d65b35:
      local_a84[1] = fVar2;
    }
    else {
      if (-local_a84[1] < fVar4) {
        fVar2 = (float)puVar26[0xc];
        fStack_4dc = (float)puVar26[0xd] * fVar3;
        fVar9 = (float)puVar26[0xe];
        fVar10 = (float)puVar26[0xf] * fVar3;
        fVar5 = (float)puVar25[0xc];
        fVar6 = (float)puVar25[0xd];
        fVar7 = (float)puVar25[0xe];
        fVar11 = (float)puVar25[0xf] * fVar3;
        fStack_4ec = fVar10 * param_2[1];
        fStack_4e8 = fVar10 * param_2[2];
        fStack_4e4 = param_2[3] * fVar10;
        fStack_810 = *param_2 * fVar11;
        fStack_80c = fVar11 * param_2[1];
        fStack_808 = fVar11 * param_2[2];
        fStack_804 = param_2[3] * fVar11;
        puVar26[4] = *param_2 * fVar10 + (float)puVar26[4];
        puVar26[5] = fStack_4ec + (float)puVar26[5];
        puVar26[6] = fStack_4e8 + (float)puVar26[6];
        puVar26[7] = fStack_4e4 + (float)puVar26[7];
        puVar25[4] = (float)puVar25[4] - fStack_810;
        puVar25[5] = (float)puVar25[5] - fStack_80c;
        puVar25[6] = (float)puVar25[6] - fStack_808;
        puVar25[7] = (float)puVar25[7] - fStack_804;
        fVar8 = param_2[5];
        fStack_4d8 = param_2[6] * fVar9 * fVar3;
        fVar9 = param_2[7];
        fStack_8e0 = fVar3 * fVar5 * param_2[8];
        fStack_8dc = param_2[9] * fVar6 * fVar3;
        fStack_8d8 = param_2[10] * fVar7 * fVar3;
        fVar5 = param_2[0xb];
        fVar6 = *local_a84;
        puVar26[8] = fVar3 * fVar2 * param_2[4] + (float)puVar26[8];
        puVar26[9] = fVar8 * fStack_4dc + (float)puVar26[9];
        puVar26[10] = fStack_4d8 + (float)puVar26[10];
        puVar26[0xb] = fVar9 * fVar10 + (float)puVar26[0xb];
        puVar25[8] = fStack_8e0 + (float)puVar25[8];
        puVar25[9] = fStack_8dc + (float)puVar25[9];
        puVar25[10] = fStack_8d8 + (float)puVar25[10];
        puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
        *local_a84 = fVar6 + fVar3;
        fVar9 = (float)puVar26[0xc];
        fVar3 = (float)puVar26[0xd];
        fStack_38 = (float)puVar26[0xe] * fVar4;
        fVar10 = (float)puVar26[0xf] * fVar4;
        fVar2 = (float)puVar25[0xc];
        fVar5 = (float)puVar25[0xd];
        fVar6 = (float)puVar25[0xe];
        fVar11 = (float)puVar25[0xf] * fVar4;
        fStack_3fc = fVar10 * param_2[0xd];
        fStack_3f8 = fVar10 * param_2[0xe];
        fStack_3f4 = fVar10 * param_2[0xf];
        fStack_7f0 = fVar11 * param_2[0xc];
        fStack_7ec = fVar11 * param_2[0xd];
        fStack_7e8 = fVar11 * param_2[0xe];
        fStack_7e4 = fVar11 * param_2[0xf];
        puVar26[4] = fVar10 * param_2[0xc] + (float)puVar26[4];
        puVar26[5] = fStack_3fc + (float)puVar26[5];
        puVar26[6] = fStack_3f8 + (float)puVar26[6];
        puVar26[7] = fStack_3f4 + (float)puVar26[7];
        puVar25[4] = (float)puVar25[4] - fStack_7f0;
        puVar25[5] = (float)puVar25[5] - fStack_7ec;
        puVar25[6] = (float)puVar25[6] - fStack_7e8;
        puVar25[7] = (float)puVar25[7] - fStack_7e4;
        fVar7 = param_2[0x11];
        fVar12 = param_2[0x12] * fStack_38;
        fVar8 = param_2[0x13];
        fStack_9a0 = param_2[0x14] * fVar4 * fVar2;
        fStack_99c = param_2[0x15] * fVar5 * fVar4;
        fStack_998 = param_2[0x16] * fVar6 * fVar4;
        fVar5 = param_2[0x17];
        fVar2 = local_a84[1];
        puVar26[8] = fVar9 * fVar4 * param_2[0x10] + (float)puVar26[8];
        puVar26[9] = fVar7 * fVar3 * fVar4 + (float)puVar26[9];
        puVar26[10] = fVar12 + (float)puVar26[10];
        puVar26[0xb] = fVar8 * fVar10 + (float)puVar26[0xb];
        puVar25[8] = (float)puVar25[8] + fStack_9a0;
        puVar25[9] = fStack_99c + (float)puVar25[9];
        puVar25[10] = fStack_998 + (float)puVar25[10];
        puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
        fVar2 = fVar2 + fVar4;
        goto LAB_00d65b35;
      }
LAB_00d65ffb:
      fStack_698 = fVar9 * param_2[7];
      fStack_898 = fStack_698;
      if (fStack_698 < fStack_588) {
        fStack_898 = fStack_588;
      }
      fVar2 = (float)puVar26[0xc];
      fVar9 = (float)puVar26[0xd];
      fVar4 = (float)puVar26[0xe];
      fVar11 = (float)puVar26[0xf] * fStack_898;
      fStack_830 = (float)puVar25[0xc] * fStack_898;
      fVar3 = (float)puVar25[0xd];
      fVar5 = (float)puVar25[0xe];
      fVar12 = (float)puVar25[0xf] * fStack_898;
      fStack_4bc = fVar11 * param_2[1];
      fStack_4b8 = fVar11 * param_2[2];
      fStack_4b4 = param_2[3] * fVar11;
      fStack_7d0 = *param_2 * fVar12;
      fStack_7cc = fVar12 * param_2[1];
      fStack_7c8 = fVar12 * param_2[2];
      fStack_7c4 = param_2[3] * fVar12;
      puVar26[4] = *param_2 * fVar11 + (float)puVar26[4];
      puVar26[5] = fStack_4bc + (float)puVar26[5];
      puVar26[6] = fStack_4b8 + (float)puVar26[6];
      puVar26[7] = fStack_4b4 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_7d0;
      puVar25[5] = (float)puVar25[5] - fStack_7cc;
      puVar25[6] = (float)puVar25[6] - fStack_7c8;
      puVar25[7] = (float)puVar25[7] - fStack_7c4;
      fVar6 = param_2[5];
      fVar7 = param_2[6];
      fVar8 = param_2[7];
      fVar10 = param_2[8];
      fStack_82c = param_2[9] * fVar3 * fStack_898;
      fStack_828 = param_2[10] * fVar5 * fStack_898;
      fVar3 = param_2[0xb];
      fStack_694 = *local_a84;
      puVar26[8] = (float)puVar26[8] + param_2[4] * fVar2 * fStack_898;
      puVar26[9] = fVar6 * fVar9 * fStack_898 + (float)puVar26[9];
      puVar26[10] = fVar7 * fVar4 * fStack_898 + (float)puVar26[10];
      puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fVar10 * fStack_830;
      puVar25[9] = (float)puVar25[9] + fStack_82c;
      puVar25[10] = (float)puVar25[10] + fStack_828;
      puVar25[0xb] = (float)puVar25[0xb] + fVar3 * fVar12;
      *local_a84 = fStack_898 + fStack_694;
    }
    pfVar22 = local_a84 + 2;
    pfVar21 = param_2 + 0x1c;
    if (*(char *)pfVar21 == '\x18') {
      fStack_4a0 = (float)puVar25[8] * param_2[0x24];
      fStack_49c = (float)puVar25[9] * param_2[0x25];
      fStack_498 = (float)puVar25[10] * param_2[0x26];
      fVar2 = param_2[0x1f] -
              (((float)puVar26[6] - (float)puVar25[6]) * param_2[0x1e] +
               fStack_498 + (float)puVar26[10] * param_2[0x22] +
              fStack_49c + (float)puVar26[9] * param_2[0x21] +
              ((float)puVar26[5] - (float)puVar25[5]) * param_2[0x1d] +
              fStack_4a0 + (float)puVar26[8] * param_2[0x20] +
              *pfVar21 * ((float)puVar26[4] - (float)puVar25[4]));
      fStack_c8 = (float)puVar26[10] * param_2[0x2e];
      fStack_3e0 = (float)puVar25[8] * param_2[0x30];
      fStack_3dc = (float)puVar25[9] * param_2[0x31];
      fStack_3d8 = (float)puVar25[10] * param_2[0x32];
      fVar3 = param_2[0x2b] -
              (fStack_3d8 + (float)puVar26[10] * param_2[0x2e] +
               param_2[0x2a] * ((float)puVar26[6] - (float)puVar25[6]) +
              (float)puVar26[9] * param_2[0x2d] + fStack_3dc +
              param_2[0x29] * ((float)puVar26[5] - (float)puVar25[5]) +
              fStack_3e0 + (float)puVar26[8] * param_2[0x2c] +
              param_2[0x28] * ((float)puVar26[4] - (float)puVar25[4]));
      fVar4 = fVar3 * param_2[0x34] + param_2[0x27] * fVar2;
      fVar9 = param_2[0x33] * fVar3 + fVar2 * param_2[0x34];
      fStack_664 = -*pfVar22;
      if (fVar4 <= fStack_664) {
        fVar9 = param_2[0x2f] * fVar3;
        if (fVar9 <= -local_a84[3]) goto LAB_00d663a6;
        fVar4 = (float)puVar26[0xc];
        fVar3 = (float)puVar26[0xd];
        fStack_68 = (float)puVar26[0xe] * fVar9;
        fVar11 = (float)puVar26[0xf] * fVar9;
        fVar2 = (float)puVar25[0xc];
        fVar5 = (float)puVar25[0xd];
        fVar6 = (float)puVar25[0xe];
        fVar10 = (float)puVar25[0xf] * fVar9;
        fStack_43c = fVar11 * param_2[0x29];
        fStack_438 = fVar11 * param_2[0x2a];
        fStack_434 = fVar11 * param_2[0x2b];
        fStack_730 = fVar10 * param_2[0x28];
        fStack_72c = fVar10 * param_2[0x29];
        fStack_728 = fVar10 * param_2[0x2a];
        fStack_724 = fVar10 * param_2[0x2b];
        puVar26[4] = fVar11 * param_2[0x28] + (float)puVar26[4];
        puVar26[5] = fStack_43c + (float)puVar26[5];
        puVar26[6] = fStack_438 + (float)puVar26[6];
        puVar26[7] = fStack_434 + (float)puVar26[7];
        puVar25[4] = (float)puVar25[4] - fStack_730;
        puVar25[5] = (float)puVar25[5] - fStack_72c;
        puVar25[6] = (float)puVar25[6] - fStack_728;
        puVar25[7] = (float)puVar25[7] - fStack_724;
        fVar7 = param_2[0x2d];
        fVar12 = param_2[0x2e] * fStack_68;
        fVar8 = param_2[0x2f];
        fStack_a00 = param_2[0x30] * fVar2 * fVar9;
        fStack_9fc = param_2[0x31] * fVar5 * fVar9;
        fVar5 = param_2[0x32] * fVar6 * fVar9;
        fVar10 = param_2[0x33] * fVar10;
        fVar2 = local_a84[3];
        puVar26[8] = fVar9 * fVar4 * param_2[0x2c] + (float)puVar26[8];
        puVar26[9] = fVar7 * fVar3 * fVar9 + (float)puVar26[9];
        puVar26[10] = fVar12 + (float)puVar26[10];
        puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
        puVar25[8] = fStack_a00 + (float)puVar25[8];
        puVar25[9] = fStack_9fc + (float)puVar25[9];
        fStack_9f8 = fVar5;
LAB_00d66379:
        puVar25[10] = fVar5 + (float)puVar25[10];
        puVar25[0xb] = fVar10 + (float)puVar25[0xb];
        local_a84[3] = fVar2 + fVar9;
      }
      else {
        if (-local_a84[3] < fVar9) {
          fVar2 = (float)puVar26[0xc];
          fStack_37c = (float)puVar26[0xd] * fVar4;
          fVar3 = (float)puVar26[0xe];
          fVar10 = (float)puVar26[0xf] * fVar4;
          fVar5 = (float)puVar25[0xc];
          fVar6 = (float)puVar25[0xd];
          fVar7 = (float)puVar25[0xe];
          fVar11 = (float)puVar25[0xf] * fVar4;
          fStack_47c = fVar10 * param_2[0x1d];
          fStack_478 = fVar10 * param_2[0x1e];
          fStack_474 = param_2[0x1f] * fVar10;
          fStack_790 = *pfVar21 * fVar11;
          fStack_78c = fVar11 * param_2[0x1d];
          fStack_788 = fVar11 * param_2[0x1e];
          fStack_784 = param_2[0x1f] * fVar11;
          puVar26[4] = *pfVar21 * fVar10 + (float)puVar26[4];
          puVar26[5] = fStack_47c + (float)puVar26[5];
          puVar26[6] = fStack_478 + (float)puVar26[6];
          puVar26[7] = fStack_474 + (float)puVar26[7];
          puVar25[4] = (float)puVar25[4] - fStack_790;
          puVar25[5] = (float)puVar25[5] - fStack_78c;
          puVar25[6] = (float)puVar25[6] - fStack_788;
          puVar25[7] = (float)puVar25[7] - fStack_784;
          fVar8 = param_2[0x21];
          fStack_378 = param_2[0x22] * fVar3 * fVar4;
          fVar3 = param_2[0x23];
          fStack_980 = fVar5 * fVar4 * param_2[0x24];
          fStack_97c = param_2[0x25] * fVar6 * fVar4;
          fStack_978 = param_2[0x26] * fVar7 * fVar4;
          fVar5 = param_2[0x27];
          fVar6 = *pfVar22;
          puVar26[8] = fVar2 * fVar4 * param_2[0x20] + (float)puVar26[8];
          puVar26[9] = fVar8 * fStack_37c + (float)puVar26[9];
          puVar26[10] = fStack_378 + (float)puVar26[10];
          puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
          puVar25[8] = fStack_980 + (float)puVar25[8];
          puVar25[9] = fStack_97c + (float)puVar25[9];
          puVar25[10] = fStack_978 + (float)puVar25[10];
          puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
          *pfVar22 = fVar6 + fVar4;
          fVar4 = (float)puVar26[0xc];
          fVar3 = (float)puVar26[0xd];
          fStack_168 = (float)puVar26[0xe] * fVar9;
          fVar11 = (float)puVar26[0xf] * fVar9;
          fVar2 = (float)puVar25[0xc];
          fVar5 = (float)puVar25[0xd];
          fVar6 = (float)puVar25[0xe];
          fVar10 = (float)puVar25[0xf] * fVar9;
          fStack_45c = param_2[0x29] * fVar11;
          fStack_458 = param_2[0x2a] * fVar11;
          fStack_454 = param_2[0x2b] * fVar11;
          fStack_770 = fVar10 * param_2[0x28];
          fStack_76c = param_2[0x29] * fVar10;
          fStack_768 = param_2[0x2a] * fVar10;
          fStack_764 = param_2[0x2b] * fVar10;
          puVar26[4] = fVar11 * param_2[0x28] + (float)puVar26[4];
          puVar26[5] = fStack_45c + (float)puVar26[5];
          puVar26[6] = fStack_458 + (float)puVar26[6];
          puVar26[7] = fStack_454 + (float)puVar26[7];
          puVar25[4] = (float)puVar25[4] - fStack_770;
          puVar25[5] = (float)puVar25[5] - fStack_76c;
          puVar25[6] = (float)puVar25[6] - fStack_768;
          puVar25[7] = (float)puVar25[7] - fStack_764;
          fVar7 = param_2[0x2d];
          fVar12 = param_2[0x2e] * fStack_168;
          fVar8 = param_2[0x2f];
          fStack_910 = param_2[0x30] * fVar2 * fVar9;
          fStack_90c = param_2[0x31] * fVar5 * fVar9;
          fVar5 = param_2[0x32] * fVar6 * fVar9;
          fVar10 = param_2[0x33] * fVar10;
          fVar2 = local_a84[3];
          puVar26[8] = fVar4 * fVar9 * param_2[0x2c] + (float)puVar26[8];
          puVar26[9] = fVar7 * fVar3 * fVar9 + (float)puVar26[9];
          puVar26[10] = fVar12 + (float)puVar26[10];
          puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
          puVar25[8] = fStack_910 + (float)puVar25[8];
          puVar25[9] = fStack_90c + (float)puVar25[9];
          fStack_908 = fVar5;
          goto LAB_00d66379;
        }
LAB_00d663a6:
        fStack_578 = fVar2 * param_2[0x23];
        fStack_9d4 = fStack_578;
        if (fStack_578 < fStack_664) {
          fStack_9d4 = fStack_664;
        }
        fVar2 = (float)puVar26[0xc];
        fVar9 = (float)puVar26[0xd];
        fVar4 = (float)puVar26[0xe];
        fVar11 = (float)puVar26[0xf] * fStack_9d4;
        fStack_840 = (float)puVar25[0xc] * fStack_9d4;
        fVar3 = (float)puVar25[0xd];
        fVar5 = (float)puVar25[0xe];
        fVar12 = (float)puVar25[0xf] * fStack_9d4;
        fStack_3bc = fVar11 * param_2[0x1d];
        fStack_3b8 = fVar11 * param_2[0x1e];
        fStack_3b4 = param_2[0x1f] * fVar11;
        fStack_750 = fVar12 * *pfVar21;
        fStack_74c = fVar12 * param_2[0x1d];
        fStack_748 = fVar12 * param_2[0x1e];
        fStack_744 = fVar12 * param_2[0x1f];
        puVar26[4] = *pfVar21 * fVar11 + (float)puVar26[4];
        puVar26[5] = fStack_3bc + (float)puVar26[5];
        puVar26[6] = fStack_3b8 + (float)puVar26[6];
        puVar26[7] = fStack_3b4 + (float)puVar26[7];
        puVar25[4] = (float)puVar25[4] - fStack_750;
        puVar25[5] = (float)puVar25[5] - fStack_74c;
        puVar25[6] = (float)puVar25[6] - fStack_748;
        puVar25[7] = (float)puVar25[7] - fStack_744;
        fVar6 = param_2[0x21];
        fVar7 = param_2[0x22];
        fVar8 = param_2[0x23];
        fVar10 = param_2[0x24];
        fStack_83c = param_2[0x25] * fVar3 * fStack_9d4;
        fStack_838 = param_2[0x26] * fVar5 * fStack_9d4;
        fVar3 = param_2[0x27];
        fVar5 = *pfVar22;
        puVar26[8] = fVar2 * fStack_9d4 * param_2[0x20] + (float)puVar26[8];
        puVar26[9] = fVar6 * fVar9 * fStack_9d4 + (float)puVar26[9];
        puVar26[10] = fVar7 * fVar4 * fStack_9d4 + (float)puVar26[10];
        puVar26[0xb] = fVar8 * fVar11 + (float)puVar26[0xb];
        puVar25[8] = fVar10 * fStack_840 + (float)puVar25[8];
        puVar25[9] = fStack_83c + (float)puVar25[9];
        puVar25[10] = fStack_838 + (float)puVar25[10];
        puVar25[0xb] = fVar3 * fVar12 + (float)puVar25[0xb];
        *pfVar22 = fStack_9d4 + fVar5;
      }
      local_a84 = local_a84 + 4;
      param_2 = param_2 + 0x38;
      pfVar21 = param_2;
      pfVar22 = local_a84;
      if (*(char *)param_2 == '\x1b') goto switchD_00d64fac_caseD_1b;
    }
    goto LAB_00d64fa0;
  case 0x1a:
switchD_00d64fac_caseD_1a:
    fStack_470 = (float)puVar25[8] * param_2[8];
    fStack_46c = (float)puVar25[9] * param_2[9];
    fStack_468 = (float)puVar25[10] * param_2[10];
    fVar9 = param_2[3] -
            (((float)puVar26[6] - (float)puVar25[6]) * param_2[2] +
             fStack_468 + (float)puVar26[10] * param_2[6] +
            fStack_46c + (float)puVar26[9] * param_2[5] +
            ((float)puVar26[5] - (float)puVar25[5]) * param_2[1] +
            fStack_470 + (float)puVar26[8] * param_2[4] +
            *param_2 * ((float)puVar26[4] - (float)puVar25[4]));
    fStack_48 = (float)puVar26[10] * param_2[0x12];
    fStack_210 = (float)puVar25[8] * param_2[0x14];
    fStack_20c = (float)puVar25[9] * param_2[0x15];
    fStack_190 = ((float)puVar26[4] - (float)puVar25[4]) * param_2[0xc];
    fVar3 = param_2[0xf] -
            ((float)puVar25[10] * param_2[0x16] + (float)puVar26[10] * param_2[0x12] +
             param_2[0xe] * ((float)puVar26[6] - (float)puVar25[6]) +
            (float)puVar26[9] * param_2[0x11] + (float)puVar25[9] * param_2[0x15] +
            param_2[0xd] * ((float)puVar26[5] - (float)puVar25[5]) +
            (float)puVar25[8] * param_2[0x14] + (float)puVar26[8] * param_2[0x10] + fStack_190);
    fVar2 = param_2[0x19];
    fVar4 = param_2[0x18] * fVar3 + param_2[0xb] * fVar9;
    fVar9 = param_2[0x17] * fVar3 + param_2[0x18] * fVar9;
    fVar3 = fVar4 * fVar4 + fVar9 * fVar9;
    if (fVar3 <= fVar2 * fVar2) {
      fVar2 = 1.0;
    }
    else {
      fVar5 = fVar3 * 0.5;
      fStack_58c = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar6 = fStack_58c * 1.5 - fStack_58c * fVar5 * fStack_58c * fStack_58c;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar5 * fVar6 * fVar6;
      fVar2 = (fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar5) * fVar2;
      fVar4 = fVar2 * fVar4;
      fVar9 = fVar2 * fVar9;
      local_a74 = fVar3;
    }
    local_a84[2] = fVar2;
    fVar2 = (float)puVar26[0xc];
    fStack_42c = (float)puVar26[0xd] * fVar4;
    fVar3 = (float)puVar26[0xe];
    fVar10 = (float)puVar26[0xf] * fVar4;
    fVar5 = (float)puVar25[0xc];
    fVar6 = (float)puVar25[0xd];
    fVar7 = (float)puVar25[0xe];
    fVar11 = (float)puVar25[0xf] * fVar4;
    fStack_44c = fVar10 * param_2[1];
    fStack_448 = fVar10 * param_2[2];
    fStack_444 = fVar10 * param_2[3];
    fStack_660 = fVar11 * *param_2;
    fStack_65c = fVar11 * param_2[1];
    fStack_658 = fVar11 * param_2[2];
    fStack_654 = fVar11 * param_2[3];
    puVar26[4] = fVar10 * *param_2 + (float)puVar26[4];
    puVar26[5] = fStack_44c + (float)puVar26[5];
    puVar26[6] = fStack_448 + (float)puVar26[6];
    puVar26[7] = fStack_444 + (float)puVar26[7];
    puVar25[4] = (float)puVar25[4] - fStack_660;
    puVar25[5] = (float)puVar25[5] - fStack_65c;
    puVar25[6] = (float)puVar25[6] - fStack_658;
    puVar25[7] = (float)puVar25[7] - fStack_654;
    fVar8 = param_2[5];
    fStack_428 = param_2[6] * fVar3 * fVar4;
    fVar3 = param_2[7];
    fStack_900 = fVar4 * fVar5 * param_2[8];
    fStack_8fc = param_2[9] * fVar6 * fVar4;
    fStack_8f8 = param_2[10] * fVar7 * fVar4;
    fVar5 = param_2[0xb];
    fStack_774 = *local_a84;
    puVar26[8] = (float)puVar26[8] + param_2[4] * fVar4 * fVar2;
    puVar26[9] = fVar8 * fStack_42c + (float)puVar26[9];
    puVar26[10] = fStack_428 + (float)puVar26[10];
    puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
    puVar25[8] = (float)puVar25[8] + fStack_900;
    puVar25[9] = fStack_8fc + (float)puVar25[9];
    puVar25[10] = fStack_8f8 + (float)puVar25[10];
    puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
    *local_a84 = fVar4 + fStack_774;
    fVar2 = (float)puVar26[0xc];
    fVar4 = (float)puVar26[0xd];
    fStack_178 = (float)puVar26[0xe] * fVar9;
    fVar10 = (float)puVar26[0xf] * fVar9;
    fVar3 = (float)puVar25[0xc];
    fVar5 = (float)puVar25[0xd];
    fVar6 = (float)puVar25[0xe];
    fVar11 = (float)puVar25[0xf] * fVar9;
    fStack_40c = fVar10 * param_2[0xd];
    fStack_408 = fVar10 * param_2[0xe];
    fStack_404 = fVar10 * param_2[0xf];
    fStack_640 = fVar11 * param_2[0xc];
    fStack_63c = fVar11 * param_2[0xd];
    fStack_638 = fVar11 * param_2[0xe];
    fStack_634 = fVar11 * param_2[0xf];
    puVar26[4] = fVar10 * param_2[0xc] + (float)puVar26[4];
    puVar26[5] = fStack_40c + (float)puVar26[5];
    puVar26[6] = fStack_408 + (float)puVar26[6];
    puVar26[7] = fStack_404 + (float)puVar26[7];
    puVar25[4] = (float)puVar25[4] - fStack_640;
    puVar25[5] = (float)puVar25[5] - fStack_63c;
    puVar25[6] = (float)puVar25[6] - fStack_638;
    puVar25[7] = (float)puVar25[7] - fStack_634;
    fVar7 = param_2[0x11];
    fVar12 = param_2[0x12] * fStack_178;
    fVar8 = param_2[0x13];
    fStack_9f0 = fVar9 * fVar3 * param_2[0x14];
    fStack_9ec = param_2[0x15] * fVar5 * fVar9;
    fStack_9e8 = param_2[0x16] * fVar6 * fVar9;
    fVar3 = param_2[0x17];
    fVar5 = local_a84[1];
    puVar26[8] = fVar2 * fVar9 * param_2[0x10] + (float)puVar26[8];
    puVar26[9] = fVar7 * fVar4 * fVar9 + (float)puVar26[9];
    puVar26[10] = fVar12 + (float)puVar26[10];
    puVar26[0xb] = fVar8 * fVar10 + (float)puVar26[0xb];
    puVar25[8] = fStack_9f0 + (float)puVar25[8];
    puVar25[9] = fStack_9ec + (float)puVar25[9];
    puVar25[10] = fStack_9e8 + (float)puVar25[10];
    puVar25[0xb] = fVar3 * fVar11 + (float)puVar25[0xb];
    local_a84[1] = fVar5 + fVar9;
    cVar18 = *(char *)(param_2 + 0x1c);
    local_a84 = local_a84 + 3;
    param_2 = param_2 + 0x1c;
    goto joined_r0x00d678a3;
  case 0x1b:
    goto switchD_00d64fac_caseD_1b;
  case 0x1c:
    FUN_00d75420(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
    local_a84 = local_a84 + (byte)(&DAT_01ed7650)[*(byte *)param_2];
    pfVar24 = param_2 + 0x14;
    param_2 = param_2 + 0x14;
    if (*(char *)pfVar24 == '\x1b') {
switchD_00d64fac_caseD_1b:
      fStack_1c0 = param_2[8] * (float)puVar25[8];
      fStack_1bc = (float)puVar25[9] * param_2[9];
      fStack_128 = ((float)puVar26[6] - (float)puVar25[6]) * param_2[2];
      fVar2 = param_2[3] -
              ((float)puVar26[10] * param_2[6] + (float)puVar25[10] * param_2[10] + fStack_128 +
              param_2[8] * (float)puVar25[8] + (float)puVar26[8] * param_2[4] +
              ((float)puVar26[4] - (float)puVar25[4]) * *param_2 +
              (float)puVar25[9] * param_2[9] + (float)puVar26[9] * param_2[5] +
              ((float)puVar26[5] - (float)puVar25[5]) * param_2[1]);
      fStack_28 = (float)puVar26[10] * param_2[0x12];
      fStack_1e0 = (float)puVar25[8] * param_2[0x14];
      fStack_1dc = (float)puVar25[9] * param_2[0x15];
      fStack_1a0 = ((float)puVar26[4] - (float)puVar25[4]) * param_2[0xc];
      fVar4 = param_2[0xf] -
              ((float)puVar25[8] * param_2[0x14] + param_2[0x10] * (float)puVar26[8] + fStack_1a0 +
               (float)puVar26[9] * param_2[0x11] + (float)puVar25[9] * param_2[0x15] +
               param_2[0xd] * ((float)puVar26[5] - (float)puVar25[5]) +
              (float)puVar25[10] * param_2[0x16] + (float)puVar26[10] * param_2[0x12] +
              param_2[0xe] * ((float)puVar26[6] - (float)puVar25[6]));
      fStack_8c = (float)puVar25[9] * param_2[0x1d];
      fVar9 = (param_2[0x1f] -
              (param_2[0x1c] * (float)puVar25[8] + param_2[0x18] * (float)puVar26[8] +
               (float)puVar25[9] * param_2[0x1d] + (float)puVar26[9] * param_2[0x19] +
              (float)puVar25[10] * param_2[0x1e] + (float)puVar26[10] * param_2[0x1a])) *
              param_2[0x1b];
      fStack_7b4 = param_2[0x21];
      fVar3 = fVar4 * param_2[0x20] + param_2[0xb] * fVar2;
      fVar2 = fVar2 * param_2[0x20] + param_2[0x17] * fVar4;
      fVar4 = fVar9 * fVar9 + fVar3 * fVar3 + fVar2 * fVar2;
      if (fVar4 <= fStack_7b4 * fStack_7b4) {
        fVar5 = 1.0;
      }
      else {
        fVar5 = fVar4 * 0.5;
        fStack_584 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
        fVar6 = fStack_584 * 1.5 - fStack_584 * fVar5 * fStack_584 * fStack_584;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar5 * fVar6 * fVar6;
        fVar5 = (fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar5) * fStack_7b4;
        fVar3 = fVar5 * fVar3;
        fVar2 = fVar5 * fVar2;
        fVar9 = fVar9 * fVar5;
        local_a74 = fVar4;
      }
      local_a84[3] = fVar5;
      fVar9 = fVar9 * param_2[0x22];
      fVar4 = (float)puVar26[0xc];
      fVar5 = (float)puVar26[0xd];
      fStack_878 = (float)puVar26[0xe] * fVar3;
      fVar10 = (float)puVar26[0xf] * fVar3;
      fVar6 = (float)puVar25[0xc];
      fVar7 = (float)puVar25[0xd];
      fVar8 = (float)puVar25[0xe];
      fVar11 = (float)puVar25[0xf] * fVar3;
      fStack_4cc = fVar10 * param_2[1];
      fStack_4c8 = fVar10 * param_2[2];
      fStack_4c4 = fVar10 * param_2[3];
      fStack_6b0 = fVar11 * *param_2;
      fStack_6ac = fVar11 * param_2[1];
      fStack_6a8 = fVar11 * param_2[2];
      fStack_6a4 = fVar11 * param_2[3];
      puVar26[4] = fVar10 * *param_2 + (float)puVar26[4];
      puVar26[5] = fStack_4cc + (float)puVar26[5];
      puVar26[6] = fStack_4c8 + (float)puVar26[6];
      puVar26[7] = fStack_4c4 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_6b0;
      puVar25[5] = (float)puVar25[5] - fStack_6ac;
      puVar25[6] = (float)puVar25[6] - fStack_6a8;
      puVar25[7] = (float)puVar25[7] - fStack_6a4;
      fStack_880 = param_2[4] * fVar3 * fVar4;
      fStack_87c = param_2[5] * fVar5 * fVar3;
      fVar4 = param_2[6];
      fVar5 = param_2[7];
      fStack_8d0 = param_2[8] * fVar6 * fVar3;
      fStack_8cc = param_2[9] * fVar7 * fVar3;
      fStack_8c8 = param_2[10] * fVar8 * fVar3;
      fVar6 = param_2[0xb];
      fStack_644 = *local_a84;
      puVar26[8] = (float)puVar26[8] + fStack_880;
      puVar26[9] = fStack_87c + (float)puVar26[9];
      puVar26[10] = fVar4 * fStack_878 + (float)puVar26[10];
      puVar26[0xb] = fVar5 * fVar10 + (float)puVar26[0xb];
      puVar25[8] = (float)puVar25[8] + fStack_8d0;
      puVar25[9] = fStack_8cc + (float)puVar25[9];
      puVar25[10] = fStack_8c8 + (float)puVar25[10];
      puVar25[0xb] = fVar6 * fVar11 + (float)puVar25[0xb];
      *local_a84 = fStack_644 + fVar3;
      fVar4 = (float)puVar26[0xc];
      fStack_48c = (float)puVar26[0xd] * fVar2;
      fVar3 = (float)puVar26[0xe];
      fVar10 = (float)puVar26[0xf] * fVar2;
      fVar5 = (float)puVar25[0xc];
      fVar6 = (float)puVar25[0xd];
      fVar7 = (float)puVar25[0xe];
      fVar11 = (float)puVar25[0xf] * fVar2;
      fStack_4ac = fVar10 * param_2[0xd];
      fStack_4a8 = fVar10 * param_2[0xe];
      fStack_4a4 = fVar10 * param_2[0xf];
      fStack_820 = fVar11 * param_2[0xc];
      fStack_81c = fVar11 * param_2[0xd];
      fStack_818 = fVar11 * param_2[0xe];
      fStack_814 = fVar11 * param_2[0xf];
      puVar26[4] = fVar10 * param_2[0xc] + (float)puVar26[4];
      puVar26[5] = fStack_4ac + (float)puVar26[5];
      puVar26[6] = fStack_4a8 + (float)puVar26[6];
      puVar26[7] = fStack_4a4 + (float)puVar26[7];
      puVar25[4] = (float)puVar25[4] - fStack_820;
      puVar25[5] = (float)puVar25[5] - fStack_81c;
      puVar25[6] = (float)puVar25[6] - fStack_818;
      puVar25[7] = (float)puVar25[7] - fStack_814;
      fVar8 = param_2[0x11];
      fStack_488 = param_2[0x12] * fVar3 * fVar2;
      fVar3 = param_2[0x13];
      fStack_8b0 = param_2[0x14] * fVar5 * fVar2;
      fStack_8ac = param_2[0x15] * fVar6 * fVar2;
      fStack_8a8 = param_2[0x16] * fVar7 * fVar2;
      fVar5 = param_2[0x17];
      fStack_794 = local_a84[1];
      puVar26[8] = (float)puVar26[8] + fVar4 * fVar2 * param_2[0x10];
      puVar26[9] = fVar8 * fStack_48c + (float)puVar26[9];
      puVar26[10] = fStack_488 + (float)puVar26[10];
      puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
      puVar25[8] = fStack_8b0 + (float)puVar25[8];
      puVar25[9] = fStack_8ac + (float)puVar25[9];
      puVar25[10] = fStack_8a8 + (float)puVar25[10];
      puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
      local_a84[1] = fVar2 + fStack_794;
      fVar2 = (float)puVar25[0xc];
      fVar4 = (float)puVar25[0xf];
      fVar3 = local_a84[2];
      fStack_f0 = fVar9 * (float)puVar26[0xc] * param_2[0x18];
      fVar5 = param_2[0x19];
      fVar6 = param_2[0x1a];
      fVar7 = param_2[0x1b];
      fVar8 = param_2[0x1c];
      fStack_67c = param_2[0x1d] * (float)puVar25[0xd] * fVar9;
      fStack_678 = param_2[0x1e] * (float)puVar25[0xe] * fVar9;
      fVar10 = param_2[0x1f];
      puVar26[8] = (float)puVar26[8] + fStack_f0;
      puVar26[9] = fVar5 * (float)puVar26[0xd] * fVar9 + (float)puVar26[9];
      puVar26[10] = fVar6 * (float)puVar26[0xe] * fVar9 + (float)puVar26[10];
      puVar26[0xb] = fVar7 * (float)puVar26[0xf] * fVar9 + (float)puVar26[0xb];
      puVar25[8] = fVar9 * fVar2 * fVar8 + (float)puVar25[8];
      puVar25[9] = fStack_67c + (float)puVar25[9];
      puVar25[10] = fStack_678 + (float)puVar25[10];
      puVar25[0xb] = fVar10 * fVar4 * fVar9 + (float)puVar25[0xb];
      local_a84[2] = fVar9 + fVar3;
      cVar18 = *(char *)(param_2 + 0x24);
      local_a84 = local_a84 + 4;
      param_2 = param_2 + 0x24;
joined_r0x00d678a3:
      pfVar21 = param_2;
      pfVar22 = local_a84;
      if (cVar18 == '\x01') {
switchD_00d64fac_caseD_1:
LAB_00d678b0:
        puVar26 = (undefined4 *)((uint)*(ushort *)(param_2 + 1) * 0x80 + param_3);
        puVar25 = (undefined4 *)((uint)*(ushort *)((int)param_2 + 6) * 0x80 + param_3);
switchD_00d64fac_caseD_3:
        pfVar21 = param_2 + 4;
        pfVar22 = local_a84;
      }
    }
    else {
      pfVar21 = param_2;
      pfVar22 = local_a84;
      if (*(char *)pfVar24 == '\x1a') goto switchD_00d64fac_caseD_1a;
    }
    goto LAB_00d64fa0;
  case 0x1d:
    puVar26[0xc] = *param_2;
    puVar26[0xd] = param_2[1];
    puVar26[0xe] = param_2[2];
    puVar26[0xf] = param_2[3];
    puVar25[0xc] = param_2[4];
    puVar25[0xd] = param_2[5];
    puVar25[0xe] = param_2[6];
    puVar25[0xf] = param_2[7];
    *(undefined1 *)(puVar26 + 0xc) = 0;
    pfVar21 = param_2 + 8;
    goto LAB_00d64fa0;
  case 0x1e:
    fVar5 = (float)local_a7c * *(float *)(param_1 + 0x30);
    fVar2 = *param_2;
    uVar23 = ((uint)puVar25 ^ (uint)puVar26) & -(int)param_2[4] ^ (uint)puVar26;
    fVar9 = param_2[1];
    fVar4 = param_2[2];
    fVar3 = param_2[3];
    *(float *)(uVar23 + 0x10) = *param_2 + *(float *)(uVar23 + 0x10);
    *(float *)(uVar23 + 0x14) = *(float *)(uVar23 + 0x14) + param_2[1];
    *(float *)(uVar23 + 0x18) = *(float *)(uVar23 + 0x18) + param_2[2];
    *(float *)(uVar23 + 0x1c) = param_2[3] + *(float *)(uVar23 + 0x1c);
    *(float *)(uVar23 + 0x10) = *(float *)(uVar23 + 0x10) + fVar2 * fVar5;
    *(float *)(uVar23 + 0x14) = fVar5 * fVar9 + *(float *)(uVar23 + 0x14);
    *(float *)(uVar23 + 0x18) = fVar5 * fVar4 + *(float *)(uVar23 + 0x18);
    *(float *)(uVar23 + 0x1c) = fVar3 * fVar5 + *(float *)(uVar23 + 0x1c);
    *(float *)(uVar23 + 0x40) = fVar2 * fVar5 + *(float *)(uVar23 + 0x40);
    *(float *)(uVar23 + 0x44) = fVar5 * fVar9 + *(float *)(uVar23 + 0x44);
    *(float *)(uVar23 + 0x48) = fVar5 * fVar4 + *(float *)(uVar23 + 0x48);
    *(float *)(uVar23 + 0x4c) = fVar3 * fVar5 + *(float *)(uVar23 + 0x4c);
    pfVar21 = param_2 + 8;
    goto LAB_00d64fa0;
  case 0x1f:
    fVar2 = (float)puVar26[8];
    fVar9 = param_2[1];
    fVar4 = param_2[2];
    fVar3 = param_2[3];
    fVar5 = (float)puVar26[9];
    fVar6 = param_2[5];
    fVar7 = param_2[6];
    fVar8 = param_2[7];
    fVar10 = (float)puVar26[10];
    fVar11 = param_2[9];
    fVar12 = param_2[10];
    fVar13 = param_2[0xb];
    fVar14 = (float)puVar25[8];
    fVar15 = (float)puVar25[9];
    fVar16 = (float)puVar25[10];
    fStack_a60 = fVar16 * param_2[0x14] + param_2[0x10] * fVar15 + param_2[0xc] * fVar14;
    fStack_a5c = param_2[0x15] * fVar16 + param_2[0x11] * fVar15 + param_2[0xd] * fVar14;
    fStack_a58 = param_2[0x16] * fVar16 + param_2[0x12] * fVar15 + param_2[0xe] * fVar14;
    fStack_a54 = fVar16 * param_2[0x17] + fVar15 * param_2[0x13] + param_2[0xf] * fVar14;
    fVar14 = (float)puVar26[0x14];
    fVar15 = (float)puVar26[0x15];
    fVar16 = (float)puVar26[0x16];
    fStack_a70 = param_2[8] * fVar16 + param_2[4] * fVar15 + *param_2 * fVar14;
    fStack_a6c = param_2[9] * fVar16 + param_2[5] * fVar15 + fVar14 * param_2[1];
    fStack_a68 = param_2[10] * fVar16 + param_2[6] * fVar15 + fVar14 * param_2[2];
    fStack_a64 = fVar16 * param_2[0xb] + fVar15 * param_2[7] + param_2[3] * fVar14;
    fVar14 = (float)puVar25[0x14];
    fVar15 = (float)puVar25[0x15];
    fStack_a48 = param_2[0x12] * fVar15 + param_2[0xe] * fVar14;
    fStack_a44 = fVar15 * param_2[0x13] + param_2[0xf] * fVar14;
    fVar16 = (float)puVar25[0x16];
    fStack_a50 = fVar16 * param_2[0x14] + param_2[0x10] * fVar15 + fVar14 * param_2[0xc];
    fStack_a4c = param_2[0x15] * fVar16 + param_2[0x11] * fVar15 + param_2[0xd] * fVar14;
    fVar14 = param_2[0x16];
    fVar15 = param_2[0x17];
    puVar26[4] = param_2[8] * fVar10 + fVar5 * param_2[4] + *param_2 * fVar2 + (float)puVar26[4];
    puVar26[5] = fVar11 * fVar10 + fVar6 * fVar5 + fVar2 * fVar9 + (float)puVar26[5];
    puVar26[6] = fVar12 * fVar10 + fVar7 * fVar5 + fVar2 * fVar4 + (float)puVar26[6];
    puVar26[7] = fVar10 * fVar13 + fVar5 * fVar8 + fVar3 * fVar2 + (float)puVar26[7];
    puVar26[0x10] = fStack_a70 + (float)puVar26[0x10];
    puVar26[0x11] = fStack_a6c + (float)puVar26[0x11];
    puVar26[0x12] = fStack_a68 + (float)puVar26[0x12];
    puVar26[0x13] = fStack_a64 + (float)puVar26[0x13];
    puVar25[4] = fStack_a60 + (float)puVar25[4];
    puVar25[5] = fStack_a5c + (float)puVar25[5];
    puVar25[6] = fStack_a58 + (float)puVar25[6];
    puVar25[7] = fStack_a54 + (float)puVar25[7];
    puVar25[0x10] = fStack_a50 + (float)puVar25[0x10];
    puVar25[0x11] = fStack_a4c + (float)puVar25[0x11];
    puVar25[0x12] = fVar14 * fVar16 + fStack_a48 + (float)puVar25[0x12];
    puVar25[0x13] = fVar15 * fVar16 + fStack_a44 + (float)puVar25[0x13];
    pfVar21 = param_2 + 0x18;
    goto LAB_00d64fa0;
  case 0x20:
    FUN_00d80680(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
    pfVar21 = param_2 + 0xc;
    pfVar22 = local_a84 + 3;
    goto LAB_00d64fa0;
  case 0x22:
    FUN_00d854b0(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
    pfVar21 = param_2 + 0x20;
    pfVar22 = local_a84 + 3;
    goto LAB_00d64fa0;
  case 0x23:
    FUN_00d85510(param_1,&local_a7c,param_2,puVar26,puVar25,local_a84);
    pfVar21 = param_2 + 0x20;
    pfVar22 = local_a84 + 3;
    goto LAB_00d64fa0;
  case 0x28:
    FUN_00d58550(param_1,&local_a7c,param_3,param_2,local_a84);
    pfVar21 = (float *)((int)param_2 + (int)param_2[2]);
    pfVar22 = local_a84 + *(ushort *)(param_2 + 1);
    goto LAB_00d64fa0;
  case 0x29:
    FUN_00d58a60(param_1,&local_a7c,param_3,param_2,local_a84);
    pfVar21 = (float *)((int)param_2 + (int)param_2[2]);
    pfVar22 = local_a84 + (uint)*(ushort *)(param_2 + 1) * 3;
    goto LAB_00d64fa0;
  case 0x2a:
    FUN_00d5e0b0(param_1,&local_a7c,param_3,param_2,local_a84);
    pfVar21 = param_2 + 1;
    param_2 = (float *)((int)param_2 + (int)param_2[2]);
    local_a84 = local_a84 + (uint)*(ushort *)pfVar21 * 3;
    break;
  case 0x2b:
    goto switchD_00d64fac_caseD_2b;
  case 0x2c:
    local_a74 = param_2[0x1a];
    pfVar21 = *(float **)((int)local_a74 + 0xc);
    if (*(char *)(pfVar21 + 9) == '\0') {
      local_a80 = (float *)pfVar21[5];
      fVar2 = *(float *)((int)local_a74 + 0x14) * pfVar21[5] * *(float *)(param_1 + 0x124) *
              *(float *)(param_1 + 0x134) + *pfVar21;
    }
    else {
      fVar2 = 0.0;
      local_a80 = (float *)0x0;
    }
    *pfVar21 = fVar2;
    local_200 = param_2[8] * (float)puVar25[8];
    local_1fc = (float)puVar25[9] * param_2[9];
    local_148 = ((float)puVar26[6] - (float)puVar25[6]) * param_2[2];
    local_85c = (float)puVar26[9] * param_2[0x11];
    local_1f0 = (float)puVar25[8] * param_2[0x14];
    local_1ec = (float)puVar25[9] * param_2[0x15];
    local_b0 = ((float)puVar26[4] - (float)puVar25[4]) * param_2[0xc];
    local_860 = (float)puVar25[8] * param_2[0x14] + param_2[0x10] * (float)puVar26[8];
    local_858 = (float)puVar25[10] * param_2[0x16] + (float)puVar26[10] * param_2[0x12];
    fVar9 = -(param_2[3] -
             ((float)puVar25[9] * param_2[9] + (float)puVar26[9] * param_2[5] +
              ((float)puVar26[5] - (float)puVar25[5]) * param_2[1] +
              param_2[8] * (float)puVar25[8] + (float)puVar26[8] * param_2[4] +
              ((float)puVar26[4] - (float)puVar25[4]) * *param_2 +
             (float)puVar26[10] * param_2[6] + (float)puVar25[10] * param_2[10] + local_148));
    fVar3 = -(param_2[0xf] -
             (local_860 + local_b0 +
              (float)puVar25[9] * param_2[0x15] + local_85c +
              param_2[0xd] * ((float)puVar26[5] - (float)puVar25[5]) +
             ((float)puVar26[6] - (float)puVar25[6]) * param_2[0xe] + local_858));
    fVar2 = param_2[0xb];
    fVar4 = param_2[0x18] * fVar3;
    if ((float)local_a80 == 0.0) {
      fVar9 = (*(float *)((int)local_a74 + 8) * *pfVar21 - fVar9) * fVar2 - fVar4;
    }
    else {
      fVar9 = (((*pfVar21 * *(float *)((int)local_a74 + 8) - fVar9) - fVar4 / fVar2) * pfVar21[6] *
              fVar2) / (fVar2 * *(float *)((int)local_a74 + 8) + pfVar21[6]);
    }
    fVar2 = -(param_2[0x17] * fVar3) - ((fVar9 + fVar4) / fVar2) * param_2[0x18];
    fVar4 = SQRT(fVar2 * fVar2 + fVar9 * fVar9);
    if (fVar4 <= param_2[0x19]) {
      *(float *)((int)local_a74 + 0x18) = *(float *)((int)local_a74 + 0x18) + fVar9;
      *(float *)((int)local_a74 + 0x1c) = fVar2 + *(float *)((int)local_a74 + 0x1c);
    }
    else {
      fVar3 = param_2[0x19];
      fVar5 = (fVar3 / fVar4) * fVar9;
      *(float *)((int)local_a74 + 0x18) = *(float *)((int)local_a74 + 0x18) + fVar5;
      *(float *)((int)local_a74 + 0x20) = (fVar9 - fVar5) + *(float *)((int)local_a74 + 0x20);
      fVar3 = (fVar3 / fVar4) * fVar2;
      *(float *)((int)local_a74 + 0x1c) = fVar3 + *(float *)((int)local_a74 + 0x1c);
      *(float *)((int)local_a74 + 0x24) = (fVar2 - fVar3) + *(float *)((int)local_a74 + 0x24);
      fVar9 = fVar5;
      fVar2 = fVar3;
    }
    local_6d0 = puVar25[0xc];
    local_6cc = puVar25[0xd];
    local_6c8 = puVar25[0xe];
    local_6c4 = puVar25[0xf];
    if (fVar4 != 0.0) {
      fVar3 = pfVar21[7] * fVar4;
      if (pfVar21[8] < fVar3) {
        fVar3 = pfVar21[8];
      }
      fVar3 = fVar3 / fVar4;
      puVar25[0xc] = fVar3 * (float)puVar25[0xc];
      puVar25[0xd] = fVar3 * (float)puVar25[0xd];
      puVar25[0xe] = fVar3 * (float)puVar25[0xe];
      puVar25[0xf] = fVar3 * (float)puVar25[0xf];
    }
    fVar4 = (float)puVar26[0xc];
    local_41c = (float)puVar26[0xd] * fVar9;
    fVar3 = (float)puVar26[0xe];
    fVar10 = (float)puVar26[0xf] * fVar9;
    fVar5 = (float)puVar25[0xc];
    fVar6 = (float)puVar25[0xd];
    fVar7 = (float)puVar25[0xe];
    fVar11 = (float)puVar25[0xf] * fVar9;
    local_33c = fVar10 * param_2[1];
    local_338 = fVar10 * param_2[2];
    local_334 = fVar10 * param_2[3];
    local_710 = fVar11 * *param_2;
    local_70c = fVar11 * param_2[1];
    local_708 = fVar11 * param_2[2];
    local_704 = fVar11 * param_2[3];
    puVar26[4] = fVar10 * *param_2 + (float)puVar26[4];
    puVar26[5] = local_33c + (float)puVar26[5];
    puVar26[6] = local_338 + (float)puVar26[6];
    puVar26[7] = local_334 + (float)puVar26[7];
    puVar25[4] = (float)puVar25[4] - local_710;
    puVar25[5] = (float)puVar25[5] - local_70c;
    puVar25[6] = (float)puVar25[6] - local_708;
    puVar25[7] = (float)puVar25[7] - local_704;
    fVar8 = param_2[5];
    local_418 = param_2[6] * fVar3 * fVar9;
    fVar3 = param_2[7];
    local_8f0 = fVar9 * fVar5 * param_2[8];
    local_8ec = param_2[9] * fVar6 * fVar9;
    local_8e8 = param_2[10] * fVar7 * fVar9;
    fVar5 = param_2[0xb];
    fVar6 = *local_a84;
    puVar26[8] = fVar9 * fVar4 * param_2[4] + (float)puVar26[8];
    puVar26[9] = fVar8 * local_41c + (float)puVar26[9];
    puVar26[10] = local_418 + (float)puVar26[10];
    puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
    puVar25[8] = local_8f0 + (float)puVar25[8];
    puVar25[9] = local_8ec + (float)puVar25[9];
    puVar25[10] = local_8e8 + (float)puVar25[10];
    puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
    *local_a84 = fVar6 + fVar9;
    fVar4 = (float)puVar26[0xc];
    local_50c = (float)puVar26[0xd] * fVar2;
    fVar3 = (float)puVar26[0xe];
    fVar10 = (float)puVar26[0xf] * fVar2;
    fVar5 = (float)puVar25[0xc];
    fVar6 = (float)puVar25[0xd];
    fVar7 = (float)puVar25[0xe];
    fVar11 = (float)puVar25[0xf] * fVar2;
    local_4fc = fVar10 * param_2[0xd];
    local_4f8 = fVar10 * param_2[0xe];
    local_4f4 = fVar10 * param_2[0xf];
    local_6f0 = fVar11 * param_2[0xc];
    local_6ec = fVar11 * param_2[0xd];
    local_6e8 = fVar11 * param_2[0xe];
    local_6e4 = fVar11 * param_2[0xf];
    puVar26[4] = fVar10 * param_2[0xc] + (float)puVar26[4];
    puVar26[5] = local_4fc + (float)puVar26[5];
    puVar26[6] = local_4f8 + (float)puVar26[6];
    puVar26[7] = local_4f4 + (float)puVar26[7];
    puVar25[4] = (float)puVar25[4] - local_6f0;
    puVar25[5] = (float)puVar25[5] - local_6ec;
    puVar25[6] = (float)puVar25[6] - local_6e8;
    puVar25[7] = (float)puVar25[7] - local_6e4;
    fVar8 = param_2[0x11];
    local_508 = param_2[0x12] * fVar3 * fVar2;
    fVar3 = param_2[0x13];
    local_930 = fVar2 * fVar5 * param_2[0x14];
    local_92c = param_2[0x15] * fVar6 * fVar2;
    local_928 = param_2[0x16] * fVar7 * fVar2;
    fVar5 = param_2[0x17];
    fVar6 = local_a84[1];
    puVar26[8] = fVar2 * fVar4 * param_2[0x10] + (float)puVar26[8];
    puVar26[9] = fVar8 * local_50c + (float)puVar26[9];
    puVar26[10] = local_508 + (float)puVar26[10];
    puVar26[0xb] = fVar3 * fVar10 + (float)puVar26[0xb];
    puVar25[8] = local_930 + (float)puVar25[8];
    puVar25[9] = local_92c + (float)puVar25[9];
    puVar25[10] = local_928 + (float)puVar25[10];
    puVar25[0xb] = fVar5 * fVar11 + (float)puVar25[0xb];
    local_a84[1] = fVar6 + fVar2;
    *pfVar21 = *pfVar21 - fVar9 * (float)local_a80;
    puVar25[0xc] = local_6d0;
    puVar25[0xd] = local_6cc;
    puVar25[0xe] = local_6c8;
    puVar25[0xf] = local_6c4;
    iVar19 = *(int *)((int)local_a74 + 0xc);
    piVar1 = (int *)(iVar19 + 0xc);
    *piVar1 = *piVar1 + 1;
    if (*(int *)(iVar19 + 0xc) ==
        *(int *)(*(int *)((int)local_a74 + 0xc) + 0x28) * *(int *)(param_1 + 0x130)) {
      iVar19 = *(int *)((int)local_a74 + 0xc);
      fVar2 = *pfVar21 - pfVar21[1];
      piVar1 = (int *)(iVar19 + 0x10);
      *piVar1 = *piVar1 + 1;
      if (*(int *)(iVar19 + 0x10) == *(int *)(param_1 + 300)) {
        *pfVar21 = fVar2;
        pfVar21[1] = 0.0;
        pfVar21[4] = 0.0;
      }
      else {
        fVar9 = *(float *)(param_1 + 0x30) * fVar2 + pfVar21[1];
        pfVar21[1] = fVar9;
        *pfVar21 = fVar9 + fVar2;
      }
      pfVar21[3] = 0.0;
    }
    cVar18 = *(char *)(param_2 + 0x1c);
    local_a84 = local_a84 + 2;
    param_2 = param_2 + 0x1c;
    goto joined_r0x00d678a3;
  }
  pfVar21 = param_2;
  pfVar22 = local_a84;
  goto LAB_00d64fa0;
switchD_00d64fac_caseD_2b:
  FUN_00d59db0(param_1,&local_a7c,param_3,param_2,local_a84);
  pfVar21 = (float *)((int)param_2 + (int)param_2[4]);
  pfVar22 = local_a84 + (uint)*(ushort *)(param_2 + 1) * 6;
  goto LAB_00d64fa0;
}


// rea decompile_all
// name: FUN_00c7f810
// address: 0xc7f810
// body: available
// range: 0xc7f810-0xc7fa54 inclusive
// range: 0xc7fa60-0xc81799 inclusive
// range: 0xc817a0-0xc829cd inclusive
// range: 0xc829d0-0xc83f58 inclusive
// range: 0xc83f60-0xc83fd2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c7f810(int param_1,int param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  int *piVar24;
  LPVOID pvVar25;
  int *piVar26;
  float *pfVar27;
  byte bVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint *puVar33;
  int *piVar34;
  int *piVar35;
  uint *puVar36;
  uint *puVar37;
  int **ppiVar38;
  int iVar39;
  int **ppiVar40;
  uint uVar41;
  int *piStack_b50;
  int *piStack_b4c;
  int *piStack_b40;
  int *piStack_b3c;
  int *piStack_b38;
  float fStack_b34;
  int *piStack_b30;
  int *piStack_b2c;
  int *piStack_b28;
  int *piStack_b24;
  int *piStack_b20;
  int *piStack_b1c;
  int *piStack_b18;
  int *piStack_b14;
  int *piStack_b10;
  int *piStack_b0c;
  uint *puStack_b08;
  float local_b04;
  int *apiStack_b00 [3];
  float fStack_af4;
  float fStack_af0;
  float fStack_aec;
  float fStack_ae8;
  int *piStack_ae4;
  int *piStack_ae0;
  int *piStack_adc;
  int *piStack_ad8;
  uint *puStack_ad4;
  int iStack_acc;
  int *piStack_ac4;
  int *piStack_ac0;
  int *piStack_abc;
  int *piStack_ab8;
  int *piStack_ab4;
  int *piStack_ab0;
  int *piStack_aac;
  int *piStack_aa8;
  int *piStack_a9c;
  int *piStack_a98;
  int *piStack_a94;
  int *piStack_a90;
  int *piStack_a8c;
  int *piStack_a88;
  int *piStack_a84;
  int *piStack_a80;
  int *piStack_a7c;
  int *piStack_a78;
  int *piStack_a60;
  int *piStack_a5c;
  int *piStack_a58;
  int *piStack_a54;
  int *piStack_a50;
  int *piStack_a4c;
  int *piStack_a48;
  int *piStack_a44;
  int *piStack_a40;
  int *piStack_a3c;
  int *piStack_a38;
  int *piStack_a34;
  int *piStack_a20;
  int *piStack_a1c;
  int *piStack_a18;
  int *piStack_a14;
  int *piStack_a10;
  int *piStack_a0c;
  int *piStack_a08;
  int *piStack_a04;
  int *piStack_a00;
  int *piStack_9fc;
  int *piStack_9f8;
  int *piStack_9f4;
  int *piStack_9f0;
  int *piStack_9ec;
  int *piStack_9e8;
  int *piStack_9e4;
  int *piStack_9e0;
  int *piStack_9dc;
  int *piStack_9d8;
  int *piStack_9d4;
  int *piStack_9d0;
  int *piStack_9cc;
  int *piStack_9c8;
  int *piStack_9c4;
  int *piStack_9c0;
  int *piStack_9bc;
  int *piStack_9b8;
  float fStack_9b4;
  int *apiStack_9b0 [3];
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_994;
  int *piStack_990;
  int *piStack_988;
  int *piStack_984;
  int *piStack_980;
  int *piStack_978;
  int *piStack_974;
  int *piStack_970;
  int *piStack_96c;
  int *piStack_968;
  int *piStack_964;
  int *piStack_960;
  int *piStack_95c;
  int *piStack_958;
  int *piStack_954;
  int *piStack_950;
  int *piStack_94c;
  int *piStack_948;
  int *piStack_944;
  int *piStack_940;
  int *piStack_93c;
  int *piStack_938;
  int *piStack_934;
  int *piStack_930;
  int *piStack_92c;
  int *piStack_928;
  int *piStack_924;
  int *piStack_920;
  int *piStack_91c;
  int local_918;
  int *piStack_914;
  int *piStack_90c;
  int *piStack_904;
  int *piStack_8fc;
  int *piStack_8f4;
  int *piStack_8ec;
  int *piStack_8e4;
  int *piStack_8dc;
  int *piStack_8d4;
  int *piStack_8cc;
  int *piStack_8c4;
  int *piStack_8bc;
  int *piStack_8b4;
  int *local_8ac;
  int *piStack_8a4;
  int *piStack_89c;
  int *piStack_894;
  int *piStack_88c;
  float fStack_888;
  int *piStack_884;
  int *piStack_880;
  int *piStack_87c;
  int *piStack_878;
  int *piStack_870;
  int *piStack_868;
  int *piStack_860;
  int *piStack_858;
  int *piStack_854;
  int *piStack_850;
  int *piStack_84c;
  int *piStack_848;
  float fStack_844;
  int *piStack_840;
  int *piStack_83c;
  int *piStack_838;
  int *piStack_820;
  int *piStack_818;
  int *piStack_814;
  int *piStack_810;
  int *piStack_808;
  int *piStack_800;
  int *piStack_7f8;
  int *piStack_7f0;
  int *piStack_7ec;
  int *piStack_7e8;
  int *piStack_7e4;
  int *piStack_7e0;
  int *piStack_7dc;
  int *piStack_7d4;
  int *piStack_7d0;
  int *piStack_7cc;
  int *piStack_7c4;
  int *piStack_7bc;
  int *piStack_7b4;
  int *piStack_7ac;
  int *piStack_7a4;
  int *piStack_79c;
  int *piStack_794;
  int *piStack_78c;
  int *piStack_784;
  int *piStack_77c;
  int *piStack_774;
  float fStack_770;
  int *piStack_76c;
  int *piStack_768;
  int *piStack_764;
  int *piStack_760;
  int *piStack_758;
  int *piStack_754;
  int *piStack_74c;
  float fStack_744;
  int *piStack_73c;
  int *piStack_734;
  int *piStack_730;
  int *piStack_72c;
  int *piStack_728;
  float fStack_724;
  int *piStack_714;
  int *piStack_710;
  int *piStack_70c;
  int *piStack_708;
  float fStack_704;
  int *piStack_6f4;
  int *piStack_6f0;
  int *piStack_6ec;
  int *piStack_6e8;
  float fStack_6e4;
  int *piStack_6d4;
  int *piStack_6d0;
  int *piStack_6cc;
  int *piStack_6c8;
  float fStack_6c4;
  int *piStack_6b8;
  int *piStack_6a0;
  int *piStack_69c;
  int *piStack_698;
  int *piStack_694;
  int *piStack_680;
  int *piStack_67c;
  int *piStack_678;
  int *piStack_674;
  int *piStack_664;
  float fStack_660;
  float fStack_65c;
  int *piStack_658;
  float fStack_654;
  float fStack_644;
  int *piStack_640;
  int *piStack_63c;
  int *piStack_638;
  int *piStack_634;
  float fStack_624;
  int *piStack_620;
  int *piStack_61c;
  int *piStack_618;
  int *piStack_614;
  int *piStack_604;
  int *piStack_600;
  int *piStack_5fc;
  int *piStack_5f8;
  int *piStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  undefined4 uStack_5e8;
  int iStack_5e4;
  undefined1 auStack_5d0 [20];
  float afStack_5bc [58];
  int iStack_4d4;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  uint uStack_430;
  uint uStack_42c;
  uint uStack_428;
  int *piStack_424;
  int *piStack_420;
  int *piStack_41c;
  uint uStack_418;
  int *piStack_414;
  int *piStack_40c;
  int *piStack_404;
  int *piStack_3fc;
  int *piStack_3f4;
  undefined4 uStack_3f0;
  int *piStack_3ec;
  int *piStack_3e8;
  int *piStack_3e4;
  undefined4 uStack_3e0;
  int *piStack_3dc;
  int *piStack_3d4;
  int *piStack_3cc;
  int *piStack_3c4;
  int *piStack_3bc;
  undefined4 uStack_3b8;
  int *piStack_3b4;
  int *piStack_3ac;
  int *piStack_3a4;
  int *piStack_3a0;
  int *piStack_39c;
  int *piStack_398;
  int *piStack_394;
  int *piStack_390;
  int *piStack_38c;
  int *piStack_388;
  int *piStack_378;
  undefined4 uStack_364;
  int *piStack_360;
  int *piStack_35c;
  int *piStack_358;
  int *piStack_354;
  int *piStack_344;
  int *piStack_340;
  int *piStack_33c;
  int *piStack_338;
  int *piStack_334;
  int *piStack_330;
  int *piStack_32c;
  undefined4 uStack_328;
  int *piStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  int *piStack_314;
  int *piStack_310;
  int *piStack_30c;
  int *piStack_308;
  int *piStack_304;
  int *piStack_300;
  int *piStack_2f8;
  int *piStack_2f4;
  int *piStack_2f0;
  int *piStack_2ec;
  int *piStack_2e8;
  uint uStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  int *piStack_2d8;
  int *piStack_2d4;
  uint uStack_2d0;
  uint uStack_2cc;
  uint uStack_2c8;
  undefined1 auStack_2b0 [492];
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  float fStack_2c;
  
  local_8ac = (int *)(*(float *)(param_1 + 0xc) * 0.5);
  local_918 = 0;
  if (0 < param_3) {
    do {
      fVar4 = *(float *)(param_2 + local_918 * 4);
      piVar24 = *(int **)((int)fVar4 + 0x10);
      local_b04 = fVar4;
      if (((char)piVar24[2] == '\x10') || (*(short *)((int)fVar4 + 0x52) == 0)) {
        (**(code **)(*piVar24 + 0x14))((int)fVar4 + 0xf0,local_8ac,&piStack_b30);
        piStack_894 = DAT_01ed735c;
        piStack_8ec = DAT_01ed7358;
        piStack_858 = DAT_01ed7354;
        piStack_808 = DAT_01ed7350;
        fVar22 = *(float *)((int)fVar4 + 0x18c) * *(float *)((int)fVar4 + 400);
        fVar23 = *(float *)((int)fVar4 + 400) + (float)local_8ac;
        piStack_340 = (int *)(fVar23 + *(float *)((int)fVar4 + 0x140));
        piStack_33c = (int *)(*(float *)((int)fVar4 + 0x144) + fVar23);
        piStack_338 = (int *)(*(float *)((int)fVar4 + 0x148) + fVar23);
        piStack_334 = (int *)(*(float *)((int)fVar4 + 0x14c) + fVar23);
        piStack_360 = (int *)(*(float *)((int)fVar4 + 0x140) - fVar23);
        piStack_35c = (int *)(*(float *)((int)fVar4 + 0x144) - fVar23);
        piStack_358 = (int *)(*(float *)((int)fVar4 + 0x148) - fVar23);
        piStack_354 = (int *)(*(float *)((int)fVar4 + 0x14c) - fVar23);
        piStack_7b4 = piStack_360;
        if ((float)piStack_360 < (float)piStack_b30 - fVar22) {
          piStack_7b4 = (int *)((float)piStack_b30 - fVar22);
        }
        piStack_914 = piStack_35c;
        if ((float)piStack_35c < (float)piStack_b2c - fVar22) {
          piStack_914 = (int *)((float)piStack_b2c - fVar22);
        }
        piStack_850 = piStack_358;
        if ((float)piStack_358 < (float)piStack_b28 - fVar22) {
          piStack_850 = (int *)((float)piStack_b28 - fVar22);
        }
        piStack_90c = piStack_354;
        if ((float)piStack_354 < (float)piStack_b24 - fVar22) {
          piStack_90c = (int *)((float)piStack_b24 - fVar22);
        }
        piStack_79c = piStack_b30;
        if ((float)piStack_7b4 <= (float)piStack_b30) {
          piStack_79c = piStack_7b4;
        }
        piStack_794 = piStack_b2c;
        if ((float)piStack_914 <= (float)piStack_b2c) {
          piStack_794 = piStack_914;
        }
        piStack_78c = piStack_b28;
        if ((float)piStack_850 <= (float)piStack_b28) {
          piStack_78c = piStack_850;
        }
        piStack_784 = piStack_b24;
        if ((float)piStack_90c <= (float)piStack_b24) {
          piStack_784 = piStack_90c;
        }
        piStack_5f8 = piStack_340;
        if ((float)piStack_b20 + fVar22 <= (float)piStack_340) {
          piStack_5f8 = (int *)((float)piStack_b20 + fVar22);
        }
        piStack_7ac = piStack_33c;
        if ((float)piStack_b1c + fVar22 <= (float)piStack_33c) {
          piStack_7ac = (int *)((float)piStack_b1c + fVar22);
        }
        piStack_72c = piStack_338;
        if ((float)piStack_b18 + fVar22 <= (float)piStack_338) {
          piStack_72c = (int *)((float)piStack_b18 + fVar22);
        }
        piStack_7a4 = piStack_334;
        if (fVar22 + (float)piStack_b14 <= (float)piStack_334) {
          piStack_7a4 = (int *)(fVar22 + (float)piStack_b14);
        }
        piStack_77c = piStack_b20;
        if ((float)piStack_b20 < (float)piStack_5f8) {
          piStack_77c = piStack_5f8;
        }
        piStack_774 = piStack_b1c;
        if ((float)piStack_b1c < (float)piStack_7ac) {
          piStack_774 = piStack_7ac;
        }
        piStack_76c = piStack_b18;
        if ((float)piStack_b18 < (float)piStack_72c) {
          piStack_76c = piStack_72c;
        }
        piStack_764 = piStack_b14;
        if ((float)piStack_b14 < (float)piStack_7a4) {
          piStack_764 = piStack_7a4;
        }
        fStack_660 = *(float *)((int)fVar4 + 0x130) - *(float *)((int)fVar4 + 0x140);
        fStack_65c = *(float *)((int)fVar4 + 0x134) - *(float *)((int)fVar4 + 0x144);
        piStack_658 = (int *)(*(float *)((int)fVar4 + 0x138) - *(float *)((int)fVar4 + 0x148));
        fStack_654 = *(float *)((int)fVar4 + 0x13c) - *(float *)((int)fVar4 + 0x14c);
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        fStack_644 = fStack_660;
        if (0.0 <= fStack_660) {
          fStack_644 = 0.0;
        }
        fStack_724 = fStack_65c;
        if (0.0 <= fStack_65c) {
          fStack_724 = 0.0;
        }
        piStack_5f4 = piStack_658;
        if (0.0 <= (float)piStack_658) {
          piStack_5f4 = (int *)0x0;
        }
        fStack_704 = fStack_654;
        if (0.0 <= fStack_654) {
          fStack_704 = 0.0;
        }
        fStack_624 = fStack_660;
        if (fStack_660 < 0.0) {
          fStack_624 = 0.0;
        }
        fStack_6e4 = fStack_65c;
        if (fStack_65c < 0.0) {
          fStack_6e4 = 0.0;
        }
        piStack_604 = piStack_658;
        if ((float)piStack_658 < 0.0) {
          piStack_604 = (int *)0x0;
        }
        fStack_6c4 = fStack_654;
        if (fStack_654 < 0.0) {
          fStack_6c4 = 0.0;
        }
        apiStack_b00[0] = (int *)(fStack_644 + (float)piStack_79c);
        piStack_640 = DAT_01ed7350;
        piStack_63c = DAT_01ed7354;
        apiStack_b00[1] = (int *)(fStack_724 + (float)piStack_794);
        piStack_638 = DAT_01ed7358;
        piStack_634 = DAT_01ed735c;
        apiStack_b00[2] = (int *)((float)piStack_5f4 + (float)piStack_78c);
        fStack_af4 = fStack_704 + (float)piStack_784;
        fStack_af0 = fStack_624 + (float)piStack_77c;
        fStack_aec = fStack_6e4 + (float)piStack_774;
        fStack_ae8 = (float)piStack_604 + (float)piStack_76c;
        piStack_ae4 = (int *)(fStack_6c4 + (float)piStack_764);
        piStack_40 = (int *)0x0;
        piStack_3c = (int *)0x0;
        piStack_38 = (int *)0x0;
        uStack_34 = 0;
        piVar24 = (int *)(((float)piStack_b30 + *(float *)(param_1 + 0x20)) *
                         *(float *)(param_1 + 0x40));
        piVar34 = (int *)(*(float *)(param_1 + 0x44) *
                         (*(float *)(param_1 + 0x24) + (float)piStack_b2c));
        piVar26 = (int *)((*(float *)(param_1 + 0x28) + (float)piStack_b28) *
                         *(float *)(param_1 + 0x48));
        piVar2 = (int *)((*(float *)(param_1 + 0x2c) + (float)piStack_b24) *
                        *(float *)(param_1 + 0x4c));
        piStack_814 = DAT_01ed7350;
        if ((float)piVar24 <= (float)DAT_01ed7350) {
          piStack_814 = piVar24;
        }
        piStack_8a4 = DAT_01ed7354;
        if ((float)piVar34 <= (float)DAT_01ed7354) {
          piStack_8a4 = piVar34;
        }
        piStack_904 = DAT_01ed7358;
        if ((float)piVar26 <= (float)DAT_01ed7358) {
          piStack_904 = piVar26;
        }
        piStack_870 = DAT_01ed735c;
        if ((float)piVar2 <= (float)DAT_01ed735c) {
          piStack_870 = piVar2;
        }
        piStack_a50 = (int *)0x0;
        if (0.0 < (float)piStack_814) {
          piStack_a50 = piStack_814;
        }
        piStack_a4c = (int *)0x0;
        if (0.0 < (float)piStack_8a4) {
          piStack_a4c = piStack_8a4;
        }
        piStack_a48 = (int *)0x0;
        if (0.0 < (float)piStack_904) {
          piStack_a48 = piStack_904;
        }
        piStack_a44 = (int *)0x0;
        if (0.0 < (float)piStack_870) {
          piStack_a44 = piStack_870;
        }
        iVar29 = ((uint)piStack_a50 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a50 < 0)) {
          piStack_b3c = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_a50 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_b3c = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_b3c = (int *)(uVar30 << ((char)((uint)piStack_a50 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_b3c = (int *)0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a4c >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a4c < 0)) {
          puStack_b08 = (uint *)0x0;
        }
        else {
          uVar30 = (uint)piStack_a4c & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            puStack_b08 = (uint *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            puStack_b08 = (uint *)(uVar30 << ((char)((uint)piStack_a4c >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            puStack_b08 = (uint *)0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a48 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a48 < 0)) {
          uVar30 = 0;
        }
        else {
          uVar30 = (uint)piStack_a48 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar30 = uVar30 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar30 = uVar30 << ((char)((uint)piStack_a48 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar30 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a44 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a44 < 0)) {
          uVar31 = 0;
        }
        else {
          uVar31 = (uint)piStack_a44 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar31 = uVar31 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar31 = uVar31 << ((char)((uint)piStack_a44 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar31 = 0xffffffff;
          }
        }
        *(int **)((int)fVar4 + 0x30) = piStack_b3c;
        *(uint **)((int)fVar4 + 0x34) = puStack_b08;
        *(uint *)((int)fVar4 + 0x38) = uVar30;
        *(uint *)((int)fVar4 + 0x3c) = uVar31;
        piVar24 = (int *)((*(float *)(param_1 + 0x30) + (float)piStack_b20) *
                         *(float *)(param_1 + 0x40));
        piVar34 = (int *)(*(float *)(param_1 + 0x44) *
                         (*(float *)(param_1 + 0x34) + (float)piStack_b1c));
        piVar26 = (int *)((*(float *)(param_1 + 0x38) + (float)piStack_b18) *
                         *(float *)(param_1 + 0x48));
        piVar2 = (int *)((*(float *)(param_1 + 0x3c) + (float)piStack_b14) *
                        *(float *)(param_1 + 0x4c));
        if ((float)piVar24 <= (float)piStack_808) {
          piStack_808 = piVar24;
        }
        if ((float)piVar34 <= (float)piStack_858) {
          piStack_858 = piVar34;
        }
        if ((float)piVar26 <= (float)piStack_8ec) {
          piStack_8ec = piVar26;
        }
        if ((float)piVar2 <= (float)piStack_894) {
          piStack_894 = piVar2;
        }
        piStack_a20 = (int *)0x0;
        if (0.0 < (float)piStack_808) {
          piStack_a20 = piStack_808;
        }
        piStack_a1c = (int *)0x0;
        if (0.0 < (float)piStack_858) {
          piStack_a1c = piStack_858;
        }
        piStack_a18 = (int *)0x0;
        if (0.0 < (float)piStack_8ec) {
          piStack_a18 = piStack_8ec;
        }
        piStack_a14 = (int *)0x0;
        if (0.0 < (float)piStack_894) {
          piStack_a14 = piStack_894;
        }
        iVar29 = ((uint)piStack_a20 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a20 < 0)) {
          piStack_b3c = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_a20 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_b3c = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_b3c = (int *)(uVar30 << ((char)((uint)piStack_a20 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_b3c = (int *)0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a1c >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a1c < 0)) {
          puStack_b08 = (uint *)0x0;
        }
        else {
          uVar30 = (uint)piStack_a1c & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            puStack_b08 = (uint *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            puStack_b08 = (uint *)(uVar30 << ((char)((uint)piStack_a1c >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            puStack_b08 = (uint *)0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a18 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a18 < 0)) {
          uVar30 = 0;
        }
        else {
          uVar30 = (uint)piStack_a18 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar30 = uVar30 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar30 = uVar30 << ((char)((uint)piStack_a18 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar30 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a14 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a14 < 0)) {
          uVar31 = 0;
        }
        else {
          uVar31 = (uint)piStack_a14 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar31 = uVar31 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar31 = uVar31 << ((char)((uint)piStack_a14 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar31 = 0xffffffff;
          }
        }
        uStack_70 = 0;
        uStack_6c = 0;
        *(int **)((int)fVar4 + 0x40) = piStack_b3c;
        uStack_68 = 0;
        *(uint **)((int)fVar4 + 0x44) = puStack_b08;
        uStack_64 = 0;
        *(uint *)((int)fVar4 + 0x48) = uVar30;
        *(uint *)((int)fVar4 + 0x4c) = uVar31;
        piStack_620 = DAT_01ed7350;
        piStack_61c = DAT_01ed7354;
        piStack_618 = DAT_01ed7358;
        piStack_614 = DAT_01ed735c;
        piVar24 = (int *)(*(float *)(param_1 + 0x40) *
                         ((float)apiStack_b00[0] + *(float *)(param_1 + 0x20)));
        piVar34 = (int *)(*(float *)(param_1 + 0x44) *
                         (*(float *)(param_1 + 0x24) + (float)apiStack_b00[1]));
        piVar26 = (int *)((*(float *)(param_1 + 0x28) + (float)apiStack_b00[2]) *
                         *(float *)(param_1 + 0x48));
        piVar2 = (int *)((*(float *)(param_1 + 0x2c) + fStack_af4) * *(float *)(param_1 + 0x4c));
        piStack_7f8 = DAT_01ed7350;
        if ((float)piVar24 <= (float)DAT_01ed7350) {
          piStack_7f8 = piVar24;
        }
        piStack_978 = DAT_01ed7354;
        if ((float)piVar34 <= (float)DAT_01ed7354) {
          piStack_978 = piVar34;
        }
        piStack_970 = DAT_01ed7358;
        if ((float)piVar26 <= (float)DAT_01ed7358) {
          piStack_970 = piVar26;
        }
        piStack_968 = DAT_01ed735c;
        if ((float)piVar2 <= (float)DAT_01ed735c) {
          piStack_968 = piVar2;
        }
        piStack_a00 = (int *)0x0;
        if (0.0 < (float)piStack_7f8) {
          piStack_a00 = piStack_7f8;
        }
        piStack_9fc = (int *)0x0;
        if (0.0 < (float)piStack_978) {
          piStack_9fc = piStack_978;
        }
        piStack_9f8 = (int *)0x0;
        if (0.0 < (float)piStack_970) {
          piStack_9f8 = piStack_970;
        }
        piStack_9f4 = (int *)0x0;
        if (0.0 < (float)piStack_968) {
          piStack_9f4 = piStack_968;
        }
        iVar29 = ((uint)piStack_a00 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a00 < 0)) {
          piStack_b3c = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_a00 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_b3c = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_b3c = (int *)(uVar30 << ((char)((uint)piStack_a00 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_b3c = (int *)0xffffffff;
          }
        }
        piVar24 = piStack_b3c;
        iVar29 = ((uint)piStack_9fc >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9fc < 0)) {
          uStack_42c = 0;
        }
        else {
          uStack_42c = (uint)piStack_9fc & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uStack_42c = uStack_42c >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uStack_42c = uStack_42c << ((char)((uint)piStack_9fc >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uStack_42c = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_9f8 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9f8 < 0)) {
          uStack_428 = 0;
        }
        else {
          uStack_428 = (uint)piStack_9f8 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uStack_428 = uStack_428 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uStack_428 = uStack_428 << ((char)((uint)piStack_9f8 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uStack_428 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_9f4 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9f4 < 0)) {
          piStack_424 = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_9f4 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_424 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_424 = (int *)(uVar30 << ((char)((uint)piStack_9f4 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_424 = (int *)0xffffffff;
          }
        }
        uStack_430 = (uint)piStack_b3c;
        piVar34 = (int *)(*(float *)(param_1 + 0x40) * (*(float *)(param_1 + 0x30) + fStack_af0));
        piVar26 = (int *)(*(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x34) + fStack_aec));
        piVar2 = (int *)((*(float *)(param_1 + 0x38) + fStack_ae8) * *(float *)(param_1 + 0x48));
        piVar35 = (int *)((*(float *)(param_1 + 0x3c) + (float)piStack_ae4) *
                         *(float *)(param_1 + 0x4c));
        piStack_7e8 = DAT_01ed7350;
        if ((float)piVar34 <= (float)DAT_01ed7350) {
          piStack_7e8 = piVar34;
        }
        piStack_948 = DAT_01ed7354;
        if ((float)piVar26 <= (float)DAT_01ed7354) {
          piStack_948 = piVar26;
        }
        piStack_940 = DAT_01ed7358;
        if ((float)piVar2 <= (float)DAT_01ed7358) {
          piStack_940 = piVar2;
        }
        piStack_938 = DAT_01ed735c;
        if ((float)piVar35 <= (float)DAT_01ed735c) {
          piStack_938 = piVar35;
        }
        piStack_9e0 = (int *)0x0;
        if (0.0 < (float)piStack_7e8) {
          piStack_9e0 = piStack_7e8;
        }
        piStack_9dc = (int *)0x0;
        if (0.0 < (float)piStack_948) {
          piStack_9dc = piStack_948;
        }
        piStack_9d8 = (int *)0x0;
        if (0.0 < (float)piStack_940) {
          piStack_9d8 = piStack_940;
        }
        piStack_9d4 = (int *)0x0;
        if (0.0 < (float)piStack_938) {
          piStack_9d4 = piStack_938;
        }
        iVar29 = ((uint)piStack_9e0 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9e0 < 0)) {
          piStack_b3c = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_9e0 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_b3c = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_b3c = (int *)(uVar30 << ((char)((uint)piStack_9e0 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_b3c = (int *)0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_9dc >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9dc < 0)) {
          uVar30 = 0;
        }
        else {
          uVar30 = (uint)piStack_9dc & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar30 = uVar30 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar30 = uVar30 << ((char)((uint)piStack_9dc >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar30 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_9d8 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9d8 < 0)) {
          uVar31 = 0;
        }
        else {
          uVar31 = (uint)piStack_9d8 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar31 = uVar31 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar31 = uVar31 << ((char)((uint)piStack_9d8 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar31 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_9d4 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9d4 < 0)) {
          piStack_414 = (int *)0x0;
        }
        else {
          uVar32 = (uint)piStack_9d4 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_414 = (int *)(uVar32 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_414 = (int *)(uVar32 << ((char)((uint)piStack_9d4 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_414 = (int *)0xffffffff;
          }
        }
        uVar32 = *(int *)((int)local_b04 + 0x30) - (int)piVar24;
        piVar24 = (int *)(*(int *)((int)local_b04 + 0x34) - uStack_42c);
        puStack_b08 = (uint *)((int)piStack_b3c - *(int *)((int)local_b04 + 0x40));
        uVar30 = uVar30 - *(int *)((int)local_b04 + 0x44);
        piStack_ab4 = (int *)(uVar31 - *(int *)((int)local_b04 + 0x48));
        uVar41 = *(int *)((int)local_b04 + 0x38) - uStack_428;
        bVar28 = 0;
        uVar31 = uVar30 | (uint)piStack_ab4 | (uint)puStack_b08 | uVar41 | (uint)piVar24 | uVar32;
        if (0x7ff < (int)uVar31) {
          do {
            uVar31 = uVar31 >> 4;
            bVar28 = bVar28 + 4;
          } while (0x7ff < uVar31);
        }
        if (0xff < (int)uVar31) {
          do {
            uVar31 = uVar31 >> 1;
            bVar28 = bVar28 + 1;
          } while (0xff < uVar31);
        }
        *(byte *)((int)local_b04 + 0x3f) = bVar28;
        *(char *)((int)local_b04 + 0x3c) = (char)((int)uVar32 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x3e) = (char)((int)uVar41 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x3d) = (char)((int)piVar24 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x4d) = (char)((int)uVar30 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x4c) = (char)((int)puStack_b08 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x4e) = (char)((int)piStack_ab4 >> (bVar28 & 0x1f));
        piStack_b3c = piVar24;
        piStack_984 = piStack_a1c;
        piStack_980 = piStack_a18;
        piStack_960 = piStack_a00;
        piStack_958 = piStack_9fc;
        piStack_950 = piStack_9f8;
        piStack_930 = piStack_9e0;
        piStack_928 = piStack_9dc;
        piStack_920 = piStack_9d8;
        piStack_8fc = piStack_a50;
        piStack_8f4 = piStack_a48;
        piStack_8e4 = piStack_a20;
        piStack_89c = piStack_a4c;
        piStack_810 = piStack_a44;
        piStack_800 = piStack_a14;
        piStack_7f0 = piStack_9f4;
        piStack_7e0 = piStack_9d4;
        piStack_3cc = piStack_a4c;
        piStack_3c4 = piStack_a44;
        piStack_3bc = piStack_a1c;
        piStack_3b4 = piStack_a14;
        piStack_3ac = piStack_9fc;
        piStack_3a4 = piStack_9f4;
        piStack_39c = piStack_9dc;
        piStack_394 = piStack_9d4;
        piStack_31c = piStack_a50;
        piStack_314 = piStack_a20;
        piStack_30c = piStack_a00;
        piStack_304 = piStack_9e0;
        piStack_2f4 = piStack_a48;
        piStack_2ec = piStack_9f8;
        piStack_2dc = piStack_9d8;
        piStack_2d4 = piStack_a18;
      }
      else {
        piStack_ac0 = (int *)(**(code **)(*piVar24 + 0x3c))();
        piVar24 = (int *)(**(code **)(*piStack_ac0 + 4))();
        piStack_ab4 = piVar24;
        pvVar25 = TlsGetValue(DAT_022a13a8);
        puVar37 = *(uint **)((int)pvVar25 + 0xc);
        piVar34 = (int *)((int)piVar24 * 0x20 + 0x7fU & 0xffffff80);
        uVar30 = (int)puVar37 + (int)piVar34;
        if ((*(int *)((int)pvVar25 + 8) < (int)piVar34) || (*(uint *)((int)pvVar25 + 0x10) < uVar30)
           ) {
          puStack_ad4 = (uint *)FUN_009bc150(piVar34);
        }
        else {
          *(uint *)((int)pvVar25 + 0xc) = uVar30;
          puStack_ad4 = puVar37;
        }
        pvVar25 = TlsGetValue(DAT_022a13a8);
        piVar26 = *(int **)((int)pvVar25 + 0xc);
        piVar24 = (int *)((int)piVar24 * 4 + 0x7fU & 0xffffff80);
        uVar30 = (int)piVar26 + (int)piVar24;
        if ((*(int *)((int)pvVar25 + 8) < (int)piVar24) || (*(uint *)((int)pvVar25 + 0x10) < uVar30)
           ) {
          piStack_abc = (int *)FUN_009bc150(piVar24);
        }
        else {
          *(uint *)((int)pvVar25 + 0xc) = uVar30;
          piStack_abc = piVar26;
        }
        FUN_00e78e70((int)local_b04 + 0xf0,auStack_5d0);
        puVar33 = (uint *)piStack_abc;
        puVar37 = puStack_ad4;
        apiStack_b00[0] = DAT_01b057d0;
        fStack_af0 = -(float)DAT_01b057d0;
        apiStack_b00[1] = DAT_01b057d4;
        apiStack_b00[2] = DAT_01b057d8;
        fStack_af4 = DAT_01b057dc;
        fStack_aec = -(float)DAT_01b057d4;
        fStack_ae8 = -(float)DAT_01b057d8;
        piStack_ae4 = (int *)-DAT_01b057dc;
        ppiVar38 = apiStack_b00;
        ppiVar40 = apiStack_9b0;
        for (iVar29 = 8; iVar29 != 0; iVar29 = iVar29 + -1) {
          *ppiVar40 = *ppiVar38;
          ppiVar38 = ppiVar38 + 1;
          ppiVar40 = ppiVar40 + 1;
        }
        puStack_b08 = (uint *)piStack_abc;
        piStack_ab8 = (int *)(**(code **)(*piStack_ac0 + 8))();
        if (piStack_ab8 != (int *)0xffffffff) {
          uStack_90 = 0;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          uStack_328 = 0;
          uStack_2e4 = 0;
          piStack_3d4 = (int *)0x0;
          uStack_320 = 0;
          uStack_364 = 0;
          uStack_318 = 0;
          uStack_80 = 0;
          uStack_7c = 0;
          uStack_78 = 0;
          uStack_74 = 0;
          uStack_3f0 = 0;
          piStack_3e8 = (int *)0x0;
          uStack_3e0 = 0;
          uStack_3b8 = 0;
          piStack_b38 = (int *)0x0;
          fStack_b34 = 0.0;
          do {
            piVar26 = (int *)(**(code **)(*piStack_ac0 + 0x14))(piStack_ab8,auStack_2b0);
            (**(code **)(*piVar26 + 0x14))(piStack_b0c + 0x3c,piStack_8b4,&piStack_b38);
            piStack_8e4 = DAT_01ed735c;
            piStack_8ec = DAT_01ed7358;
            piStack_8f4 = DAT_01ed7354;
            piStack_800 = DAT_01ed7350;
            fVar4 = (fStack_b34 - (float)piVar24) * _DAT_01b056e0;
            piStack_ae4 = (int *)fVar4;
            fVar22 = _DAT_01b056e0 * ((float)piStack_b30 - (float)piStack_b40);
            piStack_ae0 = (int *)fVar22;
            fVar23 = _DAT_01b056e0 * ((float)piStack_b2c - (float)piStack_b3c);
            piStack_adc = (int *)fVar23;
            piStack_ad8 = (int *)(_DAT_01b056e0 * ((float)piStack_b28 - (float)piStack_b38));
            fStack_2c = (float)piStack_b3c - (float)piStack_b2c;
            piStack_394 = (int *)(((float)piVar24 - fStack_b34) * _DAT_01b056e0 + fStack_b34);
            piStack_390 = (int *)(_DAT_01b056e0 * ((float)piStack_b40 - (float)piStack_b30) +
                                 (float)piStack_b30);
            piStack_38c = (int *)(_DAT_01b056e0 * ((float)piStack_b3c - (float)piStack_b2c) +
                                 (float)piStack_b2c);
            piStack_388 = (int *)(_DAT_01b056e0 * ((float)piStack_b38 - (float)piStack_b28) +
                                 (float)piStack_b28);
            fStack_c4 = fStack_454 +
                        fStack_464 * (float)piStack_38c +
                        fStack_474 * (float)piStack_390 + fStack_484 * (float)piStack_394;
            fStack_c0 = fStack_450 +
                        fStack_460 * (float)piStack_38c +
                        fStack_470 * (float)piStack_390 + fStack_480 * (float)piStack_394;
            fStack_bc = fStack_44c +
                        fStack_45c * (float)piStack_38c +
                        fStack_46c * (float)piStack_390 + fStack_47c * (float)piStack_394;
            piStack_734 = (int *)(fStack_4a4 * fStack_bc +
                                  fStack_4b4 * fStack_c0 + fStack_4c4 * fStack_c4 + fStack_494);
            piStack_730 = (int *)(fStack_4a0 * fStack_bc +
                                  fStack_4b0 * fStack_c0 + fStack_4c0 * fStack_c4 + fStack_490);
            piStack_72c = (int *)(fStack_49c * fStack_bc +
                                  fStack_4ac * fStack_c0 + fStack_4bc * fStack_c4 + fStack_48c);
            piStack_728 = (int *)(fStack_498 * fStack_bc +
                                  fStack_4a8 * fStack_c0 + fStack_4b8 * fStack_c4 + fStack_488);
            piStack_614 = piStack_734;
            if ((float)piStack_394 <= (float)piStack_734) {
              piStack_614 = piStack_394;
            }
            piStack_ab4 = piStack_614;
            piStack_7d0 = piStack_730;
            if ((float)piStack_390 <= (float)piStack_730) {
              piStack_7d0 = piStack_390;
            }
            piStack_ab0 = piStack_7d0;
            piStack_7ec = piStack_72c;
            if ((float)piStack_38c <= (float)piStack_72c) {
              piStack_7ec = piStack_38c;
            }
            piStack_aac = piStack_7ec;
            piStack_7e4 = piStack_728;
            if ((float)piStack_388 <= (float)piStack_728) {
              piStack_7e4 = piStack_388;
            }
            piStack_aa8 = piStack_7e4;
            piStack_7dc = piStack_734;
            if ((float)piStack_734 < (float)piStack_394) {
              piStack_7dc = piStack_394;
            }
            piStack_ac4 = piStack_7dc;
            piStack_7d4 = piStack_730;
            if ((float)piStack_730 < (float)piStack_390) {
              piStack_7d4 = piStack_390;
            }
            piStack_ac0 = piStack_7d4;
            piStack_7c4 = piStack_72c;
            if ((float)piStack_72c < (float)piStack_38c) {
              piStack_7c4 = piStack_38c;
            }
            piStack_abc = piStack_7c4;
            piStack_7bc = piStack_728;
            if ((float)piStack_728 < (float)piStack_388) {
              piStack_7bc = piStack_388;
            }
            fStack_5f0 = *(float *)(iStack_5e4 + 0x84);
            piStack_ab8 = piStack_7bc;
            piStack_5f4 = *(int **)(iStack_5e4 + 0x80);
            uStack_5e8 = *(undefined4 *)(iStack_5e4 + 0x8c);
            fStack_5ec = *(float *)(iStack_5e4 + 0x88);
            iVar29 = 0;
            if (0 < iStack_4d4) {
              pfVar27 = afStack_5bc;
              piStack_3c4 = (int *)(fStack_bc - fStack_5ec);
              do {
                fVar1 = pfVar27[9];
                fVar13 = fVar1 * (fStack_c4 - (float)piStack_5f4) + (float)piStack_5f4;
                fVar14 = fVar1 * (fStack_c0 - fStack_5f0) + fStack_5f0;
                fVar1 = fVar1 * (fStack_bc - fStack_5ec) + fStack_5ec;
                piStack_714 = (int *)(pfVar27[2] * fVar1 +
                                      pfVar27[-2] * fVar14 + pfVar27[-6] * fVar13 + pfVar27[6]);
                piStack_710 = (int *)(pfVar27[3] * fVar1 +
                                      pfVar27[-1] * fVar14 + pfVar27[-5] * fVar13 + pfVar27[7]);
                piStack_70c = (int *)(pfVar27[8] +
                                     pfVar27[4] * fVar1 + fVar14 * *pfVar27 + pfVar27[-4] * fVar13);
                piStack_708 = (int *)(pfVar27[5] * fVar1 +
                                      pfVar27[1] * fVar14 + pfVar27[-3] * fVar13 + pfVar27[9]);
                piStack_7b4 = piStack_714;
                if ((float)piStack_ab4 <= (float)piStack_714) {
                  piStack_7b4 = piStack_ab4;
                }
                piStack_ab4 = piStack_7b4;
                piStack_7ac = piStack_710;
                if ((float)piStack_ab0 <= (float)piStack_710) {
                  piStack_7ac = piStack_ab0;
                }
                piStack_ab0 = piStack_7ac;
                piStack_7a4 = piStack_70c;
                if ((float)piStack_aac <= (float)piStack_70c) {
                  piStack_7a4 = piStack_aac;
                }
                piStack_aac = piStack_7a4;
                piStack_79c = piStack_708;
                if ((float)piStack_aa8 <= (float)piStack_708) {
                  piStack_79c = piStack_aa8;
                }
                piStack_aa8 = piStack_79c;
                piStack_794 = piStack_714;
                if ((float)piStack_714 < (float)piStack_ac4) {
                  piStack_794 = piStack_ac4;
                }
                piStack_ac4 = piStack_794;
                piStack_78c = piStack_710;
                if ((float)piStack_710 < (float)piStack_ac0) {
                  piStack_78c = piStack_ac0;
                }
                piStack_ac0 = piStack_78c;
                piStack_784 = piStack_70c;
                if ((float)piStack_70c < (float)piStack_abc) {
                  piStack_784 = piStack_abc;
                }
                piStack_abc = piStack_784;
                piStack_77c = piStack_708;
                if ((float)piStack_708 < (float)piStack_ab8) {
                  piStack_77c = piStack_ab8;
                }
                iVar29 = iVar29 + 1;
                pfVar27 = pfVar27 + 0x10;
                piStack_ab8 = piStack_77c;
              } while (iVar29 < iStack_4d4);
            }
            fVar1 = fVar23 * fVar23 + fVar22 * fVar22 + fVar4 * fVar4;
            if (0.0 < fVar1) {
              piStack_44 = (int *)SQRT(fVar1);
            }
            else {
              piStack_44 = (int *)0x0;
            }
            piStack_3bc = (int *)((float)piStack_44 * 0.73205084);
            piStack_3a4 = *(int **)(iStack_5e4 + 0x9c);
            piStack_774 = piStack_3bc;
            if ((float)piStack_3a4 <= (float)piStack_3bc) {
              piStack_774 = piStack_3a4;
            }
            fVar1 = (float)piStack_774 * (float)piStack_44;
            piStack_ad8 = (int *)(fVar1 + (float)piStack_ad8);
            piStack_ae4 = (int *)(fVar4 + fVar1);
            if ((float)piStack_44 <= fVar4 + fVar1) {
              piStack_ae4 = piStack_44;
            }
            piStack_ae0 = (int *)(fVar22 + fVar1);
            if ((float)piStack_44 <= fVar22 + fVar1) {
              piStack_ae0 = piStack_44;
            }
            piStack_adc = (int *)(fVar23 + fVar1);
            if ((float)piStack_44 <= fVar23 + fVar1) {
              piStack_adc = piStack_44;
            }
            if ((float)piStack_44 <= (float)piStack_ad8) {
              piStack_ad8 = piStack_44;
            }
            piStack_8c4 = (int *)((float)piStack_ab4 - (float)piStack_ae4);
            if ((float)piVar24 <= (float)piStack_ab4 - (float)piStack_ae4) {
              piStack_8c4 = piVar24;
            }
            piStack_a88 = (int *)((float)piStack_ab0 - (float)piStack_ae0);
            if ((float)piStack_b40 <= (float)piStack_ab0 - (float)piStack_ae0) {
              piStack_a88 = piStack_b40;
            }
            piStack_a94 = (int *)((float)piStack_aac - (float)piStack_adc);
            if ((float)piStack_b3c <= (float)piStack_aac - (float)piStack_adc) {
              piStack_a94 = piStack_b3c;
            }
            piStack_a90 = (int *)((float)piStack_aa8 - (float)piStack_ad8);
            if ((float)piStack_b38 <= (float)piStack_aa8 - (float)piStack_ad8) {
              piStack_a90 = piStack_b38;
            }
            fStack_888 = (float)piStack_ae4 + (float)piStack_ac4;
            if ((float)piStack_ae4 + (float)piStack_ac4 < fStack_b34) {
              fStack_888 = fStack_b34;
            }
            piStack_a8c = (int *)((float)piStack_ae0 + (float)piStack_ac0);
            if ((float)piStack_ae0 + (float)piStack_ac0 < (float)piStack_b30) {
              piStack_a8c = piStack_b30;
            }
            piStack_a98 = (int *)((float)piStack_adc + (float)piStack_abc);
            if ((float)piStack_adc + (float)piStack_abc < (float)piStack_b2c) {
              piStack_a98 = piStack_b2c;
            }
            piStack_a9c = (int *)((float)piStack_ad8 + (float)piStack_ab8);
            if ((float)piStack_ad8 + (float)piStack_ab8 < (float)piStack_b28) {
              piStack_a9c = piStack_b28;
            }
            piStack_764 = piVar24;
            if ((float)piStack_b14 <= (float)piVar24) {
              piStack_764 = piStack_b14;
            }
            piVar26 = piStack_b40;
            if ((float)piStack_b10 <= (float)piStack_b40) {
              piVar26 = piStack_b10;
            }
            piStack_754 = piStack_b3c;
            if ((float)piStack_b0c <= (float)piStack_b3c) {
              piStack_754 = piStack_b0c;
            }
            piStack_74c = piStack_b38;
            if ((float)puStack_b08 <= (float)piStack_b38) {
              piStack_74c = (int *)puStack_b08;
            }
            fStack_744 = fStack_b34;
            if (fStack_b34 < local_b04) {
              fStack_744 = local_b04;
            }
            piStack_73c = piStack_b30;
            if ((float)piStack_b30 < (float)apiStack_b00[0]) {
              piStack_73c = apiStack_b00[0];
            }
            piStack_600 = piStack_b2c;
            if ((float)piStack_b2c < (float)apiStack_b00[1]) {
              piStack_600 = apiStack_b00[1];
            }
            piStack_5f8 = piStack_b28;
            if ((float)piStack_b28 < (float)apiStack_b00[2]) {
              piStack_5f8 = apiStack_b00[2];
            }
            piStack_5fc = piStack_8c4;
            if ((float)piStack_9c4 <= (float)piStack_8c4) {
              piStack_5fc = piStack_9c4;
            }
            piStack_604 = piStack_a88;
            if ((float)piStack_9c0 <= (float)piStack_a88) {
              piStack_604 = piStack_9c0;
            }
            piStack_7cc = piStack_a94;
            if ((float)piStack_9bc <= (float)piStack_a94) {
              piStack_7cc = piStack_9bc;
            }
            piStack_820 = piStack_a90;
            if ((float)piStack_9b8 <= (float)piStack_a90) {
              piStack_820 = piStack_9b8;
            }
            fStack_770 = fStack_888;
            if (fStack_888 < fStack_9b4) {
              fStack_770 = fStack_9b4;
            }
            piStack_818 = piStack_a8c;
            if ((float)piStack_a8c < (float)apiStack_9b0[0]) {
              piStack_818 = apiStack_9b0[0];
            }
            piStack_6b8 = piStack_a98;
            if ((float)piStack_a98 < (float)apiStack_9b0[1]) {
              piStack_6b8 = apiStack_9b0[1];
            }
            piStack_810 = piStack_a9c;
            if ((float)piStack_a9c < (float)apiStack_9b0[2]) {
              piStack_810 = apiStack_9b0[2];
            }
            piStack_6f4 = DAT_01ed7350;
            piStack_6f0 = DAT_01ed7354;
            piStack_6ec = DAT_01ed7358;
            piStack_6e8 = DAT_01ed735c;
            piVar2 = (int *)(((float)piVar24 + *(float *)(param_1 + 0x20)) *
                            *(float *)(param_1 + 0x40));
            piVar35 = (int *)(*(float *)(param_1 + 0x44) *
                             (*(float *)(param_1 + 0x24) + (float)piStack_b40));
            piVar3 = (int *)((*(float *)(param_1 + 0x28) + (float)piStack_b3c) *
                            *(float *)(param_1 + 0x48));
            piVar15 = (int *)((*(float *)(param_1 + 0x2c) + (float)piStack_b38) *
                             *(float *)(param_1 + 0x4c));
            piStack_768 = DAT_01ed7350;
            if ((float)piVar2 <= (float)DAT_01ed7350) {
              piStack_768 = piVar2;
            }
            piStack_924 = DAT_01ed7354;
            if ((float)piVar35 <= (float)DAT_01ed7354) {
              piStack_924 = piVar35;
            }
            piStack_91c = DAT_01ed7358;
            if ((float)piVar3 <= (float)DAT_01ed7358) {
              piStack_91c = piVar3;
            }
            piStack_914 = DAT_01ed735c;
            if ((float)piVar15 <= (float)DAT_01ed735c) {
              piStack_914 = piVar15;
            }
            piStack_9d4 = piStack_a4;
            if ((float)piStack_a4 < (float)piStack_768) {
              piStack_9d4 = piStack_768;
            }
            piStack_9d0 = piStack_33c;
            if ((float)piStack_33c < (float)piStack_924) {
              piStack_9d0 = piStack_924;
            }
            piStack_9cc = piStack_2f8;
            if ((float)piStack_2f8 < (float)piStack_91c) {
              piStack_9cc = piStack_91c;
            }
            piStack_9c8 = piStack_3e8;
            if ((float)piStack_3e8 < (float)piStack_914) {
              piStack_9c8 = piStack_914;
            }
            iVar29 = ((uint)piStack_9d4 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_9d4 < 0)) {
              piStack_b20 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_9d4 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_b20 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_b20 = (int *)(uVar30 << ((char)((uint)piStack_9d4 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_b20 = (int *)0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_9d0 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_9d0 < 0)) {
              piStack_b50 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_9d0 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_b50 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_b50 = (int *)(uVar30 << ((char)((uint)piStack_9d0 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_b50 = (int *)0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_9cc >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_9cc < 0)) {
              uVar30 = 0;
            }
            else {
              uVar30 = (uint)piStack_9cc & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                uVar30 = uVar30 >> (0x17U - (char)iVar29 & 0x1f);
              }
              else if (iVar29 < 0x20) {
                uVar30 = uVar30 << ((char)((uint)piStack_9cc >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uVar30 = 0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_9c8 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_9c8 < 0)) {
              uVar31 = 0;
            }
            else {
              uVar31 = (uint)piStack_9c8 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                uVar31 = uVar31 >> (0x17U - (char)iVar29 & 0x1f);
              }
              else if (iVar29 < 0x20) {
                uVar31 = uVar31 << ((char)((uint)piStack_9c8 >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uVar31 = 0xffffffff;
              }
            }
            *puVar37 = (uint)piStack_b20;
            puVar37[1] = (uint)piStack_b50;
            puVar37[2] = uVar30;
            puVar37[3] = uVar31;
            piVar2 = (int *)((fStack_b34 + *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0x40))
            ;
            piVar35 = (int *)(*(float *)(param_1 + 0x44) *
                             (*(float *)(param_1 + 0x34) + (float)piStack_b30));
            piVar3 = (int *)((*(float *)(param_1 + 0x38) + (float)piStack_b2c) *
                            *(float *)(param_1 + 0x48));
            piVar15 = (int *)((*(float *)(param_1 + 0x3c) + (float)piStack_b28) *
                             *(float *)(param_1 + 0x4c));
            if ((float)piVar2 <= (float)piStack_800) {
              piStack_800 = piVar2;
            }
            if ((float)piVar35 <= (float)piStack_8f4) {
              piStack_8f4 = piVar35;
            }
            if ((float)piVar3 <= (float)piStack_8ec) {
              piStack_8ec = piVar3;
            }
            if ((float)piVar15 <= (float)piStack_8e4) {
              piStack_8e4 = piVar15;
            }
            piStack_a44 = piStack_a4;
            if ((float)piStack_a4 < (float)piStack_800) {
              piStack_a44 = piStack_800;
            }
            piStack_a40 = piStack_334;
            if ((float)piStack_334 < (float)piStack_8f4) {
              piStack_a40 = piStack_8f4;
            }
            piStack_a3c = piStack_378;
            if ((float)piStack_378 < (float)piStack_8ec) {
              piStack_a3c = piStack_8ec;
            }
            piStack_a38 = piStack_32c;
            if ((float)piStack_32c < (float)piStack_8e4) {
              piStack_a38 = piStack_8e4;
            }
            iVar29 = ((uint)piStack_a44 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_a44 < 0)) {
              piStack_b50 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_a44 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_b50 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_b50 = (int *)(uVar30 << ((char)((uint)piStack_a44 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_b50 = (int *)0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_a40 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_a40 < 0)) {
              piStack_b20 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_a40 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_b20 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_b20 = (int *)(uVar30 << ((char)((uint)piStack_a40 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_b20 = (int *)0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_a3c >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_a3c < 0)) {
              uVar30 = 0;
            }
            else {
              uVar30 = (uint)piStack_a3c & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                uVar30 = uVar30 >> (0x17U - (char)iVar29 & 0x1f);
              }
              else if (iVar29 < 0x20) {
                uVar30 = uVar30 << ((char)((uint)piStack_a3c >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uVar30 = 0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_a38 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_a38 < 0)) {
              uVar31 = 0;
            }
            else {
              uVar31 = (uint)piStack_a38 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                uVar31 = uVar31 >> (0x17U - (char)iVar29 & 0x1f);
              }
              else if (iVar29 < 0x20) {
                uVar31 = uVar31 << ((char)((uint)piStack_a38 >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uVar31 = 0xffffffff;
              }
            }
            puVar37[4] = (uint)piStack_b50;
            puVar37[5] = (uint)piStack_b20;
            puVar37[6] = uVar30;
            puVar37[7] = uVar31;
            piStack_6d4 = DAT_01ed7350;
            piStack_6d0 = DAT_01ed7354;
            piStack_6cc = DAT_01ed7358;
            piStack_6c8 = DAT_01ed735c;
            piVar2 = (int *)(((float)piStack_8c4 + *(float *)(param_1 + 0x20)) *
                            *(float *)(param_1 + 0x40));
            piVar35 = (int *)(*(float *)(param_1 + 0x44) *
                             (*(float *)(param_1 + 0x24) + (float)piStack_a88));
            piVar3 = (int *)((*(float *)(param_1 + 0x28) + (float)piStack_a94) *
                            *(float *)(param_1 + 0x48));
            piVar15 = (int *)((*(float *)(param_1 + 0x2c) + (float)piStack_a90) *
                             *(float *)(param_1 + 0x4c));
            piStack_7f8 = DAT_01ed7350;
            if ((float)piVar2 <= (float)DAT_01ed7350) {
              piStack_7f8 = piVar2;
            }
            piStack_8bc = DAT_01ed7354;
            if ((float)piVar35 <= (float)DAT_01ed7354) {
              piStack_8bc = piVar35;
            }
            piStack_8b4 = DAT_01ed7358;
            if ((float)piVar3 <= (float)DAT_01ed7358) {
              piStack_8b4 = piVar3;
            }
            local_8ac = DAT_01ed735c;
            if ((float)piVar15 <= (float)DAT_01ed735c) {
              local_8ac = piVar15;
            }
            piStack_9e4 = piStack_94;
            if ((float)piStack_94 < (float)piStack_7f8) {
              piStack_9e4 = piStack_7f8;
            }
            piStack_9e0 = piStack_404;
            if ((float)piStack_404 < (float)piStack_8bc) {
              piStack_9e0 = piStack_8bc;
            }
            piStack_9dc = piStack_3fc;
            if ((float)piStack_3fc < (float)piStack_8b4) {
              piStack_9dc = piStack_8b4;
            }
            piStack_9d8 = piStack_3f4;
            if ((float)piStack_3f4 < (float)local_8ac) {
              piStack_9d8 = local_8ac;
            }
            iVar29 = ((uint)piStack_9e4 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_9e4 < 0)) {
              piStack_b50 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_9e4 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_b50 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_b50 = (int *)(uVar30 << ((char)((uint)piStack_9e4 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_b50 = (int *)0xffffffff;
              }
            }
            piVar2 = piStack_b50;
            iVar29 = ((uint)piStack_9e0 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_9e0 < 0)) {
              piStack_b20 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_9e0 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_b20 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_b20 = (int *)(uVar30 << ((char)((uint)piStack_9e0 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_b20 = (int *)0xffffffff;
              }
            }
            piVar35 = piStack_b20;
            iVar29 = ((uint)piStack_9dc >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_9dc < 0)) {
              piStack_2dc = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_9dc & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_2dc = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_2dc = (int *)(uVar30 << ((char)((uint)piStack_9dc >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_2dc = (int *)0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_9d8 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_9d8 < 0)) {
              piStack_2d8 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_9d8 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_2d8 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_2d8 = (int *)(uVar30 << ((char)((uint)piStack_9d8 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_2d8 = (int *)0xffffffff;
              }
            }
            uStack_2e4 = (uint)piStack_b50;
            piStack_2e0 = piStack_b20;
            piVar3 = (int *)((*(float *)(param_1 + 0x30) + fStack_888) * *(float *)(param_1 + 0x40))
            ;
            piVar15 = (int *)(*(float *)(param_1 + 0x44) *
                             (*(float *)(param_1 + 0x34) + (float)piStack_a8c));
            piVar16 = (int *)((*(float *)(param_1 + 0x38) + (float)piStack_a98) *
                             *(float *)(param_1 + 0x48));
            piVar17 = (int *)((*(float *)(param_1 + 0x3c) + (float)piStack_a9c) *
                             *(float *)(param_1 + 0x4c));
            piStack_7f0 = DAT_01ed7350;
            if ((float)piVar3 <= (float)DAT_01ed7350) {
              piStack_7f0 = piVar3;
            }
            piStack_880 = DAT_01ed7354;
            if ((float)piVar15 <= (float)DAT_01ed7354) {
              piStack_880 = piVar15;
            }
            piStack_878 = DAT_01ed7358;
            if ((float)piVar16 <= (float)DAT_01ed7358) {
              piStack_878 = piVar16;
            }
            piStack_870 = DAT_01ed735c;
            if ((float)piVar17 <= (float)DAT_01ed735c) {
              piStack_870 = piVar17;
            }
            piStack_a84 = piStack_94;
            if ((float)piStack_94 < (float)piStack_7f0) {
              piStack_a84 = piStack_7f0;
            }
            piStack_a80 = piStack_3cc;
            if ((float)piStack_3cc < (float)piStack_880) {
              piStack_a80 = piStack_880;
            }
            piStack_a7c = piStack_b4c;
            if ((float)piStack_b4c < (float)piStack_878) {
              piStack_a7c = piStack_878;
            }
            piStack_a78 = piVar34;
            if ((float)piVar34 < (float)piStack_870) {
              piStack_a78 = piStack_870;
            }
            iVar29 = ((uint)piStack_a84 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_a84 < 0)) {
              piStack_b50 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_a84 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_b50 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_b50 = (int *)(uVar30 << ((char)((uint)piStack_a84 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_b50 = (int *)0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_a80 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_a80 < 0)) {
              piStack_b20 = (int *)0x0;
            }
            else {
              uVar30 = (uint)piStack_a80 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                piStack_b20 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
              }
              else if (iVar29 < 0x20) {
                piStack_b20 = (int *)(uVar30 << ((char)((uint)piStack_a80 >> 0x17) + 0x6aU & 0x1f));
              }
              else {
                piStack_b20 = (int *)0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_a7c >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_a7c < 0)) {
              uStack_2cc = 0;
            }
            else {
              uStack_2cc = (uint)piStack_a7c & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                uStack_2cc = uStack_2cc >> (0x17U - (char)iVar29 & 0x1f);
              }
              else if (iVar29 < 0x20) {
                uStack_2cc = uStack_2cc << ((char)((uint)piStack_a7c >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uStack_2cc = 0xffffffff;
              }
            }
            iVar29 = ((uint)piStack_a78 >> 0x17 & 0xff) - 0x7f;
            if ((iVar29 < 0) || ((int)piStack_a78 < 0)) {
              uStack_2c8 = 0;
            }
            else {
              uStack_2c8 = (uint)piStack_a78 & 0x7fffff | 0x800000;
              if (iVar29 < 0x18) {
                uStack_2c8 = uStack_2c8 >> (0x17U - (char)iVar29 & 0x1f);
              }
              else if (iVar29 < 0x20) {
                uStack_2c8 = uStack_2c8 << ((char)((uint)piStack_a78 >> 0x17) + 0x6aU & 0x1f);
              }
              else {
                uStack_2c8 = 0xffffffff;
              }
            }
            piStack_2d4 = piStack_b50;
            piStack_b50 = (int *)((int)piStack_b50 - puVar37[4]);
            uStack_2d0 = (uint)piStack_b20;
            bVar28 = 0;
            uVar30 = (int)piStack_b20 - puVar37[5] | uStack_2cc - puVar37[6] | (uint)piStack_b50 |
                     puVar37[2] - (int)piStack_2dc | puVar37[1] - (int)piVar35 |
                     *puVar37 - (int)piVar2;
            if (0x7ff < (int)uVar30) {
              do {
                uVar30 = uVar30 >> 4;
                bVar28 = bVar28 + 4;
              } while (0x7ff < uVar30);
            }
            if (0xff < (int)uVar30) {
              do {
                uVar30 = uVar30 >> 1;
                bVar28 = bVar28 + 1;
              } while (0xff < uVar30);
            }
            *(byte *)((int)puVar37 + 0xf) = bVar28;
            *(char *)((int)puVar37 + 0xd) =
                 (char)((int)(puVar37[1] - (int)piVar35) >> (bVar28 & 0x1f));
            *(char *)(puVar37 + 3) = (char)((int)(*puVar37 - (int)piVar2) >> (bVar28 & 0x1f));
            *(char *)(puVar37 + 7) = (char)((int)piStack_b50 >> (bVar28 & 0x1f));
            *(char *)((int)puVar37 + 0xe) =
                 (char)((int)(puVar37[2] - (int)piStack_2dc) >> (bVar28 & 0x1f));
            *(char *)((int)puVar37 + 0x1e) =
                 (char)((int)(uStack_2cc - puVar37[6]) >> (bVar28 & 0x1f));
            *(char *)((int)puVar37 + 0x1f) = (char)iStack_acc;
            *(char *)((int)puVar37 + 0x1d) =
                 (char)((int)((int)piStack_b20 - puVar37[5]) >> (bVar28 & 0x1f));
            *piStack_b1c = iStack_acc;
            piStack_b1c = piStack_b1c + 1;
            piStack_b20 = piStack_b50;
            piStack_b14 = piStack_764;
            piStack_b10 = piVar26;
            piStack_b0c = piStack_754;
            puStack_b08 = (uint *)piStack_74c;
            local_b04 = fStack_744;
            apiStack_b00[0] = piStack_73c;
            apiStack_b00[1] = piStack_600;
            apiStack_b00[2] = piStack_5f8;
            piStack_9c4 = piStack_5fc;
            piStack_9c0 = piStack_604;
            piStack_9bc = piStack_7cc;
            piStack_9b8 = piStack_820;
            fStack_9b4 = fStack_770;
            apiStack_9b0[0] = piStack_818;
            apiStack_9b0[1] = piStack_6b8;
            apiStack_9b0[2] = piStack_810;
            piStack_990 = piStack_adc;
            piStack_90c = piStack_9d4;
            piStack_904 = piStack_9d0;
            piStack_8fc = piStack_9cc;
            piStack_8dc = piStack_a44;
            piStack_8d4 = piStack_a40;
            piStack_8cc = piStack_a3c;
            piStack_8a4 = piStack_9e4;
            piStack_89c = piStack_9e0;
            piStack_894 = piStack_9dc;
            piStack_88c = piStack_ae4;
            piStack_87c = piStack_ae0;
            piStack_868 = piStack_a84;
            piStack_860 = piStack_a80;
            piStack_858 = piStack_a7c;
            piStack_854 = piStack_8c4;
            piStack_850 = piStack_a88;
            piStack_84c = piStack_a94;
            piStack_848 = piStack_a90;
            fStack_844 = fStack_888;
            piStack_840 = piStack_a8c;
            piStack_83c = piStack_a98;
            piStack_838 = piStack_a9c;
            piStack_808 = piStack_9c8;
            piStack_76c = piStack_ad8;
            piStack_760 = piStack_a38;
            piStack_758 = piStack_a78;
            piStack_698 = piStack_9d8;
            piStack_424 = piStack_a7c;
            piStack_420 = piStack_a44;
            piStack_41c = piStack_a40;
            piStack_414 = piStack_a3c;
            piStack_40c = piStack_a38;
            piStack_3ec = piStack_9e4;
            piStack_3e4 = piStack_9e0;
            piStack_3dc = piStack_9dc;
            piStack_3d4 = piStack_9d8;
            piStack_3b4 = piStack_a84;
            piStack_3ac = piStack_a80;
            piStack_3a0 = piStack_9d0;
            piStack_39c = piStack_a78;
            piStack_398 = piStack_9c8;
            piStack_340 = piStack_9cc;
            piStack_310 = piStack_9d4;
            piStack_40 = piStack_44;
            piStack_3c = piStack_44;
            piStack_38 = piStack_44;
            piStack_ab8 = (int *)(**(code **)(*puStack_ad4 + 0xc))(iStack_acc);
            puVar37 = puVar37 + 8;
          } while (piStack_ab8 != (int *)0xffffffff);
          piStack_ab8 = (int *)0xffffffff;
          puVar33 = puStack_b08;
        }
        piVar26 = piStack_ab4;
        bVar5 = NAN((float)apiStack_b00[0]);
        bVar9 = NAN(fStack_af0);
        *(short *)((int)local_b04 + 0x50) = (short)((int)puVar33 - (int)piStack_abc >> 2);
        piStack_8cc = DAT_01ed735c;
        piStack_95c = DAT_01ed7358;
        piStack_848 = DAT_01ed7354;
        piStack_7cc = DAT_01ed7350;
        bVar18 = (float)apiStack_b00[0] < fStack_af0 == ((float)apiStack_b00[0] == fStack_af0);
        bVar6 = NAN((float)apiStack_b00[1]);
        bVar10 = NAN(fStack_aec);
        bVar19 = (float)apiStack_b00[1] < fStack_aec == ((float)apiStack_b00[1] == fStack_aec);
        bVar7 = NAN((float)apiStack_b00[2]);
        bVar11 = NAN(fStack_ae8);
        bVar20 = (float)apiStack_b00[2] < fStack_ae8 == ((float)apiStack_b00[2] == fStack_ae8);
        bVar8 = NAN(fStack_af4);
        bVar12 = NAN((float)piStack_ae4);
        bVar21 = fStack_af4 < (float)piStack_ae4 == (fStack_af4 == (float)piStack_ae4);
        if ((bVar5 || bVar9) || bVar18) {
          fStack_af0 = *(float *)((int)local_b04 + 0x140);
        }
        if ((bVar6 || bVar10) || bVar19) {
          fStack_aec = *(float *)((int)local_b04 + 0x144);
        }
        if ((bVar7 || bVar11) || bVar20) {
          fStack_ae8 = *(float *)((int)local_b04 + 0x148);
        }
        if ((bVar8 || bVar12) || bVar21) {
          piStack_ae4 = *(int **)((int)local_b04 + 0x14c);
        }
        piVar2 = apiStack_b00[0];
        if ((bVar5 || bVar9) || bVar18) {
          piVar2 = *(int **)((int)local_b04 + 0x140);
        }
        piVar35 = apiStack_b00[1];
        if ((bVar6 || bVar10) || bVar19) {
          piVar35 = *(int **)((int)local_b04 + 0x144);
        }
        piVar3 = apiStack_b00[2];
        if ((bVar7 || bVar11) || bVar20) {
          piVar3 = *(int **)((int)local_b04 + 0x148);
        }
        fVar4 = fStack_af4;
        if ((bVar8 || bVar12) || bVar21) {
          fVar4 = *(float *)((int)local_b04 + 0x14c);
        }
        if ((bVar5 || bVar9) || bVar18) {
          fStack_9a0 = *(float *)((int)local_b04 + 0x140);
        }
        if ((bVar6 || bVar10) || bVar19) {
          fStack_99c = *(float *)((int)local_b04 + 0x144);
        }
        if ((bVar7 || bVar11) || bVar20) {
          fStack_998 = *(float *)((int)local_b04 + 0x148);
        }
        if ((bVar8 || bVar12) || bVar21) {
          fStack_994 = *(float *)((int)local_b04 + 0x14c);
        }
        if ((bVar5 || bVar9) || bVar18) {
          apiStack_9b0[0] = *(int **)((int)local_b04 + 0x140);
        }
        if ((bVar6 || bVar10) || bVar19) {
          apiStack_9b0[1] = *(int **)((int)local_b04 + 0x144);
        }
        if ((bVar7 || bVar11) || bVar20) {
          apiStack_9b0[2] = *(int **)((int)local_b04 + 0x148);
        }
        if ((bVar8 || bVar12) || bVar21) {
          fStack_9a4 = *(float *)((int)local_b04 + 0x14c);
        }
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        piStack_6a0 = DAT_01ed7350;
        piStack_44 = (int *)0x0;
        piStack_69c = DAT_01ed7354;
        piStack_698 = DAT_01ed7358;
        piStack_694 = DAT_01ed735c;
        piVar2 = (int *)(((float)piVar2 + *(float *)(param_1 + 0x20)) * *(float *)(param_1 + 0x40));
        piVar35 = (int *)((*(float *)(param_1 + 0x24) + (float)piVar35) * *(float *)(param_1 + 0x44)
                         );
        piVar3 = (int *)((*(float *)(param_1 + 0x28) + (float)piVar3) * *(float *)(param_1 + 0x48));
        piVar15 = (int *)((*(float *)(param_1 + 0x2c) + fVar4) * *(float *)(param_1 + 0x4c));
        piStack_7d4 = DAT_01ed7350;
        if ((float)piVar2 <= (float)DAT_01ed7350) {
          piStack_7d4 = piVar2;
        }
        piStack_8dc = DAT_01ed7354;
        if ((float)piVar35 <= (float)DAT_01ed7354) {
          piStack_8dc = piVar35;
        }
        piStack_974 = DAT_01ed7358;
        if ((float)piVar3 <= (float)DAT_01ed7358) {
          piStack_974 = piVar3;
        }
        piStack_88c = DAT_01ed735c;
        if ((float)piVar15 <= (float)DAT_01ed735c) {
          piStack_88c = piVar15;
        }
        piStack_a40 = (int *)0x0;
        if (0.0 < (float)piStack_7d4) {
          piStack_a40 = piStack_7d4;
        }
        piStack_a3c = (int *)0x0;
        if (0.0 < (float)piStack_8dc) {
          piStack_a3c = piStack_8dc;
        }
        piStack_a38 = (int *)0x0;
        if (0.0 < (float)piStack_974) {
          piStack_a38 = piStack_974;
        }
        piStack_a34 = (int *)0x0;
        if (0.0 < (float)piStack_88c) {
          piStack_a34 = piStack_88c;
        }
        iVar29 = ((uint)piStack_a40 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a40 < 0)) {
          piStack_b3c = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_a40 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_b3c = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_b3c = (int *)(uVar30 << ((char)((uint)piStack_a40 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_b3c = (int *)0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a3c >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a3c < 0)) {
          uVar30 = 0;
        }
        else {
          uVar30 = (uint)piStack_a3c & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar30 = uVar30 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar30 = uVar30 << ((char)((uint)piStack_a3c >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar30 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a38 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a38 < 0)) {
          uVar31 = 0;
        }
        else {
          uVar31 = (uint)piStack_a38 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar31 = uVar31 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar31 = uVar31 << ((char)((uint)piStack_a38 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar31 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a34 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a34 < 0)) {
          uVar32 = 0;
        }
        else {
          uVar32 = (uint)piStack_a34 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar32 = uVar32 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar32 = uVar32 << ((char)((uint)piStack_a34 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar32 = 0xffffffff;
          }
        }
        *(int **)((int)local_b04 + 0x30) = piStack_b3c;
        *(uint *)((int)local_b04 + 0x34) = uVar30;
        *(uint *)((int)local_b04 + 0x38) = uVar31;
        *(uint *)((int)local_b04 + 0x3c) = uVar32;
        piVar2 = (int *)(*(float *)(param_1 + 0x40) * (fStack_af0 + *(float *)(param_1 + 0x30)));
        piVar35 = (int *)((*(float *)(param_1 + 0x34) + fStack_aec) * *(float *)(param_1 + 0x44));
        piVar3 = (int *)((*(float *)(param_1 + 0x38) + fStack_ae8) * *(float *)(param_1 + 0x48));
        piVar15 = (int *)((*(float *)(param_1 + 0x3c) + (float)piStack_ae4) *
                         *(float *)(param_1 + 0x4c));
        if ((float)piVar2 <= (float)piStack_7cc) {
          piStack_7cc = piVar2;
        }
        if ((float)piVar35 <= (float)piStack_848) {
          piStack_848 = piVar35;
        }
        if ((float)piVar3 <= (float)piStack_95c) {
          piStack_95c = piVar3;
        }
        if ((float)piVar15 <= (float)piStack_8cc) {
          piStack_8cc = piVar15;
        }
        piStack_9f0 = (int *)0x0;
        if (0.0 < (float)piStack_7cc) {
          piStack_9f0 = piStack_7cc;
        }
        piStack_9ec = (int *)0x0;
        if (0.0 < (float)piStack_848) {
          piStack_9ec = piStack_848;
        }
        piStack_9e8 = (int *)0x0;
        if (0.0 < (float)piStack_95c) {
          piStack_9e8 = piStack_95c;
        }
        piStack_9e4 = (int *)0x0;
        if (0.0 < (float)piStack_8cc) {
          piStack_9e4 = piStack_8cc;
        }
        iVar29 = ((uint)piStack_9f0 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9f0 < 0)) {
          piStack_b3c = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_9f0 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_b3c = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_b3c = (int *)(uVar30 << ((char)((uint)piStack_9f0 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_b3c = (int *)0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_9ec >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9ec < 0)) {
          uVar30 = 0;
        }
        else {
          uVar30 = (uint)piStack_9ec & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar30 = uVar30 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar30 = uVar30 << ((char)((uint)piStack_9ec >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar30 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_9e8 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9e8 < 0)) {
          uVar31 = 0;
        }
        else {
          uVar31 = (uint)piStack_9e8 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar31 = uVar31 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar31 = uVar31 << ((char)((uint)piStack_9e8 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar31 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_9e4 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_9e4 < 0)) {
          uVar32 = 0;
        }
        else {
          uVar32 = (uint)piStack_9e4 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar32 = uVar32 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar32 = uVar32 << ((char)((uint)piStack_9e4 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar32 = 0xffffffff;
          }
        }
        uStack_a0 = 0;
        uStack_9c = 0;
        *(int **)((int)local_b04 + 0x40) = piStack_b3c;
        uStack_98 = 0;
        *(uint *)((int)local_b04 + 0x44) = uVar30;
        piStack_94 = (int *)0x0;
        *(uint *)((int)local_b04 + 0x48) = uVar31;
        *(uint *)((int)local_b04 + 0x4c) = uVar32;
        piStack_680 = DAT_01ed7350;
        piStack_67c = DAT_01ed7354;
        piStack_678 = DAT_01ed7358;
        piStack_674 = DAT_01ed735c;
        piVar2 = (int *)(*(float *)(param_1 + 0x40) *
                        ((float)apiStack_9b0[0] + *(float *)(param_1 + 0x20)));
        piVar35 = (int *)(*(float *)(param_1 + 0x44) *
                         (*(float *)(param_1 + 0x24) + (float)apiStack_9b0[1]));
        piVar3 = (int *)((*(float *)(param_1 + 0x28) + (float)apiStack_9b0[2]) *
                        *(float *)(param_1 + 0x48));
        piVar15 = (int *)((*(float *)(param_1 + 0x2c) + fStack_9a4) * *(float *)(param_1 + 0x4c));
        piStack_7c4 = DAT_01ed7350;
        if ((float)piVar2 <= (float)DAT_01ed7350) {
          piStack_7c4 = piVar2;
        }
        piStack_8c4 = DAT_01ed7354;
        if ((float)piVar35 <= (float)DAT_01ed7354) {
          piStack_8c4 = piVar35;
        }
        piStack_944 = DAT_01ed7358;
        if ((float)piVar3 <= (float)DAT_01ed7358) {
          piStack_944 = piVar3;
        }
        piStack_860 = DAT_01ed735c;
        if ((float)piVar15 <= (float)DAT_01ed735c) {
          piStack_860 = piVar15;
        }
        piStack_a10 = (int *)0x0;
        if (0.0 < (float)piStack_7c4) {
          piStack_a10 = piStack_7c4;
        }
        piStack_a0c = (int *)0x0;
        if (0.0 < (float)piStack_8c4) {
          piStack_a0c = piStack_8c4;
        }
        piStack_a08 = (int *)0x0;
        if (0.0 < (float)piStack_944) {
          piStack_a08 = piStack_944;
        }
        piStack_a04 = (int *)0x0;
        if (0.0 < (float)piStack_860) {
          piStack_a04 = piStack_860;
        }
        iVar29 = ((uint)piStack_a10 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a10 < 0)) {
          piStack_b3c = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_a10 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_b3c = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_b3c = (int *)(uVar30 << ((char)((uint)piStack_a10 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_b3c = (int *)0xffffffff;
          }
        }
        piVar2 = piStack_b3c;
        iVar29 = ((uint)piStack_a0c >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a0c < 0)) {
          uStack_42c = 0;
        }
        else {
          uStack_42c = (uint)piStack_a0c & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uStack_42c = uStack_42c >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uStack_42c = uStack_42c << ((char)((uint)piStack_a0c >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uStack_42c = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a08 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a08 < 0)) {
          uStack_428 = 0;
        }
        else {
          uStack_428 = (uint)piStack_a08 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uStack_428 = uStack_428 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uStack_428 = uStack_428 << ((char)((uint)piStack_a08 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uStack_428 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a04 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a04 < 0)) {
          piStack_424 = (int *)0x0;
        }
        else {
          uVar30 = (uint)piStack_a04 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_424 = (int *)(uVar30 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_424 = (int *)(uVar30 << ((char)((uint)piStack_a04 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_424 = (int *)0xffffffff;
          }
        }
        uStack_430 = (uint)piStack_b3c;
        piVar35 = (int *)((fStack_9a0 + *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0x40));
        piVar3 = (int *)(*(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x34) + fStack_99c));
        piVar15 = (int *)((*(float *)(param_1 + 0x38) + fStack_998) * *(float *)(param_1 + 0x48));
        piVar16 = (int *)((*(float *)(param_1 + 0x3c) + fStack_994) * *(float *)(param_1 + 0x4c));
        piStack_818 = DAT_01ed7350;
        if ((float)piVar35 <= (float)DAT_01ed7350) {
          piStack_818 = piVar35;
        }
        piStack_988 = DAT_01ed7354;
        if ((float)piVar3 <= (float)DAT_01ed7354) {
          piStack_988 = piVar3;
        }
        piStack_92c = DAT_01ed7358;
        if ((float)piVar15 <= (float)DAT_01ed7358) {
          piStack_92c = piVar15;
        }
        piStack_8b4 = DAT_01ed735c;
        if ((float)piVar16 <= (float)DAT_01ed735c) {
          piStack_8b4 = piVar16;
        }
        piStack_a60 = (int *)0x0;
        if (0.0 < (float)piStack_818) {
          piStack_a60 = piStack_818;
        }
        piStack_a5c = (int *)0x0;
        if (0.0 < (float)piStack_988) {
          piStack_a5c = piStack_988;
        }
        piStack_a58 = (int *)0x0;
        if (0.0 < (float)piStack_92c) {
          piStack_a58 = piStack_92c;
        }
        piStack_a54 = (int *)0x0;
        if (0.0 < (float)piStack_8b4) {
          piStack_a54 = piStack_8b4;
        }
        iVar29 = ((uint)piStack_a60 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a60 < 0)) {
          uVar30 = 0;
        }
        else {
          uVar30 = (uint)piStack_a60 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uVar30 = uVar30 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uVar30 = uVar30 << ((char)((uint)piStack_a60 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar30 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a5c >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a5c < 0)) {
          piStack_b3c = (int *)0x0;
        }
        else {
          uVar31 = (uint)piStack_a5c & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_b3c = (int *)(uVar31 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_b3c = (int *)(uVar31 << ((char)((uint)piStack_a5c >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_b3c = (int *)0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a58 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a58 < 0)) {
          uStack_418 = 0;
        }
        else {
          uStack_418 = (uint)piStack_a58 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            uStack_418 = uStack_418 >> (0x17U - (char)iVar29 & 0x1f);
          }
          else if (iVar29 < 0x20) {
            uStack_418 = uStack_418 << ((char)((uint)piStack_a58 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uStack_418 = 0xffffffff;
          }
        }
        iVar29 = ((uint)piStack_a54 >> 0x17 & 0xff) - 0x7f;
        if ((iVar29 < 0) || ((int)piStack_a54 < 0)) {
          piStack_414 = (int *)0x0;
        }
        else {
          uVar31 = (uint)piStack_a54 & 0x7fffff | 0x800000;
          if (iVar29 < 0x18) {
            piStack_414 = (int *)(uVar31 >> (0x17U - (char)iVar29 & 0x1f));
          }
          else if (iVar29 < 0x20) {
            piStack_414 = (int *)(uVar31 << ((char)((uint)piStack_a54 >> 0x17) + 0x6aU & 0x1f));
          }
          else {
            piStack_414 = (int *)0xffffffff;
          }
        }
        uVar32 = *(int *)((int)local_b04 + 0x34) - uStack_42c;
        piVar35 = (int *)(*(int *)((int)local_b04 + 0x38) - uStack_428);
        uVar31 = *(int *)((int)local_b04 + 0x30) - (int)piVar2;
        puStack_b08 = (uint *)(uVar30 - *(int *)((int)local_b04 + 0x40));
        fStack_b34 = (float)((int)piStack_b3c - *(int *)((int)local_b04 + 0x44));
        piStack_b38 = (int *)(uStack_418 - *(int *)((int)local_b04 + 0x48));
        bVar28 = 0;
        uVar30 = (uint)fStack_b34 | (uint)piStack_b38 | (uint)puStack_b08 | (uint)piVar35 | uVar32 |
                 uVar31;
        if (0x7ff < (int)uVar30) {
          do {
            uVar30 = uVar30 >> 4;
            bVar28 = bVar28 + 4;
          } while (0x7ff < uVar30);
        }
        if (0xff < (int)uVar30) {
          do {
            uVar30 = uVar30 >> 1;
            bVar28 = bVar28 + 1;
          } while (0xff < uVar30);
        }
        *(byte *)((int)local_b04 + 0x3f) = bVar28;
        *(char *)((int)local_b04 + 0x3c) = (char)((int)uVar31 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x3d) = (char)((int)uVar32 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x3e) = (char)((int)piVar35 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x4c) = (char)((int)puStack_b08 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x4d) = (char)((int)fStack_b34 >> (bVar28 & 0x1f));
        *(char *)((int)local_b04 + 0x4e) = (char)((int)piStack_b38 >> (bVar28 & 0x1f));
        piStack_b3c = piVar35;
        piStack_96c = piStack_a40;
        piStack_964 = piStack_a38;
        piStack_954 = piStack_9f0;
        piStack_94c = piStack_9e8;
        piStack_93c = piStack_a10;
        piStack_934 = piStack_a08;
        piStack_924 = piStack_a60;
        piStack_91c = piStack_a58;
        piStack_8d4 = piStack_a3c;
        piStack_8bc = piStack_a0c;
        piStack_884 = piStack_9ec;
        piStack_87c = piStack_a5c;
        piStack_73c = piStack_9e4;
        piStack_734 = piStack_a54;
        piStack_664 = piStack_a04;
        piStack_5fc = piStack_a34;
        piStack_404 = piStack_9e4;
        piStack_3fc = piStack_a0c;
        piStack_3f4 = piStack_a04;
        piStack_3ec = piStack_a5c;
        piStack_3e4 = piStack_a54;
        piStack_344 = piStack_9e8;
        piStack_330 = piStack_a08;
        piStack_324 = piStack_9ec;
        piStack_310 = piStack_a10;
        piStack_308 = piStack_a60;
        piStack_300 = piStack_a58;
        piStack_2f8 = piStack_a40;
        piStack_2f0 = piStack_a3c;
        piStack_2e8 = piStack_a38;
        piStack_2e0 = piStack_a34;
        piStack_2d8 = piStack_9f0;
        if (piStack_ab4 != (int *)0x0) {
          pvVar25 = TlsGetValue(DAT_022a13a8);
          puVar37 = *(uint **)((int)pvVar25 + 0xc);
          piStack_ac0 = (int *)((int)piVar26 * 8 + 0x7fU & 0xffffff80);
          uVar30 = (int)puVar37 + (int)piStack_ac0;
          if ((*(int *)((int)pvVar25 + 8) < (int)piStack_ac0) ||
             (*(uint *)((int)pvVar25 + 0x10) < uVar30)) {
            puStack_b08 = (uint *)FUN_009bc150(piStack_ac0);
          }
          else {
            *(uint *)((int)pvVar25 + 0xc) = uVar30;
            puStack_b08 = puVar37;
          }
          puVar37 = puStack_b08;
          if ((int)piVar26 < 2) {
            if (piVar26 == (int *)0x1) {
              puStack_b08[1] = 0;
            }
          }
          else {
            uVar30 = 0;
            puVar33 = puStack_b08;
            puVar36 = puStack_ad4;
            if (0 < (int)piVar26) {
              do {
                puVar33[1] = uVar30;
                *puVar33 = *puVar36;
                uVar30 = uVar30 + 1;
                puVar33 = puVar33 + 2;
                puVar36 = puVar36 + 8;
              } while ((int)uVar30 < (int)piVar26);
            }
            piStack_3dc = (int *)((uint)piStack_3dc & 0xffffff00);
            FUN_00c841b0(puStack_b08,0,(int)piVar26 + -1,piStack_3dc);
          }
          piStack_b3c = *(int **)((int)local_b04 + 0x58);
          if (0 < (int)piVar26) {
            puVar37 = puVar37 + 1;
            piStack_ab8 = piVar26;
            piVar26 = *(int **)((int)local_b04 + 0x54);
            while( true ) {
              piStack_ab4 = piVar26 + 8;
              iVar39 = 4;
              iVar29 = (int)puStack_ad4 + (*puVar37 * 0x20 - (int)piVar26);
              do {
                *piVar26 = *(int *)(iVar29 + (int)piVar26);
                piVar26[1] = *(int *)(iVar29 + 4 + (int)piVar26);
                piVar26 = piVar26 + 2;
                iVar39 = iVar39 + -1;
              } while (iVar39 != 0);
              *piStack_b3c = piStack_abc[*puVar37];
              piStack_b3c = piStack_b3c + 1;
              puVar37 = puVar37 + 2;
              piStack_ab8 = (int *)((int)piStack_ab8 + -1);
              if (piStack_ab8 == (int *)0x0) break;
              piVar26 = piStack_ab4;
            }
            piStack_ab8 = (int *)0x0;
            puVar37 = puStack_b08;
          }
          pvVar25 = TlsGetValue(DAT_022a13a8);
          uVar30 = (int)piStack_ac0 + 0xfU & 0xfffffff0;
          if (((*(int *)((int)pvVar25 + 8) < (int)piStack_ac0) ||
              (uVar30 + (int)puVar37 != *(int *)((int)pvVar25 + 0xc))) ||
             (*(uint **)((int)pvVar25 + 0x14) == puVar37)) {
            FUN_009bc380(puVar37,uVar30);
          }
          else {
            *(uint **)((int)pvVar25 + 0xc) = puVar37;
          }
        }
        puVar37 = puStack_ad4;
        pvVar25 = TlsGetValue(DAT_022a13a8);
        if (((*(int *)((int)pvVar25 + 8) < (int)piVar24) ||
            ((int)piVar24 + (int)piStack_abc != *(int *)((int)pvVar25 + 0xc))) ||
           (*(int **)((int)pvVar25 + 0x14) == piStack_abc)) {
          FUN_009bc380(piStack_abc,piVar24);
        }
        else {
          *(int **)((int)pvVar25 + 0xc) = piStack_abc;
        }
        pvVar25 = TlsGetValue(DAT_022a13a8);
        if (((*(int *)((int)pvVar25 + 8) < (int)piVar34) ||
            ((int)piVar34 + (int)puVar37 != *(int *)((int)pvVar25 + 0xc))) ||
           (*(uint **)((int)pvVar25 + 0x14) == puVar37)) {
          FUN_009bc380(puVar37,piVar34);
        }
        else {
          *(uint **)((int)pvVar25 + 0xc) = puVar37;
        }
      }
      local_918 = local_918 + 1;
    } while (local_918 < param_3);
  }
  return;
}


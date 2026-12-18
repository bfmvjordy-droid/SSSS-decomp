// rea decompile_all
// name: FUN_00be66e0
// address: 0xbe66e0
// body: available
// range: 0xbe66e0-0xbe6d89 inclusive
// range: 0xbe6d90-0xbe6f8c inclusive
// range: 0xbe6f90-0xbe7a4d inclusive
// range: 0xbe7a50-0xbe7b4d inclusive
// range: 0xbe7b50-0xbe7c48 inclusive
// range: 0xbe7c50-0xbe7d48 inclusive
// range: 0xbe7d50-0xbe8104 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be66e0(float *param_1,float *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  float fVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  LPVOID pvVar13;
  LPVOID pvVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  float *pfVar20;
  byte bVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float *pfVar26;
  float *pfVar27;
  float **ppfVar28;
  float10 extraout_ST0;
  float10 fVar29;
  float *pfStack_8f0;
  float *local_8ec;
  LPVOID local_8e4;
  LPVOID pvStack_8e0;
  LPVOID pvStack_8dc;
  LPVOID pvStack_8d8;
  LPVOID pvStack_8d4;
  LPVOID pvStack_8d0;
  LPVOID pvStack_8cc;
  LPVOID pvStack_8c8;
  float *pfStack_8bc;
  float *pfStack_8b8;
  float *pfStack_8b4;
  LPVOID local_8b0;
  float *local_8ac;
  float *local_8a8;
  float local_8a4;
  int iStack_898;
  int local_894;
  float *pfStack_890;
  int iStack_88c;
  float *pfStack_888;
  float *local_884;
  LPVOID local_880;
  float *local_87c;
  float *local_878;
  float *pfStack_874;
  LPVOID pvStack_870;
  float *pfStack_86c;
  float *pfStack_868;
  float *pfStack_860;
  float *pfStack_85c;
  float *pfStack_858;
  float *pfStack_854;
  float *pfStack_850;
  int iStack_84c;
  char cStack_845;
  undefined4 uStack_844;
  float local_840;
  float local_83c;
  float local_838;
  float local_834;
  float local_830;
  float local_82c;
  float local_828;
  float local_824;
  LPVOID local_820;
  float *local_81c;
  float *local_818;
  float *local_814;
  LPVOID pvStack_810;
  float *pfStack_80c;
  float *pfStack_808;
  float *pfStack_804;
  LPVOID pvStack_800;
  float *pfStack_7fc;
  float *pfStack_7f8;
  float *pfStack_7f4;
  LPVOID pvStack_7f0;
  float *local_7ec;
  float *pfStack_7e8;
  float *pfStack_7e4;
  float *pfStack_7e0;
  int *piStack_7dc;
  int *local_7d8;
  int *piStack_7d4;
  float *pfStack_7d0;
  float *pfStack_7cc;
  float *pfStack_7c8;
  float *pfStack_7c4;
  float *pfStack_7c0;
  float *pfStack_7bc;
  float *local_7b8;
  float *local_7b4;
  LPVOID pvStack_7b0;
  float *pfStack_7ac;
  float *pfStack_7a8;
  float *pfStack_7a4;
  LPVOID pvStack_7a0;
  float *pfStack_79c;
  float *pfStack_798;
  LPVOID pvStack_790;
  LPVOID pvStack_78c;
  LPVOID pvStack_788;
  float *pfStack_784;
  LPVOID pvStack_780;
  LPVOID pvStack_77c;
  LPVOID pvStack_778;
  float *pfStack_774;
  LPVOID pvStack_770;
  float *pfStack_76c;
  float *pfStack_768;
  float *pfStack_764;
  LPVOID pvStack_760;
  float *pfStack_75c;
  float *pfStack_758;
  LPVOID pvStack_74c;
  LPVOID pvStack_748;
  float *pfStack_744;
  LPVOID pvStack_740;
  float *pfStack_73c;
  float *pfStack_738;
  float *pfStack_734;
  LPVOID pvStack_730;
  float *pfStack_72c;
  float *pfStack_728;
  float *pfStack_718;
  float *pfStack_714;
  LPVOID pvStack_710;
  float *pfStack_70c;
  float *pfStack_708;
  float *pfStack_704;
  LPVOID pvStack_700;
  float *pfStack_6fc;
  float *pfStack_6f8;
  LPVOID pvStack_6e8;
  float *pfStack_6e4;
  LPVOID pvStack_6e0;
  float *pfStack_6dc;
  float *pfStack_6d8;
  float *pfStack_6d4;
  LPVOID pvStack_6d0;
  float *pfStack_6cc;
  float *pfStack_6c8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  float *pfStack_6b4;
  int iStack_6b0;
  undefined4 uStack_6a4;
  undefined4 uStack_684;
  uint uStack_668;
  LPVOID pvStack_664;
  float *pfStack_660;
  float *pfStack_65c;
  float *pfStack_658;
  float *pfStack_654;
  float fStack_650;
  int iStack_64c;
  LPVOID local_648;
  float *pfStack_644;
  float *pfStack_640;
  float *pfStack_63c;
  float *pfStack_638;
  float *pfStack_634;
  int *piStack_630;
  LPVOID pvStack_62c;
  float fStack_628;
  float *pfStack_624;
  LPVOID pvStack_620;
  undefined1 auStack_61c [4];
  undefined1 auStack_618 [4];
  float afStack_614 [2];
  int local_60c;
  float local_608 [3];
  int local_5fc;
  float local_5f8 [2];
  int local_5f0 [379];
  
  local_648 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)local_648 + 4);
  if (puVar1 < *(undefined4 **)((int)local_648 + 0xc)) {
    *puVar1 = "TtrcHeightFieldCoarse";
    uVar7 = rdtsc();
    puVar1[1] = (int)uVar7;
    *(undefined4 **)((int)local_648 + 4) = puVar1 + 3;
  }
  local_8b0 = (LPVOID)(*param_2 - *param_1);
  local_7b8 = param_2 + 2;
  local_7b4 = param_1 + 2;
  local_8ac = (float *)(param_2[1] - param_1[1]);
  local_8a8 = (float *)(*local_7b8 - *local_7b4);
  local_8a4 = DAT_01b055f0;
  if ((float)local_8b0 == 0.0) {
    local_8b0 = (LPVOID)0x0;
  }
  if ((float)local_8ac == 0.0) {
    local_8ac = (float *)0x0;
  }
  if ((float)local_8a8 == 0.0) {
    local_8a8 = (float *)0x0;
  }
  if (DAT_01b055f0 == 0.0) {
    local_8a4 = 0.0;
  }
  if ((int)local_8b0 < 0) {
    local_880 = (LPVOID)0xff7fffee;
  }
  else {
    local_880 = (LPVOID)0x7f7fffee;
  }
  if ((int)local_8ac < 0) {
    local_884 = (float *)0xff7fffee;
  }
  else {
    local_884 = (float *)0x7f7fffee;
  }
  if ((int)local_8a8 < 0) {
    local_7ec = (float *)0xff7fffee;
  }
  else {
    local_7ec = (float *)0x7f7fffee;
  }
  if ((float)local_8b0 != 0.0) {
    local_8e4 = (LPVOID)((int)((int)local_8b0 + 0x7f800000U ^ (uint)local_8b0) >> 0x1f &
                        0x7f000000U - (int)local_8b0);
    fVar2 = (2.0 - (float)local_8e4 * (float)local_8b0) * (float)local_8e4;
    fVar2 = (2.0 - fVar2 * (float)local_8b0) * fVar2;
    local_880 = (LPVOID)((2.0 - fVar2 * (float)local_8b0) * fVar2);
  }
  if ((float)local_8ac == 0.0) {
    local_87c = local_884;
  }
  else {
    local_8e4 = (LPVOID)((int)((int)local_8ac + 0x7f800000U ^ (uint)local_8ac) >> 0x1f &
                        0x7f000000U - (int)local_8ac);
    fVar2 = (2.0 - (float)local_8e4 * (float)local_8ac) * (float)local_8e4;
    fVar2 = (2.0 - fVar2 * (float)local_8ac) * fVar2;
    local_87c = (float *)((2.0 - fVar2 * (float)local_8ac) * fVar2);
  }
  if ((float)local_8a8 == 0.0) {
    local_878 = local_7ec;
  }
  else {
    local_8e4 = (LPVOID)((int)((int)local_8a8 + 0x7f800000U ^ (uint)local_8a8) >> 0x1f &
                        0x7f000000U - (int)local_8a8);
    fVar2 = (2.0 - (float)local_8e4 * (float)local_8a8) * (float)local_8e4;
    fVar2 = (2.0 - fVar2 * (float)local_8a8) * fVar2;
    local_878 = (float *)(fVar2 * (2.0 - fVar2 * (float)local_8a8));
  }
  if ((float)local_8ac < 0.0) {
    uVar25 = 0;
  }
  else {
    uVar25 = 2;
  }
  if ((float)local_8a8 < 0.0) {
    uVar23 = 0;
  }
  else {
    uVar23 = 4;
  }
  local_830 = (float)local_8b0;
  local_82c = (float)local_8ac;
  local_824 = local_8a4;
  local_814 = (float *)(uVar23 | uVar25 | (uint)(0.0 <= (float)local_8b0) | 0x3f000000);
  local_820 = local_880;
  local_840 = *param_1;
  local_81c = local_87c;
  local_838 = param_1[2];
  local_83c = param_1[1];
  local_834 = param_1[3];
  local_828 = (float)local_8a8;
  local_894 = 1;
  uVar25 = local_7d8[10] - 2;
  local_818 = local_878;
  uVar23 = FUN_00e6bbf0();
  if ((int)uVar23 < 0) {
    local_8ec = (float *)0x0;
  }
  else {
    local_8ec = (float *)uVar25;
    if ((int)uVar23 <= (int)uVar25) {
      local_8ec = (float *)uVar23;
    }
  }
  uVar23 = local_7d8[0xb] - 2;
  uVar16 = FUN_00e6bbf0();
  if ((int)uVar16 < 0) {
    uVar24 = 0;
  }
  else {
    uVar24 = uVar23;
    if ((int)uVar16 <= (int)uVar23) {
      uVar24 = uVar16;
    }
  }
  uVar16 = FUN_00e6bbf0();
  if ((int)uVar16 < 0) {
    uVar25 = 0;
  }
  else if ((int)uVar16 <= (int)uVar25) {
    uVar25 = uVar16;
  }
  uVar16 = FUN_00e6bbf0();
  if ((int)uVar16 < 0) {
    uVar23 = 0;
  }
  else if ((int)uVar16 <= (int)uVar23) {
    uVar23 = uVar16;
  }
  uVar25 = uVar25 ^ (uint)local_8ec | (uVar25 ^ (uint)local_8ec) >> 1;
  uVar25 = uVar25 | uVar25 >> 2;
  uVar25 = uVar25 | uVar25 >> 4;
  uVar25 = uVar25 | uVar25 >> 8;
  uVar25 = uVar25 >> 0x10 | uVar25;
  uVar25 = uVar25 - (uVar25 >> 1 & 0x55555555);
  uVar25 = (uVar25 >> 2 & 0x33333333) + (uVar25 & 0x33333333);
  uVar25 = 0x20 - (((uVar25 >> 4) + uVar25 & 0xf0f0f0f) * 0x1010101 >> 0x18);
  uVar23 = uVar23 ^ uVar24 | (uVar23 ^ uVar24) >> 1;
  uVar23 = uVar23 | uVar23 >> 2;
  uVar23 = uVar23 | uVar23 >> 4;
  uVar23 = uVar23 | uVar23 >> 8;
  uVar23 = uVar23 >> 0x10 | uVar23;
  uVar23 = uVar23 - (uVar23 >> 1 & 0x55555555);
  uVar23 = (uVar23 >> 2 & 0x33333333) + (uVar23 & 0x33333333);
  uVar23 = 0x20 - (((uVar23 >> 4) + uVar23 & 0xf0f0f0f) * 0x1010101 >> 0x18);
  if (uVar23 <= uVar25) {
    uVar25 = uVar23;
  }
  local_60c = local_7d8[8];
  local_5f0[0] = 0x20 - uVar25;
  bVar21 = (byte)local_5f0[0];
  local_5f0[2] = (int)uVar24 >> (bVar21 & 0x1f);
  local_5f0[1] = (int)local_8ec >> (bVar21 & 0x1f);
  iVar17 = 1 << (bVar21 & 0x1f);
  afStack_614[1] = (float)(iVar17 * local_5f0[1]);
  local_608[0] = (float)(iVar17 * local_5f0[2]);
  local_608[1] = (float)extraout_ST0;
  local_5fc = local_7d8[9];
  local_608[2] = (float)((local_5f0[1] + 1) * iVar17);
  local_8e4 = (LPVOID)((local_5f0[2] + 1) * iVar17);
  local_5f8[0] = (float)(int)local_8e4;
  local_5f8[1] = (float)extraout_ST0;
  (**(code **)(*local_7d8 + 0x58))((int)&uStack_844 + 3);
  uStack_668 = -(uint)(cStack_845 != '\0') & 0xf;
  if (0.0 <= local_82c) {
    bVar21 = 0;
  }
  else {
    bVar21 = 4;
  }
  iVar17 = 0;
  pfStack_8b4 = (float *)0x0;
  local_8b0 = (LPVOID)0x1;
  local_8ac = (float *)0x5;
  local_8a8 = (float *)&DAT_00000004;
  iStack_84c = 0;
  switch(bVar21 | local_834 < 0.0) {
  case 0:
    break;
  case 1:
    iVar17 = 1;
    break;
  default:
    goto switchD_00be6d29_caseD_2;
  case 4:
    iVar17 = 3;
    break;
  case 5:
    iVar17 = 2;
  }
  iStack_84c = iVar17;
switchD_00be6d29_caseD_2:
  pfStack_634 = (&pfStack_8b4)[iStack_84c];
  pfStack_624 = (&pfStack_8b4)[iStack_84c - 2U & 3];
  pfStack_644 = (&pfStack_8b4)[iStack_84c + 1U & 3];
  pfStack_63c = (&pfStack_8b4)[iStack_84c - 1U & 3];
  do {
    piVar15 = piStack_7dc;
    iVar18 = iStack_898 + -1;
    iStack_898 = iVar18;
    fVar2 = local_5f8[iVar18 * 0xc + 1];
    pfStack_638 = local_5f8 + iVar18 * 0xc + 1;
    piStack_630 = local_5f0 + iVar18 * 0xc;
    iVar17 = local_5f0[iVar18 * 0xc];
    local_894 = iVar17;
    piStack_7d4 = local_5f0 + iVar18 * 0xc + 1;
    iVar3 = local_5f0[iVar18 * 0xc + 1];
    iStack_88c = iVar3;
    pfVar26 = afStack_614 + iVar18 * 0xc;
    ppfVar28 = &local_7b4;
    for (iVar22 = 8; iVar22 != 0; iVar22 = iVar22 + -1) {
      *ppfVar28 = (float *)*pfVar26;
      pfVar26 = pfVar26 + 1;
      ppfVar28 = ppfVar28 + 1;
    }
    if (fVar2 == 0.0) {
      pfVar26 = pfStack_8bc;
      if ((iVar17 < piStack_7dc[10] + -1) && (iVar3 < piStack_7dc[0xb] + -1)) {
        fVar29 = (float10)(**(code **)(*piStack_7dc + 0x54))(iVar17,iVar3);
        pfStack_798 = (float *)(float)fVar29;
        fVar29 = (float10)(**(code **)(*piVar15 + 0x54))(iVar17 + 1,iVar3);
        pfStack_79c = (float *)(float)fVar29;
        fVar29 = (float10)(**(code **)(*piVar15 + 0x54))(iVar17 + 1,iVar3 + 1);
        pvStack_7a0 = (LPVOID)(float)fVar29;
        fVar29 = (float10)(**(code **)(*piVar15 + 0x54))(local_8ac,iVar3 + 1);
        pvStack_7f0 = (LPVOID)(float)fVar29;
        pfStack_8bc = (float *)param_4[1];
        pfStack_888 = pfStack_8bc;
        pvStack_778 = pvStack_78c;
        if ((float)pvStack_790 <= (float)pvStack_78c) {
          pvStack_778 = pvStack_790;
        }
        pvStack_664 = pvStack_778;
        pvStack_780 = pvStack_7f0;
        if ((float)pvStack_788 <= (float)pvStack_7f0) {
          pvStack_780 = pvStack_788;
        }
        pvStack_62c = pvStack_780;
        pvStack_748 = pvStack_78c;
        if ((float)pvStack_78c < (float)pvStack_790) {
          pvStack_748 = pvStack_790;
        }
        pvStack_620 = pvStack_748;
        pvStack_6e8 = pvStack_7f0;
        if ((float)pvStack_7f0 < (float)pvStack_788) {
          pvStack_6e8 = pvStack_788;
        }
        local_648 = pvStack_6e8;
        pvStack_77c = pvStack_780;
        if ((float)pvStack_778 <= (float)pvStack_780) {
          pvStack_77c = pvStack_778;
        }
        pvStack_74c = pvStack_6e8;
        if ((float)pvStack_6e8 < (float)pvStack_748) {
          pvStack_74c = pvStack_748;
        }
        pvStack_7b0 = pvStack_77c;
        pvStack_7a0 = pvStack_74c;
        iVar17 = 0;
        pfStack_8f0 = (float *)0x0;
        local_8ec = pfStack_8bc;
        do {
          pfStack_890 = (float *)((*(float *)((int)&local_7b4 + iVar17) -
                                  *(float *)((int)&uStack_844 + iVar17)) *
                                 *(float *)((int)&local_824 + iVar17));
          pfVar26 = (float *)((*(float *)((int)&pfStack_7a4 + iVar17) -
                              *(float *)((int)&uStack_844 + iVar17)) *
                             *(float *)((int)&local_824 + iVar17));
          if ((float)pfStack_890 <= (float)pfVar26) {
            pfStack_7c8 = pfStack_890;
            if ((float)pfStack_890 < (float)pfStack_8f0) {
              pfStack_7c8 = pfStack_8f0;
            }
            pfVar20 = pfVar26;
            if ((float)local_8ec <= (float)pfVar26) {
              pfVar20 = local_8ec;
            }
            pfStack_718 = pfVar20;
            pfStack_8f0 = pfStack_7c8;
          }
          else {
            pfStack_854 = pfVar26;
            if ((float)pfVar26 < (float)pfStack_8f0) {
              pfStack_854 = pfStack_8f0;
            }
            pfVar20 = pfStack_890;
            if ((float)local_8ec <= (float)pfStack_890) {
              pfVar20 = local_8ec;
            }
            pfStack_7e0 = pfVar20;
            pfStack_8f0 = pfStack_854;
          }
          iVar17 = iVar17 + 4;
          local_8ec = pfVar20;
        } while (iVar17 < 0xc);
        pfStack_8b8 = pfStack_8bc;
        if ((float)pfStack_8f0 <= (float)pfVar20) {
          pvStack_800 = pvStack_790;
          local_8b0 = pvStack_78c;
          local_884 = pfStack_7a4;
          pfStack_8b4 = pfStack_7a4;
          local_880 = pvStack_788;
          pfStack_804 = local_7b4;
          local_814 = local_7b4;
          pfStack_80c = pfStack_79c;
          iStack_6b0 = -1;
          uStack_6a4 = 0xffffffff;
          pfStack_6b4 = (float *)0x3f800000;
          pfStack_7fc = pfStack_7ac;
          local_8ac = pfStack_7ac;
          local_87c = pfStack_79c;
          pfStack_890 = (float *)(uStack_668 & 1);
          pfStack_7f8 = pfStack_7a8;
          local_8a8 = pfStack_7a8;
          local_878 = pfStack_798;
          pfStack_808 = pfStack_7a8;
          uStack_684 = 0;
          pfStack_874 = pfStack_7a4;
          uVar25 = uStack_668 & 2;
          uVar23 = uStack_668 & 4;
          if (uVar23 == 0) {
            pfStack_86c = pfStack_7ac;
          }
          else {
            pfStack_86c = pfStack_79c;
          }
          local_7d8 = (int *)(uStack_668 & 8);
          if (local_7d8 == (int *)0x0) {
            pfStack_868 = pfStack_7a8;
          }
          else {
            pfStack_868 = pfStack_798;
          }
          pvStack_810 = pvStack_7f0;
          piVar19 = (int *)FUN_00ebfd20(auStack_618,&uStack_844,&local_814,&pfStack_804,&pfStack_874
                                        ,0,&pfStack_8bc,&fStack_6c4);
          iVar17 = iStack_88c;
          if (*piVar19 != 0) {
            fStack_6c4 = fStack_6c4 * (float)piVar15[0x14];
            fStack_6c0 = (float)piVar15[0x15] * fStack_6c0;
            fStack_6bc = (float)piVar15[0x16] * fStack_6bc;
            pfStack_8b8 = (float *)(fStack_6bc * fStack_6bc +
                                   fStack_6c0 * fStack_6c0 + fStack_6c4 * fStack_6c4);
            fVar2 = (float)pfStack_8b8 * 0.5;
            fStack_650 = (float)((int)(pfStack_8b8 + 0x1fe00000) >> 0x1f &
                                0x5f375a86U - ((int)pfStack_8b8 >> 1));
            iStack_6b0 = (iStack_88c * 0x8000 + local_894) * 2;
            fVar8 = fStack_650 * 1.5 - fStack_650 * fVar2 * fStack_650 * fStack_650;
            fVar8 = fVar8 * 1.5 - fVar8 * fVar2 * fVar8 * fVar8;
            fVar2 = fVar8 * 1.5 - fVar8 * fVar2 * fVar8 * fVar8;
            fStack_6c4 = fVar2 * fStack_6c4;
            fStack_6c0 = fVar2 * fStack_6c0;
            fStack_6bc = fStack_6bc * fVar2;
            fStack_6b8 = fVar2 * (float)piVar15[0x17] * fStack_6b8;
            pfStack_6b4 = pfStack_8bc;
            (**(code **)*param_4)(param_3,&fStack_6c4);
          }
          pfStack_8bc = pfStack_888;
          if (pfStack_890 == (float *)0x0) {
            pfStack_874 = local_814;
          }
          else {
            pfStack_874 = pfStack_804;
          }
          if (uVar25 == 0) {
            pvStack_870 = pvStack_810;
          }
          else {
            pvStack_870 = pvStack_800;
          }
          if (uVar23 == 0) {
            pfStack_86c = pfStack_80c;
          }
          else {
            pfStack_86c = pfStack_7fc;
          }
          if (local_7d8 == (int *)0x0) {
            pfStack_868 = pfStack_808;
          }
          else {
            pfStack_868 = pfStack_7f8;
          }
          piVar19 = (int *)FUN_00ebfd20(auStack_61c,&uStack_844,&pfStack_8b4,&local_884,&pfStack_874
                                        ,0,&pfStack_8bc,&fStack_6c4);
          pfVar26 = pfStack_8bc;
          if (*piVar19 != 0) {
            fStack_6c4 = fStack_6c4 * (float)piVar15[0x14];
            fStack_6c0 = (float)piVar15[0x15] * fStack_6c0;
            fStack_6bc = (float)piVar15[0x16] * fStack_6bc;
            local_7d8 = (int *)(fStack_6bc * fStack_6bc +
                               fStack_6c0 * fStack_6c0 + fStack_6c4 * fStack_6c4);
            fVar2 = (float)local_7d8 * 0.5;
            fStack_628 = (float)(0x5f375a86U - ((int)local_7d8 >> 1) &
                                (int)(local_7d8 + 0x1fe00000) >> 0x1f);
            iStack_6b0 = (iVar17 * 0x8000 + local_894) * 2 + 1;
            fVar8 = fStack_628 * 1.5 - fStack_628 * fVar2 * fStack_628 * fStack_628;
            fVar8 = fVar8 * 1.5 - fVar8 * fVar2 * fVar8 * fVar8;
            fVar2 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar2;
            fStack_6c4 = fVar2 * fStack_6c4;
            fStack_6c0 = fVar2 * fStack_6c0;
            fStack_6bc = fStack_6bc * fVar2;
            fStack_6b8 = fVar2 * (float)piVar15[0x17] * fStack_6b8;
            pfStack_6b4 = pfStack_8bc;
            (**(code **)*param_4)(param_3,&fStack_6c4);
            pfVar26 = pfStack_8bc;
          }
        }
      }
    }
    else {
      local_8e4 = pvStack_7b0;
      pfStack_890 = (float *)((int)fVar2 + -1);
      pvStack_8e0 = pvStack_7b0;
      pvStack_8dc = pvStack_7b0;
      pvStack_8d8 = pvStack_7b0;
      pvStack_8d4 = pvStack_7a0;
      pvStack_8d0 = pvStack_7a0;
      pvStack_8cc = pvStack_7a0;
      pvStack_8c8 = pvStack_7a0;
      if (piStack_7dc[7] <= (int)pfStack_890) {
        (**(code **)(*piStack_7dc + 0x50))(pfStack_890,iVar17,iVar3,&local_8e4,&pvStack_8d4);
        pvVar14 = pvStack_8cc;
        pvVar13 = pvStack_8d0;
        pvVar12 = pvStack_8d4;
        pvVar11 = pvStack_8dc;
        pvVar10 = pvStack_8e0;
        pvVar9 = local_8e4;
        if (iStack_84c == 1) {
          local_8e4 = pvStack_8e0;
          pvStack_8e0 = pvStack_8dc;
          pvStack_8dc = pvStack_8d8;
          pvStack_8d8 = pvVar9;
          pvStack_8d4 = pvStack_8d0;
          pvStack_8d0 = pvStack_8cc;
          pvStack_8cc = pvStack_8c8;
          pvStack_8c8 = pvVar12;
        }
        else if (iStack_84c == 2) {
          local_8e4 = pvStack_8dc;
          pvStack_8e0 = pvStack_8d8;
          pvStack_8dc = pvVar9;
          pvStack_8d8 = pvVar10;
          pvStack_8d4 = pvStack_8cc;
          pvStack_8d0 = pvStack_8c8;
          pvStack_8cc = pvVar12;
          pvStack_8c8 = pvVar13;
        }
        else if (iStack_84c == 3) {
          local_8e4 = pvStack_8d8;
          pvStack_8e0 = pvVar9;
          pvStack_8dc = pvVar10;
          pvStack_8d8 = pvVar11;
          pvStack_8d4 = pvStack_8c8;
          pvStack_8d0 = pvVar12;
          pvStack_8cc = pvVar13;
          pvStack_8c8 = pvVar14;
        }
      }
      pfStack_6d4 = (float *)(_DAT_01b056e0 * ((float)pfStack_7a4 + (float)local_7b4));
      pfStack_6cc = (float *)(_DAT_01b056e0 * ((float)pfStack_79c + (float)pfStack_7ac));
      pfStack_6c8 = (float *)(_DAT_01b056e0 * ((float)pfStack_798 + (float)pfStack_7a8));
      if (((uint)pfStack_634 & 1) == 0) {
        pfStack_774 = local_7b4;
      }
      else {
        pfStack_774 = pfStack_6d4;
      }
      if (((uint)pfStack_634 & 4) == 0) {
        pfStack_76c = pfStack_7ac;
      }
      else {
        pfStack_76c = pfStack_6cc;
      }
      if (((uint)pfStack_634 & 8) == 0) {
        pfStack_768 = pfStack_7a8;
      }
      else {
        pfStack_768 = pfStack_6c8;
      }
      if (((uint)pfStack_634 & 1) == 0) {
        pfStack_764 = pfStack_6d4;
      }
      else {
        pfStack_764 = pfStack_7a4;
      }
      if (((uint)pfStack_634 & 4) == 0) {
        pfStack_75c = pfStack_6cc;
      }
      else {
        pfStack_75c = pfStack_79c;
      }
      if (((uint)pfStack_634 & 8) == 0) {
        pfStack_758 = pfStack_6c8;
      }
      else {
        pfStack_758 = pfStack_798;
      }
      pvStack_770 = local_8e4;
      pvStack_760 = pvStack_8d4;
      if (((uint)pfStack_644 & 1) == 0) {
        pfStack_714 = local_7b4;
      }
      else {
        pfStack_714 = pfStack_6d4;
      }
      if (((uint)pfStack_644 & 4) == 0) {
        pfStack_70c = pfStack_7ac;
      }
      else {
        pfStack_70c = pfStack_6cc;
      }
      if (((uint)pfStack_644 & 8) == 0) {
        pfStack_708 = pfStack_7a8;
      }
      else {
        pfStack_708 = pfStack_6c8;
      }
      if (((uint)pfStack_644 & 1) == 0) {
        pfStack_704 = pfStack_6d4;
      }
      else {
        pfStack_704 = pfStack_7a4;
      }
      if (((uint)pfStack_644 & 4) == 0) {
        pfStack_6fc = pfStack_6cc;
      }
      else {
        pfStack_6fc = pfStack_79c;
      }
      if (((uint)pfStack_644 & 8) == 0) {
        pfStack_6f8 = pfStack_6c8;
      }
      else {
        pfStack_6f8 = pfStack_798;
      }
      pvStack_710 = pvStack_8e0;
      pvStack_700 = pvStack_8d0;
      if (((uint)pfStack_624 & 1) == 0) {
        pfStack_744 = local_7b4;
      }
      else {
        pfStack_744 = pfStack_6d4;
      }
      if (((uint)pfStack_624 & 4) == 0) {
        pfStack_73c = pfStack_7ac;
      }
      else {
        pfStack_73c = pfStack_6cc;
      }
      if (((uint)pfStack_624 & 8) == 0) {
        pfStack_738 = pfStack_7a8;
      }
      else {
        pfStack_738 = pfStack_6c8;
      }
      if (((uint)pfStack_624 & 1) == 0) {
        pfStack_734 = pfStack_6d4;
      }
      else {
        pfStack_734 = pfStack_7a4;
      }
      if (((uint)pfStack_624 & 4) == 0) {
        pfStack_72c = pfStack_6cc;
      }
      else {
        pfStack_72c = pfStack_79c;
      }
      if (((uint)pfStack_624 & 8) == 0) {
        pfStack_728 = pfStack_6c8;
      }
      else {
        pfStack_728 = pfStack_798;
      }
      pvStack_740 = pvStack_8dc;
      pvStack_730 = pvStack_8cc;
      if (((uint)pfStack_63c & 1) == 0) {
        pfStack_6e4 = local_7b4;
      }
      else {
        pfStack_6e4 = pfStack_6d4;
      }
      if (((uint)pfStack_63c & 4) == 0) {
        pfStack_6dc = pfStack_7ac;
      }
      else {
        pfStack_6dc = pfStack_6cc;
      }
      if (((uint)pfStack_63c & 8) == 0) {
        pfStack_6d8 = pfStack_7a8;
      }
      else {
        pfStack_6d8 = pfStack_6c8;
      }
      if (((uint)pfStack_63c & 1) != 0) {
        pfStack_6d4 = pfStack_7a4;
      }
      if (((uint)pfStack_63c & 4) != 0) {
        pfStack_6cc = pfStack_79c;
      }
      if (((uint)pfStack_63c & 8) != 0) {
        pfStack_6c8 = pfStack_798;
      }
      iVar17 = 0;
      pvStack_6e0 = pvStack_8d8;
      pvStack_6d0 = pvStack_8c8;
      pfStack_640 = (float *)param_4[1];
      pfStack_660 = pfStack_640;
      pfStack_8f0 = (float *)0x0;
      pfStack_65c = pfStack_640;
      pfStack_658 = pfStack_640;
      pfStack_654 = pfStack_640;
      local_8ec = pfStack_640;
      do {
        pfVar26 = (float *)((*(float *)((int)&pfStack_774 + iVar17) -
                            *(float *)((int)&uStack_844 + iVar17)) *
                           *(float *)((int)&local_824 + iVar17));
        pfVar20 = (float *)((*(float *)((int)&pfStack_764 + iVar17) -
                            *(float *)((int)&uStack_844 + iVar17)) *
                           *(float *)((int)&local_824 + iVar17));
        if ((float)pfVar26 <= (float)pfVar20) {
          if ((float)pfVar26 < (float)pfStack_8f0) {
            pfVar26 = pfStack_8f0;
          }
          pfStack_7cc = pfVar26;
          if ((float)local_8ec <= (float)pfVar20) {
            pfVar20 = local_8ec;
          }
          pfStack_784 = pfVar20;
          pfStack_8f0 = pfVar26;
        }
        else {
          pfStack_860 = pfVar20;
          if ((float)pfVar20 < (float)pfStack_8f0) {
            pfStack_860 = pfStack_8f0;
          }
          pfVar20 = pfVar26;
          if ((float)local_8ec <= (float)pfVar26) {
            pfVar20 = local_8ec;
          }
          pfStack_7f4 = pfVar20;
          pfStack_8f0 = pfStack_860;
        }
        iVar17 = iVar17 + 4;
        local_8ec = pfVar20;
      } while (iVar17 < 0xc);
      bVar4 = (float)pfStack_8f0 <= (float)pfVar20;
      pfStack_8f0 = (float *)0x0;
      local_7d8 = (int *)(uint)bVar4;
      iVar17 = 0;
      local_8ec = pfStack_640;
      do {
        pfVar26 = (float *)((*(float *)((int)&pfStack_714 + iVar17) -
                            *(float *)((int)&uStack_844 + iVar17)) *
                           *(float *)((int)&local_824 + iVar17));
        pfVar20 = (float *)((*(float *)((int)&pfStack_704 + iVar17) -
                            *(float *)((int)&uStack_844 + iVar17)) *
                           *(float *)((int)&local_824 + iVar17));
        if ((float)pfVar26 <= (float)pfVar20) {
          if ((float)pfVar26 < (float)pfStack_8f0) {
            pfVar26 = pfStack_8f0;
          }
          pfStack_7c4 = pfVar26;
          if ((float)local_8ec <= (float)pfVar20) {
            pfVar20 = local_8ec;
          }
          pfStack_7bc = pfVar20;
          pfStack_8f0 = pfVar26;
        }
        else {
          pfStack_85c = pfVar20;
          if ((float)pfVar20 < (float)pfStack_8f0) {
            pfStack_85c = pfStack_8f0;
          }
          pfVar20 = pfVar26;
          if ((float)local_8ec <= (float)pfVar26) {
            pfVar20 = local_8ec;
          }
          local_7ec = pfVar20;
          pfStack_8f0 = pfStack_85c;
        }
        iVar17 = iVar17 + 4;
        local_8ec = pfVar20;
      } while (iVar17 < 0xc);
      bVar5 = (float)pfStack_8f0 <= (float)pfVar20;
      pfStack_8f0 = (float *)0x0;
      iVar17 = 0;
      local_8ec = pfStack_640;
      do {
        pfVar26 = (float *)((*(float *)((int)&pfStack_744 + iVar17) -
                            *(float *)((int)&uStack_844 + iVar17)) *
                           *(float *)((int)&local_824 + iVar17));
        pfVar20 = (float *)((*(float *)((int)&pfStack_734 + iVar17) -
                            *(float *)((int)&uStack_844 + iVar17)) *
                           *(float *)((int)&local_824 + iVar17));
        if ((float)pfVar26 <= (float)pfVar20) {
          if ((float)pfVar26 < (float)pfStack_8f0) {
            pfVar26 = pfStack_8f0;
          }
          pfStack_7c0 = pfVar26;
          if ((float)local_8ec <= (float)pfVar20) {
            pfVar20 = local_8ec;
          }
          local_7b8 = pfVar20;
          pfStack_8f0 = pfVar26;
        }
        else {
          pfStack_858 = pfVar20;
          if ((float)pfVar20 < (float)pfStack_8f0) {
            pfStack_858 = pfStack_8f0;
          }
          pfVar20 = pfVar26;
          if ((float)local_8ec <= (float)pfVar26) {
            pfVar20 = local_8ec;
          }
          pfStack_7e4 = pfVar20;
          pfStack_8f0 = pfStack_858;
        }
        iVar17 = iVar17 + 4;
        local_8ec = pfVar20;
      } while (iVar17 < 0xc);
      bVar6 = (float)pfStack_8f0 <= (float)pfVar20;
      pfStack_8f0 = (float *)0x0;
      iVar17 = 0;
      local_8ec = pfStack_640;
      do {
        pfStack_8b8 = (float *)((*(float *)((int)&pfStack_6e4 + iVar17) -
                                *(float *)((int)&uStack_844 + iVar17)) *
                               *(float *)((int)&local_824 + iVar17));
        pfVar26 = (float *)((*(float *)((int)&pfStack_6d4 + iVar17) -
                            *(float *)((int)&uStack_844 + iVar17)) *
                           *(float *)((int)&local_824 + iVar17));
        if ((float)pfStack_8b8 <= (float)pfVar26) {
          pfStack_7d0 = pfStack_8b8;
          if ((float)pfStack_8b8 < (float)pfStack_8f0) {
            pfStack_7d0 = pfStack_8f0;
          }
          pfVar20 = pfVar26;
          if ((float)local_8ec <= (float)pfVar26) {
            pfVar20 = local_8ec;
          }
          pfStack_8f0 = pfStack_7d0;
        }
        else {
          pfStack_850 = pfVar26;
          if ((float)pfVar26 < (float)pfStack_8f0) {
            pfStack_850 = pfStack_8f0;
          }
          pfVar20 = pfStack_8b8;
          if ((float)local_8ec <= (float)pfStack_8b8) {
            pfVar20 = local_8ec;
          }
          pfStack_7e8 = pfVar20;
          pfStack_8f0 = pfStack_850;
        }
        iVar17 = iVar17 + 4;
        local_8ec = pfVar20;
      } while (iVar17 < 0xc);
      if ((-bVar6 & 4U) != 0) {
        *pfStack_638 = (float)pfStack_890;
        *piStack_630 = (iStack_84c + -1 >> 1 & 1U) + local_894 * 2;
        *piStack_7d4 = (iStack_84c + -2 >> 1 & 1U) + iStack_88c * 2;
        afStack_614[iVar18 * 0xc] = (float)pfStack_744;
        afStack_614[iVar18 * 0xc + 1] = (float)pvStack_8dc;
        afStack_614[iVar18 * 0xc + 2] = (float)pfStack_73c;
        local_608[iVar18 * 0xc] = (float)pfStack_738;
        local_608[iVar18 * 0xc + 1] = (float)pfStack_734;
        local_608[iVar18 * 0xc + 2] = (float)pvStack_8cc;
        local_608[iVar18 * 0xc + 3] = (float)pfStack_72c;
        local_5f8[iVar18 * 0xc] = (float)pfStack_728;
        iStack_898 = iStack_898 + 1;
      }
      if ((-bVar5 & 2U) == 0) {
        if ((-((float)pfStack_8f0 <= (float)pfVar20) & 8U) != 0) {
          local_5f8[iStack_898 * 0xc + 1] = (float)pfStack_890;
          local_5f0[iStack_898 * 0xc] = (iStack_84c >> 1 & 1U) + local_894 * 2;
          local_5f0[iStack_898 * 0xc + 1] = (iStack_84c + -1 >> 1 & 1U) + iStack_88c * 2;
          afStack_614[iStack_898 * 0xc] = (float)pfStack_6e4;
          pfVar20 = afStack_614 + iStack_898 * 0xc;
          afStack_614[iStack_898 * 0xc + 1] = (float)pvStack_8d8;
          afStack_614[iStack_898 * 0xc + 2] = (float)pfStack_6dc;
          local_608[iStack_898 * 0xc] = (float)pfStack_6d8;
          local_608[iStack_898 * 0xc + 1] = (float)pfStack_6d4;
          local_608[iStack_898 * 0xc + 2] = (float)pvStack_8c8;
          local_608[iStack_898 * 0xc + 3] = (float)pfStack_6cc;
          pfVar27 = pfStack_6c8;
          goto LAB_00be8019;
        }
      }
      else {
        local_5f8[iStack_898 * 0xc + 1] = (float)pfStack_890;
        local_5f0[iStack_898 * 0xc] = (iStack_84c + -2 >> 1 & 1U) + local_894 * 2;
        local_5f0[iStack_898 * 0xc + 1] = (iStack_84c + 1 >> 1 & 1U) + iStack_88c * 2;
        afStack_614[iStack_898 * 0xc] = (float)pfStack_714;
        pfVar20 = afStack_614 + iStack_898 * 0xc;
        afStack_614[iStack_898 * 0xc + 1] = (float)pvStack_8e0;
        afStack_614[iStack_898 * 0xc + 2] = (float)pfStack_70c;
        local_608[iStack_898 * 0xc] = (float)pfStack_708;
        local_608[iStack_898 * 0xc + 1] = (float)pfStack_704;
        local_608[iStack_898 * 0xc + 2] = (float)pvStack_8d0;
        local_608[iStack_898 * 0xc + 3] = (float)pfStack_6fc;
        pfVar27 = pfStack_6f8;
LAB_00be8019:
        iStack_898 = iStack_898 + 1;
        pfVar20[7] = (float)pfVar27;
      }
      if ((int *)(uint)bVar4 != (int *)0x0) {
        local_5f8[iStack_898 * 0xc + 1] = (float)pfStack_890;
        local_5f0[iStack_898 * 0xc] = (iStack_84c + 1 >> 1 & 1U) + local_894 * 2;
        local_5f0[iStack_898 * 0xc + 1] = (iStack_84c >> 1 & 1U) + iStack_88c * 2;
        afStack_614[iStack_898 * 0xc] = (float)pfStack_774;
        afStack_614[iStack_898 * 0xc + 1] = (float)local_8e4;
        afStack_614[iStack_898 * 0xc + 2] = (float)pfStack_76c;
        local_608[iStack_898 * 0xc] = (float)pfStack_768;
        local_608[iStack_898 * 0xc + 1] = (float)pfStack_764;
        local_608[iStack_898 * 0xc + 2] = (float)pvStack_8d4;
        local_608[iStack_898 * 0xc + 3] = (float)pfStack_75c;
        local_5f8[iStack_898 * 0xc] = (float)pfStack_758;
        iStack_898 = iStack_898 + 1;
      }
    }
    pfStack_8bc = pfVar26;
    if (iStack_898 == 0) {
      puVar1 = *(undefined4 **)(iStack_64c + 4);
      if (puVar1 < *(undefined4 **)(iStack_64c + 0xc)) {
        *puVar1 = &DAT_0186626c;
        uVar7 = rdtsc();
        puVar1[1] = (int)uVar7;
        *(undefined4 **)(iStack_64c + 4) = puVar1 + 3;
      }
      return;
    }
  } while( true );
}


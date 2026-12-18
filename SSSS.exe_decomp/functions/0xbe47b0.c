// rea decompile_all
// name: FUN_00be47b0
// address: 0xbe47b0
// body: available
// range: 0xbe47b0-0xbe54ed inclusive
// range: 0xbe54f0-0xbe60b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be47b0(float *param_1,undefined4 param_2,char param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined8 uVar4;
  float fVar5;
  sbyte sVar6;
  bool bVar7;
  LPVOID pvVar8;
  uint uVar9;
  int *in_ECX;
  uint uVar10;
  float fVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  uint uVar17;
  float unaff_ESI;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 local_140;
  float fStack_13c;
  float local_138;
  float local_134;
  float afStack_130 [4];
  uint uStack_120;
  float local_11c;
  float fStack_118;
  float local_114;
  int iStack_110;
  uint uStack_10c;
  float fStack_108;
  float local_104 [4];
  float local_f4 [4];
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float fStack_d0;
  float fStack_cc;
  int iStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_ac;
  float *pfStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int iStack_80;
  undefined4 uStack_74;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_44;
  float fStack_34;
  float fStack_24;
  float fStack_1c;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar12 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar12 = "TtrcHeightField";
    uVar4 = rdtsc();
    puVar12[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar12 + 3;
  }
  fVar2 = (*param_1 + (float)in_ECX[0x18]) * (float)in_ECX[0x14];
  fVar16 = (float)in_ECX[0x15] * ((float)in_ECX[0x19] + param_1[1]);
  fVar11 = ((float)in_ECX[0x1a] + param_1[2]) * (float)in_ECX[0x16];
  fVar1 = ((float)in_ECX[0x1b] + param_1[3]) * (float)in_ECX[0x17];
  fVar5 = _DAT_01b057e0;
  if (fVar2 <= _DAT_01b057e0) {
    fVar5 = fVar2;
  }
  local_104[0] = _DAT_01b057e4;
  if (fVar16 <= _DAT_01b057e4) {
    local_104[0] = fVar16;
  }
  local_11c = _DAT_01b057e8;
  if (fVar11 <= _DAT_01b057e8) {
    local_11c = fVar11;
  }
  local_138 = _DAT_01b057ec;
  if (fVar1 <= _DAT_01b057ec) {
    local_138 = fVar1;
  }
  local_140 = DAT_01b055e0;
  if (DAT_01b055e0 < fVar5) {
    local_140 = fVar5;
  }
  local_134 = DAT_01b055e8;
  if (DAT_01b055e8 < local_11c) {
    local_134 = local_11c;
  }
  local_144 = DAT_01b055ec;
  local_e4 = DAT_01b055ec;
  if (DAT_01b055ec < local_138) {
    local_e4 = local_138;
  }
  local_104[1] = local_140 + 65536.0;
  local_104[3] = local_134 + 65536.0;
  uVar18 = (uint)(short)((uint)local_104[1] >> 7);
  local_e0 = *param_1 * (float)in_ECX[0x14];
  fVar16 = (float)(int)(short)((uint)local_104[3] >> 7);
  iVar14 = (int)&uStack_148 + 3;
  local_dc = (float)in_ECX[0x15] * param_1[1];
  local_d8 = (float)in_ECX[0x16] * param_1[2];
  local_c0 = (float)in_ECX[0x14] * param_1[4];
  local_bc = param_1[5] * (float)in_ECX[0x15];
  local_b8 = param_1[6] * (float)in_ECX[0x16];
  afStack_130[1] = (float)uVar18;
  afStack_130[3] = fVar16;
  local_114 = local_138;
  local_104[2] = local_104[0];
  local_f4[0] = local_138;
  (**(code **)(*in_ECX + 0x58))(iVar14);
  fStack_98 = local_e0;
  fVar2 = local_140;
  local_d8 = local_e0;
  local_b8 = local_c0;
  if (uStack_14c._3_1_ == '\0') {
    local_e0 = local_e4 + local_dc;
    local_138 = fStack_c4 + local_bc;
  }
  else {
    local_e0 = local_e4 - local_dc;
    local_138 = fStack_c4 - local_bc;
  }
  local_f4[3] = fStack_c4 - local_e4;
  fStack_34 = ABS(local_f4[3]);
  if (3.0517578e-05 <= fStack_34) {
    fStack_24 = 1.0 / local_f4[3];
    if (0.0 <= local_f4[3]) {
      local_114 = 1.4013e-45;
      local_104[0] = fStack_24;
    }
    else {
      local_114 = -NAN;
      local_104[0] = -fStack_24;
    }
    if (0.0 < local_e4 * local_f4[3]) {
      uVar18 = uVar18 + (int)local_114;
      afStack_130[0] = (float)uVar18;
    }
    local_f4[0] = ((float)(int)afStack_130[0] - local_e4) * fStack_24;
  }
  else {
    local_114 = -NAN;
    local_104[0] = 0.0;
    local_f4[0] = 3.40282e+38;
  }
  local_138 = local_138 - local_e0;
  if (3.0517578e-05 <= ABS(local_138)) {
    local_f4[1] = 1.0 / local_138;
    if (0.0 <= local_138) {
      iStack_110 = 1;
      local_104[1] = local_f4[1];
    }
    else {
      iStack_110 = -1;
      local_104[1] = -local_f4[1];
    }
    if (0.0 < local_138 * local_e0) {
      afStack_130[1] = (float)((int)afStack_130[1] + iStack_110);
    }
    local_f4[1] = local_f4[1] * ((float)(int)afStack_130[1] - local_e0);
  }
  else {
    iStack_110 = -1;
    local_104[1] = 0.0;
    local_f4[1] = 3.40282e+38;
  }
  fStack_13c = local_bc - local_dc;
  fStack_108 = ABS(fStack_13c);
  if (3.0517578e-05 <= fStack_108) {
    fStack_1c = 1.0 / fStack_13c;
    if (0.0 <= fStack_13c) {
      uStack_10c = 1;
      local_104[2] = fStack_1c;
    }
    else {
      uStack_10c = 0xffffffff;
      local_104[2] = -fStack_1c;
    }
    if (0.0 < local_dc * fStack_13c) {
      fVar16 = (float)((int)fVar16 + uStack_10c);
      afStack_130[2] = fVar16;
    }
    local_f4[2] = ((float)(int)afStack_130[2] - local_dc) * fStack_1c;
  }
  else {
    uStack_10c = 0xffffffff;
    local_104[2] = 0.0;
    local_f4[2] = 3.40282e+38;
  }
  if (((local_104[2] + local_104[0] == 0.0) || (local_104[1] + local_104[0] == 0.0)) ||
     (local_104[1] + local_104[2] == 0.0)) {
    if ((in_ECX[10] - 1U <= uVar18) || ((uint)(in_ECX[0xb] + -1) <= (uint)fVar16)) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar12 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
        return;
      }
      *puVar12 = &DAT_0186626c;
      uVar4 = rdtsc();
      uStack_148 = (float)uVar4;
      goto LAB_00be60a0;
    }
    fStack_84 = 1.0;
    iStack_80 = -1;
    uStack_74 = 0xffffffff;
    local_134 = local_e4 - (float)(int)afStack_130[0];
    uStack_54 = 0;
    afStack_130[3] = local_dc - (float)(int)afStack_130[2];
    fStack_94 = 1.0;
    fStack_90 = 1.0;
    fStack_8c = 1.0;
    (**(code **)(*in_ECX + 0x58))((int)&local_140 + 3);
    if (local_144._3_1_ == '\0') {
      (**(code **)(*in_ECX + 0x54))(uVar18 + 1,fVar16);
      (**(code **)(*in_ECX + 0x54))(uVar18,(int)fVar16 + 1);
      if (uStack_148 + local_138 <= 1.0) {
        fVar24 = (float10)(**(code **)(*in_ECX + 0x54))(uVar18,fVar16);
        fVar26 = (float10)uStack_148 - fVar24;
        fVar23 = (float10)fStack_13c - fVar24;
        fVar24 = fVar26 * (float10)local_134 + (float10)afStack_130[3] * fVar23 + fVar24;
        goto LAB_00be5e2a;
      }
      fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(uVar18 + 1,(int)fVar16 + 1);
      fVar26 = fVar23 - (float10)fStack_13c;
      fVar23 = fVar23 - (float10)uStack_148;
      fVar24 = ((float10)local_134 - (float10)1.0) * fVar26;
      fVar27 = fVar23 * (float10)afStack_130[3] + (float10)uStack_148;
LAB_00be5dcc:
      fVar24 = fVar24 + fVar27;
      iVar14 = 1;
    }
    else {
      fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(uVar18);
      uStack_148 = (float)fVar23;
      (**(code **)(*in_ECX + 0x54))(uVar18 + 1,(int)fVar16 + 1);
      if (local_138 < uStack_148) {
        fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(uVar18 + 1,fVar16);
        fVar26 = fVar23 - (float10)fStack_13c;
        fVar23 = (float10)uStack_148 - fVar23;
        fVar27 = fVar23 * (float10)afStack_130[3] + (float10)fStack_13c;
        fVar24 = fVar26 * (float10)local_134;
        goto LAB_00be5dcc;
      }
      fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(uVar18,(int)fVar16 + 1);
      fVar26 = (float10)uStack_148 - fVar23;
      fVar23 = fVar23 - (float10)fStack_13c;
      fVar24 = fVar26 * (float10)local_134 + fVar23 * (float10)afStack_130[3] + (float10)fStack_13c;
LAB_00be5e2a:
      iVar14 = 0;
    }
    fStack_8c = (float)-fVar23;
    fStack_94 = (float)-fVar26;
    fVar27 = (float10)local_d8 - fVar24;
    fVar24 = (float10)local_b8 - fVar24;
    if (fVar27 < fVar24) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar12 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
        return;
      }
      *puVar12 = &DAT_0186626c;
      uVar4 = rdtsc();
      uStack_148 = (float)uVar4;
      goto LAB_00be60a0;
    }
    fVar28 = (float10)0;
    if (param_3 == '\0') {
      if (fVar28 <= fVar27) goto LAB_00be5eda;
LAB_00be604c:
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar12 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
        return;
      }
      *puVar12 = &DAT_0186626c;
      uVar4 = rdtsc();
      uStack_148 = (float)uVar4;
    }
    else {
      if (fVar28 <= fVar27) {
LAB_00be5eda:
        if ((!NAN(fVar28) && !NAN(fVar24)) && fVar28 < fVar24 != (fVar28 == fVar24))
        goto LAB_00be604c;
        fVar27 = fVar27 / (fVar27 - fVar24);
      }
      else {
        if (fVar27 - (float10)param_4 < fVar24) {
          pvVar8 = TlsGetValue(DAT_022a7d4c);
          puVar12 = *(undefined4 **)((int)pvVar8 + 4);
          if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
            return;
          }
          *puVar12 = &DAT_0186626c;
          uVar4 = rdtsc();
          uStack_148 = (float)uVar4;
          goto LAB_00be60a0;
        }
        fVar27 = fVar28;
      }
      fStack_13c = (float)fVar27;
      if (fVar27 < (float10)(float)param_5[1]) {
        fVar26 = -fVar26 * (float10)(float)in_ECX[0x14];
        fVar24 = (float10)(float)in_ECX[0x15] * (float10)fStack_90;
        fVar25 = (float10)(float)in_ECX[0x16] * -fVar23;
        fVar23 = fVar25 * fVar25 + fVar24 * fVar24 + fVar26 * fVar26;
        if ((NAN(fVar23) || NAN(fVar28)) || fVar23 < fVar28 == (fVar23 == fVar28)) {
          uStack_148 = (float)fVar23;
          fVar23 = fVar23 * (float10)0.5;
          pfStack_a8 = (float *)(0x5f375a86U - ((int)uStack_148 >> 1) &
                                (int)uStack_148 + 0x7f800000 >> 0x1f);
          fVar27 = (float10)(float)pfStack_a8;
          fVar28 = (float10)1.5;
          fVar27 = fVar27 * fVar28 - fVar27 * fVar23 * fVar27 * fVar27;
          fVar27 = fVar27 * fVar28 - fVar27 * fVar23 * fVar27 * fVar27;
          fVar28 = fVar28 * fVar27 - fVar27 * fVar27 * fVar27 * fVar23;
          fVar27 = (float10)fStack_13c;
        }
        fStack_94 = (float)(fVar28 * fVar26);
        iStack_80 = iVar14 + ((int)fVar16 * 0x8000 + uVar18) * 2;
        fStack_90 = (float)(fVar24 * fVar28);
        fStack_8c = (float)(fVar25 * fVar28);
        fStack_88 = (float)(fVar28 * (float10)((float)in_ECX[0x17] * fStack_88));
        fStack_84 = (float)fVar27;
        (**(code **)*param_5)(param_2,&fStack_94);
      }
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar12 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
        return;
      }
      *puVar12 = &DAT_0186626c;
      uVar4 = rdtsc();
      uStack_148 = (float)uVar4;
    }
    goto LAB_00be60a0;
  }
  fStack_a0 = local_e0;
  fStack_a4 = local_e4;
  fStack_9c = local_dc;
  uStack_148 = (float)(in_ECX[10] + -1);
  fVar16 = (float)(int)uStack_148;
  fStack_118 = (float)uVar18;
  if ((int)local_114 < 1) {
    if ((fVar16 < fStack_c4) || (local_e4 < 0.0)) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar12 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
        return;
      }
      *puVar12 = &DAT_0186626c;
      uVar4 = rdtsc();
      uStack_148 = (float)uVar4;
      goto LAB_00be60a0;
    }
    uVar9 = in_ECX[10] - 2;
    if ((int)uVar9 < (int)uVar18) {
      afStack_130[0] = (float)uVar9;
      fVar16 = (local_e4 - fVar16) * local_104[0];
      goto LAB_00be4d4b;
    }
LAB_00be4f5a:
    fVar11 = local_e0;
  }
  else {
    if ((fStack_c4 < 0.0) || (fVar16 < local_e4)) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar12 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar12 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar12 = &DAT_0186626c;
        uVar4 = rdtsc();
        puVar12[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar8 + 4) = puVar12 + 3;
        return;
      }
      return;
    }
    if (0 < (int)uVar18) goto LAB_00be4f5a;
    afStack_130[0] = 1.4013e-45;
    fVar16 = -(local_104[0] * local_e4);
LAB_00be4d4b:
    local_f4[0] = local_104[0] + fVar16;
    fVar11 = local_138 * fVar16 + local_e0;
    fVar1 = fStack_13c * fVar16 + local_dc;
    fVar16 = fVar16 * fStack_108;
    uVar13 = (uint)fVar16 >> 0x17 & 0xff;
    uVar10 = (int)(uVar13 - 0x97) >> 0x1f;
    uVar9 = ~uVar10;
    uVar17 = uVar13 - 0x96 & uVar9;
    uVar10 = 0x17 - (uVar13 - 0x7f) & uVar10;
    uVar10 = (uVar10 | -(uint)(0x1f < (int)uVar10)) & 0x1f;
    sVar6 = (sbyte)uVar10;
    uVar19 = (uint)fVar16 & ~((int)ABS(fVar16) + -1 >> 0x1f);
    uVar9 = -0x800000 >> (((byte)((int)(uVar13 - 0x97) >> 0x1f) & 0xf7) - sVar6 & 0x1f) | uVar9;
    uVar20 = (uVar19 & 0x7fffff | 0x800000) & uVar9;
    afStack_130[2] =
         (float)((int)afStack_130[2] + -2 +
                ((((int)(((uVar20 * 2 - 1 | (int)uVar19 >> 0x1f) - uVar20) + 1 &
                        ~((int)(uVar13 - 0x7f) >> 0x1f)) >> sVar6) <<
                 (((byte)uVar17 | -(0x1f < (int)uVar17)) & 0x1f)) -
                (~((int)((~uVar9 & uVar19) - 1 & uVar9 + 1 | uVar10 - 1) >> 0x1f) &
                 (int)uVar19 >> 0x1f & 1U)) * uStack_10c);
    uVar10 = (uint)fVar1 >> 0x17 & 0xff;
    uVar9 = (int)(uVar10 - 0x97) >> 0x1f;
    uVar13 = ~uVar9;
    uStack_120 = uVar10 - 0x96 & uVar13;
    uVar9 = 0x17 - (uVar10 - 0x7f) & uVar9;
    local_144 = (float)((uVar9 | -(uint)(0x1f < (int)uVar9)) & 0x1f);
    uVar17 = (uint)fVar1 & ~((int)ABS(fVar1) + -1 >> 0x1f);
    uVar13 = -0x800000 >>
             (((byte)((int)(uVar10 - 0x97) >> 0x1f) & 0xf7) - SUB41(local_144,0) & 0x1f) | uVar13;
    uVar9 = uVar13 & (uVar17 & 0x7fffff | 0x800000);
    iVar21 = (((int)(((uVar9 * 2 - 1 | (int)uVar17 >> 0x1f) - uVar9) + 1 &
                    ~((int)(uVar10 - 0x7f) >> 0x1f)) >> SUB41(local_144,0)) <<
             (((byte)uStack_120 | -(0x1f < (int)uStack_120)) & 0x1f)) -
             (~((int)((~uVar13 & uVar17) - 1 & uVar13 + 1 | (int)local_144 - 1U) >> 0x1f) &
              (int)uVar17 >> 0x1f & 1U);
    if ((int)afStack_130[2] <= iVar21) {
      afStack_130[2] = (float)(iVar21 + 1);
    }
    afStack_130[2] = (float)((int)afStack_130[2] + ((int)uStack_10c >> 1));
    if (local_104[2] != 0.0) {
      local_f4[2] = ((float)(int)afStack_130[2] - local_dc) * fStack_1c;
    }
  }
  uStack_148 = (float)(in_ECX[0xb] + -1);
  fVar16 = (float)(int)uStack_148;
  if ((int)uStack_10c < 1) {
    if ((fVar16 < local_bc) || (local_dc < 0.0)) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar12 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
        return;
      }
      *puVar12 = &DAT_0186626c;
      uVar4 = rdtsc();
      uStack_148 = (float)uVar4;
      goto LAB_00be60a0;
    }
    fVar1 = (float)(in_ECX[0xb] + -2);
    if ((int)fVar1 < (int)afStack_130[2]) {
      afStack_130[2] = fVar1;
      fVar16 = (local_dc - fVar16) * local_104[2];
      goto LAB_00be503b;
    }
  }
  else {
    if ((local_bc < 0.0) || (fVar16 < local_dc)) {
      pvVar8 = TlsGetValue(DAT_022a7d4c);
      puVar12 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar12 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar12 = &DAT_0186626c;
        uVar4 = rdtsc();
        puVar12[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar8 + 4) = puVar12 + 3;
        return;
      }
      return;
    }
    if ((int)afStack_130[2] < 1) {
      afStack_130[2] = 1.4013e-45;
      fVar16 = -(local_104[2] * local_dc);
LAB_00be503b:
      local_f4[2] = local_104[2] + fVar16;
      fVar1 = fVar16 * local_f4[3] + local_e4;
      fVar11 = local_138 * fVar16 + local_e0;
      fVar16 = fStack_34 * fVar16;
      uVar13 = (uint)fVar16 >> 0x17 & 0xff;
      uVar10 = (int)(uVar13 - 0x97) >> 0x1f;
      uVar9 = ~uVar10;
      uVar17 = uVar13 - 0x96 & uVar9;
      uVar10 = 0x17 - (uVar13 - 0x7f) & uVar10;
      uVar10 = (uVar10 | -(uint)(0x1f < (int)uVar10)) & 0x1f;
      sVar6 = (sbyte)uVar10;
      uVar19 = (uint)fVar16 & ~((int)ABS(fVar16) + -1 >> 0x1f);
      uVar9 = -0x800000 >> (((byte)((int)(uVar13 - 0x97) >> 0x1f) & 0xf7) - sVar6 & 0x1f) | uVar9;
      uVar20 = (uVar19 & 0x7fffff | 0x800000) & uVar9;
      iVar21 = ((((int)(((uVar20 * 2 - 1 | (int)uVar19 >> 0x1f) - uVar20) + 1 &
                       ~((int)(uVar13 - 0x7f) >> 0x1f)) >> sVar6) <<
                (((byte)uVar17 | -(0x1f < (int)uVar17)) & 0x1f)) -
               (~((int)((~uVar9 & uVar19) - 1 & uVar9 + 1 | uVar10 - 1) >> 0x1f) &
                (int)uVar19 >> 0x1f & 1U)) * (int)local_114 + -2 + uVar18;
      uVar10 = (uint)fVar1 >> 0x17 & 0xff;
      uVar9 = (int)(uVar10 - 0x97) >> 0x1f;
      uVar18 = ~uVar9;
      local_138 = (float)(uVar10 - 0x96 & uVar18);
      uVar9 = 0x17 - (uVar10 - 0x7f) & uVar9;
      local_144 = (float)((uVar9 | -(uint)(0x1f < (int)uVar9)) & 0x1f);
      uVar13 = (uint)fVar1 & ~((int)ABS(fVar1) + -1 >> 0x1f);
      uVar18 = -0x800000 >>
               (((byte)((int)(uVar10 - 0x97) >> 0x1f) & 0xf7) - SUB41(local_144,0) & 0x1f) | uVar18;
      uVar9 = uVar18 & (uVar13 & 0x7fffff | 0x800000);
      uStack_148 = (float)((int)uVar13 >> 0x1f);
      iVar22 = (((int)(((uVar9 * 2 - 1 | (uint)uStack_148) - uVar9) + 1 &
                      ~((int)(uVar10 - 0x7f) >> 0x1f)) >> SUB41(local_144,0)) <<
               ((SUB41(local_138,0) | -(0x1f < (int)local_138)) & 0x1f)) -
               (~((int)((~uVar18 & uVar13) - 1 & uVar18 + 1 | (int)local_144 - 1U) >> 0x1f) &
                (uint)uStack_148 & 1);
      if (iVar21 <= iVar22) {
        iVar21 = iVar22 + 1;
      }
      afStack_130[0] = (float)(iVar21 + ((int)local_114 >> 1));
      if (local_104[0] != 0.0) {
        local_f4[0] = ((float)(int)afStack_130[0] - local_e4) * fStack_24;
      }
    }
  }
  if ((uint)in_ECX[10] <= (uint)afStack_130[0]) {
    pvVar8 = TlsGetValue(DAT_022a7d4c);
    puVar12 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar12 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar12 = &DAT_0186626c;
      uVar4 = rdtsc();
      puVar12[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar8 + 4) = puVar12 + 3;
      return;
    }
    return;
  }
  if ((uint)in_ECX[10] <= (uint)((int)afStack_130[0] - (int)local_114)) {
    pvVar8 = TlsGetValue(DAT_022a7d4c);
    puVar12 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar12 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar12 = &DAT_0186626c;
      uVar4 = rdtsc();
      puVar12[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar8 + 4) = puVar12 + 3;
      return;
    }
    return;
  }
  bVar3 = local_104[1] == 0.0;
  bVar15 = -1 < (int)(uStack_10c ^ (uint)local_114) != (uStack_14c._3_1_ != '\0');
  local_140 = (float)CONCAT13(bVar15,(undefined3)local_140);
  if (bVar3) {
    local_140 = (float)((uint)fVar2 & 0xffffff);
  }
  bVar7 = true;
  uStack_120 = 2;
  if (uStack_14c._3_1_ == '\0') {
    afStack_130[1] = afStack_130[2];
  }
  else {
    afStack_130[1] = (float)-(int)afStack_130[2];
  }
  afStack_130[1] = (float)((int)afStack_130[0] + (int)afStack_130[1]);
  if (bVar3 || !bVar15) {
    if (0.0 < (float)iStack_110 * (fVar11 - (float)(int)afStack_130[1])) {
      bVar7 = false;
      uStack_120 = 0;
      iVar21 = iStack_110;
      goto LAB_00be538a;
    }
  }
  else if (ABS(fVar11 - (float)(int)afStack_130[1]) <= 1.0) {
    bVar7 = false;
    uStack_120 = 0;
  }
  else {
    iVar21 = -iStack_110;
LAB_00be538a:
    afStack_130[1] = (float)((int)afStack_130[1] + iVar21);
  }
  if (local_104[1] == 0.0) {
    local_f4[1] = 3.40282e+38;
  }
  else {
    local_f4[1] = ((float)(int)afStack_130[1] - local_e0) * local_104[1] * (float)iStack_110;
  }
  if (local_104[0] == 0.0) {
    fVar2 = -3.40282e+38;
  }
  else {
    fVar2 = local_f4[0] - local_104[0];
  }
  if (local_104[1] == 0.0) {
    fVar16 = -3.40282e+38;
  }
  else {
    fVar16 = local_f4[1] - local_104[1];
  }
  if (local_104[2] == 0.0) {
    fVar11 = -3.40282e+38;
  }
  else {
    fVar11 = local_f4[2] - local_104[2];
  }
  if (bVar3 || !bVar15) {
    if (fStack_108 <= fStack_34) {
      if (bVar7) {
        local_134 = 0.0;
      }
      else {
        local_134 = 1.4013e-45;
        if (fVar16 <= fVar11) goto LAB_00be5480;
      }
    }
    else if (bVar7) {
LAB_00be5480:
      local_134 = 2.8026e-45;
    }
    else {
      if (fVar2 <= fVar16) goto LAB_00be541f;
      local_134 = 0.0;
    }
  }
  else if (bVar7) {
    if (fVar2 <= fVar11) goto LAB_00be5480;
    local_134 = 0.0;
  }
  else {
LAB_00be541f:
    local_134 = 1.4013e-45;
  }
  fVar2 = local_f4[(int)local_134];
  local_104[(int)local_134 + -0xb] =
       (float)((int)local_104[(int)local_134 + -0xb] - (int)local_104[(int)local_134 + -4]);
  local_f4[(int)local_134] = fVar2 - local_104[(int)local_134];
  fStack_118 = 3.40282e+38;
  fStack_d0 = 0.0;
  afStack_130[3] = -1.0;
  if ((uint)afStack_130[0] < (uint)in_ECX[10]) {
    do {
      fVar16 = afStack_130[2];
      fVar2 = afStack_130[0];
      if ((uint)in_ECX[0xb] <= (uint)afStack_130[2]) break;
      if ((float)param_5[1] < afStack_130[3]) {
        pvVar8 = TlsGetValue(DAT_022a7d4c);
        puVar12 = *(undefined4 **)((int)pvVar8 + 4);
        if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
          return;
        }
        *puVar12 = &DAT_0186626c;
        uVar4 = rdtsc();
        uStack_148 = (float)uVar4;
        goto LAB_00be60a0;
      }
      local_11c = local_f4[(int)local_134];
      pfStack_a8 = local_f4 + (int)local_134;
      iStack_c8 = (int)afStack_130[0] - (int)local_114;
      fStack_a4 = local_11c * local_f4[3] + local_e4;
      fStack_9c = local_11c * fStack_13c + local_dc;
      fStack_98 = local_d8 + local_11c * (local_b8 - local_d8);
      if (local_134 == 0.0) {
        fVar23 = (float10)(**(code **)(*in_ECX + 0x54))
                                    (afStack_130[0],(int)afStack_130[2] - uStack_10c);
        uStack_14c = (float)fVar23;
        fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(fVar2,fVar16);
        fVar26 = ((float10)local_144 - fVar23) *
                 ABS((float10)fStack_9c - (float10)(int)afStack_130[2]);
      }
      else if (local_134 == 2.8026e-45) {
        fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(iStack_c8,afStack_130[2]);
        uStack_14c = (float)fVar23;
        fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(fVar2,fVar16);
        fVar26 = ((float10)local_144 - fVar23) *
                 ABS((float10)fStack_a4 - (float10)(int)afStack_130[0]);
      }
      else {
        local_144 = afStack_130[2];
        fStack_cc = ABS(fStack_a4 - (float)(int)afStack_130[0]);
        if (local_140._3_1_ == '\0') {
          fVar11 = (float)((int)afStack_130[2] - uStack_10c);
        }
        else {
          local_144 = (float)((int)afStack_130[2] - uStack_10c);
          fVar11 = afStack_130[2];
        }
        fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(iStack_c8,fVar11);
        local_140 = (float)fVar23;
        fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(fVar2,uStack_14c);
        fVar26 = ((float10)local_138 - fVar23) * (float10)fStack_cc;
      }
      fVar26 = fVar26 + fVar23;
      local_138 = (float)fVar26;
      fVar23 = (float10)fStack_98;
      if (param_3 == '\0') {
        if ((fVar23 >= fVar26) || (fStack_d0 < fStack_118)) goto LAB_00be5a8a;
LAB_00be5732:
        fVar23 = (float10)afStack_130[3];
        fVar24 = (float10)local_11c;
        fVar27 = (float10)0;
        if (fVar23 < fVar27) {
          fVar23 = fVar24 / (fVar24 - fVar23);
          fVar23 = (float10)local_d8 -
                   (((float10)1 - fVar23) * fVar26 + fVar23 * (float10)fStack_118);
          if (fVar23 < fVar27) {
            if (param_3 == '\0') goto LAB_00be5a8a;
            fVar23 = fVar27;
          }
          fVar23 = (fVar23 / (fVar23 - ((float10)fStack_98 - fVar26))) * fVar24;
        }
        else {
          fVar27 = (float10)fStack_d0 - (float10)fStack_118;
          fVar23 = (fVar24 - fVar23) * (fVar27 / (fVar27 - ((float10)fStack_98 - fVar26))) + fVar23;
        }
        local_144 = (float)fVar23;
LAB_00be57b7:
        fStack_118 = (float)fVar26;
        fStack_d0 = fStack_98;
        afStack_130[3] = local_11c;
        if ((float10)(float)param_5[1] < fVar23) {
          pvVar8 = TlsGetValue(DAT_022a7d4c);
          puVar12 = *(undefined4 **)((int)pvVar8 + 4);
          if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
            return;
          }
          *puVar12 = &DAT_0186626c;
          uVar4 = rdtsc();
          uStack_148 = (float)uVar4;
          goto LAB_00be60a0;
        }
        fStack_84 = 1.0;
        iVar21 = (int)fVar16 - uStack_10c;
        fStack_88 = 0.0;
        fStack_90 = 1.0;
        iStack_80 = 0xffffffff;
        uStack_54 = 0;
        uStack_74 = 0xffffffff;
        if (local_140._3_1_ == '\0') {
          fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(iStack_c8,iVar21);
          local_140 = (float)fVar23;
          fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(local_138,fVar16);
          afStack_130[1] = (float)fVar23;
          if ((local_144 != 0.0) && ((local_144 != 1.4013e-45 || (fStack_118 <= fStack_44)))) {
            fVar26 = (float10)(**(code **)(*in_ECX + 0x54))(local_d8,fVar16);
            fVar23 = fVar26 - (float10)local_134;
            fVar2 = fStack_150;
            goto LAB_00be58f6;
          }
          fVar26 = (float10)(**(code **)(*in_ECX + 0x54))(local_140,iVar21);
          fVar23 = (float10)fStack_150 - fVar26;
          fVar26 = fVar26 - (float10)local_134;
LAB_00be5978:
          bVar3 = (int)fVar16 < iVar21 != ((char)((uint)iVar14 >> 0x18) != '\0');
        }
        else {
          fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(afStack_130[0],iVar21);
          afStack_130[3] = (float)fVar23;
          fVar23 = (float10)(**(code **)(*in_ECX + 0x54))(fStack_d0,fVar16);
          uStack_148 = (float)fVar23;
          if (local_144 == 1.4013e-45) {
            fVar26 = (float10)(**(code **)(*in_ECX + 0x54))(local_d8,iVar21);
            fVar23 = fVar26 - (float10)local_134;
            fVar26 = fVar26 - (float10)fStack_150;
            goto LAB_00be5978;
          }
          fVar26 = (float10)(**(code **)(*in_ECX + 0x54))(local_140,fVar16);
          fVar23 = (float10)fStack_150 - fVar26;
          fVar2 = local_134;
LAB_00be58f6:
          fVar26 = (float10)fVar2 - fVar26;
          bVar3 = iVar21 < (int)fVar16 != ((char)((uint)iVar14 >> 0x18) != '\0');
        }
        fVar27 = (float10)(float)in_ECX[0x14] * (float10)(int)afStack_130[1] * fVar23;
        fVar24 = (float10)(float)in_ECX[0x15] * (float10)(float)pfStack_a8;
        fVar28 = (float10)(float)in_ECX[0x16] * fVar26 * (float10)(int)afStack_130[3];
        fVar26 = fVar28 * fVar28 + fVar24 * fVar24 + fVar27 * fVar27;
        fVar23 = (float10)0;
        if (fVar23 < fVar26) {
          local_e4 = (float)fVar26;
          fVar26 = fVar26 * (float10)0.5;
          fStack_50 = (float)(0x5f375a86U - ((int)local_e4 >> 1) &
                             (int)local_e4 + 0x7f800000 >> 0x1f);
          fVar23 = (float10)fStack_50;
          fVar25 = (float10)1.5;
          fVar23 = fVar23 * fVar25 - fVar23 * fVar26 * fVar23 * fVar23;
          fVar23 = fVar23 * fVar25 - fVar23 * fVar26 * fVar23 * fVar23;
          fVar23 = fVar25 * fVar23 - fVar23 * fVar23 * fVar23 * fVar26;
        }
        fStack_ac = (float)(fVar23 * fVar27);
        pfStack_a8 = (float *)(float)(fVar24 * fVar23);
        fStack_98 = (float)((bVar3 - 0x10002) +
                           ((((int)fVar16 - ((int)afStack_130[3] >> 1)) * 0x8000 -
                            ((int)afStack_130[1] >> 1)) + (int)uStack_148) * 2);
        fStack_a4 = (float)(fVar28 * fVar23);
        fStack_a0 = (float)(fVar23 * (float10)((float)in_ECX[0x17] * fStack_a0));
        fStack_9c = unaff_ESI;
        (**(code **)*param_5)(param_2,&fStack_ac);
        if (param_3 != '\0') {
          param_3 = '\0';
        }
      }
      else {
        if (fVar23 < fVar26) {
          fVar23 = fVar23 - fVar26;
          fVar24 = ((float10)fStack_d0 - (float10)fStack_118) -
                   ((float10)local_11c - (float10)afStack_130[3]) * (float10)param_4;
          if ((NAN(fVar24) || NAN(fVar23)) || fVar24 < fVar23 == (fVar24 == fVar23)) {
            if ((float10)0 < (float10)fStack_d0 - (float10)fStack_118) goto LAB_00be5732;
            fStack_cc = (float)(float10)0;
            uStack_148 = afStack_130[3];
            if (afStack_130[3] < fStack_cc) {
              uStack_148 = fStack_cc;
            }
            fVar23 = (float10)uStack_148;
            fVar26 = (float10)local_138;
            local_144 = uStack_148;
            goto LAB_00be57b7;
          }
        }
LAB_00be5a8a:
        fStack_118 = (float)fVar26;
        fStack_d0 = fStack_98;
        afStack_130[3] = local_11c;
      }
      local_104[(int)local_134 + -0xb] =
           (float)((int)local_104[(int)local_134 + -0xb] + (int)local_104[(int)local_134 + -4]);
      uStack_120 = uStack_120 ^ 2;
      *pfStack_a8 = local_104[(int)local_134] + *pfStack_a8;
      if (local_140._3_1_ == '\0') {
        if (fStack_108 <= fStack_34) {
          if (uStack_120 == 0) {
            local_134 = 1.4013e-45;
            if (local_f4[2] <= local_f4[1]) goto LAB_00be5b54;
          }
          else {
            local_134 = 0.0;
          }
        }
        else if (uStack_120 == 0) {
          if (local_f4[1] <= local_f4[0]) goto LAB_00be5ad0;
          local_134 = 0.0;
        }
        else {
LAB_00be5b54:
          local_134 = 2.8026e-45;
        }
      }
      else if (uStack_120 == 0) {
LAB_00be5ad0:
        local_134 = 1.4013e-45;
      }
      else {
        if (local_f4[2] <= local_f4[0]) goto LAB_00be5b54;
        local_134 = 0.0;
      }
    } while ((uint)afStack_130[0] < (uint)in_ECX[10]);
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar12 = *(undefined4 **)((int)pvVar8 + 4);
  if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar12) {
    return;
  }
  *puVar12 = &DAT_0186626c;
  uVar4 = rdtsc();
  uStack_148 = (float)uVar4;
LAB_00be60a0:
  puVar12[1] = uStack_148;
  *(undefined4 **)((int)pvVar8 + 4) = puVar12 + 3;
  return;
}


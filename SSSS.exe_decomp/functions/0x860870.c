// rea decompile_all
// name: FUN_00860870
// address: 0x860870
// body: available
// range: 0x860870-0x860d7e inclusive
// range: 0x860d80-0x8613a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00860870(float param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  float *pfVar12;
  int in_ECX;
  undefined4 uVar13;
  float *pfVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float10 fVar18;
  double dVar19;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined8 local_13c;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  float local_114;
  int local_110;
  float local_10c;
  int *local_108;
  int local_104;
  float local_100;
  float local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  int local_ec;
  float local_e8;
  float local_e4;
  char local_dd;
  float local_dc;
  float local_d8 [15];
  float afStack_9c [5];
  float local_88 [7];
  float afStack_6c [5];
  float local_58 [7];
  float afStack_3c [5];
  float local_28 [4];
  float local_18 [4];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_3c + 0xe));
  local_11c = param_1;
  if (param_1 == 0.0) {
    local_11c = *(float *)(in_ECX + 0x238);
  }
  local_104 = in_ECX;
  local_118 = FUN_0080c120();
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      local_108 = DAT_01ff13b4;
      (**(code **)(*DAT_01ff13b4 + 0x10))();
      FUN_007e9450(local_108);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_110 = 0;
  if (*(int *)(*(int *)(in_ECX + 0x1e8) + 0x24) < 3) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1e8) + 0x2c) + 8);
  }
  local_dc = *(float *)(in_ECX + 0x130) / *(float *)(in_ECX + 0xfc);
  fVar17 = *(float *)(in_ECX + 0x230);
  piVar15 = (int *)(param_2 * 0x50);
  iVar9 = *(int *)(in_ECX + 0x1a4) + (int)piVar15;
  local_108 = piVar15;
  local_f0 = fVar17;
  iVar9 = FUN_00845be0(fVar17,uVar13,*(undefined4 *)(iVar9 + 0x4c),local_dc,
                       *(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                       *(undefined4 *)(iVar9 + 0x18),iVar9 + 0x44,*(undefined4 *)(in_ECX + 0x11c),
                       *(undefined4 *)(iVar9 + 0x20),0);
  if (iVar9 < 0) {
    local_110 = iVar9;
  }
  local_dc = *(float *)((int)piVar15 + 0x1c + *(int *)(in_ECX + 0x1a4));
  uVar3 = *(uint *)((int)fVar17 + 0x2c);
  local_ec = 0x3a83126f;
  cVar8 = FUN_0080ca20();
  if (cVar8 == '\0') {
    if (uVar3 == 0) {
LAB_00860a57:
      cVar8 = FUN_007e99b0();
      if (cVar8 != '\0') {
        local_ec = 0x3b808081;
      }
    }
    else {
      uVar10 = uVar3;
      if ((uVar3 & 0x80000000) != 0) {
        uVar10 = uVar3 & 0x7fffffff;
      }
      bVar7 = false;
      if (((uVar10 == 0x22) || (uVar10 == 0x24)) || (uVar10 == 0x6e)) {
        bVar7 = true;
      }
      if (bVar7) {
        local_ec = 0x3a83126f;
      }
      else {
        bVar7 = false;
        if (((uVar3 == 0x1f) || (uVar3 == 0x23)) || (uVar3 == 0x43)) {
          bVar7 = true;
        }
        if (!bVar7) goto LAB_00860a57;
        local_ec = 0x3a83126f;
      }
    }
  }
  fVar18 = (float10)FUN_0085c450();
  local_114 = (float)(((float10)0.0625 / fVar18) / (float10)local_dc);
  fVar18 = (float10)_CIlog();
  local_e4 = (float)fVar18;
  local_dc = local_e4;
  fVar18 = (float10)_CIlog();
  local_dc = local_e4 / (float)fVar18;
  local_fc = local_dc / local_114;
  fVar18 = (float10)_CIlog();
  local_e4 = (float)fVar18;
  local_dc = local_e4;
  fVar18 = (float10)_CIlog();
  local_dc = local_e4 / (float)fVar18;
  dVar19 = ceil((double)local_dc);
  local_dc = (float)dVar19;
  local_f8 = FUN_00e6bbf0();
  piVar11 = &local_f8;
  if (7 < local_f8) {
    piVar11 = &DAT_011dd198;
  }
  local_f8 = *piVar11;
  local_100 = (float)local_f8;
  local_13c = (double)(local_fc * 4.0);
  fVar18 = (float10)_CIpow();
  local_dc = (float)local_13c / (float)fVar18;
  dVar19 = ceil((double)local_dc);
  local_dc = (float)dVar19;
  local_120 = (float)FUN_00e6bbf0();
  if ((local_120 == 0.0) || (4 < (int)local_120)) {
    local_120 = 5.60519e-45;
  }
  local_dc = 1.0 / local_100;
  fVar18 = (float10)_CIpow();
  local_134 = (float)fVar18;
  iVar4 = *(int *)(*(int *)(in_ECX + 0x204) + 0x2c);
  local_fc = *(float *)((int)piVar15 + 0x24 + *(int *)(in_ECX + 0x1a4));
  iVar9 = (int)piVar15 + *(int *)(in_ECX + 0x1a4);
  uVar13 = *(undefined4 *)(iVar9 + 0x28);
  local_13c = (double)CONCAT44(*(undefined4 *)(iVar4 + *(int *)(in_ECX + 0xcc) * 4 + 4),
                               *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0xcc) * 4));
  local_17c = *(float *)(iVar9 + 0x34);
  local_150 = *(undefined4 *)(iVar9 + 0x2c);
  uVar1 = *(undefined4 *)(iVar9 + 0x30);
  local_178 = *(float *)(iVar9 + 0x38);
  local_174 = *(float *)(iVar9 + 0x3c);
  local_170 = *(undefined4 *)(iVar9 + 0x40);
  iVar9 = *(int *)(in_ECX + 0x1a4);
  local_130 = *(float *)(iVar9 + (int)piVar15);
  local_12c = *(float *)(iVar9 + 4 + (int)piVar15);
  local_128 = *(float *)(iVar9 + (int)piVar15 + 8);
  local_124 = *(float *)(iVar9 + (int)piVar15 + 0xc);
  if ((local_fc == 0.0) && (((local_17c != 1.0 || (local_178 != 1.0)) || (local_174 != 1.0)))) {
    local_130 = local_130 * local_17c;
    local_12c = local_178 * local_12c;
    local_128 = local_174 * local_128;
  }
  local_100 = 0.0;
  local_ec = 0;
  fVar17 = local_f0;
  local_dc = local_134;
  if (0 < local_f8) {
    do {
      local_f0 = local_134;
      local_dd = local_ec == local_f8 + -1;
      if (local_ec == 0) {
        local_f0 = local_134 * 0.25;
      }
      local_e4 = 0.0;
      do {
        fVar5 = local_e4;
        local_dc = (float)(int)local_e4 * local_114;
        fVar18 = (float10)_CIpow();
        local_e4 = (float)((int)fVar5 + 1);
        afStack_3c[(int)local_e4] = (float)fVar18 * local_f0;
      } while ((int)local_e4 < 4);
      local_e4 = 5.60519e-45;
      if (local_dd != '\0') {
        local_e4 = local_120;
      }
      local_dc = 5.60519e-45;
      pfVar12 = &local_dc;
      if ((int)local_e4 < 5) {
        pfVar12 = &local_e4;
      }
      fVar5 = *pfVar12;
      if ((local_ec == local_f8 + -1) || ((int)fVar5 < 4)) {
        local_dd = '\x01';
        if (local_fc != 0.0) goto LAB_00860e69;
        local_f0 = local_11c;
      }
      else {
        local_dd = '\0';
LAB_00860e69:
        local_f0 = local_d8[(int)local_100 - 0x19];
      }
      fVar6 = (float)*(int *)((int)fVar17 + 0x44);
      if (*(int *)((int)fVar17 + 0x44) < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      local_164 = fVar6 * *(float *)((int)fVar17 + 0x68) + *(float *)((int)fVar17 + 0x70);
      fVar6 = (float)*(int *)((int)fVar17 + 0x48);
      if (*(int *)((int)fVar17 + 0x48) < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      local_e8 = fVar6 * *(float *)((int)fVar17 + 0x6c) + *(float *)((int)fVar17 + 0x74);
      local_10c = (float)*(int *)((int)local_f0 + 0x44);
      if (*(int *)((int)local_f0 + 0x44) < 0) {
        local_10c = local_10c + 4.2949673e+09;
      }
      local_dc = (float)*(int *)((int)local_f0 + 0x48);
      if (*(int *)((int)local_f0 + 0x48) < 0) {
        local_dc = local_dc + 4.2949673e+09;
      }
      FUN_00826540(0,0,1,0,0);
      fVar6 = (float)*(int *)((int)fVar17 + 0x44);
      if (*(int *)((int)fVar17 + 0x44) < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      local_158 = fVar6 * *(float *)((int)local_108 + 0x44 + *(int *)(in_ECX + 0x1a4)) *
                  *(float *)((int)fVar17 + 0x68) + *(float *)((int)fVar17 + 0x70);
      fVar6 = (float)*(int *)((int)fVar17 + 0x48);
      if (*(int *)((int)fVar17 + 0x48) < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      local_e4 = 0.0;
      local_154 = fVar6 * *(float *)((int)local_108 + 0x48 + *(int *)(in_ECX + 0x1a4)) *
                  *(float *)((int)fVar17 + 0x6c) + *(float *)((int)fVar17 + 0x74);
      if (0 < (int)fVar5) {
        fVar18 = (float10)_CIpow();
        local_f4 = (float)fVar18;
        iVar9 = FUN_00e6bbf0();
        pfVar12 = local_d8 + 2;
        pfVar14 = local_d8 + 1;
        local_f4 = (float)iVar9;
        local_160 = 0.0 - local_158;
        local_15c = 0.0 - local_154;
        fVar6 = local_e8 - local_154;
        fVar16 = 0.0;
        do {
          local_14c = afStack_3c[(int)fVar16 + 1];
          pfVar12[-2] = local_14c;
          pfVar12[-1] = local_14c;
          *pfVar12 = local_14c;
          pfVar12[1] = local_14c;
          if (local_dd != '\0') {
            iVar4 = *(int *)(local_104 + 0x134);
            pfVar14[-1] = pfVar14[-1] * local_130;
            *pfVar14 = *pfVar14 * local_12c;
            pfVar14[1] = local_128 * pfVar14[1];
            pfVar14[2] = pfVar14[2] * local_124;
            local_e8 = *(float *)(local_104 + 0xfc) * 0.035 * *(float *)(iVar4 + 4) *
                       *(float *)(local_104 + 0x100) * 0.25 * 4.0;
            pfVar12[-2] = local_e8 * pfVar12[-2];
            pfVar12[-1] = pfVar12[-1] * local_e8;
            *pfVar12 = local_e8 * *pfVar12;
            pfVar12[1] = local_e8 * pfVar12[1];
          }
          fVar2 = (float)(int)local_e4;
          local_e4 = (float)((int)fVar16 + 1);
          pfVar12 = pfVar12 + 4;
          pfVar14 = pfVar14 + 4;
          local_e8 = 1.0 / ((fVar2 * (float)iVar9 + local_dc) / local_dc);
          local_16c = local_e8 * local_160;
          local_168 = local_15c * local_e8;
          afStack_6c[(int)local_e4 * 2 + 3] = local_16c + local_158;
          afStack_6c[(int)local_e4 * 2 + 4] = local_168 + local_154;
          afStack_9c[(int)local_e4 * 2 + 3] = (local_164 - local_158) * local_e8 + local_158;
          fVar2 = afStack_6c[(int)local_e4 * 2 + 3];
          afStack_9c[(int)local_e4 * 2 + 4] = local_e8 * fVar6 + local_154;
          afStack_9c[(int)local_e4] = fVar2;
          afStack_6c[(int)local_e4] = afStack_6c[(int)local_e4 * 2 + 4];
          afStack_3c[(int)fVar16 + 5] = afStack_9c[(int)local_e4 * 2 + 3];
          afStack_3c[(int)fVar16 + 9] = afStack_9c[(int)local_e4 * 2 + 4];
          fVar16 = local_e4;
          local_148 = local_14c;
          local_144 = local_14c;
          local_140 = local_14c;
        } while ((int)local_e4 < (int)fVar5);
      }
      (**(code **)(**(int **)((int)fVar17 + 0x84) + 0x34))();
      iVar9 = FUN_00833640(0,0,local_10c,local_dc,afStack_9c + 1,afStack_6c + 1,afStack_3c + 5,
                           afStack_3c + 9,fVar5,local_d8,*(undefined4 *)((int)fVar17 + 0x84),
                           *(undefined4 *)(local_104 + 0x1dc),0);
      if (iVar9 < 0) {
        local_110 = iVar9;
      }
      local_114 = local_114 * 4.0;
      local_100 = (float)((int)local_100 + 1U & 0x80000001);
      if ((int)local_100 < 0) {
        local_100 = (float)(((int)local_100 - 1U | 0xfffffffe) + 1);
      }
      in_ECX = local_104;
      if (((int)fVar5 < 4) || (local_ec = local_ec + 1, local_f8 <= local_ec)) goto LAB_008612d7;
      fVar17 = local_f0;
    } while( true );
  }
LAB_008612e9:
  if (local_fc != 0.0) {
    FUN_00845d20(local_11c,local_f0,local_fc,uVar13,local_150,uVar1,&local_17c,
                 *(int *)(in_ECX + 0x1a4) + (int)piVar15 + 0x44,*(undefined4 *)(in_ECX + 0x11c),0);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_3c + 0xe));
  return;
LAB_008612d7:
  piVar15 = local_108;
  goto LAB_008612e9;
}


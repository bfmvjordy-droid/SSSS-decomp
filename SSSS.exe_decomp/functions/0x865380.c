// rea decompile_all
// name: FUN_00865380
// address: 0x865380
// body: available
// range: 0x865380-0x866e25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00865830) */
/* WARNING: Removing unreachable block (ram,0x00866323) */

void FUN_00865380(void)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_ECX;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  undefined8 uVar16;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  undefined1 local_15c [12];
  undefined4 local_150;
  char local_149;
  float local_148;
  float local_144;
  undefined8 local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108 [64];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_108 + 0x41));
  if ((((*(int *)(in_ECX + 0x210) != 0) && (0.0 < *(float *)(in_ECX + 0x100))) &&
      (0.0 < *(float *)(*(int *)(in_ECX + 0x134) + 4))) &&
     (0.0 < *(float *)(*(int *)(in_ECX + 0x134) + 0x14))) {
    FUN_0080c120();
    FUN_0080c1e0();
    local_118 = (float)(*(int *)(in_ECX + 0x23c) + -1);
    pfVar7 = (float *)(in_ECX + 0x178);
    local_114 = *(float *)(in_ECX + 0xfc) * 0.035 * *(float *)(*(int *)(in_ECX + 0x134) + 4) *
                *(float *)(in_ECX + 0x100);
    local_160 = *(float *)(*(int *)(in_ECX + 0x134) + 0x14) * 0.05 * 20.0 * local_114;
    fVar15 = (float10)FUN_00857920(pfVar7);
    cVar1 = *(char *)(in_ECX + 0x15c);
    local_11c = (float)(fVar15 * (float10)*(float *)(in_ECX + 0x174));
    if (cVar1 != '\0') {
      local_114 = 5.9604645e-08;
      pfVar5 = &local_11c;
      if (local_11c <= 5.9604645e-08) {
        pfVar5 = &local_114;
      }
      local_11c = *pfVar5;
    }
    fVar15 = (float10)FUN_00857920(in_ECX + 0x164);
    local_10c = (float)(fVar15 * (float10)*(float *)(in_ECX + 0x160));
    if (cVar1 != '\0') {
      local_114 = 5.9604645e-08;
      pfVar5 = &local_10c;
      if (local_10c <= 5.9604645e-08) {
        pfVar5 = &local_114;
      }
      local_10c = *pfVar5;
    }
    local_164 = (local_10c * local_11c * 0.5) / *(float *)(*(int *)(in_ECX + 0x134) + 8);
    local_114 = 0.6;
    local_174 = 0.0385;
    local_170 = 0.0781;
    local_16c = 0.723;
    local_168 = 0.0;
    local_134 = 0.267;
    local_130 = 0.128;
    local_12c = 0.586;
    local_128 = 0.0;
    pfVar5 = (float *)FUN_00857e10(local_15c,&local_134,&local_174,&local_114);
    fVar10 = local_164 * *pfVar5;
    fVar2 = pfVar5[1] * local_164;
    fVar3 = pfVar5[2] * local_164;
    fVar4 = local_164 * pfVar5[3];
    local_114 = (0.5 / *(float *)(*(int *)(in_ECX + 0x134) + 8)) * 0.125;
    local_134 = local_114 * 0.267;
    local_130 = local_114 * 0.128;
    local_12c = local_114 * 0.586;
    local_128 = local_114 * 0.0;
    fVar15 = (float10)FUN_00857920(pfVar7);
    local_11c = (float)(fVar15 * (float10)*(float *)(in_ECX + 0x174));
    if (cVar1 != '\0') {
      local_114 = 5.9604645e-08;
      pfVar5 = &local_11c;
      if (local_11c <= 5.9604645e-08) {
        pfVar5 = &local_114;
      }
      local_11c = *pfVar5;
    }
    local_114 = local_11c * 0.5;
    local_174 = local_114 * *pfVar7;
    local_170 = *(float *)(in_ECX + 0x17c) * local_114;
    local_16c = *(float *)(in_ECX + 0x180) * local_114;
    local_168 = local_114 * *(float *)(in_ECX + 0x184);
    local_149 = FUN_0085c1b0();
    local_108[3] = -0.33;
    local_148 = 112285.375;
    local_108[2] = -0.33;
    local_144 = -3.0064838e-33;
    local_108[1] = -0.33;
    local_140._0_4_ = -1.5581695e-16;
    local_108[0] = -0.33;
    local_108[7] = -0.56;
    local_11c = 1.12104e-44;
    local_108[6] = -0.56;
    local_108[5] = -0.56;
    local_108[4] = -0.56;
    local_108[0xb] = -0.75;
    local_108[10] = -0.75;
    local_108[9] = -0.75;
    local_108[8] = -0.75;
    local_108[0xf] = -0.4;
    local_108[0xe] = -0.4;
    local_108[0xd] = -0.4;
    local_108[0xc] = -0.4;
    local_108[0x13] = -0.85;
    local_108[0x12] = -0.85;
    local_108[0x11] = -0.85;
    local_108[0x10] = -0.85;
    local_108[0x17] = -0.25;
    local_108[0x16] = -0.25;
    local_108[0x15] = -0.25;
    local_108[0x14] = -0.25;
    local_108[0x1b] = -0.5;
    local_108[0x1a] = -0.5;
    local_108[0x19] = -0.5;
    local_108[0x18] = -0.5;
    local_108[0x1f] = -1.0;
    local_108[0x1e] = -1.0;
    local_108[0x1d] = -1.0;
    local_108[0x1c] = -1.0;
    pfVar7 = local_108 + 2;
    fVar11 = 0.009192595;
    while( true ) {
      local_110 = 0.0;
      uVar6 = (int)local_148 << 0xb ^ (uint)local_148;
      local_148 = local_144;
      local_144 = (float)local_140;
      fVar12 = (float)((uint)fVar11 ^ (int)uVar6 >> 8 ^ (uint)fVar11 >> 0x13 ^ uVar6);
      local_114 = (float)(int)ABS(fVar12) * 4.656613e-10;
      local_10c = (local_114 + local_114) - 1.0;
      if (local_10c <= 0.0) {
        local_120 = -local_10c;
        if (local_10c < 0.0) {
          local_110 = -1.0;
        }
      }
      else {
        local_110 = 1.0;
        local_120 = local_10c;
      }
      local_140._0_4_ = fVar11;
      fVar15 = (float10)_CIpow();
      local_10c = (float)fVar15 * local_110;
      if (local_10c < 0.0) {
        local_10c = local_10c * 0.5;
      }
      local_114 = local_10c * *(float *)(in_ECX + 0x188);
      fVar15 = (float10)_CIpow();
      local_11c = (float)((int)local_11c + -1);
      pfVar7[-1] = (float)fVar15;
      *pfVar7 = 0.0;
      pfVar7[1] = 0.0;
      if (local_11c == 0.0) break;
      pfVar7 = pfVar7 + 4;
      fVar11 = fVar12;
    }
    local_114 = 0.0;
    local_140 = 0.0;
    local_164 = 0.0;
    local_150 = 0;
    local_108[0x20] = 0.05;
    local_108[0x21] = 0.020000001;
    local_108[0x22] = 0.030000001;
    local_108[0x23] = 0.0;
    local_108[0x24] = 0.015000001;
    local_108[0x25] = 0.05;
    local_108[0x26] = 0.030000001;
    local_108[0x27] = 0.0;
    local_108[0x28] = 0.030000001;
    local_108[0x29] = 0.015000001;
    local_108[0x2a] = 0.05;
    local_108[0x2b] = 0.0;
    local_108[0x2c] = 0.05;
    local_108[0x2d] = 0.030000001;
    local_108[0x2e] = 0.015000001;
    local_108[0x2f] = 0.0;
    local_108[0x30] = 0.015000001;
    local_108[0x31] = 0.05;
    local_108[0x32] = 0.035;
    local_108[0x33] = 0.0;
    local_108[0x34] = 0.0225;
    local_108[0x35] = 0.045;
    local_108[0x36] = 0.075;
    local_108[0x37] = 0.0;
    local_108[0x38] = 0.015000001;
    local_108[0x39] = 0.05;
    local_108[0x3a] = 0.025;
    local_108[0x3b] = 0.0;
    local_108[0x3c] = 0.175;
    local_108[0x3d] = 0.125;
    local_108[0x3e] = 0.25;
    local_108[0x3f] = 0.0;
    if (*(char *)(*(int *)(in_ECX + 0x134) + 0x20) == '\0') {
      FUN_00860750(0,&local_10c,&local_124,0);
      local_108[0x20] = local_10c * 0.05;
      local_108[0x21] = local_10c * 0.020000001;
      local_138 = local_10c * 0.030000001;
      local_108[0x23] = local_108[0x23] * local_10c;
      local_110 = local_10c * 0.015000001;
      local_108[0x27] = local_108[0x27] * local_10c;
      local_108[0x2b] = local_10c * local_108[0x2b];
      local_108[0x22] = local_138;
      local_108[0x24] = local_110;
      local_108[0x25] = local_108[0x20];
      local_108[0x26] = local_138;
      local_108[0x28] = local_138;
      local_108[0x29] = local_110;
      local_108[0x2a] = local_108[0x20];
      FUN_00860750(1,&local_10c,&local_138,0);
      local_108[0x2c] = local_10c * 0.05;
      local_108[0x2d] = local_10c * 0.030000001;
      local_110 = local_10c * 0.015000001;
      local_108[0x2f] = local_108[0x2f] * local_10c;
      local_108[0x32] = local_10c * 0.035;
      local_108[0x33] = local_10c * local_108[0x33];
      local_108[0x2e] = local_110;
      local_108[0x30] = local_110;
      local_108[0x31] = local_108[0x2c];
      FUN_00860750(2,&local_10c,&local_120,0);
      fVar11 = local_10c;
    }
    else {
      if (*(int *)(*(int *)(in_ECX + 0x1e8) + 0x24) < 3) {
        local_124 = 0.0;
      }
      else {
        local_124 = *(float *)(*(int *)(*(int *)(in_ECX + 0x1e8) + 0x2c) + 8);
      }
      fVar11 = (float)(*(int *)(in_ECX + 0x27c) + 1);
      if ((int)fVar11 < 0) {
        local_10c = 0.0;
      }
      else if ((int)local_118 < (int)fVar11) {
        local_10c = local_118;
      }
      else {
        local_10c = fVar11;
      }
      fVar12 = local_10c;
      local_10c = (float)(int)local_10c;
      fVar15 = (float10)_CIpow();
      local_138 = (float)fVar15;
      local_110 = local_138;
      fVar15 = (float10)_CIpow();
      iVar13 = (int)fVar12 * 0x20;
      local_138 = *(float *)(iVar13 + *(int *)(in_ECX + 0x200) + 0x10);
      fVar12 = 1.0 / ((float)fVar15 * local_110);
      if (*(int *)(iVar13 + 0x18 + *(int *)(in_ECX + 0x200)) != 0) {
        local_138 = *(float *)(iVar13 + 0x18 + *(int *)(in_ECX + 0x200));
      }
      local_108[0x2c] = fVar12 * 0.05;
      local_108[0x2d] = fVar12 * 0.030000001;
      local_110 = fVar12 * 0.015000001;
      local_108[0x2f] = local_108[0x2f] * fVar12;
      local_108[0x32] = fVar12 * 0.035;
      local_108[0x33] = fVar12 * local_108[0x33];
      if ((int)fVar11 < 0) {
        local_10c = 0.0;
      }
      else if ((int)local_118 < (int)fVar11) {
        local_10c = local_118;
      }
      else {
        local_10c = fVar11;
      }
      fVar11 = local_10c;
      local_10c = (float)(int)local_10c;
      local_108[0x2e] = local_110;
      local_108[0x30] = local_110;
      local_108[0x31] = local_108[0x2c];
      fVar15 = (float10)_CIpow();
      local_118 = (float)fVar15;
      local_110 = local_118;
      fVar15 = (float10)_CIpow();
      iVar13 = *(int *)(in_ECX + 0x200);
      local_118 = (float)fVar15 * local_110;
      iVar14 = (int)fVar11 * 0x20;
      local_120 = *(float *)(iVar13 + 0x10 + iVar14);
      local_110 = 1.0 / local_118;
      if (*(int *)(iVar13 + 0x18 + iVar14) != 0) {
        local_120 = *(float *)(iVar14 + 0x18 + iVar13);
      }
      fVar11 = local_110;
    }
    local_108[0x34] = fVar11 * 0.0225;
    local_108[0x35] = fVar11 * 0.045;
    local_108[0x36] = fVar11 * 0.075;
    local_108[0x37] = local_108[0x37] * fVar11;
    local_108[0x38] = fVar11 * 0.015000001;
    local_108[0x39] = fVar11 * 0.05;
    local_108[0x3a] = fVar11 * 0.025;
    local_108[0x3b] = fVar11 * local_108[0x3b];
    FUN_00860750(2,&local_118,&local_110,0);
    local_108[0x3c] = local_118 * 0.175 * 0.3333;
    local_108[0x3d] = local_118 * 0.125 * 0.3333;
    local_108[0x3e] = local_118 * 0.25 * 0.3333;
    local_108[0x3f] = local_118 * local_108[0x3f] * 0.3333;
    local_11c = *(float *)(in_ECX + 0x13c);
    local_118 = (float)local_140 - local_11c * 3.0;
    fVar15 = (float10)_CIcos();
    local_108[4] = ((float)fVar15 * 0.25 + 0.75) * local_108[4];
    local_118 = local_11c * 0.7 - 0.0;
    fVar15 = (float10)_CIcos();
    local_108[0xc] = ((float)fVar15 * 0.5 + 1.5) * local_108[0xc];
    local_118 = (local_11c * 2.1 - 0.2) - 0.0;
    fVar15 = (float10)_CIcos();
    local_108[0x10] = ((float)fVar15 * 0.25 + 0.7) * local_108[0x10];
    local_118 = (0.4 - local_11c * 1.4) - 0.0;
    fVar15 = (float10)_CIcos();
    local_118 = (float)fVar15;
    local_108[0x18] = ((float)fVar15 * 0.3 + 0.7) * local_108[0x18];
    local_10c = -1.0;
    pfVar7 = local_108;
    if (local_108[0] <= -1.0) {
      pfVar7 = &local_10c;
    }
    local_108[0] = *pfVar7;
    local_10c = -1.0;
    pfVar7 = local_108 + 4;
    if (local_108[4] <= -1.0) {
      pfVar7 = &local_10c;
    }
    local_108[4] = *pfVar7;
    local_10c = -1.0;
    pfVar7 = local_108 + 8;
    if (local_108[8] <= -1.0) {
      pfVar7 = &local_10c;
    }
    local_108[8] = *pfVar7;
    local_10c = -1.0;
    pfVar7 = local_108 + 0xc;
    if (local_108[0xc] <= -1.0) {
      pfVar7 = &local_10c;
    }
    local_108[0xc] = *pfVar7;
    local_10c = -1.0;
    pfVar7 = local_108 + 0x10;
    if (local_108[0x10] <= -1.0) {
      pfVar7 = &local_10c;
    }
    local_108[0x10] = *pfVar7;
    local_10c = -1.0;
    pfVar7 = local_108 + 0x14;
    if (local_108[0x14] <= -1.0) {
      pfVar7 = &local_10c;
    }
    local_108[0x14] = *pfVar7;
    local_10c = -1.0;
    pfVar7 = local_108 + 0x18;
    if (local_108[0x18] <= -1.0) {
      pfVar7 = &local_10c;
    }
    local_108[0x18] = *pfVar7;
    local_10c = -1.0;
    pfVar7 = local_108 + 0x1c;
    if (local_108[0x1c] <= -1.0) {
      pfVar7 = &local_10c;
    }
    local_108[0x1c] = *pfVar7;
    if (local_120 == 0.0) {
      local_120 = 0.0;
    }
    local_10c = *(float *)(*(int *)(in_ECX + 0x134) + 0x1c);
    if (*(float *)(in_ECX + 0x188) == 0.0) {
      local_10c = local_10c * 0.5;
    }
    local_10c = local_10c + local_10c;
    if (*(int *)(*(int *)(in_ECX + 0x210) + 0x24) < 2) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x210) + 0x2c) + 4);
    }
    uVar16 = FUN_0083bd40(local_124,local_138,local_120,local_110,*(undefined4 *)(in_ECX + 0x214),
                          uVar8,local_108,local_10c,local_108 + 0x20,*(undefined4 *)(in_ECX + 0x1dc)
                          ,0);
    iVar13 = (int)((ulonglong)uVar16 >> 0x20);
    if (-1 < (int)uVar16) {
      local_148 = -1.1136825e+23;
      local_108[3] = 1.0;
      local_144 = -3.7382878e+23;
      local_108[2] = 1.0;
      local_140 = (double)CONCAT44(local_140._4_4_,0xf0e100c5);
      local_108[1] = 1.0;
      uVar6 = 0xff994422;
      local_108[0] = 1.0;
      local_138 = 1.12104e-44;
      local_108[7] = 0.2;
      local_108[6] = 0.2;
      local_108[5] = 0.2;
      local_108[4] = 0.2;
      local_108[0xb] = -0.3;
      local_108[10] = -0.3;
      local_108[9] = -0.3;
      local_108[8] = -0.3;
      local_108[0xf] = -1.0;
      local_108[0xe] = -1.0;
      local_108[0xd] = -1.0;
      local_108[0xc] = -1.0;
      local_108[0x13] = -7.0;
      local_108[0x12] = -7.0;
      local_108[0x11] = -7.0;
      local_108[0x10] = -7.0;
      local_108[0x17] = 4.0;
      local_108[0x16] = 4.0;
      local_108[0x15] = 4.0;
      local_108[0x14] = 4.0;
      local_108[0x1b] = 2.0;
      local_108[0x1a] = 2.0;
      local_108[0x19] = 2.0;
      local_108[0x18] = 2.0;
      local_108[0x1f] = -1.6;
      local_108[0x1e] = -1.6;
      local_108[0x1d] = -1.6;
      local_108[0x1c] = -1.6;
      pfVar7 = local_108 + 2;
      do {
        uVar9 = (int)local_148 << 0xb ^ (uint)local_148;
        local_148 = local_144;
        local_144 = (float)local_140;
        local_140 = (double)CONCAT44(local_140._4_4_,uVar6);
        uVar6 = uVar6 ^ (int)uVar9 >> 8 ^ uVar6 >> 0x13 ^ uVar9;
        local_124 = (float)(uVar6 & 0x7fffffff) * 4.656613e-10 * 1.5707964;
        fVar15 = (float10)_CIsin();
        local_124 = (float)fVar15;
        fVar15 = (float10)_CIpow();
        local_124 = (float)fVar15 * *(float *)(in_ECX + 0x188);
        fVar15 = (float10)_CIpow();
        fVar11 = local_114;
        local_124 = (float)fVar15;
        local_138 = (float)((int)local_138 + -1);
        pfVar7[-1] = local_124;
        *pfVar7 = 0.0;
        pfVar7[1] = 0.0;
        pfVar7 = pfVar7 + 4;
      } while (local_138 != 0.0);
      local_108[0x2b] = local_114 * 2.0;
      local_114 = 0.0;
      local_150 = 0;
      local_108[0x20] = local_160 * 0.15;
      local_108[0x21] = local_160 * 0.375;
      local_108[0x22] = local_160 * 1.5;
      local_108[0x23] = local_164 * local_160;
      local_108[0x25] = local_160 * 0.2;
      local_108[0x26] = local_160 * 0.5;
      local_108[0x27] = fVar11 * local_160;
      local_108[0x24] = local_160;
      local_108[0x28] = local_160 * 0.6;
      local_108[0x29] = local_160 * 1.8;
      local_108[0x2a] = local_160 * 1.6;
      local_108[0x2b] = local_108[0x2b] * local_160;
      local_108[0x2c] = local_160 * 1.44;
      local_108[0x2d] = local_160 * 0.72;
      local_108[0x2e] = local_160 * 4.0800004;
      local_108[0x2f] = local_160 * 0.0;
      local_108[0x30] = local_160 * 0.032;
      local_108[0x31] = local_160 * 0.008;
      local_108[0x32] = local_160 * 0.16000001;
      local_108[0x33] = local_160 * 0.0;
      iVar13 = *(int *)(in_ECX + 0x210);
      local_108[0x34] = local_160 * 0.014;
      local_108[0x35] = local_160 * 0.002;
      local_108[0x36] = local_160 * 0.020000001;
      local_108[0x37] = local_160 * 0.0;
      local_108[0x38] = local_160 * 0.001;
      local_108[0x39] = local_160 * 0.004;
      local_108[0x3b] = local_160 * 0.0;
      local_108[0x3c] = local_160 * 0.010000001;
      local_108[0x3d] = local_160 * 0.0005;
      local_108[0x3f] = local_160 * 0.0;
      local_160 = local_108[0x36];
      local_108[0x3a] = local_108[0x36];
      local_108[0x3e] = local_108[0x35];
      if (*(char *)(*(int *)(in_ECX + 0x134) + 0x20) == '\0') {
        if (*(int *)(iVar13 + 0x24) < 2) {
          local_110 = 0.0;
        }
        else {
          local_110 = *(float *)(*(int *)(iVar13 + 0x2c) + 4);
        }
        FUN_00860750(2,&local_120,&local_11c,1);
        cVar1 = local_149;
        if ((local_149 == '\0') || (*(float *)(*(int *)(in_ECX + 0x134) + 8) <= 0.0)) {
          local_108[0x30] = local_120 * local_108[0x30];
          local_108[0x31] = local_108[0x31] * local_120;
          local_108[0x32] = local_108[0x32] * local_120;
          local_108[0x33] = local_108[0x33] * local_120;
        }
        else {
          local_11c = *(float *)(in_ECX + 0x1fc);
          local_108[0x10] = -1.0;
          local_108[0x30] = local_134 * 0.5;
          local_108[0x31] = local_130 * 0.5;
          local_108[0x32] = local_12c * 0.5;
          local_108[0x33] = local_128 * 0.5;
          local_108[0x14] = -1.8;
          local_108[0x17] = 0.98;
          local_148 = fVar10 * 0.4;
          local_144 = fVar2 * 0.4;
          local_108[0x37] = fVar4 * 0.4;
          local_140 = (double)CONCAT44(local_108[0x37],fVar3 * 0.4);
          local_108[0x36] = fVar3 * 0.4 * 1.5;
          local_108[0x18] = -1.8;
          local_108[0x1b] = 0.98;
          local_134 = fVar10;
          local_130 = fVar2;
          local_12c = fVar3;
          local_128 = fVar4;
          local_108[0x34] = local_148;
          local_108[0x35] = local_144;
          local_108[0x38] = fVar10;
          local_108[0x39] = fVar2;
          local_108[0x3a] = fVar3;
          local_108[0x3b] = fVar4;
        }
        local_108[0x34] = local_120 * local_108[0x34];
        local_108[0x35] = local_108[0x35] * local_120;
        local_108[0x36] = local_120 * local_108[0x36];
        local_108[0x37] = local_120 * local_108[0x37];
        FUN_00860750(0,&local_120,&local_10c,0);
        if (cVar1 == '\0') {
          local_108[0x3c] = local_120 * local_108[0x3c];
          local_108[0x3d] = local_108[0x3d] * local_120;
          local_108[0x3e] = local_108[0x3e] * local_120;
          local_108[0x3f] = local_108[0x3f] * local_120;
        }
        else {
          local_10c = *(float *)(in_ECX + 0x20c);
          local_108[0x1c] = -1.0;
          local_134 = local_174 * 0.5;
          local_130 = local_170 * 0.5;
          local_12c = local_16c * 0.5;
          local_128 = local_168 * 0.5;
          local_108[0x3c] = local_134;
          local_108[0x3d] = local_130;
          local_108[0x3e] = local_12c;
          local_108[0x3f] = local_128;
        }
        local_108[0x38] = local_120 * local_108[0x38];
        local_108[0x39] = local_108[0x39] * local_120;
        local_108[0x3a] = local_108[0x3a] * local_120;
        local_108[0x3b] = local_108[0x3b] * local_120;
        fVar10 = local_10c;
      }
      else {
        if (*(int *)(iVar13 + 0x24) < 2) {
          local_110 = 0.0;
        }
        else {
          local_110 = *(float *)(*(int *)(iVar13 + 0x2c) + 4);
        }
        local_108[0x14] = -3.0;
        local_108[0x10] = -1.0;
        FUN_00860750(0,&local_120,&local_11c,0);
        cVar1 = local_149;
        if ((local_149 == '\0') || (*(float *)(*(int *)(in_ECX + 0x134) + 8) <= 0.0)) {
          local_108[0x30] = local_120 * local_108[0x30] * 8.0;
          local_108[0x31] = local_108[0x31] * local_120 * 8.0;
          local_108[0x32] = local_108[0x32] * local_120 * 8.0;
          local_108[0x33] = local_108[0x33] * local_120 * 8.0;
        }
        else {
          local_11c = *(float *)(in_ECX + 0x1fc);
          local_108[0x10] = -1.0;
          local_108[0x30] = local_134 * 2.0;
          local_108[0x31] = local_130 * 2.0;
          local_108[0x32] = local_12c * 2.0;
          local_108[0x33] = local_128 * 2.0;
          local_108[0x14] = -1.8;
          local_108[0x17] = 0.98;
          local_148 = fVar10 * 0.4;
          local_144 = fVar2 * 0.4;
          local_140 = (double)CONCAT44(fVar4 * 0.4,fVar3 * 0.4);
          local_108[0x34] = local_148 * 2.0;
          local_108[0x35] = local_144 * 2.0;
          local_108[0x37] = fVar4 * 0.4 * 2.0;
          local_108[0x36] = fVar3 * 0.4 * 2.0 * 1.5;
          local_108[0x18] = -1.8;
          local_108[0x1b] = 0.98;
          local_134 = fVar10 * 2.0;
          local_130 = fVar2 * 2.0;
          local_12c = fVar3 * 2.0;
          local_128 = fVar4 * 2.0;
          local_108[0x38] = local_134;
          local_108[0x39] = local_130;
          local_108[0x3a] = local_12c;
          local_108[0x3b] = local_128;
        }
        local_108[0x34] = local_120 * local_108[0x34] * 2.0;
        local_108[0x35] = local_108[0x35] * 2.0 * local_120;
        local_108[0x36] = local_108[0x36] * 2.0 * local_120;
        local_108[0x37] = local_120 * local_108[0x37] * 2.0;
        FUN_00860750(0,&local_120,&local_10c,0);
        if (cVar1 == '\0') {
          local_108[0x3c] = local_120 * local_108[0x3c];
          local_108[0x3d] = local_108[0x3d] * local_120;
          local_108[0x3e] = local_108[0x3e] * local_120;
          local_108[0x3f] = local_108[0x3f] * local_120;
        }
        else {
          local_108[0x1c] = -1.0;
          local_10c = *(float *)(in_ECX + 0x20c);
          local_108[0x3c] = local_174;
          local_108[0x3d] = local_170;
          local_108[0x3e] = local_16c;
          local_108[0x3f] = local_168;
        }
        local_108[0x38] = local_120 * local_108[0x38];
        local_108[0x39] = local_108[0x39] * local_120;
        local_108[0x3a] = local_108[0x3a] * local_120;
        local_108[0x3b] = local_120 * local_108[0x3b];
        fVar10 = local_10c;
      }
      local_10c = *(float *)(*(int *)(in_ECX + 0x134) + 0x1c);
      if (*(float *)(in_ECX + 0x188) == 0.0) {
        local_10c = local_10c * 0.5;
      }
      local_10c = local_10c * 0.0;
      if ((iVar13 == 0) || (*(int *)(iVar13 + 0x24) < 1)) {
        uVar8 = 0;
      }
      else {
        uVar8 = **(undefined4 **)(iVar13 + 0x2c);
      }
      iVar13 = FUN_0083cec0(local_110,local_11c,fVar10,uVar8,local_108,local_10c,local_108 + 0x20,
                            *(undefined4 *)(in_ECX + 0x1dc),0);
      iVar13 = (-1 < iVar13) - 1;
    }
    __security_check_cookie((uint)local_8 ^ (uint)(local_108 + 0x41),iVar13);
    return;
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_108 + 0x41));
  return;
}


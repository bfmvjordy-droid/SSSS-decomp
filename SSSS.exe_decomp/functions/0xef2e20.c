// rea decompile_all
// name: FUN_00ef2e20
// address: 0xef2e20
// body: available
// range: 0xef2e20-0xef2fd6 inclusive
// range: 0xef2fe0-0xef3877 inclusive
// range: 0xef3880-0xef3c8c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef2e20(int param_1,float *param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  int iVar50;
  int iVar51;
  float *pfVar52;
  int iVar53;
  float *pfVar54;
  float *pfVar55;
  undefined4 *puVar56;
  undefined4 *puVar57;
  int iVar58;
  float *local_274;
  int local_258;
  undefined4 *local_254;
  float *local_250;
  float *local_24c;
  float *local_248;
  int local_244;
  float *local_240;
  float *local_23c;
  int *local_214;
  int local_208;
  int local_1f4;
  undefined4 *local_170;
  float local_16c;
  float *local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_7c;
  float local_78;
  float local_70;
  float local_68;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_28;
  float local_20;
  
  local_170 = &local_140;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  local_128 = 0;
  local_1f4 = 0;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  if (0 < param_1) {
    local_208 = 0;
    local_23c = (float *)(param_4 + 0x88);
    local_254 = (undefined4 *)(param_8 + 0x288);
    local_240 = (float *)(param_5 + 0x58);
    while( true ) {
      local_214 = param_6 + 1;
      iVar51 = *param_6 + param_7;
      iVar50 = param_7 + *local_214;
      local_248 = local_240 + -0x10;
      local_274 = (float *)(local_254 + -0x12);
      pfVar52 = local_23c + -0x1c;
      local_258 = 0;
      do {
        local_244 = 3 - local_258;
        pfVar54 = pfVar52;
        pfVar55 = local_248;
        local_250 = local_274 + 0x24;
        local_24c = local_274;
        do {
          local_28 = *pfVar54 * *pfVar52;
          fVar15 = *(float *)(iVar51 + 0x3c);
          fVar16 = *(float *)(iVar50 + 0x3c);
          local_70 = fVar15 * pfVar52[-6] * pfVar54[-6];
          local_68 = fVar15 * pfVar52[-4] * pfVar54[-4];
          fVar15 = fVar16 * pfVar52[-6] * pfVar54[-6] + local_70 +
                   *(float *)(iVar50 + 0x30) * pfVar52[2] * pfVar54[2] +
                   *(float *)(iVar51 + 0x30) * pfVar52[-2] * pfVar54[-2] +
                   *(float *)(iVar50 + 0x34) * pfVar54[3] * pfVar52[3] +
                   *(float *)(iVar51 + 0x34) * pfVar54[-1] * pfVar52[-1] +
                   fVar16 * pfVar52[-5] * pfVar54[-5] + fVar15 * pfVar52[-5] * pfVar54[-5] +
                   fVar16 * pfVar52[-4] * pfVar54[-4] + local_68 +
                   *(float *)(iVar50 + 0x38) * pfVar54[4] * pfVar52[4] +
                   *(float *)(iVar51 + 0x38) * local_28;
          *local_24c = fVar15;
          local_250[-0x24] = fVar15;
          pfVar54 = pfVar54 + 0xc;
          fVar15 = *(float *)(iVar50 + 0x30) * local_248[-2] * pfVar55[-2] +
                   *(float *)(iVar51 + 0x30) * local_248[-6] * pfVar55[-6] +
                   *(float *)(iVar50 + 0x34) * pfVar55[-1] * local_248[-1] +
                   *(float *)(iVar51 + 0x34) * local_248[-5] * pfVar55[-5] +
                   *pfVar55 * *local_248 * *(float *)(iVar50 + 0x38) +
                   *(float *)(iVar51 + 0x38) * local_248[-4] * pfVar55[-4];
          local_24c[0x24] = fVar15;
          *local_250 = fVar15;
          local_244 = local_244 + -1;
          pfVar55 = pfVar55 + 8;
          local_250 = local_250 + 1;
          local_24c = local_24c + 4;
        } while (local_244 != 0);
        local_258 = local_258 + 1;
        local_248 = local_248 + 8;
        local_274 = local_274 + 5;
        pfVar52 = pfVar52 + 0xc;
      } while (local_258 < 3);
      fVar15 = param_2[1];
      local_274 = (float *)0x3;
      fVar16 = *param_2;
      local_254[-0x12] = fVar16 + fVar15 * (float)local_254[-0x12];
      local_254[-0xd] = fVar16 + fVar15 * (float)local_254[-0xd];
      local_254[-8] = fVar16 + fVar15 * (float)local_254[-8];
      fVar15 = param_2[3];
      fVar16 = param_2[2];
      local_254[0x12] = fVar16 + fVar15 * (float)local_254[0x12];
      local_254[0x17] = fVar16 + fVar15 * (float)local_254[0x17];
      local_254[0x1c] = fVar16 + fVar15 * (float)local_254[0x1c];
      iVar53 = local_208 * 0x30 + param_4;
      pfVar55 = (float *)(param_5 + local_208 * 0x20);
      pfVar54 = (float *)(iVar53 + 0x28);
      pfVar52 = (float *)(local_254 + 6);
      do {
        local_154 = DAT_01b055e0;
        pfVar1 = pfVar54 + -6;
        pfVar2 = pfVar54 + -5;
        pfVar3 = pfVar54 + -4;
        pfVar4 = pfVar54 + -2;
        pfVar5 = pfVar54 + -1;
        fVar15 = *pfVar54;
        pfVar6 = pfVar54 + -6;
        pfVar7 = pfVar54 + -5;
        pfVar8 = pfVar54 + -4;
        pfVar9 = pfVar54 + -2;
        local_148 = pfVar55[0xe] * *pfVar54;
        local_14c = *(float *)(iVar50 + 0x34) * pfVar54[-1] * pfVar55[0xd];
        pfVar10 = pfVar54 + -6;
        pfVar11 = pfVar54 + -5;
        pfVar12 = pfVar54 + -4;
        pfVar13 = pfVar54 + -2;
        pfVar14 = pfVar54 + -1;
        fVar16 = *pfVar54;
        pfVar54 = pfVar54 + 0xc;
        local_274 = (float *)((int)local_274 + -1);
        local_160 = *(float *)(iVar50 + 0x30) * pfVar55[4] * *pfVar13 +
                    *pfVar55 * *pfVar10 * *(float *)(iVar51 + 0x30) +
                    *(float *)(iVar50 + 0x34) * *pfVar14 * pfVar55[5] +
                    *(float *)(iVar51 + 0x34) * pfVar55[1] * *pfVar11 +
                    *(float *)(iVar50 + 0x38) * pfVar55[6] * fVar16 +
                    *(float *)(iVar51 + 0x38) * pfVar55[2] * *pfVar12;
        local_15c = pfVar55[0xc] * *pfVar9 * *(float *)(iVar50 + 0x30) +
                    *(float *)(iVar51 + 0x30) * *pfVar6 * pfVar55[8] +
                    local_14c + *(float *)(iVar51 + 0x34) * pfVar55[9] * *pfVar7 +
                    *(float *)(iVar50 + 0x38) * local_148 +
                    *(float *)(iVar51 + 0x38) * pfVar55[10] * *pfVar8;
        local_158 = *(float *)(iVar50 + 0x30) * local_240[-2] * *pfVar4 +
                    *(float *)(iVar51 + 0x30) * local_240[-6] * *pfVar1 +
                    *(float *)(iVar50 + 0x34) * *pfVar5 * local_240[-1] +
                    *(float *)(iVar51 + 0x34) * local_240[-5] * *pfVar2 +
                    fVar15 * *local_240 * *(float *)(iVar50 + 0x38) +
                    *(float *)(iVar51 + 0x38) * local_240[-4] * *pfVar3;
        *pfVar52 = local_160;
        pfVar52[1] = local_15c;
        pfVar52[2] = local_158;
        pfVar52[3] = local_154;
        pfVar52 = pfVar52 + 4;
      } while (local_274 != (float *)0x0);
      puVar56 = local_254 + 6;
      puVar57 = local_60;
      for (iVar51 = 0xc; iVar51 != 0; iVar51 = iVar51 + -1) {
        *puVar57 = *puVar56;
        puVar56 = puVar56 + 1;
        puVar57 = puVar57 + 1;
      }
      local_254[-6] = local_60[0];
      local_254[-5] = local_50;
      local_254[-4] = local_40;
      local_254[-3] = local_40;
      local_254[-2] = local_60[1];
      local_254[-1] = local_4c;
      *local_254 = local_3c;
      local_254[1] = local_3c;
      local_254[2] = local_60[2];
      local_254[3] = local_48;
      local_254[4] = local_38;
      local_254[5] = local_38;
      if (local_1f4 < param_1 + -1) {
        pfVar52 = local_23c + 8;
        local_274 = (float *)0x3;
        pfVar54 = (float *)(local_254 + 0x1e);
        while( true ) {
          fVar49 = DAT_01b055e0;
          fVar15 = local_23c[-10];
          fVar16 = pfVar52[-6];
          fVar17 = local_23c[-9];
          fVar18 = pfVar52[-5];
          fVar19 = local_23c[-8];
          fVar20 = pfVar52[-4];
          fVar21 = local_23c[-2];
          fVar22 = pfVar52[-2];
          fVar23 = local_23c[-1];
          fVar24 = pfVar52[-1];
          fVar25 = *pfVar52;
          fVar26 = *local_23c;
          fVar27 = *(float *)(iVar50 + 0x3c);
          fVar28 = *(float *)(iVar50 + 0x30);
          fVar29 = *(float *)(iVar50 + 0x34);
          fVar30 = *(float *)(iVar50 + 0x38);
          fVar31 = local_23c[-0x16];
          fVar32 = pfVar52[-6];
          fVar33 = local_23c[-0x15];
          fVar34 = pfVar52[-5];
          fVar35 = local_23c[-0x14];
          fVar36 = pfVar52[-4];
          fVar37 = local_23c[-0xe];
          fVar38 = pfVar52[-2];
          fVar39 = local_23c[-0xd];
          fVar40 = pfVar52[-1];
          fVar41 = local_23c[-0xc];
          fVar42 = *pfVar52;
          fVar43 = *(float *)(iVar50 + 0x3c);
          fVar44 = *(float *)(iVar50 + 0x30);
          fVar45 = *(float *)(iVar50 + 0x34);
          fVar46 = *(float *)(iVar50 + 0x38);
          local_7c = local_23c[-0x21] * pfVar52[-5];
          local_78 = local_23c[-0x20] * pfVar52[-4];
          pfVar1 = pfVar52 + -2;
          pfVar2 = pfVar52 + -1;
          fVar47 = *pfVar52;
          fVar48 = *(float *)(iVar50 + 0x3c);
          local_20 = fVar48 * local_23c[-0x22] * pfVar52[-6];
          pfVar52 = pfVar52 + 0xc;
          local_274 = (float *)((int)local_274 + -1);
          *pfVar54 = (*(float *)(iVar50 + 0x38) * local_23c[-0x18] * fVar47 - fVar48 * local_78) +
                     (local_23c[-0x1a] * *pfVar1 * *(float *)(iVar50 + 0x30) - local_20) +
                     (*(float *)(iVar50 + 0x34) * local_23c[-0x19] * *pfVar2 - local_7c * fVar48);
          pfVar54[1] = (fVar45 * fVar39 * fVar40 - fVar43 * fVar33 * fVar34) +
                       (fVar37 * fVar38 * fVar44 - fVar43 * fVar31 * fVar32) +
                       (fVar46 * fVar41 * fVar42 - fVar43 * fVar35 * fVar36);
          pfVar54[2] = (fVar21 * fVar22 * fVar28 - fVar27 * fVar15 * fVar16) +
                       (fVar29 * fVar23 * fVar24 - fVar27 * fVar17 * fVar18) +
                       (fVar30 * fVar25 * fVar26 - fVar27 * fVar19 * fVar20);
          pfVar54[3] = fVar49;
          if (local_274 == (float *)0x0) break;
          pfVar54 = pfVar54 + 4;
        }
        fVar15 = pfVar55[0x14];
        local_168 = pfVar55 + 0x1a;
        fVar16 = pfVar55[0x15];
        iVar51 = 3;
        fVar17 = pfVar55[0x16];
        fVar18 = pfVar55[0xc];
        fVar19 = pfVar55[0xd];
        fVar20 = pfVar55[0xe];
        fVar21 = pfVar55[4];
        local_16c = pfVar55[5];
        local_164 = pfVar55[6];
        pfVar52 = local_168;
        pfVar54 = (float *)(local_254 + 0x42);
        do {
          fVar34 = DAT_01b055e0;
          fVar22 = pfVar52[-2];
          iVar51 = iVar51 + -1;
          fVar23 = pfVar52[-1];
          fVar24 = *pfVar52;
          fVar25 = *(float *)(iVar50 + 0x30);
          fVar26 = *(float *)(iVar50 + 0x34);
          fVar27 = *(float *)(iVar50 + 0x38);
          fVar28 = pfVar52[-2];
          fVar29 = pfVar52[-1];
          fVar30 = *pfVar52;
          fVar31 = *(float *)(iVar50 + 0x30);
          fVar32 = *(float *)(iVar50 + 0x34);
          fVar33 = *(float *)(iVar50 + 0x38);
          *pfVar54 = fVar21 * pfVar52[-2] * *(float *)(iVar50 + 0x30) +
                     *(float *)(iVar50 + 0x34) * local_16c * pfVar52[-1] +
                     *(float *)(iVar50 + 0x38) * local_164 * *pfVar52;
          pfVar54[1] = fVar18 * fVar28 * fVar31 + fVar32 * fVar19 * fVar29 +
                       fVar33 * fVar20 * fVar30;
          pfVar54[2] = fVar15 * fVar22 * fVar25 + fVar26 * fVar16 * fVar23 +
                       fVar27 * fVar17 * fVar24;
          pfVar54[3] = fVar34;
          pfVar52 = pfVar52 + 8;
          pfVar54 = pfVar54 + 4;
        } while (iVar51 != 0);
        pfVar52 = local_168;
        iVar51 = 3;
        pfVar54 = (float *)(local_254 + 0x2a);
        do {
          iVar58 = iVar51;
          fVar40 = DAT_01b055e0;
          fVar22 = pfVar52[-2];
          fVar23 = *(float *)(iVar53 + 0x80);
          fVar24 = *(float *)(iVar53 + 0x84);
          iVar51 = iVar58 + -1;
          fVar25 = pfVar52[-1];
          fVar26 = *(float *)(iVar53 + 0x88);
          fVar27 = *pfVar52;
          fVar28 = *(float *)(iVar50 + 0x30);
          fVar29 = *(float *)(iVar50 + 0x34);
          fVar30 = *(float *)(iVar50 + 0x38);
          fVar31 = *(float *)(iVar53 + 0x50);
          fVar32 = pfVar52[-2];
          fVar33 = pfVar52[-1];
          fVar34 = *(float *)(iVar53 + 0x54);
          fVar35 = *pfVar52;
          fVar36 = *(float *)(iVar53 + 0x58);
          fVar37 = *(float *)(iVar50 + 0x30);
          fVar38 = *(float *)(iVar50 + 0x34);
          fVar39 = *(float *)(iVar50 + 0x38);
          *pfVar54 = *(float *)(iVar53 + 0x20) * pfVar52[-2] * *(float *)(iVar50 + 0x30) +
                     *(float *)(iVar50 + 0x34) * *(float *)(iVar53 + 0x24) * pfVar52[-1] +
                     *(float *)(iVar50 + 0x38) * *(float *)(iVar53 + 0x28) * *pfVar52;
          pfVar54[1] = fVar31 * fVar32 * fVar37 + fVar38 * fVar33 * fVar34 +
                       fVar39 * fVar35 * fVar36;
          pfVar54[2] = fVar22 * fVar23 * fVar28 + fVar29 * fVar24 * fVar25 +
                       fVar30 * fVar26 * fVar27;
          pfVar54[3] = fVar40;
          pfVar52 = pfVar52 + 8;
          pfVar54 = pfVar54 + 4;
        } while (iVar51 != 0);
        iVar58 = iVar58 + 2;
        pfVar52 = (float *)(iVar53 + 0xa8);
        pfVar54 = (float *)(local_254 + 0x36);
        do {
          fVar34 = DAT_01b055e0;
          fVar22 = pfVar52[-2];
          iVar58 = iVar58 + -1;
          fVar23 = pfVar52[-1];
          fVar24 = *pfVar52;
          fVar25 = *(float *)(iVar50 + 0x30);
          fVar26 = *(float *)(iVar50 + 0x34);
          fVar27 = *(float *)(iVar50 + 0x38);
          fVar28 = pfVar52[-2];
          fVar29 = pfVar52[-1];
          fVar30 = *pfVar52;
          fVar31 = *(float *)(iVar50 + 0x30);
          fVar32 = *(float *)(iVar50 + 0x34);
          fVar33 = *(float *)(iVar50 + 0x38);
          *pfVar54 = fVar21 * pfVar52[-2] * *(float *)(iVar50 + 0x30) +
                     *(float *)(iVar50 + 0x34) * local_16c * pfVar52[-1] +
                     *(float *)(iVar50 + 0x38) * local_164 * *pfVar52;
          pfVar54[1] = fVar18 * fVar28 * fVar31 + fVar32 * fVar19 * fVar29 +
                       fVar33 * fVar20 * fVar30;
          pfVar54[2] = fVar15 * fVar22 * fVar25 + fVar26 * fVar16 * fVar23 +
                       fVar27 * fVar17 * fVar24;
          pfVar54[3] = fVar34;
          pfVar52 = pfVar52 + 0xc;
          pfVar54 = pfVar54 + 4;
        } while (iVar58 != 0);
      }
      else {
        local_254[0x1e] = 0;
        local_254[0x1f] = 0;
        local_254[0x20] = 0;
        local_254[0x21] = 0;
        local_254[0x22] = 0;
        local_254[0x23] = 0;
        local_254[0x24] = 0;
        local_254[0x25] = 0;
        local_254[0x26] = 0;
        local_254[0x27] = 0;
        local_254[0x28] = 0;
        local_254[0x29] = 0;
        local_254[0x2a] = 0;
        local_254[0x2b] = 0;
        local_254[0x2c] = 0;
        local_254[0x2d] = 0;
        local_254[0x2e] = 0;
        local_254[0x2f] = 0;
        local_254[0x30] = 0;
        local_254[0x31] = 0;
        local_254[0x32] = 0;
        local_254[0x33] = 0;
        local_254[0x34] = 0;
        local_254[0x35] = 0;
        local_254[0x36] = 0;
        local_254[0x37] = 0;
        local_254[0x38] = 0;
        local_254[0x39] = 0;
        local_254[0x3a] = 0;
        local_254[0x3b] = 0;
        local_254[0x3c] = 0;
        local_254[0x3d] = 0;
        local_254[0x3e] = 0;
        local_254[0x3f] = 0;
        local_254[0x40] = 0;
        local_254[0x41] = 0;
        local_254[0x42] = 0;
        local_254[0x43] = 0;
        local_254[0x44] = 0;
        local_254[0x45] = 0;
        local_254[0x46] = 0;
        local_254[0x47] = 0;
        local_254[0x48] = 0;
        local_254[0x49] = 0;
        local_254[0x4a] = 0;
        local_254[0x4b] = 0;
        local_254[0x4c] = 0;
        local_254[0x4d] = 0;
      }
      local_208 = local_208 + 3;
      local_240 = local_240 + 0x18;
      local_23c = local_23c + 0x24;
      local_1f4 = local_1f4 + 1;
      local_254 = local_254 + 0xf0;
      if (param_1 <= local_1f4) break;
      param_6 = local_214;
    }
  }
  if (0 < param_1) {
    local_274 = (float *)param_1;
    do {
      param_1 = param_1 + -1;
      FUN_00ef16c0(param_1 != 0,param_8,param_3,&local_140,&local_170);
      param_3 = param_3 + 0x40;
      param_8 = param_8 + 0x3c0;
      local_274 = (float *)((int)local_274 + -1);
    } while (local_274 != (float *)0x0);
  }
  return;
}


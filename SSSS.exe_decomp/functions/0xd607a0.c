// rea decompile_all
// name: FUN_00d607a0
// address: 0xd607a0
// body: available
// range: 0xd607a0-0xd6448e inclusive
// range: 0xd64490-0xd647a9 inclusive
// range: 0xd647b0-0xd647eb inclusive
// range: 0xd647f0-0xd64c91 inclusive
// range: 0xd64c9b-0xd64ca5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd64c91 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00d607a0(int param_1,int *param_2,float *param_3,int param_4,float *param_5)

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
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  byte bVar55;
  char cVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  int iVar60;
  code *pcVar61;
  float *pfVar62;
  float *pfVar63;
  uint uVar64;
  undefined4 uVar65;
  float fVar66;
  float *pfVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  undefined4 *puVar71;
  undefined4 *puVar72;
  float *local_a98;
  float *local_a94;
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
  float fStack_200;
  float fStack_1f8;
  float local_1f0;
  float local_1ec;
  float local_1e0;
  float local_1dc;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a0;
  float fStack_19c;
  float fStack_188;
  float fStack_180;
  float fStack_170;
  float fStack_15c;
  float fStack_148;
  float fStack_138;
  float fStack_130;
  float fStack_118;
  float fStack_10c;
  float fStack_100;
  float local_f0;
  float fStack_d8;
  float fStack_c8;
  float fStack_b8;
  float fStack_a8;
  float fStack_98;
  float local_88;
  float fStack_78;
  float fStack_68;
  float fStack_60;
  float fStack_48;
  float fStack_38;
  float fStack_28;
  float fStack_18;
  
  local_a98 = param_5;
  if (*(char *)param_3 == '\0') {
    return 0;
  }
  if (*(char *)param_3 != '\x02') goto LAB_00d632cd;
  puVar72 = &local_2a0;
  local_294 = 0;
  local_284 = 0;
  local_274 = 0;
  local_264 = 0;
  local_254 = 0;
  local_244 = 0;
  local_234 = 0;
  local_224 = 0;
  local_314 = 0;
  local_304 = 0;
  local_2f4 = 0;
  local_2e4 = 0;
  local_2d4 = 0;
  local_2c4 = 0;
  local_2b4 = 0;
  local_2a4 = 0;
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
  puVar71 = &local_320;
  pfVar62 = param_3;
  pfVar63 = local_a98;
LAB_00d609d4:
  local_a98 = pfVar63;
  param_3 = pfVar62;
  pfVar63 = local_a98;
  switch(*(undefined1 *)param_3) {
  case 0:
    return 0;
  case 1:
    goto switchD_00d609e0_caseD_1;
  case 2:
    pfVar62 = (float *)((int)param_3 + (int)param_3[2]);
    goto LAB_00d609d4;
  case 3:
    goto switchD_00d609e0_caseD_3;
  default:
    pcVar61 = (code *)swi(3);
    uVar65 = (*pcVar61)();
    return uVar65;
  case 5:
    pfVar63 = param_3 + 6;
    do {
      fVar10 = (pfVar63[-3] -
               (((float)puVar72[6] - (float)puVar71[6]) * pfVar63[-4] +
                (float)puVar71[10] * pfVar63[4] + (float)puVar72[10] * *pfVar63 +
               (float)puVar71[9] * pfVar63[3] + (float)puVar72[9] * pfVar63[-1] +
               ((float)puVar72[5] - (float)puVar71[5]) * pfVar63[-5] +
               (float)puVar71[8] * pfVar63[2] + pfVar63[-2] * (float)puVar72[8] +
               *param_3 * ((float)puVar72[4] - (float)puVar71[4]))) * pfVar63[1];
      fVar69 = (float)puVar72[0xc];
      fVar68 = (float)puVar72[0xd];
      fStack_98 = (float)puVar72[0xe] * fVar10;
      fVar11 = (float)puVar72[0xf] * fVar10;
      fVar70 = (float)puVar71[0xc];
      fVar66 = (float)puVar71[0xd];
      fVar2 = (float)puVar71[0xe];
      fVar12 = fVar10 * (float)puVar71[0xf];
      fVar3 = pfVar63[-5];
      fVar4 = pfVar63[-4];
      fVar5 = pfVar63[-3];
      fVar6 = *param_3;
      fVar7 = pfVar63[-5];
      fVar8 = pfVar63[-4];
      pfVar62 = param_3 + 0xc;
      fVar9 = pfVar63[-3];
      puVar72[4] = fVar11 * *param_3 + (float)puVar72[4];
      puVar72[5] = fVar11 * fVar3 + (float)puVar72[5];
      puVar72[6] = fVar11 * fVar4 + (float)puVar72[6];
      puVar72[7] = fVar11 * fVar5 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar12 * fVar6;
      puVar71[5] = (float)puVar71[5] - fVar12 * fVar7;
      puVar71[6] = (float)puVar71[6] - fVar12 * fVar8;
      puVar71[7] = (float)puVar71[7] - fVar12 * fVar9;
      fVar3 = pfVar63[-1];
      fVar13 = fStack_98 * *pfVar63;
      fVar4 = pfVar63[1];
      fVar5 = pfVar63[2];
      fVar6 = pfVar63[3];
      fVar7 = pfVar63[4];
      fVar8 = pfVar63[5];
      fVar9 = *local_a98;
      puVar72[8] = (float)puVar72[8] + pfVar63[-2] * fVar10 * fVar69;
      puVar72[9] = fVar68 * fVar10 * fVar3 + (float)puVar72[9];
      puVar72[10] = fVar13 + (float)puVar72[10];
      puVar72[0xb] = fVar11 * fVar4 + (float)puVar72[0xb];
      puVar71[8] = (float)puVar71[8] + fVar5 * fVar70 * fVar10;
      puVar71[9] = fVar10 * fVar66 * fVar6 + (float)puVar71[9];
      puVar71[10] = fVar10 * fVar2 * fVar7 + (float)puVar71[10];
      puVar71[0xb] = fVar8 * fVar12 + (float)puVar71[0xb];
      *local_a98 = fVar10 + fVar9;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[*(byte *)param_3];
      pfVar63 = pfVar63 + 0xc;
      param_3 = pfVar62;
    } while (*(char *)pfVar62 == '\x05');
    pfVar63 = local_a98;
    goto LAB_00d609d4;
  case 6:
    do {
      FUN_00d75d70(param_1,param_2,param_3,puVar72,puVar71,local_a98);
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0xc;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar62 = param_3;
      pfVar63 = local_a98;
    } while (*(char *)param_3 == '\x06');
    goto LAB_00d609d4;
  case 7:
    do {
      FUN_00d75f90(param_1,param_2,param_3,puVar72,puVar71,local_a98);
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0x10;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar62 = param_3;
      pfVar63 = local_a98;
    } while (*(char *)param_3 == '\a');
    goto LAB_00d609d4;
  case 8:
    do {
      FUN_00d76560(param_1,param_2,param_3,puVar72,puVar71,local_a98);
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0x10;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar62 = param_3;
      pfVar63 = local_a98;
    } while (*(char *)param_3 == '\b');
    goto LAB_00d609d4;
  case 9:
    local_a94 = param_3 + 6;
    do {
      fVar68 = (local_a94[-3] -
               (((float)puVar72[6] - (float)puVar71[6]) * local_a94[-4] +
                (float)puVar71[10] * local_a94[4] + (float)puVar72[10] * *local_a94 +
               (float)puVar71[9] * local_a94[3] + (float)puVar72[9] * local_a94[-1] +
               ((float)puVar72[5] - (float)puVar71[5]) * local_a94[-5] +
               (float)puVar71[8] * local_a94[2] + local_a94[-2] * (float)puVar72[8] +
               *param_3 * ((float)puVar72[4] - (float)puVar71[4]))) * local_a94[1];
      fVar70 = ABS(fVar68);
      fVar69 = local_a94[6];
      if (fVar70 <= fVar69) {
        fVar70 = 1.0;
        fVar69 = fVar68;
      }
      else {
        fVar66 = (float)((int)((int)fVar70 + 0x7f800000U ^ (uint)fVar70) >> 0x1f &
                        0x7f000000U - (int)fVar70);
        fVar66 = (2.0 - fVar66 * fVar70) * fVar66;
        fVar66 = (2.0 - fVar66 * fVar70) * fVar66;
        fVar70 = fVar66 * (2.0 - fVar66 * fVar70) * fVar69;
        if ((int)fVar68 < 0) {
          fVar69 = -fVar69;
        }
      }
      local_a98[1] = fVar70;
      fVar68 = (float)puVar72[0xc];
      fVar70 = (float)puVar72[0xd];
      fStack_78 = (float)puVar72[0xe] * fVar69;
      fVar12 = (float)puVar72[0xf] * fVar69;
      fVar66 = (float)puVar71[0xc];
      fVar2 = (float)puVar71[0xd];
      fVar3 = (float)puVar71[0xe];
      fVar13 = (float)puVar71[0xf] * fVar69;
      fVar4 = local_a94[-5];
      fVar5 = local_a94[-4];
      fVar6 = local_a94[-3];
      fVar7 = *param_3;
      fVar8 = local_a94[-5];
      fVar9 = local_a94[-4];
      fVar10 = local_a94[-3];
      puVar72[4] = fVar12 * *param_3 + (float)puVar72[4];
      puVar72[5] = fVar12 * fVar4 + (float)puVar72[5];
      puVar72[6] = fVar12 * fVar5 + (float)puVar72[6];
      puVar72[7] = fVar12 * fVar6 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar13 * fVar7;
      puVar71[5] = (float)puVar71[5] - fVar13 * fVar8;
      puVar71[6] = (float)puVar71[6] - fVar13 * fVar9;
      puVar71[7] = (float)puVar71[7] - fVar13 * fVar10;
      fVar4 = local_a94[-1];
      fVar11 = fStack_78 * *local_a94;
      fVar5 = local_a94[1];
      fVar6 = local_a94[2];
      fVar7 = local_a94[3];
      pfVar62 = param_3 + 0x10;
      fVar8 = local_a94[4];
      fVar9 = local_a94[5];
      fVar10 = *local_a98;
      puVar72[8] = local_a94[-2] * fVar68 * fVar69 + (float)puVar72[8];
      puVar72[9] = fVar70 * fVar69 * fVar4 + (float)puVar72[9];
      puVar72[10] = fVar11 + (float)puVar72[10];
      puVar72[0xb] = fVar12 * fVar5 + (float)puVar72[0xb];
      puVar71[8] = fVar6 * fVar66 * fVar69 + (float)puVar71[8];
      puVar71[9] = fVar2 * fVar69 * fVar7 + (float)puVar71[9];
      puVar71[10] = fVar3 * fVar69 * fVar8 + (float)puVar71[10];
      puVar71[0xb] = fVar9 * fVar13 + (float)puVar71[0xb];
      *local_a98 = fVar10 + fVar69;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[*(byte *)param_3];
      param_3 = pfVar62;
      pfVar63 = local_a98;
      local_a94 = local_a94 + 0x10;
    } while (*(char *)pfVar62 == '\t');
    goto LAB_00d609d4;
  case 10:
    do {
      FUN_00d768b0(0,param_1,param_2,param_3,puVar72,puVar71,local_a98,0);
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0x14;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar62 = param_3;
      pfVar63 = local_a98;
    } while (*(char *)param_3 == '\n');
    goto LAB_00d609d4;
  case 0xb:
    FUN_00d7c370(param_1,param_2,param_3,puVar72,puVar71,local_a98);
    pfVar62 = param_3 + 0x10;
    pfVar63 = local_a98 + 1;
    goto LAB_00d609d4;
  case 0xc:
    pfVar63 = param_3 + 6;
    do {
      fVar10 = (pfVar63[1] -
               ((float)puVar71[10] * *pfVar63 + (float)puVar72[10] * pfVar63[-4] +
               (float)puVar71[9] * pfVar63[-1] + (float)puVar72[9] * pfVar63[-5] +
               pfVar63[-2] * (float)puVar71[8] + *param_3 * (float)puVar72[8])) * pfVar63[-3];
      fVar69 = (float)puVar71[0xc];
      fVar68 = (float)puVar71[0xd];
      fVar70 = (float)puVar71[0xe];
      fVar66 = (float)puVar71[0xf];
      fVar2 = *local_a98;
      fVar3 = pfVar63[-5];
      fVar4 = pfVar63[-4];
      fVar5 = pfVar63[-3];
      fVar6 = pfVar63[-2];
      fVar7 = pfVar63[-1];
      fVar8 = *pfVar63;
      fVar9 = pfVar63[1];
      puVar72[8] = (float)puVar72[8] + *param_3 * (float)puVar72[0xc] * fVar10;
      puVar72[9] = (float)puVar72[0xd] * fVar10 * fVar3 + (float)puVar72[9];
      puVar72[10] = (float)puVar72[0xe] * fVar10 * fVar4 + (float)puVar72[10];
      puVar72[0xb] = (float)puVar72[0xf] * fVar10 * fVar5 + (float)puVar72[0xb];
      puVar71[8] = fVar6 * fVar69 * fVar10 + (float)puVar71[8];
      puVar71[9] = fVar10 * fVar68 * fVar7 + (float)puVar71[9];
      puVar71[10] = fVar10 * fVar70 * fVar8 + (float)puVar71[10];
      pfVar62 = param_3 + 8;
      pfVar63 = pfVar63 + 8;
      puVar71[0xb] = fVar10 * fVar66 * fVar9 + (float)puVar71[0xb];
      *local_a98 = fVar2 + fVar10;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[*(byte *)param_3];
      param_3 = pfVar62;
    } while (*(char *)pfVar62 == '\f');
    pfVar63 = local_a98;
    goto LAB_00d609d4;
  case 0xd:
    pfVar67 = param_3 + 5;
    do {
      fVar69 = *(float *)(param_1 + 0x124);
      fVar70 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
      fVar66 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
      fVar68 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
      fStack_200 = fVar70 * (float)puVar71[0x14] + (float)puVar71[8];
      fStack_1f8 = (float)puVar71[0x16] * fVar68 + (float)puVar71[10];
      fVar5 = ((float)puVar72[0x14] * fVar70 + (float)puVar72[8]) * fVar69;
      fVar2 = ((float)puVar72[0x15] * fVar66 + (float)puVar72[9]) * fVar69;
      fVar7 = ((float)puVar72[0x16] * fVar68 + (float)puVar72[10]) * fVar69;
      fVar6 = fStack_200 * fVar69;
      fVar9 = ((float)puVar71[0x15] * fVar66 + (float)puVar71[9]) * fVar69;
      fVar69 = fStack_1f8 * fVar69;
      fVar68 = fVar7 * fVar7 + fVar2 * fVar2 + fVar5 * fVar5 + DAT_01b05600 * DAT_01b05600;
      fVar70 = fVar68 * 0.5;
      fVar68 = (float)(0x5f375a86U - ((int)fVar68 >> 1) & (int)fVar68 + 0x7f800000 >> 0x1f);
      fVar68 = fVar68 * 1.5 - fVar68 * fVar70 * fVar68 * fVar68;
      fVar68 = fVar68 * 1.5 - fVar68 * fVar70 * fVar68 * fVar68;
      fVar3 = fVar68 * 1.5 - fVar68 * fVar68 * fVar68 * fVar70;
      fVar5 = fVar3 * fVar5;
      fVar2 = fVar2 * fVar3;
      fVar7 = fVar7 * fVar3;
      fVar3 = DAT_01b05600 * fVar3;
      fVar70 = DAT_01b05600 * DAT_01b05600 + fVar69 * fVar69 + fVar9 * fVar9 + fVar6 * fVar6;
      fVar68 = fVar70 * 0.5;
      fVar70 = (float)(0x5f375a86U - ((int)fVar70 >> 1) & (int)fVar70 + 0x7f800000 >> 0x1f);
      fVar70 = fVar70 * 1.5 - fVar70 * fVar68 * fVar70 * fVar70;
      fVar70 = fVar70 * 1.5 - fVar70 * fVar68 * fVar70 * fVar70;
      fVar68 = fVar70 * 1.5 - fVar70 * fVar70 * fVar70 * fVar68;
      fVar6 = fVar6 * fVar68;
      fVar9 = fVar9 * fVar68;
      fVar69 = fVar69 * fVar68;
      fVar68 = DAT_01b05600 * fVar68;
      fVar8 = fVar3 * fVar3 - _DAT_01b056e0;
      fVar4 = fVar7 * pfVar67[-3] + fVar2 * pfVar67[-4] + *param_3 * fVar5;
      fStack_100 = fVar2 * pfVar67[-3] - fVar7 * pfVar67[-4];
      fVar70 = (fVar3 * fStack_100 + fVar4 * fVar5 + fVar8 * *param_3) * 2.0;
      fVar66 = ((fVar7 * *param_3 - fVar5 * pfVar67[-3]) * fVar3 +
               fVar2 * fVar4 + pfVar67[-4] * fVar8) * 2.0;
      fVar2 = ((pfVar67[-4] * fVar5 - fVar2 * *param_3) * fVar3 +
              fVar7 * fVar4 + fVar8 * pfVar67[-3]) * 2.0;
      fVar3 = (fVar3 * 0.0 + fVar3 * fVar4 + fVar8 * pfVar67[-2]) * 2.0;
      fVar8 = fVar68 * fVar68 - _DAT_01b056e0;
      fVar7 = fVar69 * pfVar67[1] + fVar9 * *pfVar67 + pfVar67[-1] * fVar6;
      fVar4 = (fVar68 * (fVar9 * pfVar67[1] - fVar69 * *pfVar67) +
              fVar7 * fVar6 + fVar8 * pfVar67[-1]) * 2.0;
      fVar5 = ((fVar69 * pfVar67[-1] - fVar6 * pfVar67[1]) * fVar68 +
              fVar9 * fVar7 + fVar8 * *pfVar67) * 2.0;
      fVar6 = ((*pfVar67 * fVar6 - fVar9 * pfVar67[-1]) * fVar68 +
              fVar69 * fVar7 + fVar8 * pfVar67[1]) * 2.0;
      fVar7 = (fVar68 * 0.0 + fVar68 * fVar7 + fVar8 * pfVar67[2]) * 2.0;
      fStack_d8 = (float)puVar72[0x16] * pfVar67[-3];
      fVar68 = pfVar67[5] * *(float *)(param_1 + 0x40);
      fVar69 = pfVar67[6];
      fVar69 = pfVar67[5] * pfVar67[2] -
               ((((float)puVar71[9] - (float)puVar71[0x15]) * *pfVar67 +
                ((float)puVar72[9] - (float)puVar72[0x15]) * pfVar67[-4]) * fVar69 +
                ((float)puVar72[0x15] * pfVar67[-4] + (float)puVar71[0x15] * *pfVar67) * fVar68 +
                fVar68 * ((float)puVar71[0x14] * pfVar67[-1] + (float)puVar72[0x14] * *param_3) +
                fVar69 * (((float)puVar71[8] - (float)puVar71[0x14]) * pfVar67[-1] +
                         ((float)puVar72[8] - (float)puVar72[0x14]) * *param_3) +
               fVar68 * ((float)puVar71[0x16] * pfVar67[1] + (float)puVar72[0x16] * pfVar67[-3]) +
               fVar69 * (((float)puVar72[10] - (float)puVar72[0x16]) * pfVar67[-3] +
                        ((float)puVar71[10] - (float)puVar71[0x16]) * pfVar67[1]));
      fVar68 = (fVar69 - pfVar67[3]) * pfVar67[-2];
      if (fVar68 <= -*local_a98) {
        fVar69 = (fVar69 - pfVar67[4]) * pfVar67[-2];
        if (fVar69 < -*local_a98) {
          fVar68 = (float)puVar71[0xc];
          fVar8 = (float)puVar71[0xd];
          fVar9 = (float)puVar71[0xe];
          fVar10 = (float)puVar71[0xf];
          fVar11 = *local_a98;
          puVar72[8] = (float)puVar72[8] + fVar69 * (float)puVar72[0xc] * fVar70;
          puVar72[9] = (float)puVar72[0xd] * fVar69 * fVar66 + (float)puVar72[9];
          puVar72[10] = (float)puVar72[0xe] * fVar69 * fVar2 + (float)puVar72[10];
          puVar72[0xb] = (float)puVar72[0xf] * fVar69 * fVar3 + (float)puVar72[0xb];
          puVar71[8] = fVar69 * fVar68 * fVar4 + (float)puVar71[8];
          puVar71[9] = fVar8 * fVar69 * fVar5 + (float)puVar71[9];
          puVar71[10] = fVar9 * fVar69 * fVar6 + (float)puVar71[10];
          puVar71[0xb] = fVar10 * fVar69 * fVar7 + (float)puVar71[0xb];
          *local_a98 = fVar69 + fVar11;
        }
      }
      else {
        fVar69 = (float)puVar71[0xc];
        fVar8 = (float)puVar71[0xd];
        fVar9 = (float)puVar71[0xe];
        fVar10 = (float)puVar71[0xf];
        fVar11 = *local_a98;
        puVar72[8] = (float)puVar72[0xc] * fVar68 * fVar70 + (float)puVar72[8];
        puVar72[9] = (float)puVar72[0xd] * fVar68 * fVar66 + (float)puVar72[9];
        puVar72[10] = (float)puVar72[0xe] * fVar68 * fVar2 + (float)puVar72[10];
        puVar72[0xb] = (float)puVar72[0xf] * fVar68 * fVar3 + (float)puVar72[0xb];
        puVar71[8] = fVar69 * fVar68 * fVar4 + (float)puVar71[8];
        puVar71[9] = fVar8 * fVar68 * fVar5 + (float)puVar71[9];
        puVar71[10] = fVar9 * fVar68 * fVar6 + (float)puVar71[10];
        puVar71[0xb] = fVar10 * fVar68 * fVar7 + (float)puVar71[0xb];
        *local_a98 = fVar68 + fVar11;
      }
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0xc;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[bVar55];
      pfVar67 = pfVar67 + 0xc;
      pfVar62 = param_3;
      pfVar63 = local_a98;
    } while (*(char *)param_3 == '\r');
    goto LAB_00d609d4;
  case 0xe:
    local_a94 = param_3 + 6;
    do {
      fVar68 = (local_a94[1] -
               ((float)puVar71[10] * *local_a94 + (float)puVar72[10] * local_a94[-4] +
               (float)puVar71[9] * local_a94[-1] + (float)puVar72[9] * local_a94[-5] +
               local_a94[-2] * (float)puVar71[8] + *param_3 * (float)puVar72[8])) * local_a94[-3];
      fVar69 = local_a94[2];
      fVar70 = ABS(fVar68);
      if (fVar70 <= fVar69) {
        fVar70 = 1.0;
        fVar69 = fVar68;
      }
      else {
        fVar66 = (float)((int)((int)fVar70 + 0x7f800000U ^ (uint)fVar70) >> 0x1f &
                        0x7f000000U - (int)fVar70);
        fVar66 = (2.0 - fVar66 * fVar70) * fVar66;
        fVar66 = (2.0 - fVar66 * fVar70) * fVar66;
        fVar70 = fVar66 * (2.0 - fVar66 * fVar70) * fVar69;
        if ((int)fVar68 < 0) {
          fVar69 = -fVar69;
        }
      }
      local_a98[1] = fVar70;
      pfVar62 = param_3 + 0xc;
      fVar68 = (float)puVar71[0xc];
      fVar70 = (float)puVar71[0xd];
      fVar66 = (float)puVar71[0xe];
      fVar2 = (float)puVar71[0xf];
      fVar3 = *local_a98;
      fVar4 = local_a94[-5];
      fVar5 = local_a94[-4];
      fVar6 = local_a94[-3];
      fVar7 = local_a94[-2];
      fVar8 = local_a94[-1];
      fVar9 = *local_a94;
      fVar10 = local_a94[1];
      puVar72[8] = (float)puVar72[8] + *param_3 * (float)puVar72[0xc] * fVar69;
      puVar72[9] = (float)puVar72[0xd] * fVar69 * fVar4 + (float)puVar72[9];
      puVar72[10] = (float)puVar72[0xe] * fVar69 * fVar5 + (float)puVar72[10];
      puVar72[0xb] = (float)puVar72[0xf] * fVar69 * fVar6 + (float)puVar72[0xb];
      puVar71[8] = fVar7 * fVar68 * fVar69 + (float)puVar71[8];
      puVar71[9] = fVar70 * fVar69 * fVar8 + (float)puVar71[9];
      puVar71[10] = fVar66 * fVar69 * fVar9 + (float)puVar71[10];
      puVar71[0xb] = fVar2 * fVar69 * fVar10 + (float)puVar71[0xb];
      *local_a98 = fVar3 + fVar69;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[*(byte *)param_3];
      param_3 = pfVar62;
      pfVar63 = local_a98;
      local_a94 = local_a94 + 0xc;
    } while (*(char *)pfVar62 == '\x0e');
    goto LAB_00d609d4;
  case 0xf:
    local_a94 = param_3 + 0xc;
    do {
      fStack_b8 = (float)puVar72[0x16] * local_a94[-10];
      fVar68 = local_a94[-1] * *(float *)(param_1 + 0x40);
      fVar69 = *local_a94;
      fVar70 = ((local_a94[-2] * (float)param_2[1] + local_a94[-5]) * local_a94[-1] -
               (((float)puVar72[0x15] * local_a94[-0xb] + (float)puVar71[0x15] * local_a94[-7]) *
                fVar68 + fVar69 * (((float)puVar71[9] - (float)puVar71[0x15]) * local_a94[-7] +
                                  ((float)puVar72[9] - (float)puVar72[0x15]) * local_a94[-0xb]) +
                fVar68 * ((float)puVar71[0x14] * local_a94[-8] + (float)puVar72[0x14] * *param_3) +
                fVar69 * (((float)puVar71[8] - (float)puVar71[0x14]) * local_a94[-8] +
                         ((float)puVar72[8] - (float)puVar72[0x14]) * *param_3) +
               fVar68 * ((float)puVar71[0x16] * local_a94[-6] +
                        (float)puVar72[0x16] * local_a94[-10]) +
               fVar69 * (((float)puVar72[10] - (float)puVar72[0x16]) * local_a94[-10] +
                        ((float)puVar71[10] - (float)puVar71[0x16]) * local_a94[-6]))) *
               local_a94[-9];
      fVar69 = local_a94[-4];
      fVar68 = local_a94[-3];
      if (fVar70 <= fVar69) {
        if (fVar68 <= fVar70) {
          fVar66 = 1.0;
        }
        else {
          fVar69 = (float)((int)((int)fVar70 + 0x7f800000U ^ (uint)fVar70) >> 0x1f &
                          0x7f000000U - (int)fVar70);
          fVar69 = (2.0 - fVar69 * fVar70) * fVar69;
          fVar69 = (2.0 - fVar69 * fVar70) * fVar69;
          fVar66 = fVar69 * (2.0 - fVar69 * fVar70) * fVar68;
          fVar70 = fVar68;
        }
      }
      else {
        fVar68 = (float)((int)((int)fVar70 + 0x7f800000U ^ (uint)fVar70) >> 0x1f &
                        0x7f000000U - (int)fVar70);
        fVar68 = (2.0 - fVar68 * fVar70) * fVar68;
        fVar68 = (2.0 - fVar68 * fVar70) * fVar68;
        fVar66 = fVar68 * (2.0 - fVar68 * fVar70) * fVar69;
        fVar70 = fVar69;
      }
      local_a98[1] = fVar66;
      pfVar62 = param_3 + 0x10;
      fVar69 = (float)puVar71[0xc];
      fVar68 = (float)puVar71[0xd];
      fVar66 = (float)puVar71[0xe];
      fVar2 = (float)puVar71[0xf];
      fVar3 = *local_a98;
      fVar4 = local_a94[-0xb];
      fVar5 = local_a94[-10];
      fVar6 = local_a94[-9];
      fVar7 = local_a94[-8];
      fVar8 = local_a94[-7];
      fVar9 = local_a94[-6];
      fVar10 = local_a94[-5];
      puVar72[8] = (float)puVar72[8] + *param_3 * fVar70 * (float)puVar72[0xc];
      puVar72[9] = fVar70 * (float)puVar72[0xd] * fVar4 + (float)puVar72[9];
      puVar72[10] = fVar70 * (float)puVar72[0xe] * fVar5 + (float)puVar72[10];
      puVar72[0xb] = fVar70 * (float)puVar72[0xf] * fVar6 + (float)puVar72[0xb];
      puVar71[8] = fVar7 * fVar70 * fVar69 + (float)puVar71[8];
      puVar71[9] = fVar70 * fVar68 * fVar8 + (float)puVar71[9];
      puVar71[10] = fVar70 * fVar66 * fVar9 + (float)puVar71[10];
      puVar71[0xb] = fVar70 * fVar2 * fVar10 + (float)puVar71[0xb];
      *local_a98 = fVar70 + fVar3;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[*(byte *)param_3];
      param_3 = pfVar62;
      pfVar63 = local_a98;
      local_a94 = local_a94 + 0x10;
    } while (*(char *)pfVar62 == '\x0f');
    goto LAB_00d609d4;
  case 0x10:
    FUN_00d80250(param_1,param_2,param_3,puVar72,puVar71,local_a98);
    pfVar62 = param_3 + 0x10;
    pfVar63 = local_a98 + 3;
    goto LAB_00d609d4;
  case 0x12:
    FUN_00d80710(param_1,param_2,param_3,puVar72,puVar71,local_a98);
    pfVar62 = param_3 + 0x10;
    pfVar63 = local_a98 + 1;
    goto LAB_00d609d4;
  case 0x14:
  case 0x15:
    pfVar62 = param_3 + 6;
    pfVar63 = param_3;
    do {
      fStack_1cc = (float)puVar71[9] * pfVar62[3];
      fStack_1c8 = (float)puVar71[10] * pfVar62[4];
      fVar69 = (pfVar62[-3] -
               ((float)puVar72[10] * *pfVar62 + (float)puVar71[10] * pfVar62[4] +
                ((float)puVar72[6] - (float)puVar71[6]) * pfVar62[-4] +
               (float)puVar71[9] * pfVar62[3] + (float)puVar72[9] * pfVar62[-1] +
               pfVar62[-5] * ((float)puVar72[5] - (float)puVar71[5]) +
               pfVar62[2] * (float)puVar71[8] + (float)puVar72[8] * pfVar62[-2] +
               *pfVar63 * ((float)puVar72[4] - (float)puVar71[4]))) * pfVar62[1];
      if (fVar69 < -*local_a98) {
        fVar69 = -*local_a98;
      }
      fVar68 = (float)puVar72[0xc];
      fVar70 = (float)puVar72[0xd];
      fVar66 = (float)puVar72[0xe];
      fVar13 = (float)puVar72[0xf] * fVar69;
      fVar2 = (float)puVar71[0xc];
      fVar3 = (float)puVar71[0xd];
      fVar4 = (float)puVar71[0xe];
      fVar14 = (float)puVar71[0xf] * fVar69;
      fVar5 = pfVar62[-5];
      fVar6 = pfVar62[-4];
      fVar7 = pfVar62[-3];
      fVar8 = *pfVar63;
      fVar9 = pfVar62[-5];
      param_3 = pfVar63 + 0xc;
      fVar10 = pfVar62[-4];
      fVar11 = pfVar62[-3];
      puVar72[4] = fVar13 * *pfVar63 + (float)puVar72[4];
      puVar72[5] = fVar5 * fVar13 + (float)puVar72[5];
      puVar72[6] = fVar13 * fVar6 + (float)puVar72[6];
      puVar72[7] = fVar13 * fVar7 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar14 * fVar8;
      puVar71[5] = (float)puVar71[5] - fVar9 * fVar14;
      puVar71[6] = (float)puVar71[6] - fVar14 * fVar10;
      puVar71[7] = (float)puVar71[7] - fVar14 * fVar11;
      fVar5 = pfVar62[-1];
      fVar6 = *pfVar62;
      fVar7 = pfVar62[1];
      fVar8 = pfVar62[2];
      fVar9 = pfVar62[3];
      fVar10 = pfVar62[4];
      fVar11 = pfVar62[5];
      fVar12 = *local_a98;
      puVar72[8] = (float)puVar72[8] + fVar69 * fVar68 * pfVar62[-2];
      puVar72[9] = fVar70 * fVar69 * fVar5 + (float)puVar72[9];
      puVar72[10] = fVar66 * fVar69 * fVar6 + (float)puVar72[10];
      puVar72[0xb] = fVar13 * fVar7 + (float)puVar72[0xb];
      puVar71[8] = fVar69 * fVar2 * fVar8 + (float)puVar71[8];
      puVar71[9] = (float)puVar71[9] + fVar3 * fVar69 * fVar9;
      puVar71[10] = (float)puVar71[10] + fVar4 * fVar69 * fVar10;
      puVar71[0xb] = fVar11 * fVar14 + (float)puVar71[0xb];
      *local_a98 = fVar69 + fVar12;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[*(byte *)pfVar63];
      pfVar62 = pfVar62 + 0xc;
      pfVar63 = param_3;
    } while (*(char *)param_3 == '\x14');
    break;
  case 0x16:
  case 0x17:
    pfVar62 = param_3 + 6;
    do {
      fStack_10c = (float)puVar71[9] * pfVar62[3];
      fStack_60 = ((float)puVar72[4] - (float)puVar71[4]) * *param_3;
      fVar69 = (pfVar62[-3] -
               ((float)puVar72[10] * *pfVar62 + (float)puVar71[10] * pfVar62[4] +
                ((float)puVar72[6] - (float)puVar71[6]) * pfVar62[-4] +
               (float)puVar71[9] * pfVar62[3] + (float)puVar72[9] * pfVar62[-1] +
               pfVar62[-5] * ((float)puVar72[5] - (float)puVar71[5]) +
               (float)puVar71[8] * pfVar62[2] + pfVar62[-2] * (float)puVar72[8] + fStack_60)) *
               pfVar62[1];
      fVar70 = -*local_a98;
      fVar68 = pfVar62[5] - *local_a98;
      if (fVar69 < fVar70) {
        fVar69 = fVar70;
      }
      if (fVar68 <= fVar69) {
        fVar69 = fVar68;
      }
      fVar68 = (float)puVar72[0xc];
      fVar70 = (float)puVar72[0xd];
      fVar66 = (float)puVar72[0xe];
      fVar14 = fVar69 * (float)puVar72[0xf];
      fVar2 = (float)puVar71[0xc];
      fVar3 = (float)puVar71[0xd];
      fVar4 = (float)puVar71[0xe];
      fVar13 = fVar69 * (float)puVar71[0xf];
      fVar5 = pfVar62[-5];
      fVar6 = pfVar62[-4];
      fVar7 = pfVar62[-3];
      fVar8 = *param_3;
      fVar9 = pfVar62[-5];
      fVar10 = pfVar62[-4];
      fVar11 = pfVar62[-3];
      puVar72[4] = fVar14 * *param_3 + (float)puVar72[4];
      puVar72[5] = fVar5 * fVar14 + (float)puVar72[5];
      puVar72[6] = fVar14 * fVar6 + (float)puVar72[6];
      puVar72[7] = fVar14 * fVar7 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar13 * fVar8;
      puVar71[5] = (float)puVar71[5] - fVar9 * fVar13;
      puVar71[6] = (float)puVar71[6] - fVar13 * fVar10;
      puVar71[7] = (float)puVar71[7] - fVar13 * fVar11;
      fVar5 = pfVar62[-1];
      fVar6 = *pfVar62;
      fVar7 = pfVar62[1];
      fVar8 = pfVar62[2];
      fVar9 = pfVar62[3];
      fVar10 = pfVar62[4];
      fVar11 = pfVar62[5];
      fVar12 = *local_a98;
      puVar72[8] = fVar68 * fVar69 * pfVar62[-2] + (float)puVar72[8];
      puVar72[9] = fVar69 * fVar70 * fVar5 + (float)puVar72[9];
      puVar72[10] = fVar69 * fVar66 * fVar6 + (float)puVar72[10];
      puVar72[0xb] = fVar14 * fVar7 + (float)puVar72[0xb];
      puVar71[8] = fVar69 * fVar2 * fVar8 + (float)puVar71[8];
      puVar71[9] = fVar69 * fVar3 * fVar9 + (float)puVar71[9];
      puVar71[10] = fVar69 * fVar4 * fVar10 + (float)puVar71[10];
      puVar71[0xb] = fVar13 * fVar11 + (float)puVar71[0xb];
      *local_a98 = fVar69 + fVar12;
      bVar55 = *(byte *)param_3;
      param_3 = param_3 + 0xc;
      pfVar62 = pfVar62 + 0xc;
      local_a98 = local_a98 + (byte)(&DAT_01ed7650)[bVar55];
    } while (*(char *)param_3 == '\x16');
    break;
  case 0x18:
  case 0x19:
    fStack_1c0 = (float)puVar71[8] * param_3[8];
    fStack_1bc = (float)puVar71[9] * param_3[9];
    fStack_38 = ((float)puVar72[6] - (float)puVar71[6]) * param_3[2];
    fVar69 = param_3[3] -
             ((float)puVar72[10] * param_3[6] + (float)puVar71[10] * param_3[10] + fStack_38 +
             (float)puVar71[8] * param_3[8] + (float)puVar72[8] * param_3[4] +
             ((float)puVar72[4] - (float)puVar71[4]) * *param_3 +
             (float)puVar71[9] * param_3[9] + (float)puVar72[9] * param_3[5] +
             ((float)puVar72[5] - (float)puVar71[5]) * param_3[1]);
    fStack_18 = (float)puVar72[10] * param_3[0x12];
    fStack_1a0 = (float)puVar71[8] * param_3[0x14];
    fStack_19c = (float)puVar71[9] * param_3[0x15];
    fStack_170 = ((float)puVar72[4] - (float)puVar71[4]) * param_3[0xc];
    fVar2 = param_3[0xf] -
            ((float)puVar71[8] * param_3[0x14] + (float)puVar72[8] * param_3[0x10] + fStack_170 +
             (float)puVar72[9] * param_3[0x11] + (float)puVar71[9] * param_3[0x15] +
             param_3[0xd] * ((float)puVar72[5] - (float)puVar71[5]) +
            (float)puVar71[10] * param_3[0x16] + (float)puVar72[10] * param_3[0x12] +
            param_3[0xe] * ((float)puVar72[6] - (float)puVar71[6]));
    fVar70 = fVar2 * param_3[0x18] + param_3[0xb] * fVar69;
    fVar68 = param_3[0x17] * fVar2 + fVar69 * param_3[0x18];
    fVar66 = -*local_a98;
    if (fVar70 <= fVar66) {
      fVar68 = param_3[0x13] * fVar2;
      if (-local_a98[1] < fVar68) {
        fVar70 = (float)puVar72[0xc];
        fVar66 = (float)puVar72[0xd];
        fStack_148 = (float)puVar72[0xe] * fVar68;
        fVar12 = (float)puVar72[0xf] * fVar68;
        fVar2 = (float)puVar71[0xc];
        fVar3 = (float)puVar71[0xd];
        fVar4 = (float)puVar71[0xe];
        fVar11 = (float)puVar71[0xf] * fVar68;
        fVar69 = param_3[0xd];
        fVar5 = param_3[0xe];
        fVar6 = param_3[0xf];
        fVar7 = param_3[0xc];
        fVar8 = param_3[0xd];
        fVar9 = param_3[0xe];
        fVar10 = param_3[0xf];
        puVar72[4] = fVar12 * param_3[0xc] + (float)puVar72[4];
        puVar72[5] = fVar12 * fVar69 + (float)puVar72[5];
        puVar72[6] = fVar12 * fVar5 + (float)puVar72[6];
        puVar72[7] = fVar12 * fVar6 + (float)puVar72[7];
        puVar71[4] = (float)puVar71[4] - fVar11 * fVar7;
        puVar71[5] = (float)puVar71[5] - fVar11 * fVar8;
        puVar71[6] = (float)puVar71[6] - fVar11 * fVar9;
        puVar71[7] = (float)puVar71[7] - fVar11 * fVar10;
        fVar5 = param_3[0x11];
        fVar13 = param_3[0x12] * fStack_148;
        fVar6 = param_3[0x13];
        fVar7 = param_3[0x14];
        fVar8 = param_3[0x15];
        fVar9 = param_3[0x16];
        fVar10 = param_3[0x17];
        fVar69 = local_a98[1];
        puVar72[8] = param_3[0x10] * fVar70 * fVar68 + (float)puVar72[8];
        puVar72[9] = fVar5 * fVar66 * fVar68 + (float)puVar72[9];
        puVar72[10] = fVar13 + (float)puVar72[10];
        puVar72[0xb] = fVar6 * fVar12 + (float)puVar72[0xb];
        puVar71[8] = (float)puVar71[8] + fVar7 * fVar2 * fVar68;
        puVar71[9] = (float)puVar71[9] + fVar8 * fVar3 * fVar68;
        puVar71[10] = (float)puVar71[10] + fVar9 * fVar4 * fVar68;
        fVar70 = fVar10 * fVar11 + (float)puVar71[0xb];
        goto LAB_00d61545;
      }
LAB_00d61a1e:
      fVar68 = fVar69 * param_3[7];
      if (fVar69 * param_3[7] < fVar66) {
        fVar68 = fVar66;
      }
      fVar69 = (float)puVar72[0xc];
      fVar70 = (float)puVar72[0xd];
      fVar66 = (float)puVar72[0xe];
      fVar13 = (float)puVar72[0xf] * fVar68;
      fVar2 = (float)puVar71[0xc];
      fVar3 = (float)puVar71[0xd];
      fVar4 = (float)puVar71[0xe];
      fVar14 = (float)puVar71[0xf] * fVar68;
      fVar5 = param_3[1];
      fVar6 = param_3[2];
      fVar7 = param_3[3];
      fVar8 = *param_3;
      fVar9 = param_3[1];
      fVar10 = param_3[2];
      fVar11 = param_3[3];
      puVar72[4] = fVar13 * *param_3 + (float)puVar72[4];
      puVar72[5] = fVar13 * fVar5 + (float)puVar72[5];
      puVar72[6] = fVar13 * fVar6 + (float)puVar72[6];
      puVar72[7] = fVar13 * fVar7 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar14 * fVar8;
      puVar71[5] = (float)puVar71[5] - fVar14 * fVar9;
      puVar71[6] = (float)puVar71[6] - fVar14 * fVar10;
      puVar71[7] = (float)puVar71[7] - fVar14 * fVar11;
      fVar5 = param_3[5];
      fVar6 = param_3[6];
      fVar7 = param_3[7];
      fVar8 = param_3[8];
      fVar9 = param_3[9];
      fVar10 = param_3[10];
      fVar11 = param_3[0xb];
      fVar12 = *local_a98;
      puVar72[8] = (float)puVar72[8] + fVar69 * fVar68 * param_3[4];
      puVar72[9] = fVar5 * fVar70 * fVar68 + (float)puVar72[9];
      puVar72[10] = fVar6 * fVar66 * fVar68 + (float)puVar72[10];
      puVar72[0xb] = fVar7 * fVar13 + (float)puVar72[0xb];
      puVar71[8] = fVar8 * fVar2 * fVar68 + (float)puVar71[8];
      puVar71[9] = (float)puVar71[9] + fVar9 * fVar3 * fVar68;
      puVar71[10] = (float)puVar71[10] + fVar10 * fVar4 * fVar68;
      puVar71[0xb] = (float)puVar71[0xb] + fVar11 * fVar14;
      *local_a98 = fVar68 + fVar12;
    }
    else {
      if (fVar68 <= -local_a98[1]) goto LAB_00d61a1e;
      fVar69 = (float)puVar72[0xc];
      fVar66 = (float)puVar72[0xd];
      fVar2 = (float)puVar72[0xe];
      fVar14 = (float)puVar72[0xf] * fVar70;
      fVar3 = (float)puVar71[0xc];
      fVar4 = (float)puVar71[0xd];
      fVar5 = (float)puVar71[0xe];
      fVar15 = (float)puVar71[0xf] * fVar70;
      fVar6 = param_3[1];
      fVar7 = param_3[2];
      fVar8 = param_3[3];
      fVar9 = *param_3;
      fVar10 = param_3[1];
      fVar11 = param_3[2];
      fVar12 = param_3[3];
      puVar72[4] = fVar14 * *param_3 + (float)puVar72[4];
      puVar72[5] = fVar14 * fVar6 + (float)puVar72[5];
      puVar72[6] = fVar14 * fVar7 + (float)puVar72[6];
      puVar72[7] = fVar14 * fVar8 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar15 * fVar9;
      puVar71[5] = (float)puVar71[5] - fVar15 * fVar10;
      puVar71[6] = (float)puVar71[6] - fVar15 * fVar11;
      puVar71[7] = (float)puVar71[7] - fVar15 * fVar12;
      fVar6 = param_3[5];
      fVar7 = param_3[6];
      fVar8 = param_3[7];
      fVar9 = param_3[8];
      fVar10 = param_3[9];
      fVar11 = param_3[10];
      fVar12 = param_3[0xb];
      fVar13 = *local_a98;
      puVar72[8] = fVar70 * fVar69 * param_3[4] + (float)puVar72[8];
      puVar72[9] = fVar6 * fVar66 * fVar70 + (float)puVar72[9];
      puVar72[10] = fVar7 * fVar2 * fVar70 + (float)puVar72[10];
      puVar72[0xb] = fVar8 * fVar14 + (float)puVar72[0xb];
      puVar71[8] = fVar70 * fVar3 * fVar9 + (float)puVar71[8];
      puVar71[9] = fVar10 * fVar4 * fVar70 + (float)puVar71[9];
      puVar71[10] = fVar11 * fVar5 * fVar70 + (float)puVar71[10];
      puVar71[0xb] = fVar12 * fVar15 + (float)puVar71[0xb];
      *local_a98 = fVar13 + fVar70;
      fVar70 = (float)puVar72[0xc];
      fVar66 = (float)puVar72[0xd];
      fStack_68 = (float)puVar72[0xe] * fVar68;
      fVar11 = (float)puVar72[0xf] * fVar68;
      fVar2 = (float)puVar71[0xc];
      fVar3 = (float)puVar71[0xd];
      fVar4 = (float)puVar71[0xe];
      fVar12 = (float)puVar71[0xf] * fVar68;
      fVar69 = param_3[0xd];
      fVar5 = param_3[0xe];
      fVar6 = param_3[0xf];
      fVar7 = param_3[0xc];
      fVar8 = param_3[0xd];
      fVar9 = param_3[0xe];
      fVar10 = param_3[0xf];
      puVar72[4] = param_3[0xc] * fVar11 + (float)puVar72[4];
      puVar72[5] = fVar11 * fVar69 + (float)puVar72[5];
      puVar72[6] = fVar11 * fVar5 + (float)puVar72[6];
      puVar72[7] = fVar11 * fVar6 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar7 * fVar12;
      puVar71[5] = (float)puVar71[5] - fVar12 * fVar8;
      puVar71[6] = (float)puVar71[6] - fVar12 * fVar9;
      puVar71[7] = (float)puVar71[7] - fVar12 * fVar10;
      fVar5 = param_3[0x11];
      fVar13 = param_3[0x12] * fStack_68;
      fVar6 = param_3[0x13];
      fVar7 = param_3[0x14];
      fVar8 = param_3[0x15];
      fVar9 = param_3[0x16];
      fVar10 = param_3[0x17];
      fVar69 = local_a98[1];
      puVar72[8] = fVar68 * fVar70 * param_3[0x10] + (float)puVar72[8];
      puVar72[9] = fVar5 * fVar66 * fVar68 + (float)puVar72[9];
      puVar72[10] = fVar13 + (float)puVar72[10];
      puVar72[0xb] = fVar6 * fVar11 + (float)puVar72[0xb];
      puVar71[8] = fVar68 * fVar2 * fVar7 + (float)puVar71[8];
      puVar71[9] = fVar8 * fVar3 * fVar68 + (float)puVar71[9];
      puVar71[10] = fVar9 * fVar4 * fVar68 + (float)puVar71[10];
      fVar70 = fVar10 * fVar12 + (float)puVar71[0xb];
LAB_00d61545:
      puVar71[0xb] = fVar70;
      local_a98[1] = fVar69 + fVar68;
    }
    pfVar63 = local_a98 + 2;
    pfVar62 = param_3 + 0x1c;
    if (*(char *)pfVar62 == '\x18') {
      fVar69 = param_3[0x1f] -
               (((float)puVar72[6] - (float)puVar71[6]) * param_3[0x1e] +
                (float)puVar71[10] * param_3[0x26] + (float)puVar72[10] * param_3[0x22] +
               (float)puVar71[9] * param_3[0x25] + (float)puVar72[9] * param_3[0x21] +
               ((float)puVar72[5] - (float)puVar71[5]) * param_3[0x1d] +
               (float)puVar71[8] * param_3[0x24] + (float)puVar72[8] * param_3[0x20] +
               *pfVar62 * ((float)puVar72[4] - (float)puVar71[4]));
      fStack_a8 = (float)puVar72[10] * param_3[0x2e];
      fStack_220 = (float)puVar71[8] * param_3[0x30];
      fStack_21c = (float)puVar71[9] * param_3[0x31];
      fStack_130 = ((float)puVar72[4] - (float)puVar71[4]) * param_3[0x28];
      fVar2 = param_3[0x2b] -
              ((float)puVar71[10] * param_3[0x32] + (float)puVar72[10] * param_3[0x2e] +
               param_3[0x2a] * ((float)puVar72[6] - (float)puVar71[6]) +
              (float)puVar72[9] * param_3[0x2d] + (float)puVar71[9] * param_3[0x31] +
              param_3[0x29] * ((float)puVar72[5] - (float)puVar71[5]) +
              (float)puVar71[8] * param_3[0x30] + (float)puVar72[8] * param_3[0x2c] + fStack_130);
      fVar70 = fVar2 * param_3[0x34] + param_3[0x27] * fVar69;
      fVar68 = param_3[0x33] * fVar2 + fVar69 * param_3[0x34];
      fVar66 = -*pfVar63;
      if (fVar70 <= fVar66) {
        fVar68 = param_3[0x2f] * fVar2;
        if (-local_a98[3] < fVar68) {
          fVar70 = (float)puVar72[0xc];
          fVar66 = (float)puVar72[0xd];
          fStack_188 = (float)puVar72[0xe] * fVar68;
          fVar12 = (float)puVar72[0xf] * fVar68;
          fVar2 = (float)puVar71[0xc];
          fVar3 = (float)puVar71[0xd];
          fVar69 = (float)puVar71[0xe];
          fVar11 = (float)puVar71[0xf] * fVar68;
          fVar4 = param_3[0x29];
          fVar5 = param_3[0x2a];
          fVar6 = param_3[0x2b];
          fVar7 = param_3[0x28];
          fVar8 = param_3[0x29];
          fVar9 = param_3[0x2a];
          fVar10 = param_3[0x2b];
          puVar72[4] = fVar12 * param_3[0x28] + (float)puVar72[4];
          puVar72[5] = fVar12 * fVar4 + (float)puVar72[5];
          puVar72[6] = fVar12 * fVar5 + (float)puVar72[6];
          puVar72[7] = fVar12 * fVar6 + (float)puVar72[7];
          puVar71[4] = (float)puVar71[4] - fVar11 * fVar7;
          puVar71[5] = (float)puVar71[5] - fVar11 * fVar8;
          puVar71[6] = (float)puVar71[6] - fVar11 * fVar9;
          puVar71[7] = (float)puVar71[7] - fVar11 * fVar10;
          fVar4 = param_3[0x2d];
          fVar9 = param_3[0x2e] * fStack_188;
          fVar5 = param_3[0x2f];
          fVar6 = param_3[0x30];
          fVar7 = param_3[0x31];
          fVar8 = param_3[0x32] * fVar69 * fVar68;
          fVar11 = param_3[0x33] * fVar11;
          fVar69 = local_a98[3];
          puVar72[8] = fVar68 * fVar70 * param_3[0x2c] + (float)puVar72[8];
          puVar72[9] = fVar4 * fVar66 * fVar68 + (float)puVar72[9];
          puVar72[10] = fVar9 + (float)puVar72[10];
          puVar72[0xb] = fVar5 * fVar12 + (float)puVar72[0xb];
          puVar71[8] = fVar68 * fVar2 * fVar6 + (float)puVar71[8];
          puVar71[9] = fVar7 * fVar3 * fVar68 + (float)puVar71[9];
          goto LAB_00d61d92;
        }
LAB_00d61dbf:
        fVar68 = fVar69 * param_3[0x23];
        if (fVar69 * param_3[0x23] < fVar66) {
          fVar68 = fVar66;
        }
        fVar69 = (float)puVar72[0xc];
        fVar70 = (float)puVar72[0xd];
        fVar66 = (float)puVar72[0xe];
        fVar13 = (float)puVar72[0xf] * fVar68;
        fVar2 = (float)puVar71[0xc];
        fVar3 = (float)puVar71[0xd];
        fVar4 = (float)puVar71[0xe];
        fVar14 = (float)puVar71[0xf] * fVar68;
        fVar5 = param_3[0x1d];
        fVar6 = param_3[0x1e];
        fVar7 = param_3[0x1f];
        fVar8 = *pfVar62;
        fVar9 = param_3[0x1d];
        fVar10 = param_3[0x1e];
        fVar11 = param_3[0x1f];
        puVar72[4] = fVar13 * *pfVar62 + (float)puVar72[4];
        puVar72[5] = fVar13 * fVar5 + (float)puVar72[5];
        puVar72[6] = fVar13 * fVar6 + (float)puVar72[6];
        puVar72[7] = fVar13 * fVar7 + (float)puVar72[7];
        puVar71[4] = (float)puVar71[4] - fVar14 * fVar8;
        puVar71[5] = (float)puVar71[5] - fVar14 * fVar9;
        puVar71[6] = (float)puVar71[6] - fVar14 * fVar10;
        puVar71[7] = (float)puVar71[7] - fVar14 * fVar11;
        fVar5 = param_3[0x21];
        fVar6 = param_3[0x22];
        fVar7 = param_3[0x23];
        fVar8 = param_3[0x24];
        fVar9 = param_3[0x25];
        fVar10 = param_3[0x26];
        fVar11 = param_3[0x27];
        fVar12 = *pfVar63;
        puVar72[8] = (float)puVar72[8] + fVar68 * fVar69 * param_3[0x20];
        puVar72[9] = fVar5 * fVar70 * fVar68 + (float)puVar72[9];
        puVar72[10] = fVar6 * fVar66 * fVar68 + (float)puVar72[10];
        puVar72[0xb] = fVar7 * fVar13 + (float)puVar72[0xb];
        puVar71[8] = fVar68 * fVar2 * fVar8 + (float)puVar71[8];
        puVar71[9] = fVar9 * fVar3 * fVar68 + (float)puVar71[9];
        puVar71[10] = fVar10 * fVar4 * fVar68 + (float)puVar71[10];
        puVar71[0xb] = fVar11 * fVar14 + (float)puVar71[0xb];
        *pfVar63 = fVar68 + fVar12;
      }
      else {
        if (fVar68 <= -local_a98[3]) goto LAB_00d61dbf;
        fVar69 = (float)puVar72[0xc];
        fVar66 = (float)puVar72[0xd];
        fVar2 = (float)puVar72[0xe];
        fVar14 = (float)puVar72[0xf] * fVar70;
        fVar3 = (float)puVar71[0xc];
        fVar4 = (float)puVar71[0xd];
        fVar5 = (float)puVar71[0xe];
        fVar15 = (float)puVar71[0xf] * fVar70;
        fVar6 = param_3[0x1d];
        fVar7 = param_3[0x1e];
        fVar8 = param_3[0x1f];
        fVar9 = *pfVar62;
        fVar10 = param_3[0x1d];
        fVar11 = param_3[0x1e];
        fVar12 = param_3[0x1f];
        puVar72[4] = fVar14 * *pfVar62 + (float)puVar72[4];
        puVar72[5] = fVar14 * fVar6 + (float)puVar72[5];
        puVar72[6] = fVar14 * fVar7 + (float)puVar72[6];
        puVar72[7] = fVar14 * fVar8 + (float)puVar72[7];
        puVar71[4] = (float)puVar71[4] - fVar15 * fVar9;
        puVar71[5] = (float)puVar71[5] - fVar15 * fVar10;
        puVar71[6] = (float)puVar71[6] - fVar15 * fVar11;
        puVar71[7] = (float)puVar71[7] - fVar15 * fVar12;
        fVar6 = param_3[0x21];
        fVar7 = param_3[0x22];
        fVar8 = param_3[0x23];
        fVar9 = param_3[0x24];
        fVar10 = param_3[0x25];
        fVar11 = param_3[0x26];
        fVar12 = param_3[0x27];
        fVar13 = *pfVar63;
        puVar72[8] = (float)puVar72[8] + param_3[0x20] * fVar70 * fVar69;
        puVar72[9] = fVar6 * fVar66 * fVar70 + (float)puVar72[9];
        puVar72[10] = fVar7 * fVar2 * fVar70 + (float)puVar72[10];
        puVar72[0xb] = fVar8 * fVar14 + (float)puVar72[0xb];
        puVar71[8] = (float)puVar71[8] + fVar70 * fVar3 * fVar9;
        puVar71[9] = fVar10 * fVar4 * fVar70 + (float)puVar71[9];
        puVar71[10] = fVar11 * fVar5 * fVar70 + (float)puVar71[10];
        puVar71[0xb] = fVar12 * fVar15 + (float)puVar71[0xb];
        *pfVar63 = fVar70 + fVar13;
        fVar70 = (float)puVar72[0xc];
        fVar66 = (float)puVar72[0xd];
        fStack_28 = (float)puVar72[0xe] * fVar68;
        fVar12 = (float)puVar72[0xf] * fVar68;
        fVar2 = (float)puVar71[0xc];
        fVar3 = (float)puVar71[0xd];
        fVar69 = (float)puVar71[0xe];
        fVar11 = (float)puVar71[0xf] * fVar68;
        fVar4 = param_3[0x29];
        fVar5 = param_3[0x2a];
        fVar6 = param_3[0x2b];
        fVar7 = param_3[0x28];
        fVar8 = param_3[0x29];
        fVar9 = param_3[0x2a];
        fVar10 = param_3[0x2b];
        puVar72[4] = param_3[0x28] * fVar12 + (float)puVar72[4];
        puVar72[5] = fVar4 * fVar12 + (float)puVar72[5];
        puVar72[6] = fVar5 * fVar12 + (float)puVar72[6];
        puVar72[7] = fVar6 * fVar12 + (float)puVar72[7];
        puVar71[4] = (float)puVar71[4] - fVar7 * fVar11;
        puVar71[5] = (float)puVar71[5] - fVar8 * fVar11;
        puVar71[6] = (float)puVar71[6] - fVar9 * fVar11;
        puVar71[7] = (float)puVar71[7] - fVar10 * fVar11;
        fVar4 = param_3[0x2d];
        fVar9 = param_3[0x2e] * fStack_28;
        fVar5 = param_3[0x2f];
        fVar6 = param_3[0x30];
        fVar7 = param_3[0x31];
        fVar8 = param_3[0x32] * fVar69 * fVar68;
        fVar11 = param_3[0x33] * fVar11;
        fVar69 = local_a98[3];
        puVar72[8] = fVar70 * fVar68 * param_3[0x2c] + (float)puVar72[8];
        puVar72[9] = fVar4 * fVar66 * fVar68 + (float)puVar72[9];
        puVar72[10] = fVar9 + (float)puVar72[10];
        puVar72[0xb] = fVar5 * fVar12 + (float)puVar72[0xb];
        puVar71[8] = fVar68 * fVar2 * fVar6 + (float)puVar71[8];
        puVar71[9] = fVar7 * fVar3 * fVar68 + (float)puVar71[9];
LAB_00d61d92:
        puVar71[10] = fVar8 + (float)puVar71[10];
        puVar71[0xb] = fVar11 + (float)puVar71[0xb];
        local_a98[3] = fVar69 + fVar68;
      }
      local_a98 = local_a98 + 4;
      param_3 = param_3 + 0x38;
      pfVar62 = param_3;
      pfVar63 = local_a98;
      if (*(char *)param_3 == '\x1b') goto switchD_00d609e0_caseD_1b;
    }
    goto LAB_00d609d4;
  case 0x1a:
switchD_00d609e0_caseD_1a:
    fVar68 = param_3[3] -
             (((float)puVar72[6] - (float)puVar71[6]) * param_3[2] +
              (float)puVar71[10] * param_3[10] + (float)puVar72[10] * param_3[6] +
             (float)puVar71[9] * param_3[9] + (float)puVar72[9] * param_3[5] +
             ((float)puVar72[5] - (float)puVar71[5]) * param_3[1] +
             (float)puVar71[8] * param_3[8] + (float)puVar72[8] * param_3[4] +
             *param_3 * ((float)puVar72[4] - (float)puVar71[4]));
    fStack_138 = (float)puVar72[10] * param_3[0x12];
    fVar66 = param_3[0xf] -
             ((float)puVar71[10] * param_3[0x16] + (float)puVar72[10] * param_3[0x12] +
              param_3[0xe] * ((float)puVar72[6] - (float)puVar71[6]) +
             (float)puVar72[9] * param_3[0x11] + (float)puVar71[9] * param_3[0x15] +
             param_3[0xd] * ((float)puVar72[5] - (float)puVar71[5]) +
             (float)puVar71[8] * param_3[0x14] + (float)puVar72[8] * param_3[0x10] +
             param_3[0xc] * ((float)puVar72[4] - (float)puVar71[4]));
    fVar69 = param_3[0x19];
    fVar70 = param_3[0x18] * fVar66 + param_3[0xb] * fVar68;
    fVar68 = param_3[0x17] * fVar66 + param_3[0x18] * fVar68;
    fVar66 = fVar70 * fVar70 + fVar68 * fVar68;
    if (fVar66 <= fVar69 * fVar69) {
      fVar69 = 1.0;
    }
    else {
      fVar2 = fVar66 * 0.5;
      fVar66 = (float)(0x5f375a86U - ((int)fVar66 >> 1) & (int)fVar66 + 0x7f800000 >> 0x1f);
      fVar66 = fVar66 * 1.5 - fVar66 * fVar2 * fVar66 * fVar66;
      fVar66 = fVar66 * 1.5 - fVar66 * fVar2 * fVar66 * fVar66;
      fVar69 = (fVar66 * 1.5 - fVar66 * fVar66 * fVar66 * fVar2) * fVar69;
      fVar70 = fVar69 * fVar70;
      fVar68 = fVar69 * fVar68;
    }
    local_a98[2] = fVar69;
    fVar69 = (float)puVar72[0xc];
    fVar66 = (float)puVar72[0xd];
    fVar2 = (float)puVar72[0xe];
    fVar14 = (float)puVar72[0xf] * fVar70;
    fVar3 = (float)puVar71[0xc];
    fVar4 = (float)puVar71[0xd];
    fVar5 = (float)puVar71[0xe];
    fVar15 = (float)puVar71[0xf] * fVar70;
    fVar6 = param_3[1];
    fVar7 = param_3[2];
    fVar8 = param_3[3];
    fVar9 = *param_3;
    fVar10 = param_3[1];
    fVar11 = param_3[2];
    fVar12 = param_3[3];
    puVar72[4] = fVar14 * *param_3 + (float)puVar72[4];
    puVar72[5] = fVar14 * fVar6 + (float)puVar72[5];
    puVar72[6] = fVar14 * fVar7 + (float)puVar72[6];
    puVar72[7] = fVar14 * fVar8 + (float)puVar72[7];
    puVar71[4] = (float)puVar71[4] - fVar15 * fVar9;
    puVar71[5] = (float)puVar71[5] - fVar15 * fVar10;
    puVar71[6] = (float)puVar71[6] - fVar15 * fVar11;
    puVar71[7] = (float)puVar71[7] - fVar15 * fVar12;
    fVar6 = param_3[5];
    fVar7 = param_3[6];
    fVar8 = param_3[7];
    fVar9 = param_3[8];
    fVar10 = param_3[9];
    fVar11 = param_3[10];
    fVar12 = param_3[0xb];
    fVar13 = *local_a98;
    puVar72[8] = fVar69 * fVar70 * param_3[4] + (float)puVar72[8];
    puVar72[9] = fVar6 * fVar66 * fVar70 + (float)puVar72[9];
    puVar72[10] = fVar7 * fVar2 * fVar70 + (float)puVar72[10];
    puVar72[0xb] = fVar8 * fVar14 + (float)puVar72[0xb];
    puVar71[8] = fVar9 * fVar3 * fVar70 + (float)puVar71[8];
    puVar71[9] = fVar10 * fVar4 * fVar70 + (float)puVar71[9];
    puVar71[10] = fVar11 * fVar5 * fVar70 + (float)puVar71[10];
    puVar71[0xb] = fVar12 * fVar15 + (float)puVar71[0xb];
    *local_a98 = fVar13 + fVar70;
    fVar69 = (float)puVar72[0xc];
    fVar70 = (float)puVar72[0xd];
    fStack_118 = (float)puVar72[0xe] * fVar68;
    fVar11 = (float)puVar72[0xf] * fVar68;
    fVar66 = (float)puVar71[0xc];
    fVar2 = (float)puVar71[0xd];
    fVar3 = (float)puVar71[0xe];
    fVar12 = (float)puVar71[0xf] * fVar68;
    fVar4 = param_3[0xd];
    fVar5 = param_3[0xe];
    fVar6 = param_3[0xf];
    fVar7 = param_3[0xc];
    fVar8 = param_3[0xd];
    fVar9 = param_3[0xe];
    fVar10 = param_3[0xf];
    puVar72[4] = fVar11 * param_3[0xc] + (float)puVar72[4];
    puVar72[5] = fVar11 * fVar4 + (float)puVar72[5];
    puVar72[6] = fVar11 * fVar5 + (float)puVar72[6];
    puVar72[7] = fVar11 * fVar6 + (float)puVar72[7];
    puVar71[4] = (float)puVar71[4] - fVar12 * fVar7;
    puVar71[5] = (float)puVar71[5] - fVar12 * fVar8;
    puVar71[6] = (float)puVar71[6] - fVar12 * fVar9;
    puVar71[7] = (float)puVar71[7] - fVar12 * fVar10;
    fVar4 = param_3[0x11];
    fVar13 = param_3[0x12] * fStack_118;
    fVar5 = param_3[0x13];
    fVar6 = param_3[0x14];
    fVar7 = param_3[0x15];
    fVar8 = param_3[0x16];
    fVar9 = param_3[0x17];
    fVar10 = local_a98[1];
    puVar72[8] = (float)puVar72[8] + param_3[0x10] * fVar68 * fVar69;
    puVar72[9] = fVar4 * fVar70 * fVar68 + (float)puVar72[9];
    puVar72[10] = fVar13 + (float)puVar72[10];
    puVar72[0xb] = fVar5 * fVar11 + (float)puVar72[0xb];
    puVar71[8] = (float)puVar71[8] + fVar68 * fVar66 * fVar6;
    puVar71[9] = fVar7 * fVar2 * fVar68 + (float)puVar71[9];
    puVar71[10] = fVar8 * fVar3 * fVar68 + (float)puVar71[10];
    puVar71[0xb] = fVar9 * fVar12 + (float)puVar71[0xb];
    local_a98[1] = fVar68 + fVar10;
    cVar56 = *(char *)(param_3 + 0x1c);
    local_a98 = local_a98 + 3;
    param_3 = param_3 + 0x1c;
    goto joined_r0x00d632c0;
  case 0x1b:
    goto switchD_00d609e0_caseD_1b;
  case 0x1c:
    FUN_00d75420(param_1,param_2,param_3,puVar72,puVar71,local_a98);
    local_a98 = local_a98 + (byte)(&DAT_01ed7650)[*(byte *)param_3];
    pfVar67 = param_3 + 0x14;
    param_3 = param_3 + 0x14;
    if (*(char *)pfVar67 == '\x1b') {
switchD_00d609e0_caseD_1b:
      fStack_1b0 = (float)puVar71[8] * param_3[8];
      fStack_1ac = (float)puVar71[9] * param_3[9];
      fStack_48 = ((float)puVar72[6] - (float)puVar71[6]) * param_3[2];
      fVar68 = param_3[3] -
               ((float)puVar72[10] * param_3[6] + (float)puVar71[10] * param_3[10] + fStack_48 +
               (float)puVar71[8] * param_3[8] + (float)puVar72[8] * param_3[4] +
               ((float)puVar72[4] - (float)puVar71[4]) * *param_3 +
               (float)puVar71[9] * param_3[9] + (float)puVar72[9] * param_3[5] +
               ((float)puVar72[5] - (float)puVar71[5]) * param_3[1]);
      fStack_c8 = (float)puVar72[10] * param_3[0x12];
      fStack_210 = param_3[0x14] * (float)puVar71[8];
      fStack_20c = (float)puVar71[9] * param_3[0x15];
      fStack_180 = ((float)puVar72[4] - (float)puVar71[4]) * param_3[0xc];
      fVar66 = param_3[0xf] -
               (param_3[0x14] * (float)puVar71[8] + (float)puVar72[8] * param_3[0x10] + fStack_180 +
                (float)puVar72[9] * param_3[0x11] + (float)puVar71[9] * param_3[0x15] +
                param_3[0xd] * ((float)puVar72[5] - (float)puVar71[5]) +
               (float)puVar71[10] * param_3[0x16] + (float)puVar72[10] * param_3[0x12] +
               param_3[0xe] * ((float)puVar72[6] - (float)puVar71[6]));
      fStack_15c = (float)puVar71[9] * param_3[0x1d];
      fVar70 = (param_3[0x1f] -
               ((float)puVar71[8] * param_3[0x1c] + (float)puVar72[8] * param_3[0x18] +
                (float)puVar71[9] * param_3[0x1d] + (float)puVar72[9] * param_3[0x19] +
               (float)puVar71[10] * param_3[0x1e] + (float)puVar72[10] * param_3[0x1a])) *
               param_3[0x1b];
      fVar69 = param_3[0x21];
      fVar2 = fVar66 * param_3[0x20] + param_3[0xb] * fVar68;
      fVar68 = fVar68 * param_3[0x20] + param_3[0x17] * fVar66;
      fVar66 = fVar70 * fVar70 + fVar2 * fVar2 + fVar68 * fVar68;
      if (fVar66 <= fVar69 * fVar69) {
        fVar69 = 1.0;
      }
      else {
        fVar3 = fVar66 * 0.5;
        fVar66 = (float)(0x5f375a86U - ((int)fVar66 >> 1) & (int)fVar66 + 0x7f800000 >> 0x1f);
        fVar66 = fVar66 * 1.5 - fVar66 * fVar3 * fVar66 * fVar66;
        fVar66 = fVar66 * 1.5 - fVar66 * fVar3 * fVar66 * fVar66;
        fVar69 = (fVar66 * 1.5 - fVar66 * fVar66 * fVar66 * fVar3) * fVar69;
        fVar2 = fVar69 * fVar2;
        fVar68 = fVar69 * fVar68;
        fVar70 = fVar70 * fVar69;
      }
      local_a98[3] = fVar69;
      fVar70 = fVar70 * param_3[0x22];
      fVar69 = (float)puVar72[0xc];
      fVar66 = (float)puVar72[0xd];
      fVar3 = (float)puVar72[0xe];
      fVar15 = (float)puVar72[0xf] * fVar2;
      fVar4 = (float)puVar71[0xc];
      fVar5 = (float)puVar71[0xd];
      fVar6 = (float)puVar71[0xe];
      fVar16 = (float)puVar71[0xf] * fVar2;
      fVar7 = param_3[1];
      fVar8 = param_3[2];
      fVar9 = param_3[3];
      fVar10 = *param_3;
      fVar11 = param_3[1];
      fVar12 = param_3[2];
      fVar13 = param_3[3];
      puVar72[4] = fVar15 * *param_3 + (float)puVar72[4];
      puVar72[5] = fVar15 * fVar7 + (float)puVar72[5];
      puVar72[6] = fVar15 * fVar8 + (float)puVar72[6];
      puVar72[7] = fVar15 * fVar9 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar16 * fVar10;
      puVar71[5] = (float)puVar71[5] - fVar16 * fVar11;
      puVar71[6] = (float)puVar71[6] - fVar16 * fVar12;
      puVar71[7] = (float)puVar71[7] - fVar16 * fVar13;
      fVar7 = param_3[5];
      fVar8 = param_3[6];
      fVar9 = param_3[7];
      fVar10 = param_3[8];
      fVar11 = param_3[9];
      fVar12 = param_3[10];
      fVar13 = param_3[0xb];
      fVar14 = *local_a98;
      puVar72[8] = (float)puVar72[8] + param_3[4] * fVar69 * fVar2;
      puVar72[9] = fVar7 * fVar66 * fVar2 + (float)puVar72[9];
      puVar72[10] = fVar8 * fVar3 * fVar2 + (float)puVar72[10];
      puVar72[0xb] = fVar9 * fVar15 + (float)puVar72[0xb];
      puVar71[8] = (float)puVar71[8] + fVar10 * fVar4 * fVar2;
      puVar71[9] = fVar11 * fVar5 * fVar2 + (float)puVar71[9];
      puVar71[10] = fVar12 * fVar6 * fVar2 + (float)puVar71[10];
      puVar71[0xb] = fVar13 * fVar16 + (float)puVar71[0xb];
      *local_a98 = fVar14 + fVar2;
      fVar69 = (float)puVar72[0xc];
      fVar66 = (float)puVar72[0xd];
      fVar2 = (float)puVar72[0xe];
      fVar14 = (float)puVar72[0xf] * fVar68;
      fVar3 = (float)puVar71[0xc];
      fVar4 = (float)puVar71[0xd];
      fVar5 = (float)puVar71[0xe];
      fVar15 = (float)puVar71[0xf] * fVar68;
      fVar6 = param_3[0xd];
      fVar7 = param_3[0xe];
      fVar8 = param_3[0xf];
      fVar9 = param_3[0xc];
      fVar10 = param_3[0xd];
      fVar11 = param_3[0xe];
      fVar12 = param_3[0xf];
      puVar72[4] = fVar14 * param_3[0xc] + (float)puVar72[4];
      puVar72[5] = fVar14 * fVar6 + (float)puVar72[5];
      puVar72[6] = fVar14 * fVar7 + (float)puVar72[6];
      puVar72[7] = fVar14 * fVar8 + (float)puVar72[7];
      puVar71[4] = (float)puVar71[4] - fVar15 * fVar9;
      puVar71[5] = (float)puVar71[5] - fVar15 * fVar10;
      puVar71[6] = (float)puVar71[6] - fVar15 * fVar11;
      puVar71[7] = (float)puVar71[7] - fVar15 * fVar12;
      fVar6 = param_3[0x11];
      fVar7 = param_3[0x12];
      fVar8 = param_3[0x13];
      fVar9 = param_3[0x14];
      fVar10 = param_3[0x15];
      fVar11 = param_3[0x16];
      fVar12 = param_3[0x17];
      fVar13 = local_a98[1];
      puVar72[8] = (float)puVar72[8] + param_3[0x10] * fVar68 * fVar69;
      puVar72[9] = fVar6 * fVar66 * fVar68 + (float)puVar72[9];
      puVar72[10] = fVar7 * fVar2 * fVar68 + (float)puVar72[10];
      puVar72[0xb] = fVar8 * fVar14 + (float)puVar72[0xb];
      puVar71[8] = (float)puVar71[8] + fVar9 * fVar3 * fVar68;
      puVar71[9] = fVar10 * fVar4 * fVar68 + (float)puVar71[9];
      puVar71[10] = fVar11 * fVar5 * fVar68 + (float)puVar71[10];
      puVar71[0xb] = fVar12 * fVar15 + (float)puVar71[0xb];
      local_a98[1] = fVar68 + fVar13;
      fVar69 = (float)puVar71[0xc];
      fVar68 = (float)puVar71[0xd];
      fVar66 = (float)puVar71[0xe];
      fVar2 = (float)puVar71[0xf];
      fVar3 = local_a98[2];
      fVar4 = param_3[0x19];
      fVar5 = param_3[0x1a];
      fVar6 = param_3[0x1b];
      fVar7 = param_3[0x1c];
      fVar8 = param_3[0x1d];
      fVar9 = param_3[0x1e];
      fVar10 = param_3[0x1f];
      puVar72[8] = (float)puVar72[8] + param_3[0x18] * fVar70 * (float)puVar72[0xc];
      puVar72[9] = fVar4 * (float)puVar72[0xd] * fVar70 + (float)puVar72[9];
      puVar72[10] = fVar5 * (float)puVar72[0xe] * fVar70 + (float)puVar72[10];
      puVar72[0xb] = fVar6 * (float)puVar72[0xf] * fVar70 + (float)puVar72[0xb];
      puVar71[8] = fVar70 * fVar69 * fVar7 + (float)puVar71[8];
      puVar71[9] = fVar8 * fVar68 * fVar70 + (float)puVar71[9];
      puVar71[10] = fVar9 * fVar66 * fVar70 + (float)puVar71[10];
      puVar71[0xb] = fVar10 * fVar2 * fVar70 + (float)puVar71[0xb];
      local_a98[2] = fVar70 + fVar3;
      cVar56 = *(char *)(param_3 + 0x24);
      local_a98 = local_a98 + 4;
      param_3 = param_3 + 0x24;
joined_r0x00d632c0:
      pfVar62 = param_3;
      pfVar63 = local_a98;
      if (cVar56 == '\x01') {
switchD_00d609e0_caseD_1:
LAB_00d632cd:
        puVar72 = (undefined4 *)((uint)*(ushort *)(param_3 + 1) * 0x80 + param_4);
        puVar71 = (undefined4 *)((uint)*(ushort *)((int)param_3 + 6) * 0x80 + param_4);
switchD_00d609e0_caseD_3:
        pfVar62 = param_3 + 4;
        pfVar63 = local_a98;
      }
    }
    else {
      pfVar62 = param_3;
      pfVar63 = local_a98;
      if (*(char *)pfVar67 == '\x1a') goto switchD_00d609e0_caseD_1a;
    }
    goto LAB_00d609d4;
  case 0x1d:
    puVar72[0xc] = *param_3;
    puVar72[0xd] = param_3[1];
    puVar72[0xe] = param_3[2];
    puVar72[0xf] = param_3[3];
    puVar71[0xc] = param_3[4];
    puVar71[0xd] = param_3[5];
    puVar71[0xe] = param_3[6];
    puVar71[0xf] = param_3[7];
    *(undefined1 *)(puVar72 + 0xc) = 0;
    pfVar62 = param_3 + 8;
    goto LAB_00d609d4;
  case 0x1e:
    fVar2 = (float)*param_2 * *(float *)(param_1 + 0x30);
    uVar64 = ((uint)puVar71 ^ (uint)puVar72) & -(int)param_3[4] ^ (uint)puVar72;
    fVar69 = *param_3;
    fVar68 = param_3[1];
    fVar70 = param_3[2];
    fVar66 = param_3[3];
    *(float *)(uVar64 + 0x10) = *(float *)(uVar64 + 0x10) + *param_3;
    *(float *)(uVar64 + 0x14) = *(float *)(uVar64 + 0x14) + param_3[1];
    *(float *)(uVar64 + 0x18) = *(float *)(uVar64 + 0x18) + param_3[2];
    *(float *)(uVar64 + 0x1c) = *(float *)(uVar64 + 0x1c) + param_3[3];
    *(float *)(uVar64 + 0x10) = fVar2 * fVar69 + *(float *)(uVar64 + 0x10);
    *(float *)(uVar64 + 0x14) = fVar68 * fVar2 + *(float *)(uVar64 + 0x14);
    *(float *)(uVar64 + 0x18) = fVar2 * fVar70 + *(float *)(uVar64 + 0x18);
    *(float *)(uVar64 + 0x1c) = fVar2 * fVar66 + *(float *)(uVar64 + 0x1c);
    *(float *)(uVar64 + 0x40) = fVar2 * fVar69 + *(float *)(uVar64 + 0x40);
    *(float *)(uVar64 + 0x44) = fVar68 * fVar2 + *(float *)(uVar64 + 0x44);
    *(float *)(uVar64 + 0x48) = fVar2 * fVar70 + *(float *)(uVar64 + 0x48);
    *(float *)(uVar64 + 0x4c) = fVar2 * fVar66 + *(float *)(uVar64 + 0x4c);
    pfVar62 = param_3 + 8;
    goto LAB_00d609d4;
  case 0x1f:
    fVar69 = (float)puVar72[8];
    fVar68 = param_3[1];
    fVar70 = param_3[2];
    fVar66 = param_3[3];
    fVar2 = (float)puVar72[9];
    fVar3 = param_3[5];
    fVar4 = param_3[6];
    fVar5 = param_3[7];
    fVar6 = (float)puVar72[10];
    fVar7 = param_3[9];
    fVar8 = param_3[10];
    fVar9 = param_3[0xb];
    fVar10 = (float)puVar71[8];
    fVar11 = param_3[0xc];
    fVar12 = param_3[0xd];
    fVar13 = param_3[0xe];
    fVar14 = param_3[0xf];
    fVar15 = (float)puVar71[9];
    fVar16 = param_3[0x10];
    fVar17 = param_3[0x11];
    fVar18 = param_3[0x12];
    fVar19 = param_3[0x13];
    fVar20 = (float)puVar71[10];
    fVar21 = param_3[0x14];
    fVar22 = param_3[0x15];
    fVar23 = param_3[0x16];
    fVar24 = param_3[0x17];
    fVar25 = (float)puVar72[0x14];
    fVar26 = *param_3;
    fVar27 = param_3[1];
    fVar28 = param_3[2];
    fVar29 = param_3[3];
    fVar30 = (float)puVar72[0x15];
    fVar31 = param_3[4];
    fVar32 = param_3[5];
    fVar33 = param_3[6];
    fVar34 = param_3[7];
    fVar35 = (float)puVar72[0x16];
    fVar36 = param_3[8];
    fVar37 = param_3[9];
    fVar38 = param_3[10];
    fVar39 = param_3[0xb];
    fVar40 = (float)puVar71[0x14];
    fVar41 = param_3[0xc];
    fVar42 = param_3[0xd];
    fVar43 = param_3[0xe];
    fVar44 = param_3[0xf];
    fVar45 = (float)puVar71[0x15];
    fVar46 = param_3[0x10];
    fVar47 = param_3[0x11];
    fVar48 = param_3[0x12];
    fVar49 = param_3[0x13];
    fVar50 = (float)puVar71[0x16];
    fVar51 = param_3[0x14];
    fVar52 = param_3[0x15];
    fVar53 = param_3[0x16];
    fVar54 = param_3[0x17];
    puVar72[4] = fVar6 * param_3[8] + param_3[4] * fVar2 + fVar69 * *param_3 + (float)puVar72[4];
    puVar72[5] = fVar7 * fVar6 + fVar3 * fVar2 + fVar68 * fVar69 + (float)puVar72[5];
    puVar72[6] = fVar8 * fVar6 + fVar4 * fVar2 + fVar69 * fVar70 + (float)puVar72[6];
    puVar72[7] = fVar6 * fVar9 + fVar2 * fVar5 + fVar69 * fVar66 + (float)puVar72[7];
    puVar72[0x10] = (float)puVar72[0x10] + fVar35 * fVar36 + fVar31 * fVar30 + fVar25 * fVar26;
    puVar72[0x11] = fVar37 * fVar35 + fVar32 * fVar30 + fVar25 * fVar27 + (float)puVar72[0x11];
    puVar72[0x12] = fVar38 * fVar35 + fVar33 * fVar30 + fVar25 * fVar28 + (float)puVar72[0x12];
    puVar72[0x13] = fVar35 * fVar39 + fVar30 * fVar34 + fVar25 * fVar29 + (float)puVar72[0x13];
    puVar71[4] = fVar21 * fVar20 + fVar16 * fVar15 + fVar11 * fVar10 + (float)puVar71[4];
    puVar71[5] = fVar22 * fVar20 + fVar17 * fVar15 + fVar12 * fVar10 + (float)puVar71[5];
    puVar71[6] = fVar23 * fVar20 + fVar18 * fVar15 + fVar13 * fVar10 + (float)puVar71[6];
    puVar71[7] = fVar20 * fVar24 + fVar15 * fVar19 + fVar14 * fVar10 + (float)puVar71[7];
    puVar71[0x10] = fVar51 * fVar50 + fVar45 * fVar46 + fVar40 * fVar41 + (float)puVar71[0x10];
    puVar71[0x11] = fVar52 * fVar50 + fVar47 * fVar45 + fVar42 * fVar40 + (float)puVar71[0x11];
    puVar71[0x12] = fVar53 * fVar50 + fVar48 * fVar45 + fVar43 * fVar40 + (float)puVar71[0x12];
    puVar71[0x13] = fVar54 * fVar50 + fVar45 * fVar49 + fVar44 * fVar40 + (float)puVar71[0x13];
    pfVar62 = param_3 + 0x18;
    goto LAB_00d609d4;
  case 0x20:
    FUN_00d80680(param_1,param_2,param_3,puVar72,puVar71,local_a98);
    pfVar62 = param_3 + 0xc;
    pfVar63 = local_a98 + 3;
    goto LAB_00d609d4;
  case 0x22:
    FUN_00d854b0(param_1,param_2,param_3,puVar72,puVar71,local_a98);
    pfVar62 = param_3 + 0x20;
    pfVar63 = local_a98 + 3;
    goto LAB_00d609d4;
  case 0x23:
    FUN_00d85510(param_1,param_2,param_3,puVar72,puVar71,local_a98);
    pfVar62 = param_3 + 0x20;
    pfVar63 = local_a98 + 3;
    goto LAB_00d609d4;
  case 0x28:
    FUN_00d58550(param_1,param_2,param_4,param_3,local_a98);
    pfVar62 = (float *)((int)param_3 + (int)param_3[2]);
    pfVar63 = local_a98 + *(ushort *)(param_3 + 1);
    goto LAB_00d609d4;
  case 0x29:
    FUN_00d58a60(param_1,param_2,param_4,param_3,local_a98);
    pfVar62 = param_3 + 1;
    param_3 = (float *)((int)param_3 + (int)param_3[2]);
    local_a98 = local_a98 + (uint)*(ushort *)pfVar62 * 3;
    break;
  case 0x2a:
    FUN_00d5e0b0(param_1,param_2,param_4,param_3,local_a98);
    pfVar62 = (float *)((int)param_3 + (int)param_3[2]);
    pfVar63 = local_a98 + (uint)*(ushort *)(param_3 + 1) * 3;
    goto LAB_00d609d4;
  case 0x2b:
    goto switchD_00d609e0_caseD_2b;
  case 0x2c:
    fVar69 = param_3[0x1a];
    pfVar62 = *(float **)((int)fVar69 + 0xc);
    if (*(char *)(pfVar62 + 9) == '\0') {
      local_a94 = (float *)pfVar62[5];
      fVar68 = *(float *)((int)fVar69 + 0x14) * pfVar62[5] * *(float *)(param_1 + 0x124) *
               *(float *)(param_1 + 0x134) + *pfVar62;
    }
    else {
      fVar68 = 0.0;
      local_a94 = (float *)0x0;
    }
    *pfVar62 = fVar68;
    local_1e0 = (float)puVar71[8] * param_3[8];
    local_1dc = (float)puVar71[9] * param_3[9];
    local_88 = ((float)puVar72[6] - (float)puVar71[6]) * param_3[2];
    local_1f0 = param_3[0x14] * (float)puVar71[8];
    local_1ec = (float)puVar71[9] * param_3[0x15];
    local_f0 = ((float)puVar72[4] - (float)puVar71[4]) * param_3[0xc];
    fVar2 = -(param_3[0xf] -
             (param_3[0x14] * (float)puVar71[8] + (float)puVar72[8] * param_3[0x10] + local_f0 +
              (float)puVar71[9] * param_3[0x15] + (float)puVar72[9] * param_3[0x11] +
              param_3[0xd] * ((float)puVar72[5] - (float)puVar71[5]) +
             ((float)puVar72[6] - (float)puVar71[6]) * param_3[0xe] +
             (float)puVar71[10] * param_3[0x16] + (float)puVar72[10] * param_3[0x12]));
    fVar68 = param_3[0xb];
    fVar66 = param_3[0x18] * fVar2;
    fVar70 = *(float *)((int)fVar69 + 8) * *pfVar62 -
             -(param_3[3] -
              ((float)puVar71[9] * param_3[9] + (float)puVar72[9] * param_3[5] +
               ((float)puVar72[5] - (float)puVar71[5]) * param_3[1] +
               (float)puVar71[8] * param_3[8] + (float)puVar72[8] * param_3[4] +
               ((float)puVar72[4] - (float)puVar71[4]) * *param_3 +
              (float)puVar72[10] * param_3[6] + (float)puVar71[10] * param_3[10] + local_88));
    if ((float)local_a94 == 0.0) {
      fVar70 = fVar70 * fVar68 - fVar66;
    }
    else {
      fVar70 = ((fVar70 - fVar66 / fVar68) * pfVar62[6] * fVar68) /
               (fVar68 * *(float *)((int)fVar69 + 8) + pfVar62[6]);
    }
    fVar68 = -(param_3[0x17] * fVar2) - ((fVar70 + fVar66) / fVar68) * param_3[0x18];
    fVar66 = SQRT(fVar68 * fVar68 + fVar70 * fVar70);
    if (fVar66 <= param_3[0x19]) {
      *(float *)((int)fVar69 + 0x18) = *(float *)((int)fVar69 + 0x18) + fVar70;
      *(float *)((int)fVar69 + 0x1c) = fVar68 + *(float *)((int)fVar69 + 0x1c);
    }
    else {
      fVar2 = param_3[0x19];
      fVar3 = (fVar2 / fVar66) * fVar70;
      *(float *)((int)fVar69 + 0x18) = *(float *)((int)fVar69 + 0x18) + fVar3;
      *(float *)((int)fVar69 + 0x20) = (fVar70 - fVar3) + *(float *)((int)fVar69 + 0x20);
      fVar2 = (fVar2 / fVar66) * fVar68;
      *(float *)((int)fVar69 + 0x1c) = fVar2 + *(float *)((int)fVar69 + 0x1c);
      *(float *)((int)fVar69 + 0x24) = (fVar68 - fVar2) + *(float *)((int)fVar69 + 0x24);
      fVar70 = fVar3;
      fVar68 = fVar2;
    }
    uVar65 = puVar71[0xc];
    uVar57 = puVar71[0xd];
    uVar58 = puVar71[0xe];
    uVar59 = puVar71[0xf];
    if (fVar66 != 0.0) {
      fVar2 = pfVar62[7] * fVar66;
      if (pfVar62[8] < fVar2) {
        fVar2 = pfVar62[8];
      }
      fVar2 = fVar2 / fVar66;
      puVar71[0xc] = fVar2 * (float)puVar71[0xc];
      puVar71[0xd] = fVar2 * (float)puVar71[0xd];
      puVar71[0xe] = fVar2 * (float)puVar71[0xe];
      puVar71[0xf] = fVar2 * (float)puVar71[0xf];
    }
    fVar66 = (float)puVar72[0xc];
    fVar2 = (float)puVar72[0xd];
    fVar3 = (float)puVar72[0xe];
    fVar15 = (float)puVar72[0xf] * fVar70;
    fVar4 = (float)puVar71[0xc];
    fVar5 = (float)puVar71[0xd];
    fVar6 = (float)puVar71[0xe];
    fVar16 = (float)puVar71[0xf] * fVar70;
    fVar7 = param_3[1];
    fVar8 = param_3[2];
    fVar9 = param_3[3];
    fVar10 = *param_3;
    fVar11 = param_3[1];
    fVar12 = param_3[2];
    fVar13 = param_3[3];
    puVar72[4] = fVar15 * *param_3 + (float)puVar72[4];
    puVar72[5] = fVar15 * fVar7 + (float)puVar72[5];
    puVar72[6] = fVar15 * fVar8 + (float)puVar72[6];
    puVar72[7] = fVar15 * fVar9 + (float)puVar72[7];
    puVar71[4] = (float)puVar71[4] - fVar16 * fVar10;
    puVar71[5] = (float)puVar71[5] - fVar16 * fVar11;
    puVar71[6] = (float)puVar71[6] - fVar16 * fVar12;
    puVar71[7] = (float)puVar71[7] - fVar16 * fVar13;
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    fVar9 = param_3[7];
    fVar10 = param_3[8];
    fVar11 = param_3[9];
    fVar12 = param_3[10];
    fVar13 = param_3[0xb];
    fVar14 = *local_a98;
    puVar72[8] = fVar66 * fVar70 * param_3[4] + (float)puVar72[8];
    puVar72[9] = fVar7 * fVar2 * fVar70 + (float)puVar72[9];
    puVar72[10] = fVar8 * fVar3 * fVar70 + (float)puVar72[10];
    puVar72[0xb] = fVar9 * fVar15 + (float)puVar72[0xb];
    puVar71[8] = fVar70 * fVar4 * fVar10 + (float)puVar71[8];
    puVar71[9] = fVar11 * fVar5 * fVar70 + (float)puVar71[9];
    puVar71[10] = fVar12 * fVar6 * fVar70 + (float)puVar71[10];
    puVar71[0xb] = fVar13 * fVar16 + (float)puVar71[0xb];
    *local_a98 = fVar14 + fVar70;
    fVar66 = (float)puVar72[0xc];
    fVar2 = (float)puVar72[0xd];
    fVar3 = (float)puVar72[0xe];
    fVar15 = (float)puVar72[0xf] * fVar68;
    fVar4 = (float)puVar71[0xc];
    fVar5 = (float)puVar71[0xd];
    fVar6 = (float)puVar71[0xe];
    fVar16 = (float)puVar71[0xf] * fVar68;
    fVar7 = param_3[0xd];
    fVar8 = param_3[0xe];
    fVar9 = param_3[0xf];
    fVar10 = param_3[0xc];
    fVar11 = param_3[0xd];
    fVar12 = param_3[0xe];
    fVar13 = param_3[0xf];
    puVar72[4] = fVar15 * param_3[0xc] + (float)puVar72[4];
    puVar72[5] = fVar15 * fVar7 + (float)puVar72[5];
    puVar72[6] = fVar15 * fVar8 + (float)puVar72[6];
    puVar72[7] = fVar15 * fVar9 + (float)puVar72[7];
    puVar71[4] = (float)puVar71[4] - fVar16 * fVar10;
    puVar71[5] = (float)puVar71[5] - fVar16 * fVar11;
    puVar71[6] = (float)puVar71[6] - fVar16 * fVar12;
    puVar71[7] = (float)puVar71[7] - fVar16 * fVar13;
    fVar7 = param_3[0x11];
    fVar8 = param_3[0x12];
    fVar9 = param_3[0x13];
    fVar10 = param_3[0x14];
    fVar11 = param_3[0x15];
    fVar12 = param_3[0x16];
    fVar13 = param_3[0x17];
    fVar14 = local_a98[1];
    puVar72[8] = fVar68 * fVar66 * param_3[0x10] + (float)puVar72[8];
    puVar72[9] = fVar7 * fVar2 * fVar68 + (float)puVar72[9];
    puVar72[10] = fVar8 * fVar3 * fVar68 + (float)puVar72[10];
    puVar72[0xb] = fVar9 * fVar15 + (float)puVar72[0xb];
    puVar71[8] = fVar68 * fVar4 * fVar10 + (float)puVar71[8];
    puVar71[9] = fVar11 * fVar5 * fVar68 + (float)puVar71[9];
    puVar71[10] = fVar12 * fVar6 * fVar68 + (float)puVar71[10];
    puVar71[0xb] = fVar13 * fVar16 + (float)puVar71[0xb];
    local_a98[1] = fVar14 + fVar68;
    *pfVar62 = *pfVar62 - fVar70 * (float)local_a94;
    puVar71[0xc] = uVar65;
    puVar71[0xd] = uVar57;
    puVar71[0xe] = uVar58;
    puVar71[0xf] = uVar59;
    iVar60 = *(int *)((int)fVar69 + 0xc);
    piVar1 = (int *)(iVar60 + 0xc);
    *piVar1 = *piVar1 + 1;
    if (*(int *)(iVar60 + 0xc) ==
        *(int *)(*(int *)((int)fVar69 + 0xc) + 0x28) * *(int *)(param_1 + 0x130)) {
      iVar60 = *(int *)((int)fVar69 + 0xc);
      fVar69 = *pfVar62 - pfVar62[1];
      piVar1 = (int *)(iVar60 + 0x10);
      *piVar1 = *piVar1 + 1;
      if (*(int *)(iVar60 + 0x10) == *(int *)(param_1 + 300)) {
        *pfVar62 = fVar69;
        pfVar62[1] = 0.0;
        pfVar62[4] = 0.0;
      }
      else {
        fVar68 = *(float *)(param_1 + 0x30) * fVar69 + pfVar62[1];
        pfVar62[1] = fVar68;
        *pfVar62 = fVar68 + fVar69;
      }
      pfVar62[3] = 0.0;
    }
    cVar56 = *(char *)(param_3 + 0x1c);
    local_a98 = local_a98 + 2;
    param_3 = param_3 + 0x1c;
    goto joined_r0x00d632c0;
  }
  pfVar62 = param_3;
  pfVar63 = local_a98;
  goto LAB_00d609d4;
switchD_00d609e0_caseD_2b:
  FUN_00d59db0(param_1,param_2,param_4,param_3,local_a98);
  pfVar62 = (float *)((int)param_3 + (int)param_3[4]);
  pfVar63 = local_a98 + (uint)*(ushort *)(param_3 + 1) * 6;
  goto LAB_00d609d4;
}


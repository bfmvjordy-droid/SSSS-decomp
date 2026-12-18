// rea decompile_all
// name: FUN_00d90450
// address: 0xd90450
// body: available
// range: 0xd90450-0xd9241c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d90450(int param_1,float *param_2,float *param_3,int param_4)

{
  byte *pbVar1;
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
  byte bVar45;
  ushort uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  bool bVar52;
  float *pfVar53;
  int iVar54;
  uint uVar55;
  undefined1 *puVar56;
  int iVar57;
  float fVar58;
  undefined1 *puVar59;
  float fVar60;
  float *pfVar61;
  float *pfVar62;
  float *pfVar63;
  float *local_520;
  uint local_518;
  float *local_514;
  float *local_510;
  undefined1 *local_50c;
  int local_508;
  float *local_504;
  undefined1 *local_500;
  float *local_4fc;
  float local_4f8;
  float *local_4e8;
  int local_4e4;
  float *local_4e0;
  float local_4ac;
  float local_46c;
  undefined1 local_150 [16];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined1 local_d0 [16];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_4c;
  float local_3c;
  float local_2c;
  float local_1c;
  
  fVar2 = *(float *)(param_1 + 0x124);
  fVar48 = *(float *)(param_1 + 0x50) * fVar2;
  pfVar63 = (float *)0x0;
  fVar49 = *(float *)(param_1 + 0x58) * fVar2;
  local_518 = 0;
  local_4f8 = 0.0;
  fVar51 = (float)*(int *)(param_1 + 300);
  local_4ac = 0.0;
  local_500 = (undefined1 *)0x0;
  fVar50 = fVar51 * fVar2;
  local_50c = (undefined1 *)0x0;
  bVar52 = false;
  puVar56 = (undefined1 *)0x0;
  puVar59 = (undefined1 *)0x0;
  pfVar61 = param_3;
  local_4fc = param_3 + 4;
switchD_00d904f6_caseD_4:
  fVar25 = DAT_01b055e0;
  switch(*(undefined1 *)pfVar61) {
  case 0:
    goto switchD_00d904f6_caseD_0;
  case 1:
    local_518 = (uint)*(byte *)((int)pfVar61 + 1);
    pfVar63 = (float *)pfVar61[2];
    local_4ac = pfVar61[3];
    puVar56 = (undefined1 *)((uint)*(ushort *)(pfVar61 + 1) * 0x80 + param_4);
    puVar59 = (undefined1 *)((uint)*(ushort *)((int)pfVar61 + 6) * 0x80 + param_4);
    pfVar61 = pfVar61 + 4;
    local_50c = puVar59;
    local_500 = puVar56;
    if (pfVar63 == (float *)0x0) {
      bVar45 = *(byte *)pfVar61;
      while ((4 < bVar45 && (bVar45 < 0x27))) {
        param_2 = param_2 + (byte)(&DAT_01ed7650)[bVar45];
        pfVar61 = (float *)((int)pfVar61 + (uint)(byte)(&DAT_01ed7620)[bVar45]);
        bVar45 = *(byte *)pfVar61;
      }
    }
    goto switchD_00d904f6_caseD_4;
  case 3:
    pfVar63 = (float *)((int)pfVar63 + (uint)*(byte *)(pfVar61 + 1) * (int)(short)local_518);
    pfVar61 = pfVar61 + 4;
    puVar59 = local_50c;
  default:
    goto switchD_00d904f6_caseD_4;
  case 5:
  case 0x14:
  case 0x15:
    pfVar53 = pfVar61 + 0xc;
    goto LAB_00d908a4;
  case 6:
    pfVar53 = pfVar61 + 0xc;
    if (pfVar61[0xb] * 0.99 < ABS(*param_2)) {
      bVar52 = true;
    }
    if (*(char *)pfVar53 != '\x06') {
      if (bVar52) {
        local_4f8 = (float)((int)local_4f8 + 1);
        *(undefined2 *)local_4fc = 0;
        *(undefined2 *)((int)local_4fc + 2) = 0;
        local_4fc[1] = local_4ac;
        local_4fc[2] = 0.0;
        bVar52 = false;
        puVar59 = local_50c;
        local_4fc = local_4fc + 4;
      }
    }
    goto LAB_00d908a4;
  case 7:
  case 8:
    pfVar53 = pfVar61 + 0x10;
    goto LAB_00d908a4;
  case 9:
    fVar25 = pfVar61[4];
    fVar26 = *(float *)(puVar56 + 0x50);
    fVar60 = *(float *)(puVar56 + 0x54);
    fVar58 = pfVar61[5];
    fVar27 = *(float *)(puVar56 + 0x58);
    fVar28 = pfVar61[6];
    fVar29 = *(float *)(puVar56 + 0x40);
    fVar30 = *(float *)(puVar59 + 0x40);
    fVar31 = *(float *)(puVar56 + 0x44);
    fVar32 = *(float *)(puVar59 + 0x44);
    fVar33 = *(float *)(puVar56 + 0x48);
    fVar34 = *(float *)(puVar59 + 0x48);
    fVar35 = pfVar61[8];
    fVar36 = *(float *)(puVar59 + 0x50);
    fVar37 = *(float *)(puVar59 + 0x54);
    fVar38 = pfVar61[9];
    fVar39 = *(float *)(puVar59 + 0x58);
    fVar40 = pfVar61[10];
    fVar41 = *pfVar61;
    fVar42 = pfVar61[1];
    fVar43 = pfVar61[2];
    fVar44 = pfVar61[3];
    fVar11 = param_2[1];
    *pfVar63 = *param_2;
    pfVar63[1] = (fVar44 * fVar48 -
                 (fVar43 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
                 (fVar29 - fVar30) * fVar41 + fVar35 * fVar36 + fVar25 * fVar26 +
                 fVar42 * (fVar31 - fVar32) + fVar37 * fVar38 + fVar60 * fVar58) * fVar50) * fVar11;
    pfVar63 = (float *)((int)pfVar63 + local_518 * 2);
    pfVar61 = pfVar61 + 0x10;
    param_2 = param_2 + 2;
    goto switchD_00d904f6_caseD_4;
  case 10:
    fVar25 = pfVar61[4];
    fVar26 = *(float *)(puVar56 + 0x50);
    fVar60 = *(float *)(puVar56 + 0x54);
    fVar58 = pfVar61[5];
    fVar27 = *(float *)(puVar56 + 0x58);
    fVar28 = pfVar61[6];
    fVar29 = *(float *)(puVar56 + 0x40);
    fVar30 = *(float *)(puVar59 + 0x40);
    fVar31 = *(float *)(puVar56 + 0x44);
    fVar32 = *(float *)(puVar59 + 0x44);
    fVar33 = *(float *)(puVar56 + 0x48);
    fVar34 = *(float *)(puVar59 + 0x48);
    fVar35 = *(float *)(puVar59 + 0x50);
    fVar36 = pfVar61[8];
    fVar37 = *(float *)(puVar59 + 0x54);
    fVar38 = pfVar61[9];
    fVar39 = *(float *)(puVar59 + 0x58);
    fVar40 = pfVar61[10];
    fVar41 = *pfVar61;
    fVar42 = pfVar61[1];
    fVar43 = pfVar61[2];
    fVar44 = pfVar61[0xe];
    fVar11 = pfVar61[3];
    fVar12 = param_2[1];
    *pfVar63 = *param_2;
    pfVar63[1] = ((fVar44 * fVar51 + fVar11) * fVar2 -
                 (fVar43 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
                 (fVar29 - fVar30) * fVar41 + fVar35 * fVar36 + fVar25 * fVar26 +
                 fVar42 * (fVar31 - fVar32) + fVar37 * fVar38 + fVar60 * fVar58) * fVar50) * fVar12;
    pfVar63 = (float *)((int)pfVar63 + local_518 * 2);
    pfVar61 = pfVar61 + 0x14;
    param_2 = param_2 + 2;
    goto switchD_00d904f6_caseD_4;
  case 0xb:
    fVar25 = pfVar61[8];
    fVar26 = *(float *)(puVar56 + 0x50);
    fVar60 = pfVar61[9];
    fVar58 = *(float *)(puVar56 + 0x54);
    fVar27 = pfVar61[10];
    fVar28 = *(float *)(puVar56 + 0x58);
    fVar29 = pfVar61[0xc];
    fVar30 = *(float *)(puVar59 + 0x50);
    fVar31 = pfVar61[0xd];
    fVar32 = *(float *)(puVar59 + 0x54);
    fVar33 = pfVar61[0xe];
    fVar34 = *(float *)(puVar59 + 0x58);
    fVar35 = *pfVar61;
    fVar36 = *(float *)(puVar56 + 0x40);
    fVar37 = *(float *)(puVar56 + 0x44);
    fVar38 = pfVar61[1];
    fVar39 = *(float *)(puVar56 + 0x48);
    fVar40 = pfVar61[2];
    fVar41 = pfVar61[4];
    fVar42 = *(float *)(puVar59 + 0x40);
    fVar43 = pfVar61[5];
    fVar44 = *(float *)(puVar59 + 0x44);
    fVar11 = pfVar61[6];
    fVar12 = *(float *)(puVar59 + 0x48);
    fVar13 = pfVar61[3];
    *pfVar63 = *param_2;
    pfVar63[1] = fVar13 * fVar48 -
                 ((fVar39 * fVar40 - fVar11 * fVar12) + fVar33 * fVar34 + fVar27 * fVar28 +
                 (fVar37 * fVar38 - fVar43 * fVar44) + fVar31 * fVar32 + fVar60 * fVar58 +
                 (fVar35 * fVar36 - fVar41 * fVar42) + fVar29 * fVar30 + fVar25 * fVar26) * fVar50;
    pfVar63 = (float *)((int)pfVar63 + local_518);
    pfVar61 = pfVar61 + 0x10;
    param_2 = param_2 + 1;
    goto switchD_00d904f6_caseD_4;
  case 0xc:
    pfVar53 = pfVar61 + 8;
    goto LAB_00d90b4c;
  case 0xd:
    pfVar53 = pfVar61 + 0xc;
LAB_00d90b4c:
    local_3c = *(float *)(puVar59 + 0x54) * pfVar61[5];
    fVar25 = pfVar61[7] * fVar2;
    fVar26 = *(float *)(puVar59 + 0x58) * pfVar61[6] + *(float *)(puVar56 + 0x58) * pfVar61[2] +
             *(float *)(puVar59 + 0x54) * pfVar61[5] + *(float *)(puVar56 + 0x54) * pfVar61[1] +
             *(float *)(puVar59 + 0x50) * pfVar61[4] + *(float *)(puVar56 + 0x50) * *pfVar61;
    goto LAB_00d90961;
  case 0xe:
    pfVar53 = pfVar61 + 0xc;
    local_1c = pfVar61[5] * *(float *)(puVar59 + 0x54);
    fVar26 = *(float *)(puVar59 + 0x50) * pfVar61[4] + *(float *)(puVar56 + 0x50) * *pfVar61;
    fVar60 = pfVar61[5] * *(float *)(puVar59 + 0x54) + *(float *)(puVar56 + 0x54) * pfVar61[1];
    fVar58 = pfVar61[6] * *(float *)(puVar59 + 0x58) + *(float *)(puVar56 + 0x58) * pfVar61[2];
    fVar25 = pfVar61[7] * fVar48;
    goto LAB_00d90bec;
  case 0xf:
    pfVar53 = pfVar61 + 0x10;
    local_4c = pfVar61[5] * *(float *)(puVar59 + 0x54);
    fVar26 = *(float *)(puVar59 + 0x50) * pfVar61[4] + *(float *)(puVar56 + 0x50) * *pfVar61;
    fVar60 = pfVar61[5] * *(float *)(puVar59 + 0x54) + *(float *)(puVar56 + 0x54) * pfVar61[1];
    fVar58 = pfVar61[6] * *(float *)(puVar59 + 0x58) + *(float *)(puVar56 + 0x58) * pfVar61[2];
    fVar25 = (pfVar61[10] * fVar51 + pfVar61[7]) * fVar2;
LAB_00d90bec:
    fVar27 = param_2[1];
    *pfVar63 = *param_2;
    pfVar63[1] = (fVar25 - (fVar58 + fVar60 + fVar26) * fVar50) * fVar27;
    pfVar63 = (float *)((int)pfVar63 + local_518 * 2);
    pfVar61 = pfVar53;
    param_2 = param_2 + 2;
    goto switchD_00d904f6_caseD_4;
  case 0x10:
    fVar25 = *param_2;
    fVar26 = param_2[1];
    fVar60 = param_2[2];
    param_2 = param_2 + 3;
    pfVar62 = pfVar61 + 0x10;
    *pfVar63 = fVar25;
    pfVar63[1] = 0.0;
    pfVar63[3] = 0.0;
    pfVar63[2] = fVar26;
    pfVar63[4] = fVar60;
    pfVar63[5] = 0.0;
    pfVar63 = (float *)((int)pfVar63 + local_518 * 3);
    pfVar53 = pfVar61 + 2;
    pfVar61 = pfVar62;
    if (*pfVar53 < fVar60 * fVar60 + fVar25 * fVar25 + fVar26 * fVar26) {
      local_4f8 = (float)((int)local_4f8 + 1);
      *(undefined2 *)local_4fc = 0;
      *(undefined2 *)((int)local_4fc + 2) = 0;
      local_4fc[1] = local_4ac;
      local_4fc[2] = 0.0;
      bVar52 = false;
      puVar59 = local_50c;
      local_4fc = local_4fc + 4;
    }
    goto switchD_00d904f6_caseD_4;
  case 0x12:
    *pfVar63 = *param_2;
    pfVar63[1] = fVar25;
    pfVar63 = (float *)((int)pfVar63 + local_518);
    pfVar61 = pfVar61 + 0x10;
    param_2 = param_2 + 1;
    goto switchD_00d904f6_caseD_4;
  case 0x16:
  case 0x17:
    pfVar53 = pfVar61 + 0xc;
    if (pfVar61[0xb] * 0.99 < *param_2) {
      local_4f8 = (float)((int)local_4f8 + 1);
      *(undefined2 *)local_4fc = 0;
      *(undefined2 *)((int)local_4fc + 2) = 1;
      local_4fc[1] = local_4ac;
      local_4fc[2] = (float)pfVar63;
      puVar59 = local_50c;
      local_4fc = local_4fc + 4;
    }
LAB_00d908a4:
    fVar25 = pfVar61[3] * fVar48;
    fVar26 = pfVar61[2] * (*(float *)(puVar56 + 0x48) - *(float *)(puVar59 + 0x48)) +
             *(float *)(puVar59 + 0x58) * pfVar61[10] + *(float *)(puVar56 + 0x58) * pfVar61[6] +
             (*(float *)(puVar56 + 0x40) - *(float *)(puVar59 + 0x40)) * *pfVar61 +
             *(float *)(puVar59 + 0x50) * pfVar61[8] + *(float *)(puVar56 + 0x50) * pfVar61[4] +
             pfVar61[1] * (*(float *)(puVar56 + 0x44) - *(float *)(puVar59 + 0x44)) +
             *(float *)(puVar59 + 0x54) * pfVar61[9] + *(float *)(puVar56 + 0x54) * pfVar61[5];
LAB_00d90961:
    *pfVar63 = *param_2;
    pfVar63[1] = fVar25 - fVar26 * fVar50;
    pfVar63 = (float *)((int)pfVar63 + local_518);
    pfVar61 = pfVar53;
    param_2 = param_2 + 1;
    goto switchD_00d904f6_caseD_4;
  case 0x18:
  case 0x19:
    fVar25 = pfVar61[3];
    fVar26 = *(float *)(puVar56 + 0x50);
    fVar60 = pfVar61[4];
    fVar58 = *(float *)(puVar56 + 0x54);
    fVar27 = pfVar61[5];
    fVar28 = *(float *)(puVar56 + 0x58);
    fVar29 = pfVar61[6];
    fVar30 = *(float *)(puVar56 + 0x40);
    fVar31 = *(float *)(puVar59 + 0x40);
    fVar32 = *(float *)(puVar56 + 0x44);
    fVar33 = *(float *)(puVar59 + 0x44);
    fVar34 = *(float *)(puVar56 + 0x48);
    fVar35 = *(float *)(puVar59 + 0x48);
    fVar36 = *(float *)(puVar59 + 0x50);
    fVar37 = pfVar61[8];
    fVar38 = *(float *)(puVar59 + 0x54);
    fVar39 = pfVar61[9];
    fVar40 = *(float *)(puVar59 + 0x58);
    fVar41 = pfVar61[10];
    fVar42 = *pfVar61;
    fVar43 = pfVar61[1];
    fVar44 = pfVar61[2];
    fVar11 = pfVar61[0xf];
    fVar12 = *(float *)(puVar56 + 0x50);
    fVar13 = pfVar61[0x10];
    fVar14 = pfVar61[0x11];
    fVar15 = *(float *)(puVar56 + 0x54);
    fVar16 = pfVar61[0x12];
    fVar17 = *(float *)(puVar56 + 0x58);
    fVar18 = *(float *)(puVar56 + 0x40);
    fVar19 = *(float *)(puVar59 + 0x40);
    fVar20 = *(float *)(puVar56 + 0x44);
    fVar21 = *(float *)(puVar59 + 0x44);
    fVar22 = *(float *)(puVar56 + 0x48);
    fVar23 = *(float *)(puVar59 + 0x48);
    fVar24 = pfVar61[0x14];
    fVar47 = *(float *)(puVar59 + 0x50);
    fVar3 = pfVar61[0x15];
    fVar4 = *(float *)(puVar59 + 0x54);
    fVar5 = pfVar61[0x16];
    fVar6 = *(float *)(puVar59 + 0x58);
    fVar7 = pfVar61[0xc];
    fVar8 = pfVar61[0xd];
    fVar9 = pfVar61[0xe];
    fVar10 = param_2[1];
    *pfVar63 = *param_2;
    pfVar63[1] = fVar25 * fVar48 -
                 ((fVar30 - fVar31) * fVar42 + fVar36 * fVar37 + fVar26 * fVar60 +
                  fVar38 * fVar39 + fVar58 * fVar27 + fVar43 * (fVar32 - fVar33) +
                 fVar44 * (fVar34 - fVar35) + fVar40 * fVar41 + fVar28 * fVar29) * fVar50;
    pfVar63 = (float *)((int)pfVar63 + local_518);
    *pfVar63 = fVar10;
    pfVar63[1] = fVar11 * fVar48 -
                 ((fVar18 - fVar19) * fVar7 + fVar24 * fVar47 + fVar12 * fVar13 +
                  fVar8 * (fVar20 - fVar21) + fVar3 * fVar4 + fVar14 * fVar15 +
                 fVar9 * (fVar22 - fVar23) + fVar5 * fVar6 + fVar16 * fVar17) * fVar50;
    pfVar63 = (float *)((int)pfVar63 + local_518);
    pfVar61 = pfVar61 + 0x1c;
    param_2 = param_2 + 2;
    goto switchD_00d904f6_caseD_4;
  case 0x1a:
    fVar25 = param_2[2];
    fVar26 = pfVar61[0xf];
    fVar60 = *(float *)(puVar56 + 0x50);
    fVar58 = pfVar61[0x10];
    fVar27 = pfVar61[0x11];
    fVar28 = *(float *)(puVar56 + 0x54);
    fVar29 = pfVar61[0x12];
    fVar30 = *(float *)(puVar56 + 0x58);
    fVar31 = *(float *)(puVar56 + 0x40);
    fVar32 = *(float *)(puVar59 + 0x40);
    fVar33 = *(float *)(puVar56 + 0x44);
    fVar34 = *(float *)(puVar59 + 0x44);
    fVar35 = *(float *)(puVar56 + 0x48);
    fVar36 = *(float *)(puVar59 + 0x48);
    fVar37 = pfVar61[0x14];
    fVar38 = *(float *)(puVar59 + 0x50);
    fVar39 = pfVar61[0x15];
    fVar40 = *(float *)(puVar59 + 0x54);
    fVar41 = pfVar61[0x16];
    fVar42 = *(float *)(puVar59 + 0x58);
    fVar43 = pfVar61[0xc];
    fVar44 = pfVar61[0xd];
    fVar11 = pfVar61[0xe];
    fVar12 = pfVar61[0x1a];
    *(float *)((int)fVar12 + 0x18) =
         (pfVar61[3] * fVar49 -
         (pfVar61[1] * (*(float *)(puVar56 + 0x44) - *(float *)(puVar59 + 0x44)) +
          *(float *)(puVar59 + 0x54) * pfVar61[9] + *(float *)(puVar56 + 0x54) * pfVar61[5] +
          (*(float *)(puVar56 + 0x40) - *(float *)(puVar59 + 0x40)) * *pfVar61 +
          pfVar61[8] * *(float *)(puVar59 + 0x50) + *(float *)(puVar56 + 0x50) * pfVar61[4] +
         pfVar61[2] * (*(float *)(puVar56 + 0x48) - *(float *)(puVar59 + 0x48)) +
         *(float *)(puVar59 + 0x58) * pfVar61[10] + *(float *)(puVar56 + 0x58) * pfVar61[6]) *
         fVar50) * fVar25;
    *(float *)((int)fVar12 + 0x1c) =
         (fVar26 * fVar49 -
         ((fVar31 - fVar32) * fVar43 + fVar37 * fVar38 + fVar60 * fVar58 +
          fVar44 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
         fVar11 * (fVar35 - fVar36) + fVar41 * fVar42 + fVar29 * fVar30) * fVar50) * fVar25;
    *(float *)((int)fVar12 + 0x10) = param_2[1] * param_2[1] + *param_2 * *param_2;
    pfVar61 = pfVar61 + 0x1c;
    param_2 = param_2 + 3;
    goto switchD_00d904f6_caseD_4;
  case 0x1b:
    fVar25 = param_2[3];
    fVar26 = pfVar61[0xf];
    fVar60 = *(float *)(puVar56 + 0x50);
    fVar58 = pfVar61[0x10];
    fVar27 = pfVar61[0x11];
    fVar28 = *(float *)(puVar56 + 0x54);
    fVar29 = pfVar61[0x12];
    fVar30 = *(float *)(puVar56 + 0x58);
    fVar31 = *(float *)(puVar56 + 0x40);
    fVar32 = *(float *)(puVar59 + 0x40);
    fVar33 = *(float *)(puVar56 + 0x44);
    fVar34 = *(float *)(puVar59 + 0x44);
    fVar35 = *(float *)(puVar56 + 0x48);
    fVar36 = *(float *)(puVar59 + 0x48);
    fVar37 = pfVar61[0x14];
    fVar38 = *(float *)(puVar59 + 0x50);
    fVar39 = pfVar61[0x15];
    fVar40 = *(float *)(puVar59 + 0x54);
    fVar41 = pfVar61[0x16];
    fVar42 = *(float *)(puVar59 + 0x58);
    fVar43 = pfVar61[0xc];
    fVar44 = pfVar61[0xd];
    fVar11 = pfVar61[0xe];
    fVar12 = *(float *)(puVar56 + 0x50);
    fVar13 = pfVar61[0x18];
    fVar14 = *(float *)(puVar56 + 0x54);
    fVar15 = pfVar61[0x19];
    fVar16 = *(float *)(puVar56 + 0x58);
    fVar17 = pfVar61[0x1a];
    fVar18 = *(float *)(puVar59 + 0x50);
    fVar19 = pfVar61[0x1c];
    fVar20 = pfVar61[0x1d];
    fVar21 = *(float *)(puVar59 + 0x54);
    fVar22 = pfVar61[0x1e];
    fVar23 = *(float *)(puVar59 + 0x58);
    fVar24 = pfVar61[0x1f];
    fVar47 = pfVar61[0x23];
    *(float *)((int)fVar47 + 0x18) =
         (pfVar61[3] * fVar49 -
         ((*(float *)(puVar56 + 0x40) - *(float *)(puVar59 + 0x40)) * *pfVar61 +
          pfVar61[8] * *(float *)(puVar59 + 0x50) + *(float *)(puVar56 + 0x50) * pfVar61[4] +
          pfVar61[1] * (*(float *)(puVar56 + 0x44) - *(float *)(puVar59 + 0x44)) +
          pfVar61[9] * *(float *)(puVar59 + 0x54) + pfVar61[5] * *(float *)(puVar56 + 0x54) +
         pfVar61[2] * (*(float *)(puVar56 + 0x48) - *(float *)(puVar59 + 0x48)) +
         pfVar61[10] * *(float *)(puVar59 + 0x58) + pfVar61[6] * *(float *)(puVar56 + 0x58)) *
         fVar50) * fVar25;
    *(float *)((int)fVar47 + 0x1c) =
         (fVar26 * fVar49 -
         ((fVar31 - fVar32) * fVar43 + fVar37 * fVar38 + fVar60 * fVar58 +
          fVar44 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
         fVar11 * (fVar35 - fVar36) + fVar41 * fVar42 + fVar29 * fVar30) * fVar50) * fVar25;
    *(float *)((int)fVar47 + 0x14) =
         (fVar49 * fVar24 -
         (fVar12 * fVar13 + fVar18 * fVar19 + fVar20 * fVar21 + fVar14 * fVar15 +
         fVar22 * fVar23 + fVar16 * fVar17) * fVar50) * fVar25;
    *(float *)((int)fVar47 + 0x10) =
         *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2];
    pfVar61 = pfVar61 + 0x24;
    param_2 = param_2 + 4;
    goto switchD_00d904f6_caseD_4;
  case 0x1c:
    fVar25 = param_2[2];
    fVar26 = *pfVar61;
    fVar60 = *(float *)(puVar56 + 0x50);
    fVar58 = *(float *)(puVar56 + 0x54);
    fVar27 = pfVar61[1];
    fVar28 = *(float *)(puVar56 + 0x58);
    fVar29 = pfVar61[2];
    fVar30 = *(float *)(puVar59 + 0x50);
    fVar31 = pfVar61[4];
    fVar32 = pfVar61[5];
    fVar33 = *(float *)(puVar59 + 0x54);
    fVar34 = pfVar61[6];
    fVar35 = *(float *)(puVar59 + 0x58);
    fVar36 = *param_2;
    fVar37 = param_2[1];
    fVar38 = pfVar61[7];
    fVar39 = pfVar61[0x11];
    *(short *)((int)fVar39 + 10) =
         (short)((uint)((pfVar61[0xf] * fVar2 -
                        (*(float *)(puVar59 + 0x50) * pfVar61[0xc] +
                         pfVar61[8] * *(float *)(puVar56 + 0x50) +
                         *(float *)(puVar56 + 0x54) * pfVar61[9] +
                         pfVar61[0xd] * *(float *)(puVar59 + 0x54) +
                        pfVar61[0xe] * *(float *)(puVar59 + 0x58) +
                        *(float *)(puVar56 + 0x58) * pfVar61[10]) * fVar50) * fVar25 * 1.0039062) >>
                0x10);
    *(short *)((int)fVar39 + 8) =
         (short)((uint)((fVar38 * fVar2 -
                        (fVar30 * fVar31 + fVar26 * fVar60 + fVar32 * fVar33 + fVar58 * fVar27 +
                        fVar28 * fVar29 + fVar34 * fVar35) * fVar50) * fVar25 * 1.0039062) >> 0x10);
    *(short *)((int)fVar39 + 6) =
         (short)((uint)((fVar37 * fVar37 + fVar36 * fVar36) * 1.0039062) >> 0x10);
    puVar59 = local_50c;
    pfVar61 = pfVar61 + 0x14;
    param_2 = param_2 + 3;
    goto switchD_00d904f6_caseD_4;
  case 0x1d:
    pfVar61 = pfVar61 + 8;
    goto switchD_00d904f6_caseD_4;
  case 0x1e:
    pfVar53 = pfVar61 + 8;
    if (pfVar61[4] == 0.0) {
      FUN_00c9e1d0(local_500);
      puVar56 = local_d0;
      local_500 = puVar56;
    }
    else {
      FUN_00c9e1d0(local_50c);
      puVar56 = local_150;
      local_50c = puVar56;
    }
    *(float *)(puVar56 + 0x10) = *pfVar61 + *(float *)(puVar56 + 0x10);
    *(float *)(puVar56 + 0x14) = *(float *)(puVar56 + 0x14) + pfVar61[1];
    *(float *)(puVar56 + 0x18) = *(float *)(puVar56 + 0x18) + pfVar61[2];
    *(float *)(puVar56 + 0x1c) = pfVar61[3] + *(float *)(puVar56 + 0x1c);
    *(float *)(puVar56 + 0x40) = *(float *)(puVar56 + 0x40) + *pfVar61;
    *(float *)(puVar56 + 0x44) = *(float *)(puVar56 + 0x44) + pfVar61[1];
    *(float *)(puVar56 + 0x48) = *(float *)(puVar56 + 0x48) + pfVar61[2];
    *(float *)(puVar56 + 0x4c) = *(float *)(puVar56 + 0x4c) + pfVar61[3];
    goto LAB_00d904e4;
  case 0x1f:
    pfVar53 = pfVar61 + 0x18;
    FUN_00c9e1d0(local_500);
    local_500 = local_d0;
    FUN_00c9e1d0(local_50c);
    local_50c = local_150;
    local_c0 = local_c0 + local_a8 * pfVar61[8] + pfVar61[4] * local_ac + *pfVar61 * local_b0;
    local_bc = local_bc + pfVar61[9] * local_a8 + pfVar61[5] * local_ac + pfVar61[1] * local_b0;
    local_b8 = local_b8 + local_a8 * pfVar61[10] + local_ac * pfVar61[6] + pfVar61[2] * local_b0;
    local_b4 = local_b4 + local_a8 * pfVar61[0xb] + local_ac * pfVar61[7] + pfVar61[3] * local_b0;
    local_90 = local_78 * pfVar61[8] + pfVar61[4] * local_7c + *pfVar61 * local_80 + local_90;
    local_8c = local_8c + local_78 * pfVar61[9] + pfVar61[5] * local_7c + pfVar61[1] * local_80;
    local_88 = local_88 + local_78 * pfVar61[10] + local_7c * pfVar61[6] + pfVar61[2] * local_80;
    local_84 = local_84 + local_78 * pfVar61[0xb] + local_7c * pfVar61[7] + pfVar61[3] * local_80;
    local_140 = local_140 +
                pfVar61[0x14] * local_128 + local_12c * pfVar61[0x10] + pfVar61[0xc] * local_130;
    local_13c = local_13c +
                pfVar61[0x15] * local_128 + pfVar61[0x11] * local_12c + local_130 * pfVar61[0xd];
    local_138 = local_138 +
                pfVar61[0x16] * local_128 + pfVar61[0x12] * local_12c + local_130 * pfVar61[0xe];
    local_134 = local_134 +
                local_128 * pfVar61[0x17] + local_12c * pfVar61[0x13] + local_130 * pfVar61[0xf];
    local_110 = local_f8 * pfVar61[0x14] + local_fc * pfVar61[0x10] + pfVar61[0xc] * local_100 +
                local_110;
    local_10c = local_10c +
                pfVar61[0x15] * local_f8 + pfVar61[0x11] * local_fc + local_100 * pfVar61[0xd];
    local_108 = pfVar61[0x16] * local_f8 + pfVar61[0x12] * local_fc + local_100 * pfVar61[0xe] +
                local_108;
    local_104 = pfVar61[0x17] * local_f8 + local_fc * pfVar61[0x13] + local_100 * pfVar61[0xf] +
                local_104;
LAB_00d904e4:
    puVar56 = local_500;
    puVar59 = local_50c;
    pfVar61 = pfVar53;
    goto switchD_00d904f6_caseD_4;
  case 0x20:
    fVar25 = param_2[1];
    fVar26 = param_2[2];
    *pfVar63 = *param_2;
    pfVar63[1] = 0.0;
    pfVar63[3] = 0.0;
    pfVar63[2] = fVar25;
    pfVar63[4] = fVar26;
    pfVar63[5] = 0.0;
    pfVar63 = (float *)((int)pfVar63 + local_518 * 3);
    pfVar61 = pfVar61 + 0xc;
    param_2 = param_2 + 3;
    goto switchD_00d904f6_caseD_4;
  case 0x22:
  case 0x23:
    fVar25 = param_2[1];
    fVar26 = param_2[2];
    *pfVar63 = *param_2;
    pfVar63[1] = 0.0;
    pfVar63[3] = 0.0;
    pfVar63[2] = fVar25;
    pfVar63[4] = fVar26;
    pfVar63[5] = 0.0;
    pfVar63 = (float *)((int)pfVar63 + local_518 * 3);
    pfVar61 = pfVar61 + 0x20;
    param_2 = param_2 + 3;
    goto switchD_00d904f6_caseD_4;
  case 0x28:
    uVar55 = (uint)*(ushort *)(pfVar61 + 1);
    if (pfVar63 == (float *)0x0) {
LAB_00d91e65:
      param_2 = param_2 + uVar55;
    }
    else {
      local_510 = (float *)0x0;
      if (*(short *)(pfVar61 + 1) != 0) {
        local_520 = pfVar61 + 0xe;
        local_504 = pfVar61 + 8;
        do {
          iVar57 = (int)pfVar61[uVar55 * 0x10 + (int)local_510 + 9] + param_4;
          pfVar53 = param_2 + 1;
          fVar25 = local_520[-2];
          fVar26 = *(float *)(iVar57 + 0x50);
          fVar60 = local_520[-1];
          iVar54 = (int)pfVar61[uVar55 * 0x10 + (int)local_510 + 10] + param_4;
          fVar58 = *(float *)(iVar57 + 0x54);
          fVar27 = *(float *)(iVar57 + 0x58);
          fVar28 = *local_520;
          fVar29 = *(float *)(iVar57 + 0x40);
          fVar30 = *(float *)(iVar54 + 0x40);
          fVar31 = *(float *)(iVar57 + 0x44);
          fVar32 = *(float *)(iVar54 + 0x44);
          fVar33 = *(float *)(iVar57 + 0x48);
          fVar34 = *(float *)(iVar54 + 0x48);
          fVar35 = local_520[2];
          fVar36 = *(float *)(iVar54 + 0x50);
          fVar37 = local_520[3];
          fVar38 = *(float *)(iVar54 + 0x54);
          fVar39 = local_520[4];
          fVar40 = *(float *)(iVar54 + 0x58);
          fVar41 = *local_504;
          local_510 = (float *)((int)local_510 + 1);
          fVar42 = local_520[-5];
          fVar43 = local_520[-4];
          fVar44 = local_520[-3];
          *pfVar63 = *param_2;
          pfVar63[1] = fVar44 * fVar2 -
                       (fVar43 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
                       (fVar29 - fVar30) * fVar41 + fVar35 * fVar36 + fVar25 * fVar26 +
                       fVar42 * (fVar31 - fVar32) + fVar37 * fVar38 + fVar60 * fVar58) * fVar50;
          pfVar63 = (float *)((int)pfVar63 + local_518);
          param_2 = pfVar53;
          local_520 = local_520 + 0xc;
          local_504 = local_504 + 0xc;
        } while ((int)local_510 < (int)(uint)*(ushort *)(pfVar61 + 1));
        puVar59 = local_50c;
        pfVar61 = (float *)((int)pfVar61 + (int)pfVar61[2]);
        goto switchD_00d904f6_caseD_4;
      }
    }
    break;
  case 0x29:
    local_504 = pfVar61 + 8;
    if (pfVar63 == (float *)0x0) {
LAB_00d91e5e:
      uVar55 = (uint)*(ushort *)(pfVar61 + 1) * 3;
      goto LAB_00d91e65;
    }
    uVar46 = *(ushort *)(pfVar61 + 1);
    local_510 = (float *)0x0;
    if (*(short *)(pfVar61 + 1) != 0) {
      pfVar53 = pfVar61 + 0xe;
      do {
        fVar25 = pfVar53[-2];
        iVar54 = (int)pfVar61[(uint)uVar46 * 0x4c + (int)local_510 + 0xc] + param_4;
        fVar26 = *(float *)(iVar54 + 0x50);
        iVar57 = (int)pfVar61[(uint)uVar46 * 0x4c + (int)local_510 + 0xd] + param_4;
        fVar60 = *(float *)(iVar54 + 0x54);
        fVar58 = pfVar53[-1];
        fVar27 = *(float *)(iVar54 + 0x58);
        fVar28 = *pfVar53;
        fVar29 = *(float *)(iVar54 + 0x40);
        fVar30 = *(float *)(iVar57 + 0x40);
        fVar31 = *(float *)(iVar54 + 0x44);
        fVar32 = *(float *)(iVar57 + 0x44);
        fVar33 = *(float *)(iVar54 + 0x48);
        fVar34 = *(float *)(iVar57 + 0x48);
        fVar35 = pfVar53[2];
        fVar36 = *(float *)(iVar57 + 0x50);
        fVar37 = *(float *)(iVar57 + 0x54);
        fVar38 = pfVar53[3];
        fVar39 = *(float *)(iVar57 + 0x58);
        fVar40 = pfVar53[4];
        fVar41 = *local_504;
        fVar42 = pfVar53[-5];
        fVar43 = pfVar53[-4];
        fVar44 = pfVar53[-3];
        *pfVar63 = *param_2;
        pfVar63[1] = fVar44 * fVar2 -
                     (fVar43 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
                     (fVar29 - fVar30) * fVar41 + fVar35 * fVar36 + fVar25 * fVar26 +
                     fVar42 * (fVar31 - fVar32) + fVar37 * fVar38 + fVar60 * fVar58) * fVar50;
        pfVar63 = (float *)((int)pfVar63 + local_518);
        fVar25 = pfVar53[10];
        fVar26 = *(float *)(iVar54 + 0x50);
        fVar60 = *(float *)(iVar54 + 0x54);
        fVar58 = pfVar53[0xb];
        fVar27 = *(float *)(iVar54 + 0x58);
        fVar28 = pfVar53[0xc];
        fVar29 = *(float *)(iVar54 + 0x40);
        fVar30 = *(float *)(iVar57 + 0x40);
        fVar31 = *(float *)(iVar54 + 0x44);
        fVar32 = *(float *)(iVar57 + 0x44);
        fVar33 = *(float *)(iVar54 + 0x48);
        fVar34 = *(float *)(iVar57 + 0x48);
        fVar35 = pfVar53[0xe];
        fVar36 = *(float *)(iVar57 + 0x50);
        fVar37 = *(float *)(iVar57 + 0x54);
        fVar38 = pfVar53[0xf];
        fVar39 = *(float *)(iVar57 + 0x58);
        fVar40 = pfVar53[0x10];
        fVar41 = pfVar53[6];
        fVar42 = pfVar53[7];
        fVar43 = pfVar53[8];
        fVar44 = pfVar53[9];
        *pfVar63 = param_2[1];
        pfVar63[1] = fVar44 * fVar2 -
                     (fVar43 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
                     (fVar29 - fVar30) * fVar41 + fVar35 * fVar36 + fVar25 * fVar26 +
                     fVar42 * (fVar31 - fVar32) + fVar37 * fVar38 + fVar60 * fVar58) * fVar50;
        pfVar63 = (float *)((int)pfVar63 + local_518);
        fVar25 = pfVar53[0x16];
        fVar26 = *(float *)(iVar54 + 0x50);
        fVar60 = *(float *)(iVar54 + 0x54);
        fVar58 = pfVar53[0x17];
        fVar27 = *(float *)(iVar54 + 0x58);
        fVar28 = pfVar53[0x18];
        fVar29 = *(float *)(iVar54 + 0x40);
        fVar30 = *(float *)(iVar57 + 0x40);
        fVar31 = *(float *)(iVar54 + 0x44);
        fVar32 = *(float *)(iVar57 + 0x44);
        fVar33 = *(float *)(iVar54 + 0x48);
        fVar34 = *(float *)(iVar57 + 0x48);
        fVar35 = pfVar53[0x1a];
        fVar36 = *(float *)(iVar57 + 0x50);
        fVar37 = *(float *)(iVar57 + 0x54);
        fVar38 = pfVar53[0x1b];
        fVar39 = *(float *)(iVar57 + 0x58);
        fVar40 = pfVar53[0x1c];
        fVar41 = pfVar53[0x12];
        fVar42 = pfVar53[0x13];
        fVar43 = pfVar53[0x14];
        fVar44 = pfVar53[0x15];
        local_504 = local_504 + 0x24;
        *pfVar63 = param_2[2];
        local_510 = (float *)((int)local_510 + 1);
        param_2 = param_2 + 3;
        pfVar63[1] = fVar44 * fVar2 -
                     (fVar43 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
                     (fVar29 - fVar30) * fVar41 + fVar35 * fVar36 + fVar25 * fVar26 +
                     fVar42 * (fVar31 - fVar32) + fVar37 * fVar38 + fVar60 * fVar58) * fVar50;
        pfVar63 = (float *)((int)pfVar63 + local_518);
        pfVar53 = pfVar53 + 0x24;
      } while ((int)local_510 < (int)(uint)*(ushort *)(pfVar61 + 1));
      puVar56 = local_500;
      puVar59 = local_50c;
      pfVar61 = (float *)((int)pfVar61 + (int)pfVar61[2]);
      goto switchD_00d904f6_caseD_4;
    }
    break;
  case 0x2a:
    if (pfVar63 == (float *)0x0) goto LAB_00d91e5e;
    if (*(short *)(pfVar61 + 1) != 0) {
      iVar54 = 0;
      do {
        *pfVar63 = *param_2;
        iVar54 = iVar54 + 1;
        pfVar53 = param_2 + 3;
        pfVar63[1] = 0.0;
        pfVar63 = (float *)((int)pfVar63 + local_518);
        *pfVar63 = param_2[1];
        pfVar63[1] = 0.0;
        pfVar63 = (float *)((int)pfVar63 + local_518);
        *pfVar63 = param_2[2];
        pfVar63[1] = 0.0;
        pfVar63 = (float *)((int)pfVar63 + local_518);
        param_2 = pfVar53;
      } while (iVar54 < (int)(uint)*(ushort *)(pfVar61 + 1));
      puVar59 = local_50c;
      pfVar61 = (float *)((int)pfVar61 + (int)pfVar61[2]);
      goto switchD_00d904f6_caseD_4;
    }
    break;
  case 0x2b:
    iVar54 = 0;
    if (*(short *)(pfVar61 + 1) != 0) {
      local_508 = 0;
      do {
        iVar57 = (uint)*(ushort *)(pfVar61 + 1) * 0x4f4 + local_508;
        local_508 = local_508 + 0x40;
        *(undefined1 *)(iVar54 + (int)pfVar61[2]) = *(undefined1 *)(iVar57 + 0x44 + (int)pfVar61);
        iVar54 = iVar54 + 1;
      } while (iVar54 < (int)(uint)*(ushort *)(pfVar61 + 1));
      puVar56 = local_500;
      puVar59 = local_50c;
    }
    uVar55 = (uint)*(ushort *)(pfVar61 + 1);
    if (pfVar63 == (float *)0x0) {
      pfVar61 = (float *)((int)pfVar61 + (int)pfVar61[4]);
      param_2 = param_2 + uVar55 * 6;
    }
    else {
      local_504 = (float *)0x0;
      if (*(short *)(pfVar61 + 1) != 0) {
        local_4e8 = pfVar61 + 0xe;
        local_510 = pfVar61 + (uint)*(ushort *)(pfVar61 + 1) * 0x24 + 0xe;
        local_508 = 0;
        do {
          iVar54 = (int)pfVar61[uVar55 * 0x13c + (int)local_504 + 0x11] + param_4;
          iVar57 = (int)pfVar61[uVar55 * 0x13c + (int)local_504 + 0x10] + param_4;
          local_4e4 = 0;
          local_520 = (float *)0x0;
          local_4e0 = pfVar63 + 7;
          local_514 = (float *)((int)pfVar61 + local_508 + uVar55 * 0x4f4 + 0x50);
          do {
            fVar25 = local_4e8[-2];
            fVar26 = *(float *)(iVar57 + 0x50);
            fVar60 = local_4e8[-1];
            fVar58 = *(float *)(iVar57 + 0x54);
            fVar27 = *(float *)(iVar57 + 0x58);
            fVar28 = *local_4e8;
            fVar29 = *(float *)(iVar57 + 0x40);
            fVar30 = *(float *)(iVar54 + 0x40);
            fVar31 = *(float *)(iVar57 + 0x44);
            fVar32 = *(float *)(iVar54 + 0x44);
            fVar33 = *(float *)(iVar57 + 0x48);
            fVar34 = *(float *)(iVar54 + 0x48);
            fVar35 = local_4e8[2];
            fVar36 = *(float *)(iVar54 + 0x50);
            fVar37 = local_4e8[3];
            fVar38 = *(float *)(iVar54 + 0x54);
            fVar39 = local_4e8[4];
            fVar40 = *(float *)(iVar54 + 0x58);
            fVar41 = local_4e8[-6];
            fVar42 = local_4e8[-5];
            fVar43 = local_4e8[-4];
            fVar44 = local_4e8[-3];
            *pfVar63 = param_2[local_4e4];
            pfVar63[1] = fVar44 - (fVar43 * (fVar33 - fVar34) + fVar39 * fVar40 + fVar27 * fVar28 +
                                  fVar42 * (fVar31 - fVar32) + fVar37 * fVar38 + fVar60 * fVar58 +
                                  (fVar29 - fVar30) * fVar41 + fVar35 * fVar36 + fVar25 * fVar26) *
                                  fVar50;
            local_2c = local_510[-1] * *(float *)(iVar54 + 0x54);
            local_46c = (fVar51 * *local_514 + local_510[1]) * fVar2 -
                        (*local_510 * *(float *)(iVar54 + 0x58) +
                         local_510[-4] * *(float *)(iVar57 + 0x58) +
                        local_2c + local_510[-5] * *(float *)(iVar57 + 0x54) +
                        local_510[-2] * *(float *)(iVar54 + 0x50) +
                        local_510[-6] * *(float *)(iVar57 + 0x50)) * fVar50;
            local_4e0[-1] = param_2[local_4e4 + 3];
            *local_4e0 = local_46c;
            pbVar1 = (byte *)((uint)*(ushort *)(pfVar61 + 1) * 0x4f4 + local_508 + 0x44 +
                             (int)pfVar61);
            fVar25 = local_510[-3];
            if ((*pbVar1 >> ((char)local_4e4 * '\x02' & 0x1fU) & 3) == 3) {
              fVar60 = (float)((int)((int)fVar25 + 0x7f800000U ^ (uint)fVar25) >> 0x1f &
                              0x7f000000U - (int)fVar25);
              fVar60 = (2.0 - fVar60 * fVar25) * fVar60;
              fVar60 = (2.0 - fVar60 * fVar25) * fVar60;
              fVar26 = *(float *)(pbVar1 + (int)local_520 + 0x10);
              fVar58 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                              0x7f000000U - (int)fVar26);
              fVar58 = (2.0 - fVar58 * fVar26) * fVar58;
              fVar58 = (2.0 - fVar58 * fVar26) * fVar58;
              fVar26 = (2.0 - fVar58 * fVar26) * fVar58 *
                       fVar2 * fVar60 * (2.0 - fVar60 * fVar25) *
                               *(float *)(pbVar1 + (int)local_520 + 8) * 1.5;
              if (fVar26 < local_46c) {
                fVar26 = local_46c;
              }
              *local_4e0 = fVar26;
              local_46c = fVar26;
            }
            if ((*pbVar1 >> ((char)local_4e4 * '\x02' & 0x1fU) & 3) == 1) {
              fVar58 = (float)((int)((int)fVar25 + 0x7f800000U ^ (uint)fVar25) >> 0x1f &
                              0x7f000000U - (int)fVar25);
              fVar58 = (2.0 - fVar58 * fVar25) * fVar58;
              fVar58 = (2.0 - fVar58 * fVar25) * fVar58;
              fVar26 = *(float *)(pbVar1 + (int)local_520 + 0x10);
              fVar60 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                              0x7f000000U - (int)fVar26);
              fVar60 = (2.0 - fVar60 * fVar26) * fVar60;
              fVar60 = (2.0 - fVar60 * fVar26) * fVar60;
              fVar25 = (2.0 - fVar60 * fVar26) * fVar60 *
                       fVar2 * fVar58 * (2.0 - fVar58 * fVar25) *
                               *(float *)(pbVar1 + (int)local_520 + 4) * 1.5;
              if (local_46c <= fVar25) {
                fVar25 = local_46c;
              }
              *local_4e0 = fVar25;
            }
            local_520 = (float *)((int)local_520 + 0x14);
            local_4e4 = local_4e4 + 1;
            local_510 = local_510 + 8;
            local_514 = local_514 + 5;
            local_4e0 = local_4e0 + 2;
            local_4e8 = local_4e8 + 0xc;
          } while ((int)local_520 < 0x3c);
          local_504 = (float *)((int)local_504 + 1);
          pfVar63 = (float *)((int)pfVar63 + local_518 * 6);
          local_508 = local_508 + 0x40;
          param_2 = param_2 + 6;
        } while ((int)local_504 < (int)(uint)*(ushort *)(pfVar61 + 1));
        puVar56 = local_500;
        puVar59 = local_50c;
      }
      pfVar61 = (float *)((int)pfVar61 + (int)pfVar61[4]);
    }
    goto switchD_00d904f6_caseD_4;
  case 0x2c:
    goto switchD_00d904f6_caseD_2c;
  }
  pfVar61 = (float *)((int)pfVar61 + (int)pfVar61[2]);
  goto switchD_00d904f6_caseD_4;
switchD_00d904f6_caseD_2c:
  pfVar61 = pfVar61 + 0x1c;
  param_2 = param_2 + 2;
  goto switchD_00d904f6_caseD_4;
switchD_00d904f6_caseD_0:
  *param_3 = local_4f8;
  return;
}


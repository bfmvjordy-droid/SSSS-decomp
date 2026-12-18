// rea decompile_all
// name: FUN_0083a870
// address: 0x83a870
// body: available
// range: 0x83a870-0x83b608 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0083b25e) */
/* WARNING: Removing unreachable block (ram,0x0083b202) */
/* WARNING: Removing unreachable block (ram,0x0083b1a4) */
/* WARNING: Removing unreachable block (ram,0x0083b124) */
/* WARNING: Removing unreachable block (ram,0x0083b16a) */
/* WARNING: Removing unreachable block (ram,0x0083b1e0) */
/* WARNING: Removing unreachable block (ram,0x0083b236) */
/* WARNING: Removing unreachable block (ram,0x0083b289) */

undefined4
FUN_0083a870(undefined4 param_1,undefined4 param_2,float param_3,float param_4,undefined4 *param_5,
            char *param_6,undefined4 param_7,int *param_8,int *param_9,float param_10,int param_11,
            float param_12,float param_13,undefined4 param_14,char *param_15,int *param_16,
            int *param_17,float param_18,float param_19,undefined4 param_20,float param_21)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  int in_ECX;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *in_stack_00000064;
  char in_stack_00000068;
  char in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  char in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  int local_184 [16];
  int local_144 [16];
  float local_104 [6];
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_dc;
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
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64 [17];
  int *local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  char local_a;
  char local_9;
  char local_8;
  char local_7;
  char local_6;
  bool local_5;
  
  if ((in_stack_00000070 == 0.0) && (in_stack_00000074 == 0.0)) {
    local_64[0x10] = *(int *)(in_ECX + 0x21670);
  }
  else {
    local_64[0x10] = *(int *)(in_ECX + 0x21688);
  }
  if ((param_10 == 0.0) || (param_10 == 1.0)) {
    local_a = '\0';
  }
  else {
    local_a = '\x01';
  }
  if (((((param_11 == 3) || (param_11 == 5)) || (param_11 == 7)) ||
      ((param_11 == 9 || (param_11 == 0xb)))) ||
     ((param_11 == 0xc || ((param_11 == 0xd || (param_11 == 0xf)))))) {
    param_12 = param_12 / param_13;
    param_13 = 1.0;
  }
  iVar6 = FUN_007eabe0(param_11);
  if ((((iVar6 != 2) && (iVar6 != 4)) && (iVar6 != 6)) && (iVar6 != 8)) {
    param_6 = (char *)((float)param_6 / param_13);
  }
  if ((float)param_15 == -3.4028235e+38) {
    param_15 = (char *)0x3b808081;
  }
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x74))(1);
  bVar1 = (float)param_6 != 1.0;
  if ((((float)param_5[8] == 0.0) && ((float)param_5[9] == 0.0)) &&
     (((float)param_5[10] == 0.0 && ((float)param_5[0xb] == 0.0)))) {
    local_9 = '\0';
  }
  else {
    local_9 = '\x01';
  }
  local_5 = (float)param_15 != 0.0;
  if ((local_9 == '\0') || (param_18 <= 0.0)) {
    local_6 = '\0';
  }
  else {
    local_6 = '\x01';
    if ((param_19 <= 0.0) && (param_21 <= 0.0)) {
      local_6 = '\0';
      local_9 = '\0';
    }
  }
  local_20 = *(int **)(in_ECX + 0x21664);
  bVar2 = (float)param_15 == 3.4028235e+38;
  if (bVar2) {
    param_15 = (char *)0x0;
  }
  local_5 = !bVar2 && local_5;
  local_8 = param_16 != (int *)0x0;
  if ((param_16 != (int *)0x0) && (cVar5 = FUN_0080c270(param_16), cVar5 != '\0')) {
    local_8 = '\0';
  }
  local_7 = param_17 != (int *)0x0;
  if ((param_17 == (int *)0x0) || (cVar5 = FUN_0080c270(param_17), cVar5 == '\0')) {
    if (local_7 != '\0') {
      bVar1 = false;
    }
  }
  else {
    local_7 = '\0';
  }
  uVar12 = -(uint)(local_8 != '\0') & 0x20 | (uint)(local_7 != '\0') | -(uint)(local_6 != '\0') & 8
           | -(uint)(local_5 != false) & 2 | -(uint)(local_a != '\0') & 0x40 |
           -(uint)(local_9 != '\0') & 4 | -(uint)bVar1 & 0x10;
  iVar6 = *(int *)(in_ECX + 0x1f538 + (uVar12 * 0x10 + param_11) * 4);
  if (iVar6 != 0) goto LAB_0083ace1;
  if ((((local_7 == '\0') || (local_5 == false)) || (local_6 == '\0')) ||
     (((local_8 == '\0' || (local_a == '\0')) || (param_11 != 5)))) {
    if (((param_11 != 3) && (param_11 != 5)) &&
       ((param_11 != 7 &&
        (((((param_11 != 9 && (param_11 != 0xb)) && (param_11 != 0xc)) &&
          ((param_11 != 0xd && (param_11 != 0xf)))) && (!bVar1)))))) {
      if (local_7 == '\0') {
        bVar1 = true;
      }
      iVar6 = *(int *)(in_ECX + 0x1f538 + ((-(uint)bVar1 & 0x10 | uVar12) * 0x10 + param_11) * 4);
      goto LAB_0083ab6e;
    }
  }
  else {
    iVar6 = *(int *)(uVar12 * 0x40 + 0x1f544 + in_ECX);
LAB_0083ab6e:
    if (iVar6 != 0) goto LAB_0083ace1;
  }
  if ((local_6 != '\0') && ((local_5 == false || (!bVar1)))) {
    local_5 = true;
    if (local_7 == '\0') {
      bVar1 = true;
    }
    iVar6 = *(int *)(in_ECX + 0x1f538 + ((-(uint)bVar1 & 0x10 | uVar12 | 2) * 0x10 + param_11) * 4);
    if (iVar6 != 0) {
LAB_0083ace1:
      (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar6);
      FUN_0083a640(param_11,param_12,param_13,param_14);
      local_84 = (float)param_6;
      local_80 = param_7;
      local_7c = 0x3f800000;
      local_78 = in_stack_00000064[3];
      local_74 = *in_stack_00000064;
      local_70 = in_stack_00000064[1];
      local_6c = in_stack_00000064[2];
      local_68 = in_stack_00000064[3];
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&local_84,2);
      if (local_a != '\0') {
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x38))
                  (*(undefined4 *)(in_ECX + 0x11c),1.0 / param_10);
      }
      if (local_8 != '\0') {
        if (param_16 == (int *)0x0) {
          param_16 = local_64;
          local_64[0xe] = 0;
          local_64[0xd] = 0;
          local_64[0xc] = 0;
          local_64[0xb] = 0;
          local_64[9] = 0;
          local_64[8] = 0;
          local_64[7] = 0;
          local_64[6] = 0;
          local_64[4] = 0;
          local_64[3] = 0;
          local_64[2] = 0;
          local_64[1] = 0;
          local_64[0xf] = 0x3f800000;
          local_64[10] = 0x3f800000;
          local_64[5] = 0x3f800000;
          local_64[0] = 0x3f800000;
        }
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x50))(*(undefined4 *)(in_ECX + 0x128),param_16);
      }
      if (local_7 != '\0') {
        if (param_17 == (int *)0x0) {
          local_64[0xe] = 0;
          local_64[0xd] = 0;
          local_64[0xc] = 0;
          local_64[0xb] = 0;
          local_64[9] = 0;
          local_64[8] = 0;
          local_64[7] = 0;
          local_64[6] = 0;
          local_64[4] = 0;
          local_64[3] = 0;
          local_64[2] = 0;
          local_64[1] = 0;
          local_64[0xf] = 0x3f800000;
          local_64[10] = 0x3f800000;
          local_64[5] = 0x3f800000;
          local_64[0] = 0x3f800000;
        }
        else {
          piVar11 = local_64;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *piVar11 = *param_17;
            param_17 = param_17 + 1;
            piVar11 = piVar11 + 1;
          }
        }
        local_cc = 0;
        local_d0 = 0;
        local_d4 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_e4 = 0;
        local_e8 = 0;
        local_ec = 0;
        local_104[4] = 0.0;
        local_104[3] = 0.0;
        local_104[2] = 0.0;
        local_104[1] = 0.0;
        local_104[0] = (float)param_6;
        local_104[5] = (float)param_6;
        local_dc = (float)param_6;
        local_c8 = 0x3f800000;
        local_8c = 0;
        local_90 = 0;
        local_94 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_a4 = 0;
        local_a8 = 0;
        local_ac = 0;
        local_b4 = 0;
        local_b8 = 0;
        local_bc = 0;
        local_c0 = 0;
        local_c4 = param_7;
        local_b0 = param_7;
        local_9c = param_7;
        local_88 = 0x3f800000;
        FUN_0080a360(local_144,&local_c4,local_64);
        piVar11 = local_144;
        piVar13 = local_184;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar13 = *piVar11;
          piVar11 = piVar11 + 1;
          piVar13 = piVar13 + 1;
        }
        FUN_0080a360(local_144,local_104,local_64);
        piVar11 = local_144;
        piVar13 = local_64;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar13 = *piVar11;
          piVar11 = piVar11 + 1;
          piVar13 = piVar13 + 1;
        }
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x50))(*(undefined4 *)(in_ECX + 300),local_64);
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x50))(*(undefined4 *)(in_ECX + 0x130),local_184);
      }
      param_13 = -NAN;
      param_12 = -NAN;
      if (param_8 != (int *)0x0) {
        param_13 = (float)(**(code **)(*param_8 + 0x38))();
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),param_8);
        (**(code **)(*param_8 + 0x3c))(in_stack_00000068 != '\0');
        (**(code **)(*param_8 + 0x40))(1);
      }
      if (param_9 != (int *)0x0) {
        param_12 = (float)(**(code **)(*param_9 + 0x38))();
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x28),param_9);
        (**(code **)(*param_9 + 0x3c))(in_stack_0000006c != '\0');
        (**(code **)(*param_9 + 0x40))(1);
      }
      if (local_5 != false) {
        local_1c = (float)param_15;
        local_18 = (float)param_15 * -0.5;
        local_14 = 0;
        local_10 = 0;
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0x120),&local_1c);
        piVar11 = local_20;
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x38),local_20);
        if (piVar11 == *(int **)(in_ECX + 0x21668)) {
          uVar27 = 1;
        }
        else {
          uVar27 = 0xd;
        }
        (**(code **)(*piVar11 + 0x34))(uVar27);
      }
      if (local_6 != '\0') {
        FUN_00830390(param_19,param_20,param_21,param_18);
      }
      iVar6 = local_64[0x10];
      if ((DAT_01ff185c & 1) == 0) {
        DAT_01ff185c = DAT_01ff185c | 1;
        DAT_01ff1854 = (undefined *)0x1;
      }
      if ((DAT_01ff185c & 2) == 0) {
        DAT_01ff185c = DAT_01ff185c | 2;
        DAT_01ff184c = (undefined *)0x3391;
      }
      if ((DAT_01ff185c & 4) == 0) {
        DAT_01ff185c = DAT_01ff185c | 4;
        DAT_01ff1844 = (undefined *)0x61e9b;
      }
      if ((DAT_01ff185c & 8) == 0) {
        DAT_01ff185c = DAT_01ff185c | 8;
        DAT_01ff183c = (undefined *)0xbf1;
      }
      if (in_stack_00000088 != '\0') {
        DAT_01ff1854 = &DAT_01000001 + (int)DAT_01ff1854 * 0x5d588b65;
        DAT_01ff184c = &DAT_01000001 + (int)DAT_01ff184c * 0x5d588b65;
        DAT_01ff1844 = &DAT_01000001 + (int)DAT_01ff1844 * 0x5d588b65;
        DAT_01ff183c = &DAT_01000001 + (int)DAT_01ff183c * 0x5d588b65;
      }
      _in_stack_00000088 = (char *)(((float)((uint)DAT_01ff1844 >> 0xe) / 262143.0) * 2.0 - 1.0);
      _in_stack_0000006c = (char *)(((float)((uint)DAT_01ff1854 >> 0xe) / 262143.0) * 2.0 - 1.0);
      _in_stack_00000068 = ((float)((uint)DAT_01ff184c >> 0xe) / 262143.0) * 2.0 - 1.0;
      fVar25 = ((float)((uint)DAT_01ff183c >> 0xe) / 262143.0) * 2.0 - 1.0;
      fVar4 = (float)*(int *)(local_64[0x10] + 0x34);
      if (*(int *)(local_64[0x10] + 0x34) < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar3 = (float)*(int *)(local_64[0x10] + 0x38);
      if (*(int *)(local_64[0x10] + 0x38) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      if (NAN((float)_in_stack_00000088) ||
          0.0 < (float)_in_stack_00000088 == ((float)_in_stack_00000088 == 0.0)) {
        _in_stack_00000088 = (char *)0xbf800000;
      }
      else {
        _in_stack_00000088 = (char *)0x3f800000;
      }
      fVar4 = (float)_in_stack_00000088 *
              (((1024.0 / fVar4) * 2.0 * in_stack_00000084) / in_stack_00000080);
      if (NAN(fVar25) || 0.0 < fVar25 == (fVar25 == 0.0)) {
        _in_stack_00000088 = (char *)0xbf800000;
      }
      else {
        _in_stack_00000088 = (char *)0x3f800000;
      }
      local_10 = 0;
      local_14 = 0;
      local_18 = 0.0;
      local_1c = 0.0;
      DAT_01ff3080 = 0x40000000;
      DAT_01ff30a0 = 0x40000000;
      DAT_01ff3084 = 0xbf800000;
      DAT_01ff30a4 = 0xbf800000;
      DAT_01ff3088 = in_stack_00000074 * 0.1;
      DAT_01ff308c = 0;
      DAT_01ff30a8 = in_stack_00000070 * 0.5;
      DAT_01ff30ac = 0x3f800000;
      DAT_01ff3090 = in_stack_0000007c;
      DAT_01ff30b0 = in_stack_00000078;
      DAT_01ff3094 = 0;
      DAT_01ff3098 = 0;
      DAT_01ff309c = 0;
      DAT_01ff30b4 = 0;
      DAT_01ff30b8 = 0;
      DAT_01ff30bc = 0;
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
                (*(undefined4 *)(in_ECX + 0xf0),&DAT_01ff3080,4);
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x34),iVar6);
      if (local_5 == false) {
        fVar26 = 0.0;
        fVar25 = 0.0;
        uVar27 = param_5[0xb];
        uVar24 = param_5[10];
        uVar23 = param_5[9];
        uVar22 = param_5[8];
        uVar21 = param_5[7];
        uVar20 = param_5[6];
        uVar19 = param_5[5];
        uVar18 = param_5[4];
        uVar17 = param_5[3];
        uVar16 = param_5[2];
        uVar15 = param_5[1];
        uVar14 = *param_5;
      }
      else {
        fVar25 = (float)local_20[0xd];
        if (local_20[0xd] < 0) {
          fVar25 = fVar25 + 4.2949673e+09;
        }
        fVar25 = param_3 / fVar25;
        fVar26 = (float)local_20[0xe];
        if (local_20[0xe] < 0) {
          fVar26 = fVar26 + 4.2949673e+09;
        }
        fVar26 = param_4 / fVar26;
        uVar27 = param_5[0xb];
        uVar24 = param_5[10];
        uVar23 = param_5[9];
        uVar22 = param_5[8];
        uVar21 = param_5[7];
        uVar20 = param_5[6];
        uVar19 = param_5[5];
        uVar18 = param_5[4];
        uVar17 = param_5[3];
        uVar16 = param_5[2];
        uVar15 = param_5[1];
        uVar14 = *param_5;
      }
      uVar27 = FUN_00832cc0(param_1,param_2,param_3,param_4,uVar14,uVar15,uVar16,uVar17,uVar18,
                            uVar19,uVar20,uVar21,uVar22,uVar23,uVar24,uVar27,_in_stack_0000006c,
                            _in_stack_00000068,fVar4 + (float)_in_stack_0000006c,
                            (float)_in_stack_00000088 *
                            (((1024.0 / fVar3) * 2.0) / in_stack_00000080) + _in_stack_00000068,0,0,
                            fVar25,fVar26,in_stack_0000008c);
      if (param_8 != (int *)0x0) {
        (**(code **)(*param_8 + 0x34))(param_13);
      }
      if (param_9 != (int *)0x0) {
        (**(code **)(*param_8 + 0x34))(param_12);
      }
      return uVar27;
    }
  }
  if ((((param_11 == 3) || (param_11 == 5)) || (param_11 == 7)) ||
     (((param_11 == 9 || (param_11 == 0xb)) ||
      ((param_11 == 0xc || ((param_11 == 0xd || (bVar2 = false, param_11 == 0xf)))))))) {
    bVar2 = true;
  }
  if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUTextureUtil.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x3ca1);
    pcVar10 = "true";
    if (local_a == '\0') {
      pcVar10 = "false";
    }
    _in_stack_0000006c = "true";
    if (local_8 == '\0') {
      _in_stack_0000006c = "false";
    }
    _in_stack_00000088 = "true";
    if (local_7 == '\0') {
      _in_stack_00000088 = "false";
    }
    param_6 = "true";
    if (!bVar1) {
      param_6 = "false";
    }
    param_15 = "true";
    if (local_6 == '\0') {
      param_15 = "false";
    }
    pcVar9 = "true";
    if (local_9 == '\0') {
      pcVar9 = "false";
    }
    pcVar8 = "true";
    if (local_5 == false) {
      pcVar8 = "false";
    }
    pcVar7 = "true";
    if (!bVar2) {
      pcVar7 = "false";
    }
    FUN_007e7290("CTextureUtil::DrawRectGPU_TonemapHDR(): 0x%04x, HDRTMAP_IsPremap(eTonemap: %d): %s,\n\tbFullColorDither: %s, bVignette: %s, bVignetteSim: %s, bExposure: %s,\n\tbPreColorMatrix: %s, bColorMatrix: %s, bGammaCorrect: %s\n"
                 ,uVar12,param_11,pcVar7,pcVar8,pcVar9,param_15,param_6,_in_stack_00000088,
                 _in_stack_0000006c,pcVar10);
  }
  return 0x80004001;
}


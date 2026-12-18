// rea decompile_all
// name: FUN_00907e84
// address: 0x907e84
// body: available
// range: 0x907e84-0x909bb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00907e84(undefined4 param_1,int *param_2,int param_3,undefined2 *param_4,byte param_5,
                 int param_6)

{
  byte bVar1;
  byte bVar2;
  undefined2 *puVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;
  bool bVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined8 local_94;
  int *local_8c;
  undefined2 local_88 [2];
  byte *local_84;
  int local_80;
  undefined2 local_7c [2];
  int local_78;
  undefined2 *local_74;
  float local_70;
  uint local_6c;
  uint local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [9];
  int local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0xb);
  local_b0 = 0;
  local_84 = (byte *)0x0;
  local_54 = param_1;
  pbVar12 = (byte *)*param_2;
  local_a4 = param_2;
  local_74 = param_4;
  local_80 = 1;
  local_78 = 1;
  local_58 = 1;
  if (param_3 == 0) {
    local_60 = FUN_008db232();
    local_8c = &local_b0;
  }
  else {
    local_60 = FUN_008d30f8(*(undefined4 *)(*(int *)(param_3 + 0x40) + 0x44));
    local_8c = (int *)(*(int *)(param_3 + 0x40) + 4);
    local_84 = (byte *)(*(int *)(param_3 + 0x40) + 1);
  }
  piVar13 = local_30;
  for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar13 = 0;
    piVar13 = piVar13 + 1;
  }
  uVar22 = CONCAT44(local_94._4_4_,(undefined4)local_94);
  if (param_3 == 0) {
    local_58 = 0;
    uVar22 = CONCAT44(local_94._4_4_,(undefined4)local_94);
  }
  do {
    puVar3 = local_74;
    fVar16 = (float10)0.01;
    fVar19 = (float10)1;
    fVar17 = (float10)0;
    fVar15 = (float10)0.1;
    fVar20 = (float10)360.0;
    fVar18 = (float10)0.0001;
    bVar4 = *pbVar12;
    bVar8 = pbVar12[1];
    local_5c = (uint)pbVar12[2];
    local_50 = (float)(uint)CONCAT11(bVar4,bVar8);
    pbVar11 = pbVar12 + 3;
    local_94 = uVar22;
    if (0xfd3 < (uint)local_50) {
      if (local_50 != 5.67806e-42) {
LAB_00909b35:
        pbVar11 = pbVar11 + local_5c;
        FUN_0091ebd3(1,"W2010022401:Not support parameter(%d)",local_50);
        uVar22 = local_94;
        goto LAB_00907fb0;
      }
      if ((local_58 != 0) && (*(int *)(param_3 + 0x20) != 0)) {
        *(undefined1 *)(*(int *)(param_3 + 0x24) + 0xe) = 2;
      }
LAB_009089d8:
      goto LAB_0090893c;
    }
    if (local_50 == 5.67666e-42) {
      if ((local_58 != 0) && (*(int *)(param_3 + 0x20) != 0)) {
        *(undefined2 *)(*(int *)(param_3 + 0x20) + 0x10c) = 0;
        *(undefined1 *)(*(int *)(param_3 + 0x24) + 0xe) = 1;
      }
      goto LAB_009089d8;
    }
    fVar21 = fVar19;
    switch(local_50) {
    case 0.0:
      local_80 = 0;
      break;
    default:
      goto LAB_00909b35;
    case 2.8026e-45:
    case 5.60519e-45:
      pbVar11 = pbVar12 + 5;
      break;
    case 7.00649e-45:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(int)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar19 = (float10)(int)local_50;
      goto LAB_009081b4;
    case 1.12104e-44:
      pbVar11 = pbVar12 + 5;
      sVar6 = CONCAT11(pbVar12[3],pbVar12[4]);
      goto LAB_0090818b;
    case 1.26117e-44:
      pbVar11 = pbVar12 + 5;
      if (param_3 != 0) {
        local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
        local_70 = (float)(int)local_50;
        local_64 = (float)fVar17;
        FUN_008e9287(local_54,&local_64,0);
        fVar24 = local_64;
        goto LAB_00909132;
      }
      break;
    case 1.4013e-44:
      pbVar11 = pbVar12 + 5;
      if (param_3 != 0) {
        local_50 = (float)(int)CONCAT11(pbVar12[3],pbVar12[4]);
        fVar19 = (float10)FUN_008ea5a0(local_60,(float)fVar17,(float)(int)local_50,(float)fVar17,
                                       0x476a6000);
        local_70 = (float)fVar19;
        local_64 = 0.0;
        FUN_008e9287(local_54,&local_64,0);
        fVar24 = local_64;
        goto LAB_00909132;
      }
      break;
    case 1.54143e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(int)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar15 = fVar15 * (float10)(int)local_50;
      goto LAB_0090831e;
    case 1.68156e-44:
      pbVar11 = pbVar12 + 5;
      sVar6 = CONCAT11(pbVar12[3],pbVar12[4]);
      goto LAB_009082f7;
    case 1.96182e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar18 = fVar18 * (float10)(int)local_50;
      goto LAB_009083e0;
    case 2.24208e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar18 * (float10)(int)local_50);
      uVar23 = 6;
      goto LAB_009096b5;
    case 2.52234e-44:
    case 2.66247e-44:
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      FUN_008e7a9b(local_54,8,(float)(fVar18 * (float10)(int)local_50));
      pbVar11 = pbVar12 + 7;
      local_50 = (float)(uint)CONCAT11(pbVar12[5],pbVar12[6]);
      fVar24 = (float)(int)local_50 * 0.0001;
      uVar23 = 9;
      uVar22 = local_94;
      goto LAB_009096b5;
    case 3.22299e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      uVar23 = 0x94;
      goto LAB_009096b5;
    case 3.36312e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      uVar23 = 0x95;
      goto LAB_009096b5;
    case 3.50325e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      uVar23 = 0x96;
      goto LAB_009096b5;
    case 3.64338e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      uVar23 = 0x97;
      goto LAB_009096b5;
    case 3.78351e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      uVar23 = 0x98;
      goto LAB_009096b5;
    case 3.92364e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      uVar23 = 0x99;
      goto LAB_009096b5;
    case 4.06377e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      uVar23 = 0x9a;
      goto LAB_009096b5;
    case 4.2039e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      uVar23 = 0x9b;
      goto LAB_009096b5;
    case 4.34403e-44:
      if (*pbVar11 == 0xff) {
LAB_0090892f:
        FUN_008e808d(local_54);
        goto LAB_00908938;
      }
      FUN_008e8fb3(local_54,*pbVar11);
      local_50 = (float)(uint)CONCAT11(pbVar12[4],pbVar12[5]);
      FUN_008e8ff4(local_54,(float)(int)local_50 * 0.0001);
      local_50 = (float)(uint)CONCAT11(pbVar12[6],pbVar12[7]);
      FUN_008e905c(local_54,(float)(int)local_50 * 0.01);
      pbVar11 = pbVar12 + 10;
      uVar5 = CONCAT11(pbVar12[8],pbVar12[9]);
      goto LAB_009088ae;
    case 4.48416e-44:
      local_50 = (float)(int)CONCAT11(*pbVar11,pbVar12[4]);
      fVar18 = (float10)(int)local_50 * fVar18;
      if ((NAN(fVar17) || NAN(fVar18)) || fVar17 < fVar18 == (fVar17 == fVar18)) goto LAB_0090892f;
      FUN_008e8f4f(local_54,(float)fVar18);
      pbVar11 = pbVar12 + 7;
      local_50 = (float)(uint)CONCAT11(pbVar12[5],pbVar12[6]);
      FUN_008e8ee7(local_54,(float)(int)local_50 * 0.0001);
      uVar22 = local_94;
      break;
    case 4.62428e-44:
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 4;
      iVar9 = 0;
      if (bVar4 != 0) {
        if (local_58 == 0) {
          bVar8 = param_5;
        }
        else {
          bVar8 = *(byte *)(*(int *)(param_3 + 0x40) + 0x7c);
        }
        iVar9 = 1 << (bVar8 & 0x1f);
      }
      FUN_008e7a92(local_54,0xa4,bVar4);
      if (iVar9 == 0) {
        fVar24 = 1.0;
      }
      else {
        fVar24 = 0.0;
      }
      uVar23 = 0xa5;
      uVar22 = local_94;
      goto LAB_009096b5;
    case 4.76441e-44:
      if (param_3 != 0) {
        bVar4 = pbVar12[4];
        *(byte *)(param_3 + 4) = *pbVar11;
        FUN_008e7ab7(local_54,0x84,bVar4);
      }
      goto LAB_009089d8;
    case 5.04467e-44:
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      pbVar11 = pbVar12 + 6;
      uVar23 = 0x76;
      goto LAB_009096b5;
    case 5.1848e-44:
      pbVar11 = pbVar12 + 7;
      local_50 = (float)(uint)CONCAT11(pbVar12[5],pbVar12[6]);
      fVar24 = (float)(int)local_50;
      uVar23 = 0x77;
      goto LAB_009096b5;
    case 5.32493e-44:
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      pbVar11 = pbVar12 + 6;
      uVar23 = 0x78;
      goto LAB_009096b5;
    case 5.46506e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar18 * (float10)(int)local_50);
      uVar23 = 0x7a;
      goto LAB_009096b5;
    case 5.60519e-44:
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      pbVar11 = pbVar12 + 6;
      uVar23 = 0x79;
      goto LAB_009096b5;
    case 6.02558e-44:
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 4;
      local_5c = CONCAT13(bVar4,(uint3)pbVar12[2]);
      if (param_3 != 0) {
        FUN_008ea5a0(local_60,(float)fVar17,0x42c80000,(float)fVar17,0x42c80000);
        bVar4 = FUN_00e6bc26();
        uVar22 = local_94;
        if (local_5c._3_1_ < bVar4) {
          if (DAT_01ff3ddc != (code *)0x0) {
            FUN_0091f250(&local_98,0,0xc);
            local_98 = 2;
            local_94._0_4_ = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x44);
            local_94._4_4_ = FUN_008f4679(*(int *)(param_3 + 0x40));
            (*DAT_01ff3ddc)(DAT_01ff3de0,&local_98);
          }
LAB_00908b7e:
          *(undefined1 *)(param_3 + 0x6e) = 0;
          goto LAB_00909baa;
        }
      }
      break;
    case 6.16571e-44:
      sVar6 = FUN_008e0e5e(&DAT_018505e4);
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      goto LAB_0090996a;
    case 6.30584e-44:
    case 6.44597e-44:
      sVar6 = FUN_008e0e5e(&DAT_018505dc);
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      goto LAB_0090996a;
    case 6.5861e-44:
    case 6.72623e-44:
      sVar6 = FUN_008e0e5e(&DAT_018505d4);
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      goto LAB_0090996a;
    case 6.86636e-44:
    case 7.00649e-44:
      sVar6 = FUN_008e0e5e(&DAT_018505cc);
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      goto LAB_0090996a;
    case 7.14662e-44:
    case 7.28675e-44:
      sVar6 = FUN_008e0e5e(&DAT_018505c4);
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      goto LAB_0090996a;
    case 7.42688e-44:
    case 7.56701e-44:
      sVar6 = FUN_008e0e5e(&DAT_018505bc);
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      goto LAB_0090996a;
    case 7.70714e-44:
    case 7.84727e-44:
      sVar6 = FUN_008e0e5e(&DAT_018505b4);
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
      goto LAB_0090996a;
    case 7.9874e-44:
    case 8.12753e-44:
      sVar6 = FUN_008e0e5e(&DAT_018505ac);
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(int)local_50;
LAB_0090996a:
      FUN_008e7fa7(local_54,sVar6,fVar24 * 0.0001);
      uVar22 = local_94;
      break;
    case 8.26766e-44:
      pbVar11 = pbVar12 + 7;
      break;
    case 8.40779e-44:
      pbVar11 = pbVar12 + 7;
      fVar17 = (float10)(int)CONCAT11(pbVar12[3],pbVar12[4]);
      sVar6 = CONCAT11(pbVar12[5],pbVar12[6]);
LAB_0090818b:
      local_50 = (float)(int)sVar6;
      fVar19 = (float10)FUN_008ea5a0(local_60,(float)fVar17,(float)(int)local_50,0xc5160000,
                                     0x45160000);
      uVar22 = local_94;
LAB_009081b4:
      fVar24 = (float)fVar19;
      uVar23 = 3;
      goto LAB_009096b5;
    case 8.54792e-44:
      pbVar11 = pbVar12 + 7;
      fVar17 = (float10)(int)CONCAT11(pbVar12[3],pbVar12[4]) * fVar15;
      sVar6 = CONCAT11(pbVar12[5],pbVar12[6]);
LAB_009082f7:
      local_50 = (float)(int)sVar6;
      fVar15 = (float10)FUN_008ea5a0(local_60,(float)fVar17,(float)((float10)(int)local_50 * fVar15)
                                     ,0xc3b40000,(float)fVar20);
      uVar22 = local_94;
LAB_0090831e:
      fVar24 = (float)fVar15;
      uVar23 = 4;
      goto LAB_009096b5;
    case 8.68805e-44:
      pbVar11 = pbVar12 + 5;
      uVar5 = CONCAT11(pbVar12[3],pbVar12[4]);
      fVar16 = fVar19;
      goto LAB_009083c8;
    case 8.82818e-44:
      pbVar11 = pbVar12 + 7;
      uVar5 = CONCAT11(pbVar12[5],pbVar12[6]);
      fVar16 = (float10)CONCAT11(pbVar12[3],pbVar12[4]) * fVar18;
LAB_009083c8:
      local_50 = (float)(uint)uVar5;
      fVar18 = (float10)FUN_008ea5a0(local_60,(float)fVar16,(float)((float10)(int)local_50 * fVar18)
                                     ,(float)fVar17,(float)fVar19);
      uVar22 = local_94;
LAB_009083e0:
      fVar24 = (float)fVar18;
      uVar23 = 5;
      goto LAB_009096b5;
    case 8.96831e-44:
      if (*pbVar11 == 0xff) goto LAB_0090892f;
      FUN_008e8fb3(local_54,*pbVar11);
      local_50 = (float)(uint)CONCAT11(pbVar12[6],pbVar12[7]);
      fVar19 = (float10)FUN_008ea5a0(local_60,(float)CONCAT11(pbVar12[4],pbVar12[5]) * 0.0001,
                                     (float)(int)local_50 * 0.0001,0,0x3f800000);
      FUN_008e8ff4(local_54,(float)fVar19);
      local_50 = (float)(uint)CONCAT11(pbVar12[10],pbVar12[0xb]);
      fVar19 = (float10)FUN_008ea5a0(local_60,(float)CONCAT11(pbVar12[8],pbVar12[9]) * 0.01,
                                     (float)(int)local_50 * 0.01,0x3dcccccd,0x41200000);
      FUN_008e905c(local_54,(float)fVar19);
      pbVar11 = pbVar12 + 0xe;
      uVar5 = CONCAT11(pbVar12[0xc],pbVar12[0xd]);
LAB_009088ae:
      local_50 = (float)(uint)uVar5;
      FUN_008e90c4(local_54,(float)(int)local_50 * 0.01);
      uVar22 = local_94;
      break;
    case 9.10844e-44:
      if ((local_58 != 0) && (*(char *)(param_3 + 0x6e) != '\0')) {
        if (local_74 != (undefined2 *)0x0) {
          *local_74 = *(undefined2 *)(*(int *)(param_3 + 0x38) + 0x66);
          local_74[1] = 0;
          *(uint *)(local_74 + 2) = (uint)*(byte *)(*(int *)(param_3 + 0x38) + 100);
          local_78 = FUN_008f1e4a(local_74,param_3,0);
          if (local_78 == 0) goto LAB_00908b7e;
        }
        *(undefined1 *)(param_3 + 0x6e) = 0;
        uVar22 = local_94;
      }
      local_94 = uVar22;
      FUN_008e9ca0(local_54);
      if ((local_58 != 0) && (puVar3 != (undefined2 *)0x0)) {
        iVar9 = FUN_008d4e21(*(undefined4 *)(*(int *)(param_3 + 0x40) + 0x44));
        if (iVar9 < 1) {
          local_64 = (float)FUN_008d5028(*(undefined4 *)(*(int *)(param_3 + 0x40) + 0x44));
          iVar9 = *(int *)(param_3 + 0x40);
          local_6c = *(uint *)(iVar9 + 0x54);
          local_50 = 1.4013e-45;
          if (*(char *)(iVar9 + 0x80) == '\x02') {
LAB_00908e0c:
            local_6c = local_6c | 1;
          }
          else if (*(char *)(iVar9 + 0x80) == '\x01') {
            iVar9 = FUN_008d48bd(*(undefined4 *)(iVar9 + 0x44));
            if (iVar9 != 0) goto LAB_00908e0c;
          }
          if (*(char *)(*(int *)(param_3 + 0x40) + 0x7c) != '\0') {
            iVar9 = FUN_008e30ad();
            if (iVar9 == 0) {
              local_50 = 0.0;
            }
          }
          local_68 = 0;
          local_5c = CONCAT22((ushort)local_5c >> 2,(ushort)local_5c);
          pbVar12 = pbVar11;
          uVar22 = local_94;
          if ((ushort)local_5c >> 2 != 0) {
            do {
              pbVar11 = pbVar12 + 4;
              sVar6 = FUN_008e11c6(CONCAT31(CONCAT21(CONCAT11(*pbVar12,pbVar12[1]),pbVar12[2]),
                                            pbVar12[3]));
              if (sVar6 != -1) {
                if ((*(int *)(param_3 + 0x18) == 0) ||
                   (0x6fffff < *(uint *)(*(int *)(param_3 + 0x38) + 0x40))) {
                  FUN_008e391b(sVar6,&local_44);
                  iVar9 = FUN_008e9c58(local_54,sVar6,local_44);
                  if (iVar9 == 1) {
                    if ((*(byte *)(*(int *)(param_3 + 0x40) + 0x54) & 2) == 0) {
                      FUN_008fafdd(sVar6,local_6c == 0,1,*(int *)(param_3 + 0x40));
                    }
                    *(short *)(*(int *)(*(int *)(param_3 + 0x40) + 0x10) + (local_68 & 0xffff) * 2)
                         = sVar6;
                    iVar9 = *(int *)(param_3 + 0x40);
                    if (local_50 == 0.0) {
                      *(undefined1 *)(iVar9 + 2) = 0;
                    }
                    else if ((*(byte *)(iVar9 + 0x54) & 2) == 0) {
                      *(undefined1 *)(iVar9 + 2) = 1;
                      if (local_64 == 0.0) {
                        uVar23 = *(undefined4 *)(param_3 + 0x40);
LAB_00908f26:
                        iVar9 = FUN_008fcb15(sVar6,uVar23);
                      }
                      else {
                        iVar9 = FUN_008f572b(local_64);
                        uVar23 = *(undefined4 *)(param_3 + 0x40);
                        if (iVar9 == 0) goto LAB_00908f26;
                        iVar9 = FUN_008f5736(local_64);
                      }
                      if (iVar9 == 0) goto LAB_00909baa;
                    }
                    else {
                      *(undefined1 *)(iVar9 + 2) = 2;
                    }
                  }
                }
                else {
                  FUN_0091ebbb(1,
                               "W2013082900:Ignore the category information, because the ACB file format is old."
                              );
                }
              }
              local_68 = local_68 + 1;
              uVar10 = local_68;
              bVar14 = (ushort)local_68 < local_5c._2_2_;
              pbVar12 = pbVar11;
              local_68 = uVar10;
              uVar22 = local_94;
            } while (bVar14);
          }
          break;
        }
      }
      goto LAB_00908938;
    case 9.24857e-44:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar24 = (float)(fVar18 * (float10)(int)local_50);
      uVar23 = 0x5b;
      goto LAB_009096b5;
    case 9.3887e-44:
      pbVar11 = pbVar12 + 7;
      local_50 = (float)(uint)CONCAT11(pbVar12[5],pbVar12[6]);
      FUN_008ea7a7(&local_ac,&local_b4,
                   (float)((float10)CONCAT11(pbVar12[3],pbVar12[4]) * fVar18 * fVar20),
                   (float)((float10)(int)local_50 * fVar18 * fVar20));
      FUN_008e7a9b(local_54,0x52,local_ac);
      uVar23 = 0x53;
      fVar24 = local_b4;
      uVar22 = local_94;
      goto LAB_009096b5;
    case 9.52883e-44:
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 7;
      local_70 = (float)CONCAT31(CONCAT21(CONCAT11(bVar4,pbVar12[4]),pbVar12[5]),pbVar12[6]);
      uVar23 = 0x55;
      fVar24 = local_70;
      goto LAB_009096b5;
    case 9.66896e-44:
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 7;
      local_70 = (float)CONCAT31(CONCAT21(CONCAT11(bVar4,pbVar12[4]),pbVar12[5]),pbVar12[6]);
      uVar23 = 0x56;
      fVar24 = local_70;
      goto LAB_009096b5;
    case 9.80909e-44:
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 4;
      FUN_008e7a92(local_54,0x5d,bVar4);
      local_c = 1;
      uVar22 = local_94;
      break;
    case 9.94922e-44:
      pbVar11 = pbVar12 + 7;
      local_50 = (float)(int)CONCAT11(pbVar12[5],pbVar12[6]);
      fVar19 = (float10)FUN_008ea5a0(local_60,(float)CONCAT11(pbVar12[3],pbVar12[4]),
                                     (float)(int)local_50,(float)fVar17,0x476a6000);
      local_70 = (float)fVar19;
      local_50 = 0.0;
      FUN_008e9287(local_54,&local_50,0);
      fVar24 = local_50;
LAB_00909132:
      uVar23 = 0x83;
      fVar24 = fVar24 + local_70;
      uVar22 = local_94;
      goto LAB_009096b5;
    case 1.00893e-43:
      goto LAB_00909169;
    case 1.02295e-43:
    case 1.10703e-43:
      if (local_74 == (undefined2 *)0x0) goto LAB_009089d8;
      *local_74 = CONCAT11(pbVar12[3],pbVar12[4]);
      pbVar11 = pbVar12 + 7;
      local_74[1] = CONCAT11(pbVar12[5],pbVar12[6]);
      if (CONCAT11(bVar4,bVar8) == 0x4f) {
        bVar4 = *pbVar11;
        pbVar11 = pbVar12 + 8;
        *(uint *)(local_74 + 2) = (uint)bVar4;
      }
      if (param_3 != 0) {
        if ((*(int *)(param_3 + 0x18) == 0) ||
           (0x6fffff < *(uint *)(*(int *)(param_3 + 0x38) + 0x40))) {
          local_78 = FUN_008f1e4a(local_74,param_3,1);
          uVar22 = local_94;
          if (local_78 == 0) goto LAB_00908b7e;
        }
        else {
          FUN_0091ebbb(1,
                       "W2013082901:Ignore the cue limit information, because the ACB file format is old."
                      );
          *local_74 = 0;
          local_74[1] = 0xffff;
          uVar22 = local_94;
        }
      }
      break;
    case 1.03696e-43:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      uVar23 = 0x57;
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      goto LAB_009096b5;
    case 1.05097e-43:
      pbVar11 = pbVar12 + 5;
      uVar5 = CONCAT11(pbVar12[3],pbVar12[4]);
      if (uVar5 != 0xffff) {
        uVar23 = 0x58;
LAB_009098a6:
        FUN_008e7a92(local_54,uVar23,uVar5);
        uVar22 = local_94;
      }
      break;
    case 1.06499e-43:
    case 1.079e-43:
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      FUN_008e7a9b(local_54,10,(float)(fVar18 * (float10)(int)local_50));
      pbVar11 = pbVar12 + 7;
      local_50 = (float)(uint)CONCAT11(pbVar12[5],pbVar12[6]);
      FUN_008e7a9b(local_54,0xb,(float)(int)local_50 * 0.0001);
      local_30[0] = 1;
      local_30[1] = 1;
      uVar22 = local_94;
      break;
    case 1.09301e-43:
      pbVar11 = pbVar12 + 5;
      uVar5 = CONCAT11(pbVar12[3],pbVar12[4]);
      if (uVar5 != 0xffff) {
        uVar23 = 0x59;
        goto LAB_009098a6;
      }
      break;
    case 1.12104e-43:
      pbVar11 = pbVar12 + 4;
      if (local_84 != (byte *)0x0) {
        *local_84 = pbVar12[3];
      }
LAB_00909169:
      bVar4 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      *local_8c = *local_8c + (uint)bVar4;
      uVar22 = local_94;
      break;
    case 1.13505e-43:
      pbVar11 = pbVar12 + 4;
      if (local_84 != (byte *)0x0) {
        *local_84 = pbVar12[3];
      }
      break;
    case 1.14906e-43:
      uVar5 = (ushort)*pbVar11;
      pbVar11 = pbVar12 + 4;
      if (uVar5 != 0) {
        uVar23 = 0x86;
        goto LAB_009098a6;
      }
      break;
    case 1.16308e-43:
    case 1.17709e-43:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      FUN_008e7a9b(local_54,10,(float)(fVar18 * (float10)(int)local_50));
      local_30[0] = 1;
      uVar22 = local_94;
      break;
    case 1.1911e-43:
    case 1.20512e-43:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      FUN_008e7a9b(local_54,0xb,(float)(fVar18 * (float10)(int)local_50));
      local_30[1] = 1;
      uVar22 = local_94;
      break;
    case 1.21913e-43:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      fVar16 = fVar16 * (float10)(int)local_50;
      goto LAB_009080f7;
    case 1.23314e-43:
      pbVar11 = pbVar12 + 5;
      uVar5 = CONCAT11(pbVar12[3],pbVar12[4]);
      goto LAB_009080df;
    case 1.24716e-43:
      pbVar11 = pbVar12 + 7;
      fVar15 = (float10)CONCAT11(pbVar12[3],pbVar12[4]) * fVar16;
      uVar5 = CONCAT11(pbVar12[5],pbVar12[6]);
      if (fVar19 < fVar15) {
        fVar21 = fVar15;
      }
      fVar19 = fVar15;
LAB_009080df:
      local_50 = (float)(uint)uVar5;
      fVar16 = (float10)FUN_008ea5a0(local_60,(float)fVar19,(float)((float10)(int)local_50 * fVar16)
                                     ,(float)fVar17,(float)fVar21);
      uVar22 = local_94;
LAB_009080f7:
      uVar23 = 0;
      fVar24 = (float)fVar16;
      goto LAB_009096b5;
    case 1.26117e-43:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      uVar23 = 0x93;
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      goto LAB_009096b5;
    case 1.27518e-43:
      pbVar11 = pbVar12 + 5;
      if (local_58 != 0) {
        FUN_008e2d0d(CONCAT11(pbVar12[3],pbVar12[4]),param_3 + 0x68);
        uVar22 = local_94;
      }
      break;
    case 1.28919e-43:
      pbVar11 = pbVar12 + 5;
      if (local_58 != 0) {
        FUN_00905859(*(int *)(param_3 + 0x38) + 0x6e0,CONCAT11(pbVar12[3],pbVar12[4]),&local_bc);
        FUN_008e2d8f(local_bc,param_3 + 0x68);
LAB_00909418:
        pbVar11 = pbVar12 + 5;
        uVar22 = local_94;
      }
      break;
    case 1.30321e-43:
      pbVar11 = pbVar12 + 4;
      if (local_58 != 0) {
        *(byte *)(*(int *)(param_3 + 0x24) + 0xf) = pbVar12[3];
      }
      break;
    case 1.31722e-43:
      bVar4 = *pbVar11;
      bVar8 = pbVar12[4];
      bVar1 = pbVar12[5];
      bVar2 = pbVar12[6];
      local_50 = (float)(uint)CONCAT11(pbVar12[7],pbVar12[8]);
      if (local_58 != 0) {
        uVar22 = FUN_0090119c();
        *(uint *)(param_3 + 8) = CONCAT31(CONCAT21(CONCAT11(bVar4,bVar8),bVar1),bVar2);
        *(undefined2 *)(param_3 + 6) = local_50._0_2_;
        bVar4 = pbVar12[9];
        local_94 = uVar22;
        bVar8 = pbVar12[0xc];
        uVar10 = CONCAT31(CONCAT21(CONCAT11(bVar4,pbVar12[10]),pbVar12[0xb]),bVar8);
        *(uint *)(param_3 + 0x70) =
             CONCAT31(CONCAT21(CONCAT11(pbVar12[0xd],pbVar12[0xe]),pbVar12[0xf]),pbVar12[0x10]);
        *(uint *)(param_3 + 0x74) =
             (((uint)bVar4 << 8 | (uVar10 & 0xffffff) >> 0x10) << 8 | (uVar10 & 0xffff) >> 8) << 8 |
             (uint)bVar8;
        pbVar12[9] = (byte)((ulonglong)uVar22 >> 0x38);
        pbVar12[10] = (byte)((ulonglong)uVar22 >> 0x30);
        pbVar12[0xb] = (byte)((ulonglong)uVar22 >> 0x28);
        pbVar12[0xc] = (byte)((ulonglong)uVar22 >> 0x20);
        pbVar12[0xd] = (byte)((ulonglong)uVar22 >> 0x18);
        pbVar12[0xe] = (byte)((ulonglong)uVar22 >> 0x10);
        pbVar12[0xf] = (byte)((ulonglong)uVar22 >> 8);
        pbVar12[0x10] = (byte)uVar22;
      }
      pbVar11 = pbVar12 + 0x11;
      break;
    case 1.33123e-43:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      uVar23 = 0x8c;
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      goto LAB_009096b5;
    case 1.34525e-43:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      uVar23 = 0x8d;
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
      goto LAB_009096b5;
    case 1.35926e-43:
      pbVar11 = pbVar12 + 5;
      local_50 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      uVar23 = 0x8e;
      fVar24 = (float)(fVar16 * (float10)(int)local_50);
LAB_009096b5:
      local_94 = uVar22;
      FUN_008e7a9b(local_54,uVar23,fVar24);
      uVar22 = local_94;
      break;
    case 1.37327e-43:
      if (local_58 == 0) goto LAB_009089d8;
      iVar9 = FUN_008fd1ef();
      if (iVar9 != 0) {
        iVar7 = FUN_008fd24b();
        if (iVar7 != 0) {
          local_50 = (float)CONCAT31(CONCAT21(CONCAT11(*pbVar11,pbVar12[4]),pbVar12[5]),pbVar12[6]);
          pbVar11 = pbVar12 + 0xd;
          *(float *)(iVar7 + 0xc) = local_50;
          *(byte *)(iVar7 + 0x10) = pbVar12[7];
          *(byte *)(iVar7 + 0x11) = pbVar12[8];
          *(uint *)(iVar7 + 0x14) =
               CONCAT31(CONCAT21(CONCAT11(pbVar12[9],pbVar12[10]),pbVar12[0xb]),pbVar12[0xc]);
          if (*(int *)(iVar9 + 0x1c) == 0) {
            *(int *)(iVar9 + 0x18) = iVar7;
          }
          else {
            *(undefined4 *)(iVar7 + 4) = 0;
            *(int *)(*(int *)(iVar9 + 0x1c) + 4) = iVar7;
          }
          *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + 1;
          *(int *)(iVar9 + 0x1c) = iVar7;
          *(int *)(iVar9 + 0x3c) = iVar7;
          *(int *)(*(int *)(param_3 + 0x40) + 0x74) = iVar9;
          uVar22 = local_94;
          break;
        }
      }
LAB_00908938:
LAB_0090893c:
      pbVar11 = pbVar11 + (ushort)local_5c;
      uVar22 = local_94;
      break;
    case 1.38729e-43:
      pbVar11 = pbVar12 + 5;
      if (local_58 != 0) {
        FUN_00905859(*(int *)(param_3 + 0x38) + 0x6e0,CONCAT11(pbVar12[3],pbVar12[4]),&local_9c);
        FUN_008e0dc6(local_9c,param_3 + 0x84);
        goto LAB_00909418;
      }
      break;
    case 1.4013e-43:
      bVar4 = *pbVar11;
      bVar8 = pbVar12[4];
      pbVar11 = pbVar12 + 7;
      bVar1 = pbVar12[5];
      bVar2 = pbVar12[6];
      if (local_58 != 0) {
        FUN_00905859(*(int *)(param_3 + 0x38) + 0x6e0,CONCAT11(bVar4,bVar8),&local_b8);
        FUN_00905859(*(int *)(param_3 + 0x38) + 0x6e0,
                     CONCAT31(CONCAT21(CONCAT11(bVar4,bVar8),bVar1),bVar2),&local_a8);
        FUN_008e0c72(local_b8,local_a8,local_88,local_7c);
        FUN_008e845f(local_54,CONCAT22(local_88[0],local_7c[0]));
        uVar22 = local_94;
      }
      break;
    case 1.41531e-43:
      if (local_58 == 0) goto LAB_009089d8;
      *(ushort *)(param_3 + 0x7c) = CONCAT11(pbVar12[3],pbVar12[4]);
      pbVar11 = pbVar12 + 7;
      *(ushort *)(param_3 + 0x7e) = CONCAT11(pbVar12[5],pbVar12[6]);
      break;
    case 1.42932e-43:
      if (local_58 == 0) goto LAB_009089d8;
      *(ushort *)(param_3 + 0x80) = CONCAT11(pbVar12[3],pbVar12[4]);
      pbVar11 = pbVar12 + 7;
      *(ushort *)(param_3 + 0x82) = CONCAT11(pbVar12[5],pbVar12[6]);
      break;
    case 1.44334e-43:
      if (local_58 == 0) goto LAB_009089d8;
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 4;
      *(byte *)(param_3 + 0x7b) = bVar4;
      break;
    case 1.45735e-43:
    case 1.48538e-43:
    case 1.49939e-43:
    case 1.56945e-43:
      pbVar11 = pbVar11 + local_5c;
      break;
    case 1.47136e-43:
      if (local_58 == 0) goto LAB_009089d8;
      pbVar11 = pbVar12 + 4;
      if (pbVar12[3] == 0) {
        *(undefined1 *)(*(int *)(param_3 + 0x40) + 0x80) = 0;
      }
      else {
        *(undefined1 *)(*(int *)(param_3 + 0x40) + 0x80) = 2;
      }
      break;
    case 1.5134e-43:
      pbVar11 = pbVar12 + 5;
      uVar5 = CONCAT11(pbVar12[3],pbVar12[4]);
      if (uVar5 != 0xffff) {
        uVar23 = 0x5a;
        goto LAB_009098a6;
      }
      break;
    case 1.52742e-43:
      if (local_58 == 0) goto LAB_009089d8;
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 4;
      *(byte *)(param_3 + 0x6c) = bVar4;
      break;
    case 1.54143e-43:
      if (local_58 == 0) goto LAB_009089d8;
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 4;
      *(byte *)(param_3 + 0x6d) = bVar4;
      break;
    case 1.55544e-43:
      if (local_58 == 0) goto LAB_009089d8;
      FUN_00905859(*(int *)(param_3 + 0x38) + 0x6e0,CONCAT11(pbVar12[3],pbVar12[4]),&local_a0);
      sVar6 = FUN_008e0e5e(local_a0);
      pbVar11 = pbVar12 + 7;
      uVar22 = local_94;
      if (sVar6 != 0) {
        local_50 = (float)(uint)CONCAT11(pbVar12[5],pbVar12[6]);
        fVar24 = (float)(int)local_50;
        goto LAB_0090996a;
      }
      break;
    case 1.58347e-43:
      if (local_58 == 0) goto LAB_009089d8;
      local_6c = FUN_008fd1ef();
      if (local_6c == 0) goto LAB_00908938;
      local_68 = 0;
      pbVar11 = pbVar12 + 7;
      local_50 = (float)(uint)CONCAT11(pbVar12[5],pbVar12[6]);
      local_64 = (float)(uint)CONCAT11(pbVar12[3],pbVar12[4]);
      uVar22 = local_94;
      if (CONCAT11(pbVar12[3],pbVar12[4]) != 0) {
        do {
          iVar9 = FUN_008fd24b();
          if (iVar9 != 0) {
            FUN_008dffef(*(undefined4 *)(param_3 + 0x38),(int)local_50 + local_68,&local_4c);
            *(undefined4 *)(iVar9 + 0xc) = local_4c;
            *(undefined1 *)(iVar9 + 0x10) = local_48;
            *(undefined1 *)(iVar9 + 0x11) = (undefined1)local_44;
            *(undefined4 *)(iVar9 + 0x14) = local_40;
            *(undefined4 *)(iVar9 + 0x18) = local_38;
            *(undefined4 *)(iVar9 + 0x1c) = local_34;
            *(undefined4 *)(iVar9 + 0x20) = local_3c;
            if (*(int *)(local_6c + 0x1c) == 0) {
              *(int *)(local_6c + 0x18) = iVar9;
            }
            else {
              *(undefined4 *)(iVar9 + 4) = 0;
              *(int *)(*(int *)(local_6c + 0x1c) + 4) = iVar9;
            }
            *(int *)(local_6c + 0x20) = *(int *)(local_6c + 0x20) + 1;
            *(int *)(local_6c + 0x1c) = iVar9;
            if ((ushort)local_68 == 0) {
              *(int *)(local_6c + 0x3c) = iVar9;
            }
          }
          local_68 = local_68 + 1;
          uVar10 = local_68;
          *(uint *)(*(int *)(param_3 + 0x40) + 0x74) = local_6c;
          bVar14 = (ushort)local_68 < local_64._0_2_;
          local_68 = uVar10;
          uVar22 = local_94;
        } while (bVar14);
      }
      break;
    case 1.59748e-43:
      if (local_58 == 0) goto LAB_009089d8;
      bVar4 = *pbVar11;
      pbVar11 = pbVar12 + 4;
      *(byte *)(*(int *)(param_3 + 0x40) + 0x82) = bVar4;
      if (*(char *)(*(int *)(param_3 + 0x40) + 0x82) != '\0') {
        FUN_008e8bc8(*(undefined4 *)(*(int *)(param_3 + 0x40) + 0x4c));
        uVar22 = local_94;
      }
    }
LAB_00907fb0:
    if ((byte *)(local_a4[1] + *local_a4) == pbVar11) {
      local_80 = 0;
    }
    pbVar12 = pbVar11;
  } while (local_80 != 0);
  if (param_6 == 0) {
    iVar9 = 0;
    piVar13 = local_30 + 2;
    do {
      if (*piVar13 == 0) {
        local_94 = uVar22;
        FUN_008e7a9b(local_54,iVar9 + 0x62,0);
        uVar22 = local_94;
      }
      iVar9 = iVar9 + 1;
      piVar13 = piVar13 + 1;
      local_94 = uVar22;
    } while ((ushort)iVar9 < 7);
  }
  else {
    local_94 = uVar22;
    if (param_6 == 1) {
      if (local_30[0] == 0) {
        FUN_008e7a9b(local_54,10,0);
      }
      if (local_30[1] == 0) {
        FUN_008e7a9b(local_54,0xb,0);
      }
    }
    else if (((param_6 == 2) && (local_c == 0)) &&
            (*(char **)(*(int *)(param_3 + 0x38) + 0x40) <=
             "hOfField_CompositeMaskedBlurLevels_USNORM_TS5_7,812\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_0,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_0,813\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_1,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_1,814\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_2,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_2,815\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_3,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_3,816\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_4,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_4,817\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_5,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_5,818\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_6,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_6,819\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_7,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_7,820\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_0,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_0,821\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_1,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_1,822\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_2,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_2,823\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_3,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_3,824\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_4,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_4,825\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_5,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_5,826\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_6,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_6,827\ntech_DepthOfField_CompositeMask..." /* TRUNCATED STRING LITERAL */
            )) {
      FUN_008e7a92(local_54,0x5d,0);
    }
  }
LAB_00909baa:
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0xb));
  return;
}


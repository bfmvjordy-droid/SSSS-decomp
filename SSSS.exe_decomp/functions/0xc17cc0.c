// rea decompile_all
// name: FUN_00c17cc0
// address: 0xc17cc0
// body: available
// range: 0xc17cc0-0xc18fdc inclusive
// range: 0xc18fe0-0xc1910a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c17cc0(int *param_1,int *param_2,int *param_3,int *param_4,float *param_5,uint *param_6)

{
  byte *pbVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  int *piVar8;
  LPVOID pvVar9;
  float *pfVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int *piVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  char cVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  byte *pbVar22;
  int **ppiVar23;
  bool bVar24;
  uint uStack_f3c;
  byte bStack_f35;
  float *pfStack_f34;
  char local_f2f;
  char local_f2e;
  char cStack_f2d;
  int local_f2c;
  undefined4 *local_f28;
  undefined1 uStack_f21;
  byte *local_f20;
  float fStack_f1c;
  byte *pbStack_f18;
  char cStack_f11;
  int local_f10;
  float fStack_f0c;
  int local_f08;
  int local_f04;
  float fStack_f00;
  undefined4 local_efc;
  int local_ef8;
  float local_ef4;
  float fStack_ef0;
  undefined4 local_eec;
  int local_ee8;
  int local_ee4;
  float fStack_ee0;
  int *local_edc;
  float *local_ed8;
  byte *local_ed4;
  int *local_ed0;
  float *local_ecc;
  int local_ec8;
  int *local_ec4 [5];
  int iStack_eb0;
  int iStack_eac;
  int iStack_ea8;
  int iStack_ea4;
  int iStack_ea0;
  int iStack_e9c;
  int iStack_e98;
  int iStack_e94;
  int iStack_e90;
  int iStack_e8c;
  int iStack_e88;
  int iStack_e84;
  int iStack_e80;
  int iStack_e7c;
  int iStack_e78;
  int iStack_e74;
  float fStack_e70;
  float fStack_e60;
  float fStack_e5c;
  float fStack_e58;
  float fStack_e54;
  float fStack_e48;
  undefined1 auStack_e40 [512];
  undefined1 auStack_c40 [512];
  int *local_a40;
  int *local_a3c;
  float *local_a38;
  float local_a34;
  float local_a30;
  float local_a2c;
  float local_a28;
  int iStack_a24;
  float fStack_a20;
  undefined1 auStack_a10 [4];
  int *piStack_a0c;
  undefined4 uStack_a08;
  int iStack_a04;
  undefined4 uStack_a00;
  float fStack_9b0;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_994;
  float afStack_990 [32];
  float fStack_910;
  float fStack_90c;
  int iStack_900;
  int iStack_8fc;
  undefined1 auStack_870 [64];
  undefined1 auStack_830 [64];
  int iStack_7f0;
  int iStack_7ec;
  float fStack_7e0;
  float fStack_7dc;
  undefined1 auStack_750 [8];
  undefined4 local_748;
  undefined1 auStack_6f0 [8];
  undefined4 local_6e8;
  int *apiStack_690 [2];
  undefined4 uStack_688;
  undefined1 auStack_610 [8];
  undefined4 uStack_608;
  undefined1 auStack_590 [704];
  undefined1 auStack_2d0 [716];
  
  piVar8 = &local_ec8;
  local_ec8 = 0;
  iVar16 = 8;
  piVar14 = param_2 + 2;
  iVar19 = (int)param_2 - (int)piVar8;
  do {
    piVar8[-2] = *(int *)(iVar19 + (int)piVar8);
    piVar8[-1] = piVar14[-1];
    *piVar8 = *piVar14;
    piVar8[1] = piVar14[1];
    iVar16 = iVar16 + -1;
    piVar14 = piVar14 + 4;
    piVar8 = piVar8 + 4;
  } while (0 < iVar16);
  local_a40 = param_3;
  local_a2c = -NAN;
  local_a28 = -NAN;
  local_a34 = -NAN;
  local_a30 = -NAN;
  local_a3c = param_4;
  local_a38 = param_5;
  local_f2c = *local_ec4[0];
  local_ee8 = param_2[1];
  local_ecc = &local_ef4;
  local_ef8 = *param_2;
  local_eec = *(undefined4 *)(param_2[1] + 8);
  local_efc = *(undefined4 *)(*param_2 + 8);
  local_ed0 = &local_f04;
  piVar14 = *(int **)*param_1;
  local_f28 = (undefined4 *)local_ec4[0][0x19];
  local_f10 = 0;
  local_edc = piVar14;
  if (local_f28 == (undefined4 *)0x0) {
    pvVar9 = TlsGetValue(DAT_022a13a8);
    local_f28 = (undefined4 *)(**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0x200);
    if (local_f28 == (undefined4 *)0x0) {
      local_f28 = (undefined4 *)0x0;
    }
    else {
      *local_f28 = 0;
    }
  }
  local_ec4[0][0x19] = 0;
  local_f20 = (byte *)(piVar14 + 4);
  local_6e8 = 0;
  local_748 = 0;
  pfVar21 = (float *)(local_f28 + 4);
  local_f08 = 0;
  local_f2f = '\0';
  local_f2e = '\0';
  local_ee4 = 1;
  local_ed4 = (byte *)(*piVar14 + 0x10 + (int)piVar14);
  local_ed8 = (float *)(local_f28 + 0x80);
  pbStack_f18 = (byte *)0x0;
  do {
    bVar5 = false;
LAB_00c17e24:
    do {
      do {
        pbVar22 = local_f20;
        local_ecc = &local_ef4;
        iStack_eb0 = param_2[8];
        local_ed0 = &local_f04;
        iStack_eac = param_2[9];
        iStack_ea8 = param_2[10];
        iStack_ea4 = param_2[0xb];
        iStack_ea0 = param_2[0xc];
        iStack_e9c = param_2[0xd];
        iStack_e98 = param_2[0xe];
        iStack_e94 = param_2[0xf];
        iStack_e90 = param_2[0x10];
        iStack_e8c = param_2[0x11];
        iStack_e88 = param_2[0x12];
        iStack_e84 = param_2[0x13];
        iStack_e80 = param_2[0x14];
        iStack_e7c = param_2[0x15];
        iStack_e78 = param_2[0x16];
        iStack_e74 = param_2[0x17];
        cVar18 = (char)pfVar21;
        if (param_5 == (float *)0x0) {
          pfStack_f34 = (float *)(uint)local_f20[3];
          iVar16 = (int)pfStack_f34 >> 4;
          pfVar10 = (float *)(local_f20 + 0xc);
          pfVar13 = pfVar21 + 2;
          do {
            fStack_f0c = *(float *)(((int)local_f20 - (int)pfVar21) + (int)pfVar13);
            fStack_f1c = *pfVar10;
            fVar2 = pfVar10[-3];
            pfVar13[-1] = pfVar10[-2];
            *pfVar13 = fStack_f0c;
            pfVar13[-2] = fVar2;
            pfVar13[1] = fStack_f1c;
            iVar16 = iVar16 + -1;
            pfVar10 = pfVar10 + 4;
            pfVar13 = pfVar13 + 4;
          } while (0 < iVar16);
          local_f20 = local_f20 + (int)pfStack_f34;
LAB_00c182c2:
          uStack_f3c = (uint)*(byte *)pfVar21;
          cStack_f2d = '\0';
          if (uStack_f3c < 0xf) {
LAB_00c182d7:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
            switch((&switchD_00c182e2::switchdataD_00c1912c)[uStack_f3c]) {
            case 0:
            case 1:
              pfVar21 = pfVar21 + 4;
              break;
            case 2:
              pfStack_f34 = pfVar21;
              if (local_a2c != local_a34) {
                iStack_a24 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
                local_a2c = local_a34;
                local_f04 = iStack_a24;
                fStack_f00 = local_a34;
              }
              if (local_a28 != local_a30) {
                fStack_a20 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
                local_a28 = local_a30;
                local_ef4 = fStack_a20;
                fStack_ef0 = local_a30;
              }
              pfVar21 = (float *)(**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 + 0x1a08 +
                                             local_f2c))(&local_ed0,pfVar21,pfVar21 + 4,0,param_6);
              *(char *)((int)pfStack_f34 + 3) = (char)pfVar21 - (char)pfStack_f34;
              break;
            case 3:
              uStack_608 = 0;
              FUN_00c15360(&local_ed0,auStack_610);
              pfStack_f34 = pfVar21;
              if (local_a2c != local_a34) {
                iStack_a24 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
                local_a2c = local_a34;
                local_f04 = iStack_a24;
                fStack_f00 = local_a34;
              }
              if (local_a28 != local_a30) {
                fStack_a20 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
                local_a28 = local_a30;
                local_ef4 = fStack_a20;
                fStack_ef0 = local_a30;
              }
              uVar3 = *param_6;
              fStack_f1c = (float)param_6[0xc0c];
              pfVar21 = (float *)(**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 + 0x1a08 +
                                             local_f2c))(auStack_610,pfVar21,pfVar21 + 4,0,param_6);
              *(char *)((int)pfStack_f34 + 3) = (char)pfVar21 - (char)pfStack_f34;
              if (uVar3 < *param_6) {
                pfVar10 = (float *)(uVar3 + 0x18);
                do {
                  fVar2 = pfVar10[1];
                  pfVar13 = pfVar10 + 6;
                  pfVar10[-6] = pfVar10[-2] * fVar2 + pfVar10[-6];
                  pfVar10[-5] = pfVar10[-1] * fVar2 + pfVar10[-5];
                  pfVar10[-4] = *pfVar10 * fVar2 + pfVar10[-4];
                  pfVar10[-3] = fVar2 * pfVar10[1] + pfVar10[-3];
                  pfVar10[-2] = -pfVar10[-2];
                  pfVar10[-1] = -pfVar10[-1];
                  *pfVar10 = -*pfVar10;
                  pfVar10[1] = pfVar10[1];
                  pfVar10 = pfVar10 + 0xc;
                } while (pfVar13 < (float *)*param_6);
              }
              if ((float)param_6[0xc0c] != fStack_f1c) {
                FUN_00bb6bc0();
              }
              break;
            case 4:
              if ((float)local_ec4[0][0x14] == pfVar21[3]) {
LAB_00c18d15:
                pfVar21[3] = (float)local_ec4[0][0x15];
                fVar2 = pfVar21[7] -
                        (pfVar21[6] * fStack_e58 + fStack_e60 * pfVar21[4] + pfVar21[5] * fStack_e5c
                        + fStack_e54);
                if ((float)local_ec4[0][3] <= fVar2) {
                  pfVar21[7] = fVar2;
                  if (*(byte *)((int)pfVar21 + 2) == 0) {
                    local_f10 = local_f10 + 1;
                    pfVar21 = (float *)((int)pfVar21 + (uint)*(byte *)((int)pfVar21 + 3));
                  }
                  else {
                    pfVar10 = (float *)(**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 +
                                                    0x19e8 + local_f2c))
                                                 (pfVar21,pfVar21 + 8,local_ec4[1],param_6[1]);
                    local_f10 = local_f10 + 1;
                    *(char *)((int)pfVar21 + 3) = (char)pfVar10 - cVar18;
                    pfVar21 = pfVar10;
                  }
                  break;
                }
              }
              else {
                fVar2 = (float)local_ec4[0][0x15];
                fVar4 = pfVar21[3];
                if ((!NAN(fVar2) && !NAN(fVar4)) && fVar2 < fVar4 != (fVar2 == fVar4))
                goto LAB_00c18d15;
                iVar16 = local_ec4[0][0x18];
                if (*(int *)(iVar16 + 0x10) != 0) {
                  if (local_f2f == '\0') {
                    local_f2f = cStack_f2d == '\0';
                    FUN_00c152c0(&local_ed0,&iStack_7f0,auStack_6f0);
                  }
                  if (local_a2c != local_a34) {
                    iStack_a24 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
                    local_a2c = local_a34;
                    local_f04 = iStack_a24;
                    fStack_f00 = local_a34;
                  }
                  if (local_a28 != local_a30) {
                    fStack_a20 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
                    local_a28 = local_a30;
                    local_ef4 = fStack_a20;
                    fStack_ef0 = local_a30;
                  }
                  fStack_7e0 = *local_ecc;
                  fStack_7dc = local_ecc[1];
                  iStack_7f0 = *local_ed0;
                  iStack_7ec = local_ed0[1];
                  (**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 + 0x1a04 + local_f2c))
                            (auStack_6f0,pfVar21,pfVar21 + 8,pfVar21 + 4);
                  goto LAB_00c18d15;
                }
                pfVar21[3] = (float)local_ec4[0][0x15];
                fVar2 = *(float *)(iVar16 + 0x18) * 0.1;
                pfVar21[4] = DAT_01b055e0;
                pfVar21[5] = DAT_01b055e4;
                pfVar21[6] = DAT_01b055e8;
                pfVar21[7] = fVar2;
              }
              fStack_e70 = fVar2;
              if (local_a2c != local_a34) {
                iStack_a24 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
                local_a2c = local_a34;
                local_f04 = iStack_a24;
                fStack_f00 = local_a34;
              }
              if (local_a28 != local_a30) {
                fStack_a20 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
                local_a28 = local_a30;
                local_ef4 = fStack_a20;
                fStack_ef0 = local_a30;
              }
              pfVar10 = (float *)(**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 + 0x1a08 +
                                             local_f2c))
                                           (&local_ed0,pfVar21,pfVar21 + 8,pfVar21 + 4,param_6);
              *(char *)((int)pfVar21 + 3) = (char)pfVar10 - cVar18;
              pfVar21 = pfVar10;
              break;
            case 5:
              uStack_a08 = 0;
              FUN_00c15360(&local_ed0,auStack_a10);
              if (*(float *)(iStack_a04 + 0x50) == pfVar21[3]) {
LAB_00c18a22:
                pfVar21[3] = *(float *)(iStack_a04 + 0x54);
                fVar2 = pfVar21[7] -
                        (pfVar21[6] * fStack_998 + pfVar21[4] * fStack_9a0 + pfVar21[5] * fStack_99c
                        + fStack_994);
                if (*(float *)(iStack_a04 + 0xc) <= fVar2) {
                  pfVar21[7] = fVar2;
                  if (*(byte *)((int)pfVar21 + 2) == 0) {
                    local_f10 = local_f10 + 1;
                    pfVar21 = (float *)((int)pfVar21 + (uint)*(byte *)((int)pfVar21 + 3));
                  }
                  else {
                    pfVar10 = (float *)(**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 +
                                                    0x19e8 + local_f2c))
                                                 (pfVar21,pfVar21 + 8,uStack_a00,param_6[1]);
                    local_f10 = local_f10 + 1;
                    *(char *)((int)pfVar21 + 3) = (char)pfVar10 - cVar18;
                    pfVar21 = pfVar10;
                  }
                  break;
                }
              }
              else {
                iVar16 = *(int *)(iStack_a04 + 0x60);
                if (*(int *)(iVar16 + 0x10) != 0) {
                  if (local_f2e == '\0') {
                    local_f2e = cStack_f2d == '\0';
                    FUN_00c152c0(auStack_a10,&fStack_910,auStack_750);
                    iStack_8fc = piStack_a0c[1];
                    iStack_900 = *piStack_a0c;
                  }
                  if (local_a2c != local_a34) {
                    iStack_a24 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
                    local_a2c = local_a34;
                    local_f04 = iStack_a24;
                    fStack_f00 = local_a34;
                  }
                  if (local_a28 != local_a30) {
                    fStack_a20 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
                    local_a28 = local_a30;
                    local_ef4 = fStack_a20;
                    fStack_ef0 = local_a30;
                  }
                  fStack_910 = *local_ecc;
                  fStack_90c = local_ecc[1];
                  iStack_900 = *local_ed0;
                  iStack_8fc = local_ed0[1];
                  (**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 + 0x1a04 + local_f2c))
                            (auStack_750,pfVar21,pfVar21 + 8,pfVar21 + 4);
                  goto LAB_00c18a22;
                }
                pfVar21[3] = *(float *)(iStack_a04 + 0x54);
                fVar2 = *(float *)(iVar16 + 0x18) * _DAT_01b056e0;
                pfVar21[4] = DAT_01b055e0;
                pfVar21[5] = DAT_01b055e4;
                pfVar21[6] = DAT_01b055e8;
                pfVar21[7] = fVar2;
              }
              fStack_9b0 = fVar2;
              if (local_a2c != local_a34) {
                iStack_a24 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
                local_a2c = local_a34;
                local_f04 = iStack_a24;
                fStack_f00 = local_a34;
              }
              if (local_a28 != local_a30) {
                fStack_a20 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
                local_a28 = local_a30;
                local_ef4 = fStack_a20;
                fStack_ef0 = local_a30;
              }
              pfStack_f34 = (float *)*param_6;
              fStack_f1c = (float)param_6[0xc0c];
              pfVar10 = (float *)(**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 + 0x1a08 +
                                             local_f2c))
                                           (auStack_a10,pfVar21,pfVar21 + 8,pfVar21 + 4,param_6);
              *(char *)((int)pfVar21 + 3) = (char)pfVar10 - cVar18;
              if (pfStack_f34 < (float *)*param_6) {
                pfVar21 = pfStack_f34 + 6;
                do {
                  fVar2 = pfVar21[1];
                  pfVar13 = pfVar21 + 6;
                  pfVar21[-6] = pfVar21[-2] * fVar2 + pfVar21[-6];
                  pfVar21[-5] = pfVar21[-1] * fVar2 + pfVar21[-5];
                  pfVar21[-4] = *pfVar21 * fVar2 + pfVar21[-4];
                  pfVar21[-3] = fVar2 * pfVar21[1] + pfVar21[-3];
                  pfVar21[-2] = -pfVar21[-2];
                  pfVar21[-1] = -pfVar21[-1];
                  *pfVar21 = -*pfVar21;
                  pfVar21[1] = pfVar21[1];
                  pfVar21 = pfVar21 + 0xc;
                } while (pfVar13 < (float *)*param_6);
              }
              pfVar21 = pfVar10;
              if ((float)param_6[0xc0c] != fStack_f1c) {
                FUN_00bb6bc0();
              }
              break;
            case 6:
              if (local_a2c != local_a34) {
                iStack_a24 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
                local_a2c = local_a34;
                local_f04 = iStack_a24;
                fStack_f00 = local_a34;
              }
              if (local_a28 != local_a30) {
                fStack_a20 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
                local_a28 = local_a30;
                local_ef4 = fStack_a20;
                fStack_ef0 = local_a30;
              }
              (**(code **)(*(int *)pfVar21[4] + 0x1c))(local_ed0,local_ecc,local_ec4[0],param_6);
              pfVar21 = pfVar21 + 8;
            case 7:
            case 8:
            case 9:
              break;
            default:
              goto switchD_00c182e2_caseD_a;
            }
          }
        }
        else {
          local_a34 = *local_a38;
          local_a30 = local_a38[1];
          fStack_e48 = *local_a38;
          fVar2 = local_a38[1];
          if ((fVar2 == *(float *)(local_f20 + 8)) && (fStack_e48 == *(float *)(local_f20 + 4))) {
            fStack_f0c = (float)(uint)local_f20[3];
            iVar16 = (int)fStack_f0c >> 4;
            pfVar10 = (float *)(local_f20 + 0xc);
            pfVar13 = pfVar21 + 2;
            do {
              pfStack_f34 = *(float **)((int)pfVar13 + ((int)local_f20 - (int)pfVar21));
              fStack_f1c = *pfVar10;
              fVar2 = pfVar10[-3];
              pfVar13[-1] = pfVar10[-2];
              *pfVar13 = (float)pfStack_f34;
              pfVar13[-2] = fVar2;
              pfVar13[1] = fStack_f1c;
              iVar16 = iVar16 + -1;
              pfVar10 = pfVar10 + 4;
              pfVar13 = pfVar13 + 4;
            } while (0 < iVar16);
            local_f20 = local_f20 + (int)fStack_f0c;
LAB_00c182ba:
            local_a38 = local_a38 + 2;
            goto LAB_00c182c2;
          }
          if (((uint)fVar2 <= (uint)*(float *)(local_f20 + 8)) &&
             ((fVar2 != *(float *)(local_f20 + 8) ||
              ((uint)fStack_e48 <= (uint)*(float *)(local_f20 + 4))))) {
            (*(code *)**(undefined4 **)(local_ec4[0][4] + 0xc))
                      (&cStack_f11,local_ec4[0],*param_2,param_2[1],local_a40,local_a3c,*local_a38,
                       local_a38[1]);
            if (cStack_f11 == '\0') {
              *pfVar21 = 0.0;
              pfVar21[2] = fVar2;
              pfVar21[1] = fStack_e48;
              *(byte *)((int)pfVar21 + 3) = 0x10;
            }
            else {
              if (DAT_022a7dcc == 1) {
                local_a38 = local_a38 + 2;
                goto switchD_00c182e2_caseD_7;
              }
              if (local_a2c != local_a34) {
                local_f04 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
                local_a2c = local_a34;
                fStack_f00 = local_a34;
                iStack_a24 = local_f04;
              }
              if (local_a28 != local_a30) {
                local_ef4 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
                local_a28 = local_a30;
                fStack_ef0 = local_a30;
                fStack_a20 = local_ef4;
              }
              bStack_f35 = 0;
              local_ecc = (float *)FUN_00c2b320(local_ecc,auStack_870,auStack_2d0,4,&bStack_f35);
              fVar4 = *local_ecc;
              local_ed0 = (int *)FUN_00c2b320(local_ed0,auStack_830,auStack_590,4,&bStack_f35);
              pfStack_f34 = (float *)*local_ed0;
              FUN_009adf80(local_ed0[2],local_ecc[2]);
              iVar16 = local_f2c;
              pfVar21[1] = fStack_e48;
              pfVar21[2] = fVar2;
              iVar19 = (uint)*(byte *)(pfStack_f34 + 2) * 0x23 + (uint)*(byte *)((int)fVar4 + 8);
              if (local_ec4[0][6] == 0) {
                bVar6 = *(byte *)(iVar19 + 0x1040 + local_f2c);
              }
              else {
                bVar6 = *(byte *)(iVar19 + 0x1510 + local_f2c);
              }
              *(byte *)((int)pfVar21 + 1) = bVar6;
              *(byte *)((int)pfVar21 + 2) = 0;
              uStack_688 = 0;
              bVar24 = *(int *)((uint)bVar6 * 0x40 + 0x1a10 + local_f2c) == 2;
              ppiVar23 = &local_ed0;
              if (bVar24) {
                ppiVar23 = apiStack_690;
                FUN_00c15360(&local_ed0,ppiVar23);
              }
              iVar19 = (uint)*(byte *)((int)pfVar21 + 1) * 0x40;
              if (*(int *)(iVar19 + 0x1a04 + iVar16) == 0) {
                *(byte *)pfVar21 = bVar24 + 2U | bStack_f35;
                cVar7 = (**(code **)(iVar19 + 0x19e0 + iVar16))(ppiVar23,pfVar21,pfVar21 + 4);
                *(char *)((int)pfVar21 + 3) = cVar7 - cVar18;
              }
              else {
                pfVar21[3] = -1.0;
                *(byte *)pfVar21 = bVar24 + 4U | bStack_f35;
                pfVar21[4] = 0.0;
                pfVar21[5] = 0.0;
                pfVar21[6] = 0.0;
                pfVar21[7] = 0.0;
                cVar7 = (**(code **)((uint)*(byte *)((int)pfVar21 + 1) * 0x40 + 0x19e0 + iVar16))
                                  (ppiVar23,pfVar21,pfVar21 + 8);
                *(char *)((int)pfVar21 + 3) = cVar7 - cVar18;
              }
            }
            goto LAB_00c182ba;
          }
          pbVar15 = local_f20 + 0x20;
          if ((*local_f20 & 6) != 4) {
            pbVar15 = local_f20 + 0x10;
          }
          pbVar1 = local_f20 + 1;
          local_f20 = local_f20 + local_f20[3];
          (**(code **)((uint)*pbVar1 * 0x40 + 0x19e4 + local_f2c))
                    (pbVar22,pbVar15,local_ec4[1],param_6[1],local_f2c);
        }
switchD_00c182e2_caseD_7:
        if (local_f20 == local_ed4) {
          if (local_ec4[0][0x19] == 0) {
            local_ec4[0][0x19] = (int)local_edc;
          }
          else {
            pvVar9 = TlsGetValue(DAT_022a13a8);
            (**(code **)(**(int **)((int)pvVar9 + 0x2c) + 8))(local_edc,0x200);
          }
          puVar12 = local_f28;
          if (param_1[1] <= local_ee4) {
            if (bVar5) {
              pfStack_f34 = (float *)((int)pfVar21 - (int)afStack_990);
              iVar16 = (int)pfStack_f34 >> 4;
              pfVar10 = afStack_990 + 2;
              pfVar21 = (float *)(pbStack_f18 + 0x18 + (int)local_f28);
              do {
                fStack_ee0 = pfVar10[1];
                fVar2 = *pfVar10;
                fVar4 = pfVar10[-2];
                pfVar21[-1] = pfVar10[-1];
                pfVar21[-2] = fVar4;
                *pfVar21 = fVar2;
                pfVar21[1] = fStack_ee0;
                iVar16 = iVar16 + -1;
                pfVar10 = pfVar10 + 4;
                pfVar21 = pfVar21 + 4;
              } while (0 < iVar16);
              pbVar22 = (byte *)((int)pfStack_f34 + (int)pbStack_f18);
            }
            else {
              pbVar22 = (byte *)((int)pfVar21 + (-0x10 - (int)local_f28));
            }
            *local_f28 = pbVar22;
            iVar16 = local_f08 + 1;
            if ((int)(param_1[2] & 0x3fffffffU) < iVar16) {
              iVar19 = (param_1[2] & 0x3fffffffU) * 2;
              if (iVar19 <= iVar16) {
                iVar19 = iVar16;
              }
              FUN_009afb80(&fStack_ee0,&PTR_vftable_01b05524,param_1,iVar19,4);
            }
            param_1[1] = iVar16;
            *(undefined4 **)(*param_1 + local_f08 * 4) = puVar12;
            if (local_f10 != 0) {
              pvVar9 = TlsGetValue(DAT_022a7d4c);
              puVar12 = *(undefined4 **)((int)pvVar9 + 4);
              if (puVar12 < *(undefined4 **)((int)pvVar9 + 0xc)) {
                *puVar12 = "MinumTim";
                *(undefined4 **)((int)pvVar9 + 4) = puVar12 + 2;
                puVar12[1] = (float)local_f10;
              }
            }
            return;
          }
          local_edc = *(int **)(*param_1 + local_ee4 * 4);
          local_f20 = (byte *)(local_edc + 4);
          local_ed4 = (byte *)(*local_edc + 0x10 + (int)local_edc);
          local_ee4 = local_ee4 + 1;
        }
        iVar16 = local_ee4;
      } while (pfVar21 + 0x20 <= local_ed8);
      if (!bVar5) {
        pbStack_f18 = (byte *)((int)pfVar21 + (-0x10 - (int)local_f28));
        bVar5 = true;
        pfVar21 = afStack_990;
        local_ed8 = &fStack_910;
        goto LAB_00c17e24;
      }
      iVar20 = (int)pfVar21 - (int)afStack_990;
      iVar19 = iVar20 >> 4;
      if (iVar20 <= 0x1f0 - (int)pbStack_f18) {
        pfVar10 = afStack_990 + 2;
        pfVar21 = (float *)(pbStack_f18 + 0x18 + (int)local_f28);
        iVar17 = iVar19;
        do {
          pfStack_f34 = (float *)pfVar10[1];
          fVar2 = *pfVar10;
          fVar4 = pfVar10[-2];
          pfVar21[-1] = pfVar10[-1];
          pfVar21[-2] = fVar4;
          *pfVar21 = fVar2;
          pfVar21[1] = (float)pfStack_f34;
          iVar17 = iVar17 + -1;
          pfVar10 = pfVar10 + 4;
          pfVar21 = pfVar21 + 4;
        } while (0 < iVar17);
        pbStack_f18 = pbStack_f18 + iVar20;
        if ((int)pbStack_f18 < 0x1f0) {
          pfVar21 = afStack_990;
          goto LAB_00c17e24;
        }
        bVar5 = false;
      }
      *local_f28 = pbStack_f18;
      if (local_ee4 <= local_f08) {
        iVar17 = param_1[1] + 1;
        pfStack_f34 = (float *)(param_1[1] - local_ee4);
        if ((int)(param_1[2] & 0x3fffffffU) < iVar17) {
          iVar11 = (param_1[2] & 0x3fffffffU) * 2;
          if (iVar11 <= iVar17) {
            iVar11 = iVar17;
          }
          FUN_009afb80(&fStack_ee0,&PTR_vftable_01b05524,param_1,iVar11,4);
        }
        iVar11 = *param_1 + iVar16 * 4;
        FUN_009d1db0(iVar11 + 4,iVar11,(int)pfStack_f34 * 4);
        param_1[1] = iVar17;
        local_ee4 = iVar16 + 1;
      }
      *(undefined4 **)(*param_1 + local_f08 * 4) = local_f28;
      local_f08 = local_f08 + 1;
      puVar12 = (undefined4 *)local_ec4[0][0x19];
      if (puVar12 == (undefined4 *)0x0) {
        pvVar9 = TlsGetValue(DAT_022a13a8);
        puVar12 = (undefined4 *)(**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0x200);
        if (puVar12 == (undefined4 *)0x0) {
          puVar12 = (undefined4 *)0x0;
        }
        else {
          *puVar12 = 0;
        }
      }
      pfVar21 = (float *)(puVar12 + 4);
      local_ec4[0][0x19] = 0;
      local_ed8 = (float *)(puVar12 + 0x80);
      local_f28 = puVar12;
    } while (!bVar5);
    pfVar13 = afStack_990 + 2;
    pfVar10 = (float *)(puVar12 + 6);
    iVar16 = (int)pfVar21 - (int)pfVar13;
    do {
      pfStack_f34 = (float *)pfVar13[-1];
      fStack_f1c = *pfVar13;
      fStack_f0c = pfVar13[1];
      *(float *)(iVar16 + (int)pfVar13) = pfVar13[-2];
      pfVar10[-1] = (float)pfStack_f34;
      *pfVar10 = fStack_f1c;
      pfVar10[1] = fStack_f0c;
      iVar19 = iVar19 + -1;
      pfVar13 = pfVar13 + 4;
      pfVar10 = pfVar10 + 4;
    } while (0 < iVar19);
    pfVar21 = (float *)((int)pfVar21 + iVar20);
  } while( true );
switchD_00c182e2_caseD_a:
  if (local_a2c != local_a34) {
    local_f04 = (**(code **)(*local_a40 + 0x14))(local_a34,auStack_e40);
    local_a2c = local_a34;
    fStack_f00 = local_a34;
    iStack_a24 = local_f04;
  }
  if (local_a28 != local_a30) {
    local_ef4 = (float)(**(code **)(*local_a3c + 0x14))(local_a30,auStack_c40);
    local_a28 = local_a30;
    fStack_ef0 = local_a30;
    fStack_a20 = local_ef4;
  }
  uStack_f21 = 0;
  local_ecc = (float *)FUN_00c2b320(local_ecc,auStack_870,auStack_2d0,4,&uStack_f21);
  local_ed0 = (int *)FUN_00c2b320(local_ed0,auStack_830,auStack_590,4,&uStack_f21);
  FUN_009adf80(local_ed0[2],local_ecc[2]);
  uStack_f3c = uStack_f3c & 0xf7;
  cStack_f2d = '\x01';
  local_f2e = '\0';
  local_f2f = '\0';
  if (0xe < uStack_f3c) goto switchD_00c182e2_caseD_7;
  goto LAB_00c182d7;
}


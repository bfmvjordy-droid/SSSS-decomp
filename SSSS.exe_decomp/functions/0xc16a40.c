// rea decompile_all
// name: FUN_00c16a40
// address: 0xc16a40
// body: available
// range: 0xc16a40-0xc16c96 inclusive
// range: 0xc16ca0-0xc16d1b inclusive
// range: 0xc16d20-0xc17885 inclusive
// range: 0xc17890-0xc17a29 inclusive
// range: 0xc17a30-0xc17b1a inclusive
// range: 0xc17b20-0xc17c8c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c16a40(int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,uint *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  int **ppiVar8;
  LPVOID pvVar9;
  byte *pbVar10;
  float *pfVar11;
  uint *puVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  byte *pbVar19;
  bool bVar20;
  uint uStack_1a1c;
  undefined4 uStack_1a18;
  undefined4 uStack_1a14;
  uint *puStack_1a10;
  undefined4 uStack_1a0c;
  int iStack_1a08;
  uint *puStack_1a04;
  int *piStack_1a00;
  byte *pbStack_19fc;
  byte *pbStack_19f8;
  byte *pbStack_19f4;
  undefined1 uStack_19ed;
  byte *pbStack_19ec;
  char cStack_19e5;
  int iStack_19e4;
  int iStack_19e0;
  byte *pbStack_19dc;
  int *piStack_19d8;
  int iStack_19d4;
  uint *puStack_19d0;
  undefined4 uStack_19cc;
  int iStack_19c8;
  byte *pbStack_19c4;
  uint *puStack_19c0;
  int *piStack_19bc;
  int *local_19b8;
  uint *puStack_19b4;
  int *local_19b0 [8];
  uint uStack_1990;
  uint uStack_198c;
  uint uStack_1988;
  uint uStack_1984;
  uint uStack_1980;
  uint uStack_197c;
  uint uStack_1978;
  uint uStack_1974;
  uint uStack_1970;
  uint uStack_196c;
  uint uStack_1968;
  uint uStack_1964;
  uint uStack_1960;
  uint uStack_195c;
  uint uStack_1958;
  uint uStack_1954;
  float fStack_1950;
  float fStack_1940;
  float fStack_193c;
  float fStack_1938;
  float fStack_1934;
  uint uStack_1930;
  uint auStack_192c [29];
  undefined1 auStack_18b8 [8];
  uint uStack_18b0;
  undefined4 *puStack_18ac;
  undefined4 uStack_18a8;
  int iStack_18a4;
  undefined4 uStack_18a0;
  float fStack_1850;
  float fStack_1840;
  float fStack_183c;
  float fStack_1838;
  float fStack_1834;
  undefined1 auStack_1830 [512];
  int *piStack_1630;
  undefined4 *puStack_162c;
  uint *apuStack_1628 [2];
  undefined1 auStack_1620 [8];
  undefined4 uStack_1618;
  uint uStack_15c8;
  uint uStack_15c4;
  undefined1 auStack_15c0 [16];
  undefined4 uStack_15b0;
  undefined4 uStack_15ac;
  undefined1 auStack_1528 [8];
  undefined1 auStack_1520 [8];
  undefined4 uStack_1518;
  undefined1 auStack_14c8 [8];
  undefined1 auStack_14c0 [56];
  undefined1 auStack_1488 [8];
  undefined1 auStack_1480 [8];
  undefined4 uStack_1478;
  int *apiStack_1408 [2];
  undefined4 uStack_1400;
  undefined1 auStack_1380 [8];
  uint uStack_1378;
  uint uStack_1374;
  undefined1 auStack_12e8 [8];
  undefined1 auStack_12e0 [712];
  undefined1 *puStack_1018;
  undefined1 *puStack_1014;
  undefined1 auStack_1010 [1024];
  undefined1 auStack_c10 [3068];
  undefined4 uStack_14;
  
  uStack_14 = 0xc16a50;
  local_19b8 = (int *)param_5[0xc20];
  if ((local_19b8 == (int *)0x0) && (cVar6 = (**(code **)(*param_3 + 0x18))(), cVar6 != '\0')) {
    puStack_1018 = auStack_c10;
    puStack_1014 = auStack_1010;
    param_5[0xc20] = (uint)&puStack_1018;
  }
  else {
    param_5[0xc20] = 0;
  }
  local_19b0[2] = (int *)0x0;
  ppiVar8 = local_19b0 + 2;
  iVar16 = 8;
  puVar15 = param_2 + 2;
  iVar18 = (int)param_2 - (int)ppiVar8;
  do {
    ppiVar8[-2] = *(int **)(iVar18 + (int)ppiVar8);
    ppiVar8[-1] = (int *)puVar15[-1];
    *ppiVar8 = (int *)*puVar15;
    ppiVar8[1] = (int *)puVar15[1];
    iVar16 = iVar16 + -1;
    puVar15 = puVar15 + 4;
    ppiVar8 = ppiVar8 + 4;
  } while (0 < iVar16);
  piStack_1630 = param_3;
  iStack_19c8 = param_2[1];
  puStack_162c = param_4;
  apuStack_1628[0] = (uint *)0xffffffff;
  iStack_1a08 = *local_19b0[3];
  uStack_19cc = *(undefined4 *)(iStack_19c8 + 8);
  local_19b0[1] = &iStack_19d4;
  piStack_1a00 = (int *)local_19b0[3][0x19];
  piVar13 = *(int **)*param_1;
  iStack_19e4 = 0;
  piStack_19bc = piVar13;
  if (piStack_1a00 == (int *)0x0) {
    pvVar9 = TlsGetValue(DAT_022a13a8);
    piStack_1a00 = (int *)(**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0x200);
    if (piStack_1a00 == (int *)0x0) {
      piStack_1a00 = (int *)0x0;
    }
    else {
      *piStack_1a00 = 0;
    }
  }
  local_19b0[3][0x19] = 0;
  uStack_1618 = 0;
  uStack_1518 = 0;
  piStack_19d8 = (int *)0x0;
  pbStack_19f4 = (byte *)(piVar13 + 4);
  pbStack_19dc = (byte *)(*piVar13 + 0x10 + (int)piVar13);
  puVar17 = (uint *)(piStack_1a00 + 4);
  puStack_19c0 = (uint *)(piStack_1a00 + 0x80);
  puStack_19b4 = param_2 + 8;
  uStack_1a0c = (uint)uStack_1a0c._2_2_ << 0x10;
  iStack_19e0 = 1;
  pbStack_19f8 = (byte *)0x0;
  do {
    uStack_1a18 = 0;
    pbVar19 = pbStack_19f4;
LAB_00c16bca:
    do {
      do {
        local_19b0[1] = &iStack_19d4;
        uStack_1990 = *puStack_19b4;
        uStack_198c = puStack_19b4[1];
        uStack_1988 = puStack_19b4[2];
        uStack_1984 = puStack_19b4[3];
        uStack_1980 = puStack_19b4[4];
        uStack_197c = puStack_19b4[5];
        uStack_1978 = puStack_19b4[6];
        uStack_1974 = puStack_19b4[7];
        uStack_1970 = puStack_19b4[8];
        uStack_196c = puStack_19b4[9];
        uStack_1968 = puStack_19b4[10];
        uStack_1964 = puStack_19b4[0xb];
        uStack_1960 = puStack_19b4[0xc];
        uStack_195c = puStack_19b4[0xd];
        uStack_1958 = puStack_19b4[0xe];
        uStack_1954 = puStack_19b4[0xf];
        if (param_4 == (undefined4 *)0x0) {
          puStack_1a10 = (uint *)(uint)pbVar19[3];
          iVar16 = (int)puStack_1a10 >> 4;
          pbVar10 = pbVar19 + 0xc;
          puVar12 = puVar17 + 2;
          do {
            puStack_1a04 = *(uint **)((int)puVar12 + ((int)pbVar19 - (int)puVar17));
            pbStack_19fc = *(byte **)pbVar10;
            uVar4 = *(uint *)(pbVar10 + -0xc);
            puVar12[-1] = *(uint *)(pbVar10 + -8);
            *puVar12 = (uint)puStack_1a04;
            puVar12[-2] = uVar4;
            puVar12[1] = (uint)pbStack_19fc;
            iVar16 = iVar16 + -1;
            pbVar10 = pbVar10 + 0x10;
            puVar12 = puVar12 + 4;
          } while (0 < iVar16);
          pbVar19 = pbStack_19f4 + (int)puStack_1a10;
          pbStack_19f4 = pbVar19;
LAB_00c16fb8:
          uStack_1a14 = (uint *)(uint)(byte)*puVar17;
          uStack_1a0c = uStack_1a0c & 0xffffff;
          if (uStack_1a14 < (uint *)0xf) {
LAB_00c16fcd:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
            switch((byte)uStack_1a14[0x305f2c]) {
            case 0:
            case 1:
              puVar17 = puVar17 + 4;
              break;
            case 2:
              puStack_1a10 = puVar17;
              pbStack_19dc = (byte *)(**(code **)(*piStack_1630 + 0x14))
                                               (apuStack_1628[0],auStack_1830);
              piStack_19d8 = piStack_1630;
              puVar17 = (uint *)(*(code *)puStack_1a10
                                          [(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x682])
                                          (&local_19b8,puVar17,puVar17 + 4,0,param_5);
              *(char *)((int)puStack_1a10 + 3) = (char)puVar17 - (char)puStack_1a10;
              break;
            case 3:
              uStack_1478 = 0;
              FUN_00c15360(local_19b0,auStack_1480);
              puStack_1a10 = puVar17;
              pbStack_19dc = (byte *)(**(code **)(*piStack_1630 + 0x14))
                                               (apuStack_1628[0],auStack_1830);
              puStack_1a04 = (uint *)*param_5;
              uStack_1a0c = param_5[0xc0c];
              piStack_19d8 = piStack_1630;
              puVar17 = (uint *)(*(code *)puStack_1a10
                                          [(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x682])
                                          (auStack_1488,puVar17,puVar17 + 4,0,param_5);
              *(char *)((int)puStack_1a10 + 3) = (char)puVar17 - (char)puStack_1a10;
              if (pbStack_19fc < (byte *)*param_5) {
                pfVar11 = (float *)(pbStack_19fc + 0x18);
                do {
                  fVar2 = pfVar11[1];
                  pfVar1 = pfVar11 + 6;
                  pfVar11[-6] = fVar2 * pfVar11[-2] + pfVar11[-6];
                  pfVar11[-5] = fVar2 * pfVar11[-1] + pfVar11[-5];
                  pfVar11[-4] = fVar2 * *pfVar11 + pfVar11[-4];
                  pfVar11[-3] = fVar2 * pfVar11[1] + pfVar11[-3];
                  pfVar11[-2] = -pfVar11[-2];
                  pfVar11[-1] = -pfVar11[-1];
                  *pfVar11 = -*pfVar11;
                  pfVar11[1] = pfVar11[1];
                  pfVar11 = pfVar11 + 0xc;
                } while (pfVar1 < (float *)*param_5);
              }
              if ((float)param_5[0xc0c] != (float)puStack_1a04) {
                FUN_00bb6bc0();
              }
              break;
            case 4:
              puStack_1a04 = puVar17;
              if ((float)local_19b0[3][0x14] == (float)puVar17[3]) {
LAB_00c176ea:
                puVar17[3] = local_19b0[3][0x15];
                fVar2 = (float)puVar17[7] -
                        ((float)puVar17[6] * fStack_1938 +
                         (float)puVar17[4] * fStack_1940 + (float)puVar17[5] * fStack_193c +
                        fStack_1934);
                if ((float)local_19b0[3][3] <= fVar2) {
                  puVar17[7] = (uint)fVar2;
                  if (*(byte *)((int)puVar17 + 2) == 0) {
                    puVar17 = (uint *)((int)puVar17 + (uint)*(byte *)((int)puVar17 + 3));
                    iStack_19e4 = iStack_19e4 + 1;
                  }
                  else {
                    puVar17 = (uint *)(**(code **)((uint)*(byte *)((int)puVar17 + 1) * 0x40 + 0x19e8
                                                  + iStack_1a08))
                                                (puVar17,puVar17 + 8,local_19b0[4],param_5[1]);
                    iStack_19e4 = iStack_19e4 + 1;
                    *(char *)((int)puStack_1a04 + 3) = (char)puVar17 - (char)puStack_1a04;
                  }
                  break;
                }
              }
              else {
                fVar2 = (float)local_19b0[3][0x15];
                fVar3 = (float)puVar17[3];
                if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3))
                goto LAB_00c176ea;
                iVar16 = local_19b0[3][0x18];
                if (*(int *)(iVar16 + 0x10) != 0) {
                  if ((char)uStack_1a0c == '\0') {
                    bVar20 = uStack_1a0c._3_1_ == '\0';
                    uStack_1a0c = CONCAT31(uStack_1a0c._1_3_,bVar20);
                    FUN_00c152c0(local_19b0,auStack_1380,auStack_1620);
                  }
                  pbStack_19dc = (byte *)(**(code **)(*piStack_1630 + 0x14))
                                                   (apuStack_1628[0],auStack_1830);
                  piStack_19d8 = piStack_1630;
                  uStack_1378 = *puStack_19b4;
                  uStack_1374 = puStack_19b4[1];
                  (*(code *)puStack_1a10[(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x681])
                            (apuStack_1628,puVar17,puVar17 + 8,puVar17 + 4);
                  goto LAB_00c176ea;
                }
                puVar17[3] = local_19b0[3][0x15];
                fVar2 = *(float *)(iVar16 + 0x18) * 0.1;
                puVar17[4] = DAT_01b055e0;
                puVar17[5] = DAT_01b055e4;
                puVar17[6] = DAT_01b055e8;
                puVar17[7] = (uint)fVar2;
              }
              fStack_1950 = fVar2;
              pbStack_19dc = (byte *)(**(code **)(*piStack_1630 + 0x14))
                                               (apuStack_1628[0],auStack_1830);
              piStack_19d8 = piStack_1630;
              puVar17 = (uint *)(*(code *)puStack_1a10
                                          [(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x682])
                                          (&local_19b8,puVar17,puVar17 + 8,puVar17 + 4,param_5);
              *(char *)((int)puStack_1a04 + 3) = (char)puVar17 - (char)puStack_1a04;
              break;
            case 5:
              uStack_18a8 = 0;
              FUN_00c15360(local_19b0,&uStack_18b0);
              uStack_1a14 = puVar17;
              if (*(float *)(iStack_18a4 + 0x50) == (float)puVar17[3]) {
LAB_00c1749b:
                puVar17[3] = *(uint *)(iStack_18a4 + 0x54);
                fVar2 = (float)puVar17[7] -
                        ((float)puVar17[6] * fStack_1838 +
                         (float)puVar17[4] * fStack_1840 + (float)puVar17[5] * fStack_183c +
                        fStack_1834);
                if (*(float *)(iStack_18a4 + 0xc) <= fVar2) {
                  puVar17[7] = (uint)fVar2;
                  if (*(byte *)((int)puVar17 + 2) == 0) {
                    puVar17 = (uint *)((int)puVar17 + (uint)*(byte *)((int)puVar17 + 3));
                    iStack_19e4 = iStack_19e4 + 1;
                  }
                  else {
                    puVar17 = (uint *)(**(code **)((uint)*(byte *)((int)puVar17 + 1) * 0x40 + 0x19e8
                                                  + iStack_1a08))
                                                (puVar17,puVar17 + 8,uStack_18a0,param_5[1]);
                    iStack_19e4 = iStack_19e4 + 1;
                    *(char *)((int)uStack_1a14 + 3) = (char)puVar17 - (char)uStack_1a14;
                  }
                  break;
                }
              }
              else {
                iVar16 = *(int *)(iStack_18a4 + 0x60);
                if (*(int *)(iVar16 + 0x10) != 0) {
                  if (uStack_1a0c._1_1_ == '\0') {
                    bVar20 = uStack_1a0c._3_1_ == '\0';
                    uStack_1a0c._0_2_ = CONCAT11(bVar20,(char)uStack_1a0c);
                    FUN_00c152c0(&uStack_18b0,auStack_15c0,auStack_1520);
                    uStack_15ac = puStack_18ac[1];
                    uStack_15b0 = *puStack_18ac;
                  }
                  pbStack_19dc = (byte *)(**(code **)(*piStack_1630 + 0x14))
                                                   (apuStack_1628[0],auStack_1830);
                  piStack_19d8 = piStack_1630;
                  uStack_15c8 = *puStack_19b4;
                  uStack_15c4 = puStack_19b4[1];
                  (*(code *)puStack_1a10[(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x681])
                            (auStack_1528,puVar17,puVar17 + 8,puVar17 + 4);
                  goto LAB_00c1749b;
                }
                puVar17[3] = *(uint *)(iStack_18a4 + 0x54);
                fVar2 = *(float *)(iVar16 + 0x18) * _DAT_01b056e0;
                puVar17[4] = DAT_01b055e0;
                puVar17[5] = DAT_01b055e4;
                puVar17[6] = DAT_01b055e8;
                puVar17[7] = (uint)fVar2;
              }
              fStack_1850 = fVar2;
              pbStack_19dc = (byte *)(**(code **)(*piStack_1630 + 0x14))
                                               (apuStack_1628[0],auStack_1830);
              piStack_19d8 = piStack_1630;
              uStack_1a0c = *param_5;
              uStack_1a18 = param_5[0xc0c];
              puVar17 = (uint *)(*(code *)puStack_1a10
                                          [(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x682])
                                          (auStack_18b8,puVar17,puVar17 + 8,puVar17 + 4,param_5);
              *(char *)((int)uStack_1a14 + 3) = (char)puVar17 - (char)uStack_1a14;
              if (puStack_1a04 < (uint *)*param_5) {
                pfVar11 = (float *)(puStack_1a04 + 6);
                do {
                  fVar2 = pfVar11[1];
                  pfVar1 = pfVar11 + 6;
                  pfVar11[-6] = pfVar11[-2] * fVar2 + pfVar11[-6];
                  pfVar11[-5] = pfVar11[-1] * fVar2 + pfVar11[-5];
                  pfVar11[-4] = *pfVar11 * fVar2 + pfVar11[-4];
                  pfVar11[-3] = fVar2 * pfVar11[1] + pfVar11[-3];
                  pfVar11[-2] = -pfVar11[-2];
                  pfVar11[-1] = -pfVar11[-1];
                  *pfVar11 = -*pfVar11;
                  pfVar11[1] = pfVar11[1];
                  pfVar11 = pfVar11 + 0xc;
                } while (pfVar1 < (float *)*param_5);
              }
              if ((float)param_5[0xc0c] != (float)puStack_1a10) {
                FUN_00bb6bc0();
              }
              break;
            case 6:
              pbStack_19dc = (byte *)(**(code **)(*piStack_1630 + 0x14))
                                               (apuStack_1628[0],auStack_1830);
              piStack_19d8 = piStack_1630;
              (**(code **)(*(int *)puVar17[4] + 0x1c))
                        (local_19b8,puStack_19b4,local_19b0[1],param_5);
              puVar17 = puVar17 + 8;
            case 7:
            case 8:
            case 9:
              break;
            default:
              goto switchD_00c16fd8_caseD_a;
            }
          }
        }
        else {
          uStack_1a14 = (uint *)*puStack_162c;
          apuStack_1628[0] = uStack_1a14;
          if (uStack_1a14 == *(uint **)(pbVar19 + 8)) {
            puStack_1a04 = (uint *)(uint)pbVar19[3];
            iVar16 = (int)puStack_1a04 >> 4;
            pbVar10 = pbVar19 + 0xc;
            puVar12 = puVar17 + 2;
            do {
              puStack_1a10 = *(uint **)((int)puVar12 + ((int)pbVar19 - (int)puVar17));
              pbStack_19fc = *(byte **)pbVar10;
              uVar4 = *(uint *)(pbVar10 + -0xc);
              puVar12[-1] = *(uint *)(pbVar10 + -8);
              *puVar12 = (uint)puStack_1a10;
              puVar12[-2] = uVar4;
              puVar12[1] = (uint)pbStack_19fc;
              iVar16 = iVar16 + -1;
              pbVar10 = pbVar10 + 0x10;
              puVar12 = puVar12 + 4;
            } while (0 < iVar16);
            pbVar19 = pbStack_19f4 + (int)puStack_1a04;
            pbStack_19f4 = pbVar19;
LAB_00c16fb0:
            puStack_162c = puStack_162c + 1;
            goto LAB_00c16fb8;
          }
          if (uStack_1a14 <= *(uint **)(pbVar19 + 8)) {
            (**(code **)(*(int *)(local_19b0[3][4] + 0xc) + 4))
                      (&cStack_19e5,local_19b0[3],*param_2,param_2[1],piStack_1630,uStack_1a14);
            if (cStack_19e5 == '\0') {
              *puVar17 = 0;
              puVar17[1] = 0xffffffff;
              puVar17[2] = (uint)uStack_1a14;
              *(byte *)((int)puVar17 + 3) = 0x10;
            }
            else {
              if (DAT_022a7dcc == 1) {
                puStack_162c = puStack_162c + 1;
                goto switchD_00c16fd8_caseD_7;
              }
              pbStack_19dc = (byte *)(**(code **)(*piStack_1630 + 0x14))
                                               (apuStack_1628[0],auStack_1830);
              piStack_19d8 = piStack_1630;
              iVar16 = *local_19b8;
              uStack_1a14._0_3_ = (uint3)(ushort)uStack_1a14;
              puStack_19b4 = (uint *)FUN_00c2b320(puStack_19b4,auStack_14c8,auStack_12e8,4,
                                                  (int)&uStack_1a14 + 2);
              uStack_1a18 = *puStack_19b4;
              FUN_009adf80(local_19b8[2],puStack_19b4[2]);
              puVar17[1] = 0xffffffff;
              puVar17[2] = uStack_1a1c;
              iVar16 = (uint)*(byte *)(iVar16 + 8) * 0x23 + (uint)*(byte *)(uStack_1a18 + 8);
              if (local_19b0[1][6] == 0) {
                bVar7 = *(byte *)((int)puStack_1a10 + iVar16 + 0x1040);
              }
              else {
                bVar7 = *(byte *)((int)puStack_1a10 + iVar16 + 0x1510);
              }
              uStack_1400 = 0;
              *(byte *)((int)puVar17 + 1) = bVar7;
              *(byte *)((int)puVar17 + 2) = 0;
              bVar20 = puStack_1a10[(uint)bVar7 * 0x10 + 0x684] == 2;
              ppiVar8 = &local_19b8;
              if (bVar20) {
                ppiVar8 = apiStack_1408;
                FUN_00c15360(&local_19b8,ppiVar8);
              }
              uStack_1a1c = (uint)bVar20;
              if (puStack_1a10[(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x681] == 0) {
                *(byte *)puVar17 = bVar20 + 2U | uStack_1a14._2_1_;
                cVar6 = (*(code *)puStack_1a10[(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x678])
                                  (ppiVar8,puVar17,puVar17 + 4);
                *(char *)((int)puVar17 + 3) = cVar6 - (char)puVar17;
              }
              else {
                puVar17[3] = 0xbf800000;
                *(byte *)puVar17 = bVar20 + 4U | uStack_1a14._2_1_;
                puVar17[4] = 0;
                puVar17[5] = 0;
                puVar17[6] = 0;
                puVar17[7] = 0;
                cVar6 = (*(code *)puStack_1a10[(uint)*(byte *)((int)puVar17 + 1) * 0x10 + 0x678])
                                  (ppiVar8,puVar17,puVar17 + 8);
                *(char *)((int)puVar17 + 3) = cVar6 - (char)puVar17;
              }
            }
            goto LAB_00c16fb0;
          }
          pbVar10 = pbVar19 + 0x20;
          if ((*pbVar19 & 6) != 4) {
            pbVar10 = pbVar19 + 0x10;
          }
          bVar7 = pbVar19[3];
          pbStack_19f4 = pbVar19 + bVar7;
          (**(code **)((uint)pbVar19[1] * 0x40 + 0x19e4 + iStack_1a08))
                    (pbVar19,pbVar10,local_19b0[4],param_5[1],iStack_1a08);
          pbVar19 = pbVar19 + bVar7;
        }
switchD_00c16fd8_caseD_7:
        if (pbVar19 == pbStack_19dc) {
          if (local_19b0[3][0x19] == 0) {
            local_19b0[3][0x19] = (int)piStack_19bc;
          }
          else {
            pvVar9 = TlsGetValue(DAT_022a13a8);
            (**(code **)(**(int **)((int)pvVar9 + 0x2c) + 8))(piStack_19bc,0x200);
          }
          piVar13 = piStack_1a00;
          if (param_1[1] <= iStack_19e0) {
            if (uStack_1a18._3_1_ == '\0') {
              pbVar19 = (byte *)((int)puVar17 + (-0x10 - (int)piStack_1a00));
            }
            else {
              pbStack_19dc = (byte *)((int)puVar17 - (int)&uStack_1930);
              pbStack_19fc = pbStack_19f8 + 0x10 + (int)piStack_1a00;
              puVar17 = &uStack_1930;
              pbStack_19ec = (byte *)((int)puVar17 - (int)pbStack_19fc);
              iVar16 = (int)pbStack_19dc >> 4;
              pbStack_19c4 = (byte *)((int)auStack_192c - (int)pbStack_19fc);
              pbVar19 = pbStack_19fc + 8;
              do {
                puStack_1a10 = *(uint **)(pbStack_19c4 + (int)pbVar19);
                uVar5 = *(undefined4 *)(pbStack_19ec + (int)pbVar19);
                uVar4 = *puVar17;
                *(uint *)(pbVar19 + -4) = puVar17[1];
                *(uint *)(pbVar19 + -8) = uVar4;
                *(undefined4 *)pbVar19 = uVar5;
                *(uint **)(pbVar19 + 4) = puStack_1a10;
                iVar16 = iVar16 + -1;
                puVar17 = puVar17 + 4;
                pbVar19 = pbVar19 + 0x10;
              } while (0 < iVar16);
              puVar17 = (uint *)param_5[0xc20];
              if ((((puVar17 != (uint *)0x0) &&
                   (puVar12 = (uint *)*puVar17, puVar17 + 0x102 < puVar12)) &&
                  (iVar16 = puVar12[-2] - (int)&uStack_1930, -1 < iVar16)) &&
                 (iVar16 < (int)pbStack_19dc)) {
                puVar12[-2] = (uint)(pbStack_19fc + iVar16);
                puVar12[-1] = (uint)(pbStack_19fc + (puVar12[-1] - (int)&uStack_1930));
              }
              pbVar19 = pbStack_19dc + (int)pbStack_19f8;
            }
            *piStack_1a00 = (int)pbVar19;
            iVar16 = (int)piStack_19d8 + 1;
            if ((int)(param_1[2] & 0x3fffffffU) < iVar16) {
              iVar18 = (param_1[2] & 0x3fffffffU) * 2;
              if (iVar18 <= iVar16) {
                iVar18 = iVar16;
              }
              FUN_009afb80(&pbStack_19c4,&PTR_vftable_01b05524,param_1,iVar18,4);
            }
            param_1[1] = iVar16;
            *(int **)(*param_1 + (int)piStack_19d8 * 4) = piVar13;
            if (iStack_19e4 != 0) {
              pvVar9 = TlsGetValue(DAT_022a7d4c);
              puVar15 = *(undefined4 **)((int)pvVar9 + 4);
              if (puVar15 < *(undefined4 **)((int)pvVar9 + 0xc)) {
                *puVar15 = "MinumTim";
                *(undefined4 **)((int)pvVar9 + 4) = puVar15 + 2;
                puVar15[1] = (float)iStack_19e4;
              }
            }
            local_19b0[1] = (int *)param_2[1];
            FUN_0060c600(puStack_19b4);
            puVar17 = (uint *)param_5[0xc20];
            if (puVar17 == (uint *)0x0) {
              param_5[0xc20] = (uint)local_19b8;
              return;
            }
            if (puVar17 + 0x102 < (uint *)*puVar17) {
              FUN_00c154e0(local_19b0,param_3,param_5);
              param_5[0xc20] = (uint)local_19b8;
              return;
            }
            param_5[0xc20] = (uint)local_19b8;
            return;
          }
          piStack_19bc = *(int **)(*param_1 + iStack_19e0 * 4);
          pbVar19 = (byte *)(piStack_19bc + 4);
          pbStack_19dc = (byte *)(*piStack_19bc + 0x10 + (int)piStack_19bc);
          iStack_19e0 = iStack_19e0 + 1;
          pbStack_19f4 = pbVar19;
        }
      } while (puVar17 + 0x20 <= puStack_19c0);
      if (uStack_1a18._3_1_ == '\0') {
        puStack_19c0 = &uStack_18b0;
        pbStack_19f8 = (byte *)((int)puVar17 + (-0x10 - (int)piStack_1a00));
        uStack_1a18 = 0x1000000;
        puVar17 = &uStack_1930;
        goto LAB_00c16bca;
      }
      uStack_1a14 = (uint *)((int)puVar17 - (int)&uStack_1930);
      if ((int)uStack_1a14 <= 0x1f0 - (int)pbStack_19f8) {
        pbStack_19ec = pbStack_19f8 + 0x10 + (int)piStack_1a00;
        puVar17 = &uStack_1930;
        pbStack_19fc = (byte *)((int)puVar17 - (int)pbStack_19ec);
        iVar16 = (int)uStack_1a14 >> 4;
        puStack_1a10 = (uint *)((int)auStack_192c - (int)pbStack_19ec);
        pbVar19 = pbStack_19ec + 8;
        do {
          puStack_1a04 = *(uint **)((int)puStack_1a10 + (int)pbVar19);
          uVar5 = *(undefined4 *)(pbStack_19fc + (int)pbVar19);
          uVar4 = *puVar17;
          *(uint *)(pbVar19 + -4) = puVar17[1];
          *(uint *)(pbVar19 + -8) = uVar4;
          *(undefined4 *)pbVar19 = uVar5;
          *(uint **)(pbVar19 + 4) = puStack_1a04;
          iVar16 = iVar16 + -1;
          puVar17 = puVar17 + 4;
          pbVar19 = pbVar19 + 0x10;
        } while (0 < iVar16);
        puVar17 = (uint *)param_5[0xc20];
        pbStack_19f8 = pbStack_19f8 + (int)uStack_1a14;
        if ((puVar17 != (uint *)0x0) && (puVar12 = puVar17 + 0x102, puVar12 < (uint *)*puVar17)) {
          do {
            iVar16 = puVar12[1] - (int)&uStack_1930;
            if ((-1 < iVar16) && (iVar16 < (int)uStack_1a14)) {
              puVar12[1] = (uint)(pbStack_19ec + iVar16);
              puVar12[2] = (uint)(pbStack_19ec + (puVar12[2] - (int)&uStack_1930));
            }
            puVar12 = puVar12 + 3;
          } while (puVar12 < (uint *)*puVar17);
        }
        pbVar19 = pbStack_19f4;
        if ((int)pbStack_19f8 < 0x1f0) {
          puVar17 = &uStack_1930;
          goto LAB_00c16bca;
        }
        uStack_1a18 = 0;
      }
      *piStack_1a00 = (int)pbStack_19f8;
      if (iStack_19e0 <= (int)piStack_19d8) {
        iVar16 = param_1[1] + 1;
        pbStack_19ec = (byte *)(param_1[1] - iStack_19e0);
        if ((int)(param_1[2] & 0x3fffffffU) < iVar16) {
          iVar18 = (param_1[2] & 0x3fffffffU) * 2;
          if (iVar18 <= iVar16) {
            iVar18 = iVar16;
          }
          FUN_009afb80(&pbStack_19c4,&PTR_vftable_01b05524,param_1,iVar18,4);
        }
        iVar18 = *param_1 + iStack_19e0 * 4;
        FUN_009d1db0(iVar18 + 4,iVar18,(int)pbStack_19ec * 4);
        iStack_19e0 = iStack_19e0 + 1;
        param_1[1] = iVar16;
      }
      *(int **)(*param_1 + (int)piStack_19d8 * 4) = piStack_1a00;
      piStack_19d8 = (int *)((int)piStack_19d8 + 1);
      piVar13 = (int *)local_19b0[3][0x19];
      if (piVar13 == (int *)0x0) {
        pvVar9 = TlsGetValue(DAT_022a13a8);
        piVar13 = (int *)(**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0x200);
        if (piVar13 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          *piVar13 = 0;
        }
      }
      puVar17 = (uint *)(piVar13 + 4);
      puStack_19c0 = (uint *)(piVar13 + 0x80);
      local_19b0[3][0x19] = 0;
      piStack_1a00 = piVar13;
    } while (uStack_1a18._3_1_ == '\0');
    puVar12 = auStack_192c + 1;
    iVar16 = (int)uStack_1a14 >> 4;
    piVar13 = piVar13 + 6;
    iVar18 = (int)puVar17 - (int)puVar12;
    do {
      pbStack_19ec = (byte *)puVar12[-1];
      puStack_1a10 = (uint *)*puVar12;
      pbStack_19fc = (byte *)puVar12[1];
      *(uint *)(iVar18 + (int)puVar12) = puVar12[-2];
      piVar13[-1] = (int)pbStack_19ec;
      *piVar13 = (int)puStack_1a10;
      piVar13[1] = (int)pbStack_19fc;
      iVar16 = iVar16 + -1;
      puVar12 = puVar12 + 4;
      piVar13 = piVar13 + 4;
    } while (0 < iVar16);
    puVar12 = (uint *)param_5[0xc20];
    if ((puVar12 == (uint *)0x0) || (puVar14 = puVar12 + 0x102, (uint *)*puVar12 <= puVar14)) {
      puVar17 = (uint *)((int)puVar17 + (int)uStack_1a14);
    }
    else {
      do {
        iVar16 = puVar14[1] - (int)&uStack_1930;
        if ((-1 < iVar16) && (iVar16 < (int)uStack_1a14)) {
          puVar14[1] = (uint)((int)puVar17 + iVar16);
          puVar14[2] = (uint)((int)puVar17 + (puVar14[2] - (int)&uStack_1930));
        }
        puVar14 = puVar14 + 3;
      } while (puVar14 < (uint *)*puVar12);
      puVar17 = (uint *)((int)puVar17 + (int)uStack_1a14);
    }
  } while( true );
switchD_00c16fd8_caseD_a:
  iStack_19d4 = (**(code **)(*piStack_1630 + 0x14))(apuStack_1628[0],auStack_1830);
  puStack_19d0 = apuStack_1628[0];
  uStack_19ed = 0;
  local_19b0[1] = (int *)FUN_00c2b320(local_19b0[1],auStack_14c0,auStack_12e0,4,&uStack_19ed);
  FUN_009adf80(local_19b0[0][2],local_19b0[1][2]);
  uStack_1a14 = (uint *)((uint)uStack_1a14 & 0xf7);
  uStack_1a0c = CONCAT13(1,(undefined3)uStack_1a0c);
  uStack_1a0c = uStack_1a0c & 0xffff0000;
  if ((uint *)0xe < uStack_1a14) goto switchD_00c16fd8_caseD_7;
  goto LAB_00c16fcd;
}


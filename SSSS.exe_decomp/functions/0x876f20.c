// rea decompile_all
// name: FUN_00876f20
// address: 0x876f20
// body: available
// range: 0x876f20-0x8772e6 inclusive
// range: 0x8772f0-0x877b75 inclusive
// range: 0x877b80-0x878239 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00876f20(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  size_t *psVar9;
  size_t sVar10;
  size_t *psVar11;
  uint uVar12;
  int *piVar13;
  ushort in_FPUControlWord;
  float10 fVar14;
  float10 extraout_ST0;
  undefined *local_b4;
  undefined *local_b0;
  undefined *local_ac;
  undefined *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  double local_94;
  int local_8c;
  int local_88;
  int local_84;
  undefined *local_80;
  float local_7c;
  undefined *local_78;
  undefined *local_74;
  undefined *local_70;
  undefined *local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_5c;
  float local_54;
  int *local_50;
  longlong local_4c;
  uint local_44;
  float local_40;
  int *local_3c;
  uint local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  size_t local_20;
  int local_1c;
  size_t *local_18;
  undefined4 local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  iVar3 = (**(code **)**(undefined4 **)(in_ECX + 0x36c))(*(int *)(in_ECX + 0x18));
  if (-1 < iVar3) {
    local_30 = 0;
    if (0 < *(int *)(in_ECX + 0xb4)) {
      local_1c = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x370) + local_1c;
        if (*(char *)(in_ECX + 0x108) == '\0') {
          puVar7 = *(undefined4 **)(iVar3 + 0x68);
LAB_00876fbb:
          iVar4 = (**(code **)*puVar7)(*(undefined4 *)(in_ECX + 0x18));
          if (iVar4 < 0) goto LAB_008781c4;
        }
        else {
          if ((*(int *)(iVar3 + 0x58) != 0) &&
             (iVar4 = (**(code **)**(undefined4 **)(iVar3 + 0x58))(*(undefined4 *)(in_ECX + 0x18)),
             iVar4 < 0)) goto LAB_008781c4;
          if (*(int *)(iVar3 + 0x5c) != 0) {
            puVar7 = *(undefined4 **)(iVar3 + 0x5c);
            goto LAB_00876fbb;
          }
        }
        local_20 = 0;
        piVar5 = (int *)(iVar3 + 0x3c);
        do {
          if ((*piVar5 != 0) &&
             (iVar4 = (*(code *)**(undefined4 **)*piVar5)(*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0
             )) goto LAB_008781c4;
          local_20 = local_20 + 1;
          piVar5 = piVar5 + 1;
        } while ((int)local_20 < 2);
        puVar7 = *(undefined4 **)(iVar3 + 0x6c);
        if ((puVar7 != (undefined4 *)0x0) && (puVar7 != *(undefined4 **)(iVar3 + 0x3c))) {
          if (*(char *)(in_ECX + 0x108) != '\0') {
            if ((*(int *)(iVar3 + 0x60) != 0) &&
               (iVar4 = (**(code **)**(undefined4 **)(iVar3 + 0x60))(*(undefined4 *)(in_ECX + 0x18))
               , iVar4 < 0)) goto LAB_008781c4;
            if (*(int *)(iVar3 + 100) == 0) goto LAB_0087704e;
            puVar7 = *(undefined4 **)(iVar3 + 100);
          }
          iVar4 = (**(code **)*puVar7)(*(undefined4 *)(in_ECX + 0x18));
          if (iVar4 < 0) goto LAB_008781c4;
        }
LAB_0087704e:
        if (((*(int *)(iVar3 + 0x70) != 0) &&
            (iVar4 = (**(code **)**(undefined4 **)(iVar3 + 0x70))(*(undefined4 *)(in_ECX + 0x18)),
            iVar4 < 0)) ||
           ((*(int *)(iVar3 + 0x74) != 0 &&
            (iVar3 = (**(code **)**(undefined4 **)(iVar3 + 0x74))(*(undefined4 *)(in_ECX + 0x18)),
            iVar3 < 0)))) goto LAB_008781c4;
        local_1c = local_1c + 0xc0;
        local_30 = local_30 + 1;
      } while (local_30 < *(int *)(in_ECX + 0xb4));
    }
    puVar7 = *(undefined4 **)(in_ECX + 0x200);
    if (((puVar7 == (undefined4 *)0x0) || (puVar7 == *(undefined4 **)(in_ECX + 0x1f0))) ||
       (iVar3 = (**(code **)*puVar7)(*(undefined4 *)(in_ECX + 0x18)), -1 < iVar3)) {
      iVar3 = 0;
      if (0 < *(int *)(in_ECX + 0x318) + 1) {
        do {
          if ((((*(int *)(in_ECX + 0x334) != 0) &&
               (puVar7 = *(undefined4 **)(*(int *)(in_ECX + 0x334) + iVar3 * 4),
               puVar7 != (undefined4 *)0x0)) &&
              ((puVar7 != *(undefined4 **)(in_ECX + 0x1f0) &&
               (iVar4 = (**(code **)*puVar7)(*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))) ||
             ((iVar3 < *(int *)(in_ECX + 0x318) &&
              ((((((((*(int *)(*(int *)(in_ECX + 0x338) + iVar3 * 4) != 0 &&
                     (iVar4 = (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x338) + iVar3 * 4))
                                        (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)) ||
                    ((iVar4 = *(int *)(in_ECX + 0x33c), iVar4 != 0 &&
                     ((*(int *)(iVar4 + iVar3 * 4) != 0 &&
                      (iVar4 = (**(code **)**(undefined4 **)(iVar4 + iVar3 * 4))
                                         (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))))) ||
                   ((iVar4 = *(int *)(in_ECX + 0x340), iVar4 != 0 &&
                    ((*(int *)(iVar4 + iVar3 * 4) != 0 &&
                     (iVar4 = (**(code **)**(undefined4 **)(iVar4 + iVar3 * 4))
                                        (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))))) ||
                  (((iVar4 = *(int *)(in_ECX + 0x344), iVar4 != 0 &&
                    ((*(int *)(iVar4 + iVar3 * 4) != 0 &&
                     (iVar4 = (**(code **)**(undefined4 **)(iVar4 + iVar3 * 4))
                                        (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))) ||
                   ((iVar4 = *(int *)(in_ECX + 0x350), iVar4 != 0 &&
                    ((*(int *)(iVar4 + iVar3 * 4) != 0 &&
                     (iVar4 = (**(code **)**(undefined4 **)(iVar4 + iVar3 * 4))
                                        (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))))))) ||
                 ((((*(int *)(in_ECX + 0x350) != 0 &&
                    ((*(int *)(*(int *)(in_ECX + 0x354) + iVar3 * 4) != 0 &&
                     (iVar4 = (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x354) + iVar3 * 4))
                                        (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))) ||
                   ((iVar4 = *(int *)(in_ECX + 0x348), iVar4 != 0 &&
                    ((*(int *)(iVar4 + iVar3 * 4) != 0 &&
                     (iVar4 = (**(code **)**(undefined4 **)(iVar4 + iVar3 * 4))
                                        (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))))) ||
                  ((iVar4 = *(int *)(in_ECX + 0x34c), iVar4 != 0 &&
                   ((*(int *)(iVar4 + iVar3 * 4) != 0 &&
                    (iVar4 = (**(code **)**(undefined4 **)(iVar4 + iVar3 * 4))
                                       (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))))))) ||
                ((iVar4 = *(int *)(in_ECX + 0x358), iVar4 != 0 &&
                 ((*(int *)(iVar4 + iVar3 * 4) != 0 &&
                  (iVar4 = (**(code **)**(undefined4 **)(iVar4 + iVar3 * 4))
                                     (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))))) ||
               (((*(int *)(in_ECX + 0x358) != 0 &&
                 ((*(int *)(*(int *)(in_ECX + 0x35c) + iVar3 * 4) != 0 &&
                  (iVar4 = (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x35c) + iVar3 * 4))
                                     (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0)))) ||
                ((iVar4 = *(int *)(in_ECX + 0x360), iVar4 != 0 &&
                 ((*(int *)(iVar4 + iVar3 * 4) != 0 &&
                  (iVar4 = (**(code **)**(undefined4 **)(iVar4 + iVar3 * 4))
                                     (*(undefined4 *)(in_ECX + 0x18)), iVar4 < 0))))))))))))
          goto LAB_008781c4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(in_ECX + 0x318) + 1);
      }
      if (*(char *)(in_ECX + 0x111) != '\0') {
        local_14 = (int *)0x0;
        if (0 < *(int *)(in_ECX + 0x318)) {
          local_38 = 0;
          do {
            piVar5 = (int *)(*(int *)(in_ECX + 0x32c) + local_38);
            iVar3 = *piVar5;
            local_3c = (int *)piVar5[1];
            sVar10 = (int)local_3c * iVar3;
            *(size_t *)((int)local_14 * 4 + *(int *)(in_ECX + 0x31c)) = sVar10 * 4;
            *(size_t *)((int)local_14 * 4 + *(int *)(in_ECX + 800)) = sVar10 * 6;
            local_2c = sVar10 * 0x18;
            piVar5 = (int *)FUN_007e94b0(local_2c + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xd79,0);
            if (piVar5 == (int *)0x0) {
              local_18 = (size_t *)0x0;
            }
            else {
              *piVar5 = local_2c;
              local_18 = (size_t *)(piVar5 + 1);
            }
            if (0 < (int)sVar10) {
              iVar4 = 1;
              piVar5 = (int *)(local_18 + 2);
              local_20 = sVar10;
              do {
                piVar5[-2] = iVar4 + -1;
                *piVar5 = iVar4 + 1;
                piVar5[1] = iVar4 + 1;
                piVar5[-1] = iVar4;
                piVar5[2] = iVar4;
                piVar5[3] = iVar4 + 2;
                piVar5 = piVar5 + 6;
                iVar4 = iVar4 + 4;
                local_20 = local_20 - 1;
              } while (local_20 != 0);
            }
            (**(code **)(**(int **)(in_ECX + 0x18) + 300))
                      (local_2c,1,0x66,0x800,*(int *)(in_ECX + 0x328) + (int)local_14 * 4,0,local_18
                      );
            if (local_18 != (size_t *)0x0) {
              FUN_007e9450(local_18 + -1);
            }
            local_2c = sVar10 * 0x60;
            local_34 = (int *)FUN_007e94b0(local_2c + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xda1,0)
            ;
            if (local_34 == (int *)0x0) {
              local_34 = (int *)0x0;
            }
            else {
              *local_34 = local_2c;
              local_34 = local_34 + 1;
            }
            local_18 = (size_t *)
                       FUN_007e94b0(sVar10 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xda6,0);
            if (local_18 == (size_t *)0x0) {
              local_18 = (size_t *)0x0;
            }
            else {
              *local_18 = sVar10;
              local_18 = local_18 + 1;
            }
            memset(local_18,0,sVar10);
            piVar5 = local_34;
            local_1c = 0;
            if (0 < (int)local_3c / 2) {
              local_10 = (int *)(iVar3 / 2);
              do {
                iVar4 = 0;
                if (0 < (int)local_10) {
                  do {
                    iVar8 = 0;
                    local_28 = (int *)0x0;
                    do {
                      if (local_28 == (int *)0x0) {
                        *(char *)((iVar8 + local_1c * 2) * iVar3 + iVar4 * 2 + (int)local_18) =
                             '\x01';
                      }
                      if (local_28 == (int *)0xffffffff) {
                        *(char *)((iVar8 + local_1c * 2) * iVar3 + 1 + iVar4 * 2 + (int)local_18) =
                             '\x01';
                      }
                      local_28 = (int *)((int)local_28 + 2);
                      iVar8 = iVar8 + 1;
                    } while (iVar8 < 2);
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < (int)local_10);
                }
                local_1c = local_1c + 1;
              } while (local_1c < (int)local_3c / 2);
            }
            fVar1 = (float)iVar3;
            if (iVar3 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            local_c = (int *)(1.0 / fVar1);
            local_24 = local_3c;
            local_40 = (float)(int)local_3c;
            if ((int)local_3c < 0) {
              local_40 = local_40 + 4.2949673e+09;
            }
            local_40 = 1.0 / local_40;
            local_1c = 0;
            if (0 < (int)local_3c) {
              local_44 = iVar3 * 0x60;
              local_28 = local_34 + 8;
              psVar11 = local_18;
              do {
                local_20 = 0;
                if (0 < iVar3) {
                  fVar1 = ((float)local_1c + 0.5) * local_40;
                  piVar13 = local_28;
                  psVar9 = psVar11;
                  while( true ) {
                    sVar10 = local_20;
                    local_10 = (int *)(((float)(int)local_20 + 0.5) * (float)local_c);
                    local_20 = 0;
                    if ((char)*psVar9 != '\0') {
                      local_20 = 0x3f800000;
                    }
                    sVar10 = sVar10 + 1;
                    piVar13[-8] = (int)local_10;
                    psVar9 = (size_t *)((int)psVar9 + 1);
                    piVar13[-7] = (int)fVar1;
                    piVar13[-6] = -0x40800000;
                    piVar13[-5] = -0x40800000;
                    piVar13[-4] = local_20;
                    piVar13[-3] = 0;
                    piVar13[-2] = (int)local_10;
                    piVar13[-1] = (int)fVar1;
                    *piVar13 = -0x40800000;
                    piVar13[1] = 0x3f800000;
                    piVar13[2] = local_20;
                    piVar13[3] = 0;
                    piVar13[4] = (int)local_10;
                    piVar13[5] = (int)fVar1;
                    piVar13[6] = 0x3f800000;
                    piVar13[7] = -0x40800000;
                    piVar13[8] = local_20;
                    piVar13[9] = 0;
                    piVar13[10] = (int)local_10;
                    piVar13[0xb] = (int)fVar1;
                    piVar13[0xc] = 0x3f800000;
                    piVar13[0xd] = 0x3f800000;
                    piVar13[0xe] = local_20;
                    piVar13[0xf] = 0;
                    local_20 = sVar10;
                    if (iVar3 <= (int)sVar10) break;
                    piVar13 = piVar13 + 0x18;
                  }
                }
                local_28 = local_28 + iVar3 * 0x18;
                local_1c = local_1c + 1;
                psVar11 = (size_t *)((int)psVar11 + iVar3);
              } while (local_1c < (int)local_3c);
            }
            (**(code **)(**(int **)(in_ECX + 0x18) + 0x128))
                      (local_2c,1,0x800,*(int *)(in_ECX + 0x324) + (int)local_14 * 4,0,local_34);
            if (piVar5 != (int *)0x0) {
              FUN_007e9450(piVar5 + -1);
            }
            if (local_18 != (size_t *)0x0) {
              FUN_007e9450(local_18 + -1);
            }
            local_38 = local_38 + 0x80;
            local_14 = (int *)((int)local_14 + 1);
          } while ((int)local_14 < *(int *)(in_ECX + 0x318));
        }
        if (*(char *)(in_ECX + 0x111) != '\0') {
          fVar14 = (float10)_CIlog();
          local_10 = (int *)(float)fVar14;
          local_5c = (double)(float)local_10;
          fVar14 = (float10)_CIlog();
          local_14 = (int *)CONCAT22(in_FPUControlWord,(undefined2)local_14);
          local_10 = (int *)(in_FPUControlWord | 0xc00);
          local_5c = (double)(longlong)ROUND((float)local_5c / (float)fVar14);
          iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                            (0x100,0x100,(int)local_5c + -1,0,0x15,0,0,in_ECX + 0x2d0,
                             -((int)local_5c != 2) & 4);
          if (((iVar3 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
            FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0xe2f);
            uVar6 = FUN_0081f7d0(iVar3);
            FUN_007e7290("CDepthOfField::CreateDeviceResources(): m_pGPUDevice->CreateTexture(&m_pGPUScatterEclipseTexture) failed (0x%x: %s).\n"
                         ,iVar3,uVar6);
          }
          local_40 = (float)FUN_0081ef40(0x15);
          local_c = (int *)((int)local_40 << 8);
          local_3c = (int *)FUN_007e94b0(0x40004,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xe3d,0);
          if (local_3c != (int *)0x0) {
            *local_3c = 0x10000;
            local_3c = local_3c + 1;
          }
          local_7c = 32.0;
          local_38 = 0;
          local_78 = (undefined *)0x3e000000;
          local_4c = 0x3b8000003b800000;
          local_34 = local_3c;
          do {
            fVar1 = (float)(int)local_38;
            if ((int)local_38 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            piVar13 = (int *)0x0;
            local_10 = (int *)((fVar1 + 0.5) * 0.00390625);
            piVar5 = local_34;
            do {
              fVar1 = (float)(int)piVar13;
              if ((int)piVar13 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              local_54 = (fVar1 + 0.5) * 0.00390625;
              local_50 = local_10;
              local_24 = piVar13;
              FUN_008309b0(&local_9c,&local_54,&local_4c,&local_7c);
              local_64 = local_9c;
              local_60 = local_98;
              local_5c = local_94;
              iVar3 = FUN_00856d20();
              piVar2 = local_3c;
              *piVar5 = iVar3;
              piVar5 = (int *)((int)piVar5 + (int)local_40);
              piVar13 = (int *)((int)piVar13 + 1);
            } while (piVar13 < (int *)0x100);
            local_34 = (int *)((int)local_34 + (int)local_c);
            local_38 = local_38 + 1;
          } while (local_38 < 0x100);
          FUN_0082b4a0(*(undefined4 *)(in_ECX + 0x2d0),local_3c,0x3f800000,1,0,0);
          (**(code **)(**(int **)(in_ECX + 0x2d0) + 0x34))(3);
          if (piVar2 != (int *)0x0) {
            FUN_007e9450(piVar2 + -1);
          }
          if (*(char *)(in_ECX + 0x111) != '\0') {
            *(undefined4 *)(in_ECX + 0x260) = 6;
            local_80 = &DAT_017fefa8;
            local_7c = (float)&DAT_01816fa8;
            local_78 = &DAT_0180efa8;
            local_74 = &DAT_01806fa8;
            local_70 = &DAT_0181efa8;
            local_6c = &DAT_01826fa8;
            puVar7 = (undefined4 *)FUN_007e94b0(0x1c,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xf14,0);
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = 6;
              puVar7 = puVar7 + 1;
            }
            iVar3 = *(int *)(in_ECX + 0x260);
            *(undefined4 **)(in_ECX + 0x264) = puVar7;
            piVar5 = (int *)FUN_007e94b0(iVar3 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xf15,0);
            if (piVar5 != (int *)0x0) {
              *piVar5 = iVar3;
              piVar5 = piVar5 + 1;
            }
            iVar3 = *(int *)(in_ECX + 0x260);
            *(int **)(in_ECX + 0x268) = piVar5;
            piVar5 = (int *)FUN_007e94b0(iVar3 * 0x10 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xf16,
                                         0);
            if (piVar5 != (int *)0x0) {
              *piVar5 = iVar3;
              piVar5 = piVar5 + 1;
            }
            iVar3 = *(int *)(in_ECX + 0x260);
            *(int **)(in_ECX + 0x26c) = piVar5;
            piVar5 = (int *)FUN_007e94b0(iVar3 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xf17,0);
            if (piVar5 != (int *)0x0) {
              *piVar5 = iVar3;
              piVar5 = piVar5 + 1;
            }
            iVar3 = *(int *)(in_ECX + 0x260);
            *(int **)(in_ECX + 0x270) = piVar5;
            piVar5 = (int *)FUN_007e94b0(iVar3 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xf18,0);
            if (piVar5 != (int *)0x0) {
              *piVar5 = iVar3;
              piVar5 = piVar5 + 1;
            }
            iVar3 = 0;
            *(int **)(in_ECX + 0x274) = piVar5;
            if (0 < *(int *)(in_ECX + 0x260)) {
              iVar4 = 0;
              local_10 = (int *)0x0;
              do {
                iVar8 = iVar3 * 4;
                FUN_00873180(0x80,0x40,(&local_80)[iVar3],0x40000000,local_10,0x3f800000,0x3f800000,
                             *(int *)(in_ECX + 0x264) + iVar8,*(int *)(in_ECX + 0x268) + iVar8,
                             *(int *)(in_ECX + 0x26c) + iVar4,*(int *)(in_ECX + 0x270) + iVar8,
                             *(int *)(in_ECX + 0x274) + iVar8);
                iVar3 = iVar3 + 1;
                iVar4 = iVar4 + 0x10;
              } while (iVar3 < *(int *)(in_ECX + 0x260));
            }
            if (*(char *)(in_ECX + 0x111) != '\0') {
              *(undefined4 *)(in_ECX + 0x278) = 8;
              puVar7 = (undefined4 *)FUN_007e94b0(0x24,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xf49,0);
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = 8;
                puVar7 = puVar7 + 1;
              }
              *(undefined4 **)(in_ECX + 0x2cc) = puVar7;
              fVar14 = (float10)_CIlog();
              local_10 = (int *)(float)fVar14;
              fVar14 = (float10)_CIlog();
              local_94 = (double)fVar14;
              local_40 = (float)fVar14;
              local_1c = 5;
              local_14 = (int *)CONCAT22(in_FPUControlWord,(undefined2)local_14);
              local_5c = (double)(longlong)ROUND((float)local_10 / local_40);
              local_20 = (int)local_5c - 1;
              local_44 = -(uint)((int)local_5c != 2) & 4;
              local_10 = (int *)(in_ECX + 0x2ac);
              do {
                piVar5 = local_10;
                iVar3 = *(int *)(in_ECX + 0x278);
                piVar13 = (int *)FUN_007e94b0(iVar3 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",
                                              0xf4d,0);
                if (piVar13 != (int *)0x0) {
                  *piVar13 = iVar3;
                  piVar13 = piVar13 + 1;
                }
                piVar5[-0xc] = (int)piVar13;
                iVar3 = *(int *)(in_ECX + 0x278);
                piVar13 = (int *)FUN_007e94b0(iVar3 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",
                                              0xf4e,0);
                if (piVar13 != (int *)0x0) {
                  *piVar13 = iVar3;
                  piVar13 = piVar13 + 1;
                }
                piVar5[-8] = (int)piVar13;
                iVar3 = *(int *)(in_ECX + 0x278);
                piVar13 = (int *)FUN_007e94b0(iVar3 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",
                                              0xf4f,0);
                if (piVar13 != (int *)0x0) {
                  *piVar13 = iVar3;
                  piVar13 = piVar13 + 1;
                }
                piVar5[-4] = (int)piVar13;
                iVar3 = *(int *)(in_ECX + 0x278);
                piVar13 = (int *)FUN_007e94b0(iVar3 * 4 + 4,"..\\src\\Gpu\\GPUDepthOfField.cpp",
                                              0xf50,0);
                if (piVar13 != (int *)0x0) {
                  *piVar13 = iVar3;
                  piVar13 = piVar13 + 1;
                }
                *piVar5 = (int)piVar13;
                iVar3 = FUN_0087b5f0(*(undefined4 *)(in_ECX + 0x278),PTR_PTR_01b01ba4,
                                     "..\\src\\Gpu\\GPUDepthOfField.cpp",0xf51);
                piVar5[4] = iVar3;
                local_8c = *(int *)(in_ECX + 0x11c);
                local_84 = *(int *)(in_ECX + 0x120);
                local_18 = (size_t *)0x0;
                if (0 < *(int *)(in_ECX + 0x278)) {
                  do {
                    iVar4 = (int)local_18 * 4;
                    *(undefined4 *)(iVar4 + piVar5[-0xc]) = 0;
                    *(undefined4 *)(iVar4 + piVar5[-8]) = 0;
                    local_c = *(int **)(&DAT_011df910 + iVar4);
                    fVar14 = (float10)_CIpow();
                    local_c = (int *)(float)fVar14;
                    iVar3 = piVar5[-0xc];
                    *(int **)(iVar4 + *(int *)(in_ECX + 0x2cc)) = local_c;
                    local_30 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                                         (0x80,0x80,local_20,0,0x15,0,0,iVar3 + iVar4,local_44);
                    if (((local_30 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
                      FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: "
                                   ,0xf96);
                      uVar6 = FUN_0081f7d0(local_30);
                      FUN_007e7290("CDepthOfField::CreateDeviceResources(): m_pGPUDevice->CreateTexture(&m_aapGPUScatterBokehLutTexture[s][i]) failed (0x%x: %s).\n"
                                   ,local_30,uVar6);
                    }
                    local_c = (int *)((float)_DAT_01ff3c28 * 1.2732395);
                    fVar14 = (float10)_CIsqrt();
                    local_14 = (int *)CONCAT22(in_FPUControlWord,(undefined2)local_14);
                    local_4c = (longlong)ROUND((float)fVar14);
                    local_c = (int *)(int)local_4c;
                    _CIlog();
                    local_c = (int *)FUN_00e6bbf0();
                    if (extraout_ST0 == (float10)(int)local_c) {
                      local_30 = (int)local_c;
                    }
                    else {
                      local_30 = FUN_00e6bbf0();
                    }
                    _CIpow();
                    local_24 = (int *)FUN_00e6bbf0();
                    local_c = (int *)(**(code **)(**(int **)(in_ECX + 0x18) + 0x10c))
                                               (local_24,local_24,1,0,0x15,0,0,piVar5[-8] + iVar4,
                                                local_44);
                    if ((int)local_c < 0) {
                      if ((DAT_01b01adc == 0) || (DAT_01b01afc == 0)) {
                        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
                        return;
                      }
                      FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: "
                                   ,0xfab);
                      piVar5 = local_c;
                      uVar6 = FUN_0081f7d0(local_c);
                      FUN_007e7290("CDepthOfField::CreateDeviceResources(): m_pGPUDevice->CreateTexture(&m_aapGPUScatterBokehLutMinTexture[s][i]) failed (0x%x: %s).\n"
                                   ,piVar5,uVar6);
                      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
                      return;
                    }
                    local_88 = FUN_0081ef40(0x15);
                    local_50 = (int *)(local_88 << 7);
                    puVar7 = (undefined4 *)
                             FUN_007e94b0(0x10004,"..\\src\\Gpu\\GPUDepthOfField.cpp",0xfb8,0);
                    if (puVar7 == (undefined4 *)0x0) {
                      local_28 = (int *)0x0;
                    }
                    else {
                      *puVar7 = 0x4000;
                      local_28 = puVar7 + 1;
                    }
                    local_c = (int *)((float)(int)local_18 + 1.75);
                    local_14 = (int *)(piVar5[4] + (int)local_18 * 0x18);
                    *local_14 = local_1c;
                    fVar14 = (float10)_CIpow();
                    local_c = (int *)(((float)fVar14 * -1.0) / 25.0);
                    fVar14 = (float10)_CIexp();
                    local_14[2] = (int)(float)fVar14;
                    if (local_18 == (size_t *)0x0) {
                      local_14[2] = 0x3f800000;
                    }
                    else if (local_18 == (size_t *)(*(int *)(in_ECX + 0x278) + -1)) {
                      local_14[2] = (int)((float)fVar14 * 0.1);
                    }
                    local_14[3] = local_8c;
                    local_3c = local_28;
                    local_14[4] = local_84;
                    local_14[1] = (int)(((360.0 / (float)local_1c) * 0.5 * 3.1415927) / 180.0);
                    local_a4 = 0x3c000000;
                    local_a0 = 0x3c000000;
                    local_30 = 0;
                    local_34 = (int *)0x0;
                    do {
                      fVar1 = (float)(int)local_34;
                      if ((int)local_34 < 0) {
                        fVar1 = fVar1 + 4.2949673e+09;
                      }
                      local_38 = 0;
                      local_c = local_3c;
                      local_68 = (fVar1 + 0.5) * 0.0078125;
                      do {
                        fVar1 = (float)(int)local_38;
                        if ((int)local_38 < 0) {
                          fVar1 = fVar1 + 4.2949673e+09;
                        }
                        local_5c = (double)CONCAT44(local_68,(fVar1 + 0.5) * 0.0078125);
                        FUN_00830b70(&local_b4,&local_5c,&local_a4,local_14);
                        local_78 = local_b4;
                        local_74 = local_b0;
                        local_70 = local_ac;
                        local_6c = local_a8;
                        if (((0.0 < (float)local_b4) || (0.0 < (float)local_b0)) ||
                           (0.0 < (float)local_ac)) {
                          local_30 = local_30 + 1;
                        }
                        iVar3 = FUN_00856d20();
                        *local_c = iVar3;
                        local_c = (int *)((int)local_c + local_88);
                        local_38 = local_38 + 1;
                      } while (local_38 < 0x80);
                      local_3c = (int *)((int)local_3c + (int)local_50);
                      local_34 = (int *)((int)local_34 + 1);
                    } while (local_34 < (int *)0x80);
                    *(int *)(iVar4 + piVar5[-4]) = local_14[5];
                    fVar1 = (float)local_30;
                    if (local_30 < 0) {
                      fVar1 = fVar1 + 4.2949673e+09;
                    }
                    local_50 = (int *)(fVar1 * 6.1035156e-05);
                    *(int **)(iVar4 + *piVar5) = local_50;
                    local_2c = 0;
                    FUN_0082b4a0(*(undefined4 *)(piVar5[-0xc] + iVar4),local_28,0x3f800000,0,0,
                                 &local_2c);
                    fVar1 = (float)(int)local_24;
                    local_50 = *(int **)(iVar4 + piVar5[-8]);
                    iVar3 = *local_50;
                    if ((int)local_24 < 0) {
                      fVar1 = fVar1 + 4.2949673e+09;
                    }
                    local_24 = (int *)(128.0 / fVar1);
                    fVar14 = (float10)_CIlog(0,0,1);
                    local_14 = (int *)CONCAT22(in_FPUControlWord,(undefined2)local_14);
                    local_24 = (int *)(in_FPUControlWord | 0xc00);
                    local_4c = (longlong)ROUND((float)fVar14 / local_40);
                    (**(code **)(iVar3 + 0x18))(*(undefined4 *)(local_2c + (int)local_4c * 4));
                    uVar12 = 0;
                    iVar3 = local_2c;
                    if (local_20 != 0) {
                      do {
                        if (*(int *)(iVar3 + uVar12 * 4) != 0) {
                          iVar8 = *(int *)(iVar3 + uVar12 * 4);
                          if (iVar8 != 0) {
                            FUN_007e9450(iVar8 + -4);
                            iVar3 = local_2c;
                          }
                          *(undefined4 *)(iVar3 + uVar12 * 4) = 0;
                          iVar3 = local_2c;
                        }
                        uVar12 = uVar12 + 1;
                      } while (uVar12 < local_20);
                    }
                    if (iVar3 != 0) {
                      FUN_007e9450(iVar3 + -4);
                      local_2c = 0;
                    }
                    if (local_28 != (int *)0x0) {
                      FUN_007e9450(local_28 + -1);
                    }
                    piVar5 = local_10;
                    (**(code **)(**(int **)(iVar4 + local_10[-0xc]) + 0x34))(3);
                    (**(code **)(**(int **)(iVar4 + piVar5[-8]) + 0x34))(3);
                    local_18 = (size_t *)((int)local_18 + 1);
                  } while ((int)local_18 < *(int *)(in_ECX + 0x278));
                }
                local_1c = local_1c + 1;
                local_10 = piVar5 + 1;
              } while (local_1c < 9);
            }
          }
        }
      }
      *(undefined1 *)(in_ECX + 0x1fc) = 0;
    }
  }
LAB_008781c4:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


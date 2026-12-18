// rea decompile_all
// name: FUN_006c22e0
// address: 0x6c22e0
// body: available
// range: 0x6c22e0-0x6c2d27 inclusive
// range: 0x6c2d30-0x6c334a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c22e0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  undefined1 local_40 [28];
  uint local_24;
  uint local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  
  uVar2 = FUN_006be940();
  switch(uVar2) {
  case 0:
    if (*(int *)(in_ECX + 0x2f4) != 0) {
      *(undefined4 *)(in_ECX + 0x2f4) = 0;
      FUN_00724330();
      FUN_006beaf0(7);
      *(undefined4 *)(in_ECX + 0x2b8) = 3;
      FUN_005ed1c0(2);
      return;
    }
    uVar6 = FUN_006be9a0(0);
    *(uint *)(in_ECX + 0x1d4) = uVar6;
    if ((uVar6 & 4) == 0) {
      if (((uVar6 & 8) != 0) && (iVar3 = FUN_006be930(), iVar3 != 1)) {
        uVar2 = FUN_007dedb0(0x80,0xffffffff);
        FUN_00595190(uVar2);
        FUN_00563fd0(1);
        iVar3 = FUN_00607c90();
        if (iVar3 != 0) {
          uVar2 = 1;
          goto LAB_006c23f0;
        }
        goto LAB_006c23fc;
      }
    }
    else {
      iVar3 = FUN_006be930();
      if (iVar3 != 0) {
        FUN_00563fd0(0);
        uVar2 = FUN_007dedb0(0x7f,0xffffffff);
        FUN_00595190(uVar2);
        iVar3 = FUN_00607c90();
        if (iVar3 != 0) {
          uVar2 = 0;
LAB_006c23f0:
          FUN_00607c90(uVar2);
          FUN_006bf1f0(uVar2);
        }
LAB_006c23fc:
        FUN_006b9d40(0);
      }
    }
    if ((*(uint *)(in_ECX + 0x1d4) & 0x10) != 0) {
LAB_006c2410:
      FUN_006b9d40(2);
      FUN_005ed1c0(5);
      return;
    }
    if ((*(uint *)(in_ECX + 0x1d4) & 0x20) != 0) {
      FUN_006b9d40(1);
      FUN_006beaf0(6);
      *(undefined4 *)(in_ECX + 0x2b4) = 1;
      FUN_005ed1c0(2);
      return;
    }
    break;
  case 1:
    iVar3 = FUN_006be8e0();
    if (iVar3 != 0) {
      FUN_006be910();
      FUN_005ed1c0(5);
      return;
    }
    iVar3 = FUN_006be920();
    if (*(int *)(in_ECX + 0x1dc) != iVar3) {
      uVar2 = FUN_006be920();
      *(undefined4 *)(in_ECX + 0x1dc) = uVar2;
      FUN_006c0300();
      return;
    }
    break;
  case 2:
    iVar3 = FUN_00607c90();
    local_20 = 0;
    local_14 = iVar3;
    uVar2 = FUN_006be9a0(0);
    *(undefined4 *)(in_ECX + 0x1d4) = uVar2;
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_005644f0();
    if ((iVar3 == 0) && (*(int *)(in_ECX + 0x2fc) != 0)) {
      *(undefined4 *)(in_ECX + 0x2fc) = 0;
      iVar3 = FUN_00722b80();
      if (iVar3 == 0) {
        *(undefined4 *)(in_ECX + 0x1fc) = 1;
        uVar6 = 2;
        do {
          iVar3 = FUN_00722b50(uVar6);
          if (iVar3 < 3) {
            *(undefined4 *)(in_ECX + 0x1fc) = 0;
            break;
          }
          uVar6 = uVar6 + 3;
        } while (uVar6 < 0x26);
        if (*(int *)(in_ECX + 0x1fc) != 0) {
          FUN_00722b70(1);
          FUN_006beaf0(0xb);
          FUN_005ed1c0(5);
          return;
        }
      }
    }
    iVar3 = FUN_005644f0();
    if (iVar3 == 0) {
      if (*(int *)(in_ECX + 700) != 0) goto LAB_006c2589;
    }
    else {
      iVar3 = FUN_00722bc0();
      if (iVar3 == 0) {
LAB_006c2589:
        fVar9 = (float10)FUN_00503fa0();
        *(float *)(in_ECX + 0x298) = (float)(fVar9 + (float10)*(float *)(in_ECX + 0x298));
        fVar9 = (float10)FUN_00504050();
        local_1c = (float)(fVar9 * (float10)30.0);
        fVar9 = (float10)FUN_00503ff0();
        local_1c = (float)(fVar9 * (float10)local_1c);
        (**(code **)(**(int **)(in_ECX + 0x1b4) + 0x1c))(0);
        if (local_1c < *(float *)(in_ECX + 0x298)) {
          *(undefined4 *)(in_ECX + 0x298) = 0;
          FUN_00607c90();
          iVar3 = FUN_005644f0();
          if (iVar3 == 0) {
            FUN_006beaf0(7);
            *(undefined4 *)(in_ECX + 0x2b8) = 6;
            FUN_005ed1c0(2);
            *(undefined4 *)(in_ECX + 700) = 0;
            return;
          }
          FUN_00722bb0(1);
          FUN_006beaf0(7);
          *(undefined4 *)(in_ECX + 0x2b8) = 6;
          FUN_005ed1c0(2);
          return;
        }
        if (0.0 < *(float *)(in_ECX + 0x298)) {
          return;
        }
      }
    }
    local_24 = FUN_006bf3b0(*(undefined4 *)(in_ECX + 0x1e4));
    iVar3 = FUN_005644f0();
    if (iVar3 == 1) {
      iVar3 = FUN_00722bc0();
      if ((iVar3 != 0) && (*(int *)(in_ECX + 500) != 0)) {
        FUN_006c00c0();
        return;
      }
      if ((*(byte *)(in_ECX + 0x1d4) & 0xc) != 0) {
        local_20 = 1;
      }
      fVar9 = (float10)FUN_005040a0(1);
      fVar9 = fVar9 + (float10)*(float *)(in_ECX + 0x298);
      *(float *)(in_ECX + 0x298) = (float)fVar9;
      if ((float10)0 <= fVar9) {
        if ((float10)10.0 < fVar9) {
          fVar9 = (float10)10.0;
        }
      }
      else {
        fVar9 = (float10)0;
      }
      *(float *)(in_ECX + 0x298) = (float)fVar9;
    }
    iVar3 = FUN_0056fc60();
    if (iVar3 != 0) {
      (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(1);
    }
    uVar6 = *(uint *)(in_ECX + 0x1d4);
    local_1c = *(float *)(in_ECX + 0x1e4);
    uVar7 = *(uint *)(in_ECX + 0x1e0);
    local_18 = uVar7;
    if ((uVar6 & 0x10) == 0) {
      if ((uVar6 & 0x20) == 0) {
        if ((uVar6 & 0x40) == 0) {
          if ((uVar6 & 0x200) != 0) {
            iVar3 = FUN_00547cc0();
            if (iVar3 == 0) {
              return;
            }
            FUN_00562c60(0);
            FUN_00562b00(0);
            FUN_005630e0(0);
            FUN_006beaf0(7);
            *(undefined4 *)(in_ECX + 0x2b8) = 6;
            goto LAB_006c28ca;
          }
          if ((uVar6 & 2) != 0) {
            if ((uint)local_1c < 2) {
              *(uint *)(in_ECX + 0x1e4) = (int)local_1c + 1;
            }
            else if (local_1c == 2.8026e-45) {
              *(undefined4 *)(in_ECX + 0x1e4) = 0;
            }
            goto LAB_006c28db;
          }
          if ((uVar6 & 1) != 0) {
            if (local_1c == 0.0) {
              *(undefined4 *)(in_ECX + 0x1e4) = 2;
            }
            else {
              *(uint *)(in_ECX + 0x1e4) = (int)local_1c - 1;
            }
            goto LAB_006c28db;
          }
          if ((uVar6 & 8) != 0) {
            if (uVar7 == 0) {
              *(undefined4 *)(in_ECX + 0x1e0) = 0xb;
            }
            else {
              *(uint *)(in_ECX + 0x1e0) = uVar7 - 1;
            }
            iVar3 = FUN_005644f0();
            if (iVar3 == 0) {
              local_20 = 0;
              do {
                uVar6 = ((*(int *)(in_ECX + 0x1e0) - local_20) + 0xc) % 0xc;
                iVar3 = FUN_00722b50(uVar6 * 3 + *(int *)(in_ECX + 0x1e4));
                if (iVar3 != 0) goto LAB_006c2ce1;
                local_20 = local_20 + 1;
              } while (local_20 < 0xc);
              uVar7 = local_18;
            }
            goto LAB_006c28db;
          }
          if ((uVar6 & 4) != 0) {
            if (uVar7 < 0xb) {
              *(uint *)(in_ECX + 0x1e0) = uVar7 + 1;
            }
            else if (uVar7 == 0xb) {
              *(undefined4 *)(in_ECX + 0x1e0) = 0;
            }
            iVar3 = FUN_005644f0();
            if (iVar3 == 0) {
              local_20 = 0;
              do {
                uVar6 = (*(int *)(in_ECX + 0x1e0) + 0xc + local_20) % 0xc;
                iVar3 = FUN_00722b50(uVar6 * 3 + *(int *)(in_ECX + 0x1e4));
                if (iVar3 != 0) goto LAB_006c2ce1;
                local_20 = local_20 + 1;
              } while (local_20 < 0xc);
              uVar7 = local_18;
            }
            goto LAB_006c28db;
          }
        }
        else {
          iVar3 = FUN_005644f0();
          if (iVar3 == 1) {
            iVar3 = FUN_005f0d60();
            if (iVar3 == 0) {
              cVar1 = FUN_00726d00(0);
              if (cVar1 < '\x01') {
                if (*(int *)(in_ECX + 0x1e4) == 2) {
                  return;
                }
                FUN_006b9d40(0x17);
                return;
              }
              if (*(int *)(in_ECX + 0x1e4) == 2) {
                return;
              }
              cVar1 = FUN_00509f80();
              if (cVar1 == '\0') {
                return;
              }
              FUN_006b9d40(0x11);
              *(undefined4 *)(in_ECX + 0x2b4) = 4;
              FUN_006beaf0(6);
            }
            else {
              iVar3 = FUN_00547cc0();
              if (iVar3 == 0) {
                return;
              }
              FUN_006b9d40(0x11);
              FUN_006beaf0(7);
              *(undefined4 *)(in_ECX + 0x2b8) = 2;
            }
            FUN_005ed1c0(2);
            FUN_00562c60(0);
            FUN_00562b00(0);
            FUN_005630e0(0);
          }
        }
      }
      else {
        cVar1 = FUN_00509f80();
        if (cVar1 == '\0') {
          return;
        }
        iVar3 = FUN_005644f0();
        if (iVar3 == 0) {
          iVar3 = FUN_00722b80();
          if (iVar3 == 0) {
            FUN_006beaf0(6);
            *(undefined4 *)(in_ECX + 0x2b4) = 1;
          }
          else {
            FUN_006beaf0(6);
            *(undefined4 *)(in_ECX + 0x2b4) = 0;
          }
        }
        else {
          FUN_00562b00(0);
          FUN_00562c60(0);
          FUN_005630e0(0);
          FUN_006beaf0(6);
          *(undefined4 *)(in_ECX + 0x2b4) = 2;
        }
LAB_006c28ca:
        FUN_005ed1c0(2);
      }
    }
    else {
      iVar3 = FUN_005644f0();
      if (iVar3 == 0) {
        iVar3 = FUN_00722b50((int)local_1c + uVar7 * 3);
        if (iVar3 == 1) {
          cVar1 = FUN_00726d00(1);
          if (cVar1 == '\0') {
            iVar3 = FUN_00547cc0();
            if (iVar3 == 0) {
              return;
            }
            FUN_006beaf0(7);
            *(undefined4 *)(in_ECX + 0x2b8) = 5;
            FUN_005ed1c0(2);
          }
          else {
            cVar1 = FUN_00509f80();
            if (cVar1 == '\0') {
              return;
            }
            FUN_006beaf0(6);
            *(undefined4 *)(in_ECX + 0x2b4) = 3;
            FUN_005ed1c0(2);
          }
        }
        else {
          cVar1 = FUN_00509f80();
          if (cVar1 == '\0') {
            return;
          }
          FUN_006beaf0(4);
          FUN_005ed1c0(2);
        }
      }
      else {
        cVar1 = FUN_00509f80();
        if (cVar1 == '\0') {
          return;
        }
        iVar4 = *(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4);
        iVar3 = FUN_006bf2f0(iVar4);
        if ((iVar3 == 0) || (iVar3 = FUN_006bf2f0(iVar4), iVar3 == 3)) {
          FUN_006b9d40(0x13);
          FUN_006c0300();
          FUN_006bf360(*(undefined4 *)(local_24 + 0x40));
          FUN_006beaf0(10);
          FUN_005ed1c0(2);
        }
        uVar7 = local_18;
      }
      FUN_006bf220(*(undefined4 *)(in_ECX + 0x1e0));
      FUN_006bf200(*(undefined4 *)(in_ECX + 0x1e4));
      FUN_006bf3d0(*(undefined4 *)(in_ECX + 0x2f0));
    }
    if (local_20 != 0) {
LAB_006c28db:
      iVar3 = FUN_005644f0();
      if (iVar3 == 0) {
        iVar3 = FUN_00722b50(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4));
        if (iVar3 == 0) {
          *(float *)(in_ECX + 0x1e4) = local_1c;
          *(uint *)(in_ECX + 0x1e0) = uVar7;
        }
        else {
          FUN_006b9d40(0);
          FUN_0055f9f0(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4));
          FUN_0055fdc0(*(undefined4 *)(in_ECX + 0x1e4),*(undefined4 *)(in_ECX + 0x1e0));
          if (*(uint *)(in_ECX + 0x1e0) != uVar7) {
            uVar2 = 0x1b;
            FUN_00506da0(0x1b);
            iVar3 = FUN_00506c10(uVar2);
            if ((iVar3 != 0) &&
               (iVar3 = FUN_0053c140(iVar3,*(int *)(in_ECX + 0x1e0) + 0x4a,0), iVar3 != 0)) {
              local_24 = *(int *)(in_ECX + 0x1e0) + 0x4a;
              local_20 = 0;
              if ((local_24 == 0x18) || (local_24 == 0x4f)) {
                local_20 = 2;
              }
              FUN_004134e0(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                           *(undefined4 *)(iVar3 + 0x10),0x3f800000);
              FUN_0056fda0(local_40);
              FUN_0056fde0(*(undefined4 *)(iVar3 + 0x14));
              FUN_0056fcf0(*(int *)(in_ECX + 0x1e0) + 0x4a,0,1,local_20,0xffffffff,0,2);
              uVar6 = local_24;
              FUN_006beee0(*(undefined4 *)(in_ECX + 0x1ac),local_24,0);
              FUN_006befa0(*(undefined4 *)(in_ECX + 0x1ac),uVar6,0);
              uVar2 = CPane::GetBorders(*(CPane **)(in_ECX + 0x1a8));
              FUN_00570e70(uVar2);
              if ((float)*(uint *)(in_ECX + 0x1e4) == local_1c) {
                (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(0);
              }
            }
          }
        }
        FUN_006bf220(*(undefined4 *)(in_ECX + 0x1e0));
        FUN_006bf200(*(undefined4 *)(in_ECX + 0x1e4));
      }
      else {
        *(uint *)(in_ECX + 0x1e0) = uVar7;
        *(float *)(in_ECX + 0x1e4) = local_1c;
      }
      FUN_006bf220(*(undefined4 *)(in_ECX + 0x1e0));
      FUN_006bf200(*(undefined4 *)(in_ECX + 0x1e4));
      FUN_006bf3d0(*(undefined4 *)(in_ECX + 0x2f0));
      return;
    }
    break;
  case 3:
    uVar2 = FUN_006be9a0(0);
    *(undefined4 *)(in_ECX + 0x1d4) = uVar2;
    iVar3 = FUN_00607c90();
    if ((iVar3 == 0) || (iVar4 = FUN_006bf340(), iVar4 == 0)) {
      if (*(int *)(in_ECX + 0x1f8) == 0) {
        FUN_006beaf0(0xb);
        FUN_005ed1c0(2);
        return;
      }
      if ((iVar3 == 0) || (iVar3 = FUN_005644f0(), iVar3 != 0)) {
        iVar3 = FUN_007da970(3);
        if (iVar3 != 0) {
          FUN_007db210(0xd,1);
        }
        FUN_006beaf0(7);
        *(undefined4 *)(in_ECX + 0x2b8) = 1;
        FUN_005ed1c0(2);
        return;
      }
      uVar2 = 3;
      if (*(int *)(in_ECX + 0x2b0) == 0) {
        uVar2 = *(undefined4 *)(in_ECX + 0x1e4);
      }
      FUN_006bec10(uVar2,*(undefined4 *)(in_ECX + 0x1e0));
      iVar3 = FUN_007da970(3);
      if (iVar3 != 0) {
        FUN_007db210(0xd,1);
      }
      FUN_006beaf0(7);
      *(undefined4 *)(in_ECX + 0x2b8) = 7;
      FUN_005ed1c0(2);
      return;
    }
    goto LAB_006c2410;
  case 4:
    iVar3 = FUN_00607c90();
    if (((iVar3 != 0) && (iVar3 = FUN_005644f0(), iVar3 == 0)) &&
       ((iVar3 = FUN_006be950(), iVar3 == 2 &&
        (((*(int *)(in_ECX + 0x1ac) != 0 && (cVar1 = FUN_00509f00(), cVar1 == '\0')) &&
         (iVar3 = FUN_0056fc60(), iVar3 != 0)))))) {
      (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(1);
    }
    FUN_006c0fb0();
    return;
  case 5:
    local_24 = FUN_006be9a0(0);
    *(uint *)(in_ECX + 0x1d4) = local_24;
    if ((local_24 & 0x30) != 0) {
      FUN_00562e80(0);
      FUN_006b9d40(0x13);
      FUN_006c1db0();
      return;
    }
    uVar6 = FUN_006befd0();
    if (uVar6 < 9) {
      return;
    }
    uVar6 = *(uint *)(in_ECX + 0x29c);
    bVar8 = (local_24 & 2) != 0;
    if (bVar8) {
      *(uint *)(in_ECX + 0x29c) = uVar6 + 1;
    }
    local_14 = (uint)bVar8;
    if ((local_24 & 1) != 0) {
      *(int *)(in_ECX + 0x29c) = *(int *)(in_ECX + 0x29c) + -1;
      local_14 = local_14 - 1;
    }
    if ((local_24 & 8) != 0) {
      *(int *)(in_ECX + 0x29c) = *(int *)(in_ECX + 0x29c) + 8;
      local_14 = local_14 + 1;
    }
    if ((local_24 & 4) != 0) {
      *(int *)(in_ECX + 0x29c) = *(int *)(in_ECX + 0x29c) + -8;
      local_14 = local_14 - 1;
    }
    iVar3 = FUN_006befd0();
    uVar7 = *(uint *)(in_ECX + 0x29c);
    if (uVar6 == uVar7) goto LAB_006c3267;
    if ((int)uVar7 < -7) {
LAB_006c3234:
      *(int *)(in_ECX + 0x29c) = iVar3 + -8;
    }
    else {
      if ((int)uVar7 < 1) {
        if (uVar6 == 0) goto LAB_006c3234;
      }
      else if ((int)uVar7 < iVar3 + 1) {
        uVar5 = iVar3 - 8;
        if ((int)uVar5 <= (int)uVar7) {
          *(uint *)(in_ECX + 0x29c) = -(uint)(uVar6 != uVar5) & uVar5;
        }
        goto LAB_006c3267;
      }
      *(undefined4 *)(in_ECX + 0x29c) = 0;
    }
LAB_006c3267:
    FUN_00560600(*(undefined4 *)(in_ECX + 0x29c),local_14);
    FUN_006c1620(*(undefined4 *)(in_ECX + 0x29c));
    return;
  case 6:
    iVar3 = FUN_00607c90();
    if (((((iVar3 != 0) && (iVar3 = FUN_005644f0(), iVar3 == 0)) &&
         (iVar3 = FUN_006be950(), iVar3 == 2)) &&
        ((*(int *)(in_ECX + 0x1ac) != 0 && (cVar1 = FUN_00509f00(), cVar1 == '\0')))) &&
       (iVar3 = FUN_0056fc60(), iVar3 != 0)) {
      (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(1);
    }
    FUN_006c2030();
    return;
  case 7:
    local_20 = FUN_00607c90();
    if (local_20 == 0) {
      return;
    }
    iVar3 = FUN_005644f0();
    if ((((iVar3 == 0) && (*(int *)(in_ECX + 0x1ac) != 0)) &&
        (cVar1 = FUN_00509f00(), cVar1 == '\0')) && (iVar3 = FUN_0056fc60(), iVar3 != 0)) {
      (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(1);
    }
    if (*(int *)(in_ECX + 0x2b8) == 7) {
      FUN_007296e0();
      iVar3 = FUN_00726e50();
      if (iVar3 == 0) {
        FUN_006c1db0();
        return;
      }
      return;
    }
    uVar6 = FUN_006be9a0(0);
    *(uint *)(in_ECX + 0x1d4) = uVar6;
    if (uVar6 == 0) {
      return;
    }
    iVar3 = *(int *)(in_ECX + 0x2b8);
    if (((iVar3 == 6) || ((uVar6 & 0x10) == 0)) && ((uVar6 & 0x20) == 0)) {
      if (iVar3 != 6) {
        return;
      }
      if ((uVar6 & 0x200) != 0) goto LAB_006c30b5;
      iVar3 = *(int *)(in_ECX + 0x2c4);
      if ((uVar6 & 0x10) == 0) {
        if ((uVar6 & 4) == 0) {
          if ((uVar6 & 8) != 0) {
            *(int *)(in_ECX + 0x2c4) = iVar3 + 1;
            iVar4 = FUN_005644f0();
            if (iVar4 == 0) {
              if (2 < iVar3 + 1) {
                *(undefined4 *)(in_ECX + 0x2c4) = 2;
              }
            }
            else if (3 < iVar3 + 1) {
              *(undefined4 *)(in_ECX + 0x2c4) = 3;
            }
          }
        }
        else {
          *(int *)(in_ECX + 0x2c4) = iVar3 + -1;
          if (iVar3 + -1 < 0) {
            *(undefined4 *)(in_ECX + 0x2c4) = 0;
          }
        }
LAB_006c3099:
        if (iVar3 == *(int *)(in_ECX + 0x2c4)) {
          return;
        }
        FUN_006c08c0();
        return;
      }
      *(int *)(in_ECX + 0x2c4) = iVar3 + 1;
      iVar4 = FUN_005644f0();
      if (iVar4 == 0) {
        bVar8 = SBORROW4(iVar3 + 1,3);
        iVar4 = iVar3 + -2;
      }
      else {
        bVar8 = SBORROW4(iVar3 + 1,4);
        iVar4 = iVar3 + -3;
      }
      if (bVar8 != iVar4 < 0) goto LAB_006c3099;
      *(undefined4 *)(in_ECX + 0x2c4) = 0;
    }
    else {
LAB_006c30b5:
      iVar4 = FUN_005644f0();
      if (((iVar4 == 0) && (iVar3 == 1)) || (*(int *)(in_ECX + 0x2d0) != 0)) goto LAB_006c30da;
    }
    FUN_005d3f40();
LAB_006c30da:
    FUN_006c1db0();
    return;
  case 8:
    cVar1 = FUN_0055fb80();
    if (cVar1 != '\0') {
      FUN_006c1db0();
      return;
    }
    break;
  case 9:
    cVar1 = FUN_00563150();
    if (cVar1 != '\0') {
      FUN_006c1db0();
      return;
    }
    break;
  case 10:
    uVar6 = FUN_006be9a0(0);
    *(uint *)(in_ECX + 0x1d4) = uVar6;
    if ((uVar6 & 0x10) != 0) {
      FUN_00562b00(0);
      FUN_00562c60(0);
      FUN_005630e0(0);
      FUN_006beaf0(4);
      FUN_005ed1c0(2);
      return;
    }
    if ((uVar6 & 0x20) != 0) {
      FUN_006beaf0(2);
      FUN_005ed1c0(2);
      return;
    }
    break;
  case 0xb:
    FUN_006bfbe0();
    return;
  case 0xc:
    FUN_006c1b20();
  }
  return;
LAB_006c2ce1:
  *(uint *)(in_ECX + 0x1e0) = uVar6;
  uVar7 = local_18;
  goto LAB_006c28db;
}


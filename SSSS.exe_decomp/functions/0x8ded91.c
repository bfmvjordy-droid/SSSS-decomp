// rea decompile_all
// name: FUN_008ded91
// address: 0x8ded91
// body: available
// range: 0x8ded91-0x8df5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ded91(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_ESI;
  char *pcVar11;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_14 + 0x10);
  iVar7 = unaff_ESI + 4;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(undefined4 *)(unaff_ESI + 0x8c4) = 0;
  iVar6 = FUN_0090386c(iVar7,param_1,param_2);
  if (iVar6 == 0) {
    pcVar11 = "E2011053001:ACB file is made by newer format. Please update ADX2 library.";
  }
  else {
    if (0x65fff < *(uint *)(unaff_ESI + 0x40)) {
      iVar6 = FUN_00903a9f(iVar7,7,local_14);
      if ((iVar6 != 1) || (iVar6 = FUN_00904081(unaff_ESI + 0x1a8,local_10,local_c), iVar6 != 0)) {
        iVar6 = FUN_00903a9f(iVar7,8,local_14);
        if (iVar6 == 1) {
          FUN_0090428b(unaff_ESI + 0x20c,local_10,local_c);
        }
        iVar6 = FUN_00903a9f(iVar7,0xe,local_14);
        if (((((((((iVar6 != 1) ||
                  (iVar6 = FUN_009043e5(unaff_ESI + 0x24c,local_10,local_c), iVar6 != 0)) &&
                 ((iVar6 = FUN_00903a9f(iVar7,9,local_14), iVar6 != 1 ||
                  (iVar6 = FUN_009045f3(unaff_ESI + 0x2c8,local_10,local_c), iVar6 != 0)))) &&
                (((iVar6 = FUN_00903a9f(iVar7,0x11,local_14), iVar6 != 1 || (local_c == 0)) ||
                 (iVar6 = FUN_0090472a(unaff_ESI + 0x324,local_10,local_c), iVar6 != 0)))) &&
               (((iVar6 = FUN_00903a9f(iVar7,0x10,local_14), iVar6 != 1 || (local_c == 0)) ||
                (iVar6 = FUN_009050be(unaff_ESI + 0x4a8,local_10,local_c), iVar6 != 0)))) &&
              (((iVar6 = FUN_00903a9f(iVar7,0xf,local_14), iVar6 != 1 || (local_c == 0)) ||
               (iVar6 = FUN_009051ef(unaff_ESI + 0x520,local_10,local_c), iVar6 != 0)))) &&
             ((((iVar6 = FUN_00903a9f(iVar7,10,local_14), iVar6 != 1 || (local_c == 0)) ||
               (iVar6 = FUN_009052a7(unaff_ESI + 0x55c,local_10,local_c), iVar6 != 0)) &&
              (((iVar6 = FUN_00903a9f(iVar7,0xb,local_14), iVar6 != 1 || (local_c == 0)) ||
               (iVar6 = FUN_00905414(unaff_ESI + 0x5c8,local_10,local_c), iVar6 != 0)))))) &&
            (((iVar6 = FUN_00903a9f(iVar7,0xc,local_14), iVar6 != 1 || (local_c == 0)) ||
             (iVar6 = FUN_0090562d(unaff_ESI + 0x61c,local_10,local_c), iVar6 != 0)))) &&
           ((((iVar6 = FUN_00903a9f(iVar7,0x12,local_14), iVar6 != 1 || (local_c == 0)) ||
             (iVar6 = FUN_00905717(unaff_ESI + 0x658,local_10,local_c), iVar6 != 0)) &&
            (((iVar6 = FUN_00903a9f(iVar7,0x13,local_14), iVar6 != 1 || (local_c == 0)) ||
             (iVar6 = FUN_00905683(unaff_ESI + 0x698,local_10,local_c), iVar6 != 0)))))) {
          if ((param_3 == 0) && (iVar6 = FUN_00903a9f(iVar7,0x14,local_14), iVar6 == 1)) {
            if (local_c == 0) {
              *(undefined4 *)(unaff_ESI + 0x8d4) = 0;
              *(undefined4 *)(unaff_ESI + 0x8d0) = 0;
            }
            else {
              *(int *)(unaff_ESI + 0x8d4) = local_10;
            }
            *(int *)(unaff_ESI + 0x8d8) = local_c;
          }
          if (*(uint *)(unaff_ESI + 0x40) < 0x90000) {
            *(undefined4 *)(unaff_ESI + 0x8b4) = 0;
          }
          else {
            iVar7 = FUN_00903a9f(iVar7,0x17,local_14);
            if (iVar7 == 1) {
              *(uint *)(unaff_ESI + 0x8b4) = local_10 + 3U & 0xfffffffc;
              iVar7 = 0;
              if (*(short *)(unaff_ESI + 0x4c) != 0) {
                iVar6 = 0;
                do {
                  *(undefined4 *)(iVar6 + *(int *)(unaff_ESI + 0x8b4)) = 0;
                  *(undefined4 *)(*(int *)(unaff_ESI + 0x8b4) + 4 + iVar6) = 0;
                  *(undefined4 *)(*(int *)(unaff_ESI + 0x8b4) + 8 + iVar6) = 0;
                  iVar7 = iVar7 + 1;
                  iVar6 = iVar6 + 0xc;
                } while (iVar7 < (int)((uint)*(ushort *)(unaff_ESI + 0x4c) * 2));
              }
              puVar8 = (undefined4 *)(iVar7 * 0xc + *(int *)(unaff_ESI + 0x8b4));
              iVar7 = 0;
              *(undefined4 *)(unaff_ESI + 0x8b8) = 0;
              *(undefined4 *)(unaff_ESI + 0x8bc) = 0;
              *(undefined4 *)(unaff_ESI + 0x8c0) = 0;
              if (*(short *)(unaff_ESI + 0x4e) != 0) {
                do {
                  *puVar8 = 0;
                  puVar8[1] = 0;
                  if (*(int *)(unaff_ESI + 0x8b8) == 0) {
                    *(undefined4 **)(unaff_ESI + 0x8bc) = puVar8;
                  }
                  else {
                    puVar8[1] = *(int *)(unaff_ESI + 0x8b8);
                  }
                  *(int *)(unaff_ESI + 0x8c0) = *(int *)(unaff_ESI + 0x8c0) + 1;
                  *(undefined4 **)(unaff_ESI + 0x8b8) = puVar8;
                  iVar7 = iVar7 + 1;
                  puVar8 = puVar8 + 2;
                } while (iVar7 < (int)(uint)*(ushort *)(unaff_ESI + 0x4e));
              }
            }
            if (((&UNK_0124ffff < *(undefined **)(unaff_ESI + 0x40)) &&
                (*(byte *)(unaff_ESI + 100) < 2)) && (iVar7 = 0, *(short *)(unaff_ESI + 0x66) != 0))
            {
              do {
                iVar6 = *(int *)(unaff_ESI + 0x8b8);
                if (iVar6 != 0) {
                  iVar4 = *(int *)(iVar6 + 4);
                  *(int *)(unaff_ESI + 0x8b8) = iVar4;
                  if (iVar4 == 0) {
                    *(undefined4 *)(unaff_ESI + 0x8bc) = 0;
                  }
                  *(undefined4 *)(iVar6 + 4) = 0;
                  *(int *)(unaff_ESI + 0x8c0) = *(int *)(unaff_ESI + 0x8c0) + -1;
                }
                iVar4 = *(int *)(*(int *)(unaff_ESI + 0x8b4) + 0xc);
                if (iVar4 == 0) {
                  *(int *)(*(int *)(unaff_ESI + 0x8b4) + 0xc) = iVar6;
                  *(int *)(*(int *)(unaff_ESI + 0x8b4) + 0x10) = iVar6;
                }
                else {
                  *(int *)(iVar6 + 4) = iVar4;
                  *(int *)(*(int *)(unaff_ESI + 0x8b4) + 0xc) = iVar6;
                }
                piVar1 = (int *)(*(int *)(unaff_ESI + 0x8b4) + 0x14);
                *piVar1 = *piVar1 + 1;
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)(uint)*(ushort *)(unaff_ESI + 0x66));
            }
          }
          if ((((*(uint *)(unaff_ESI + 0x40) < 0x400000) ||
               (iVar7 = FUN_00903a9f(unaff_ESI + 4,0x1e,local_14), iVar7 != 1)) ||
              ((local_c == 0 ||
               (iVar7 = FUN_00905821(unaff_ESI + 0x6e0,local_10,local_c), iVar7 != 0)))) &&
             ((((*(uint *)(unaff_ESI + 0x40) < 0x500000 ||
                (iVar7 = FUN_00903a9f(unaff_ESI + 4,0x1f,local_14), iVar7 != 1)) || (local_c == 0))
              || (iVar7 = FUN_009058bf(unaff_ESI + 0x71c,local_10,local_c), iVar7 != 0)))) {
            if ((((param_3 == 0) && (0x5fffff < *(uint *)(unaff_ESI + 0x40))) &&
                (iVar7 = FUN_00903a9f(unaff_ESI + 4,0x3f,local_14), iVar7 == 1)) && (local_c != 0))
            {
              *(int *)(unaff_ESI + 0x8dc) = local_10;
              *(int *)(unaff_ESI + 0x8e0) = local_c;
            }
            if (0x8100ff < *(uint *)(unaff_ESI + 0x40)) {
              iVar7 = FUN_00903a9f(unaff_ESI + 4,0x20,local_14);
              if ((((iVar7 == 1) && (local_c != 0)) &&
                  (iVar7 = FUN_00904aa8(unaff_ESI + 0x3a4,local_10,local_c), iVar7 == 0)) ||
                 (((iVar7 = FUN_00903a9f(unaff_ESI + 4,0x21,local_14), iVar7 == 1 && (local_c != 0))
                  && (iVar7 = FUN_00904ede(unaff_ESI + 0x424,local_10,local_c), iVar7 == 0))))
              goto LAB_008df5c2;
            }
            if (((((((*(undefined ***)(unaff_ESI + 0x40) < &PTR_LAB_01150000) ||
                    (iVar7 = FUN_00903a9f(unaff_ESI + 4,0x25,local_14), iVar7 != 1)) ||
                   (local_c == 0)) ||
                  (iVar7 = FUN_00905929(unaff_ESI + 0x75c,local_10,local_c), iVar7 != 0)) &&
                 (((*(char **)(unaff_ESI + 0x40) <= "e/event/evf770_152.evf" ||
                   (iVar7 = FUN_00903a9f(unaff_ESI + 4,0x26,local_14), iVar7 != 1)) ||
                  ((local_c == 0 ||
                   (iVar7 = FUN_00905aea(unaff_ESI + 0x7d4,local_10,local_c), iVar7 != 0)))))) &&
                (((*(undefined **)(unaff_ESI + 0x40) <= &UNK_0122ffff ||
                  (iVar7 = FUN_00903a9f(unaff_ESI + 4,0x27,local_14), iVar7 != 1)) ||
                 ((local_c == 0 ||
                  (iVar7 = FUN_00905b6d(unaff_ESI + 0x81c,local_10,local_c), iVar7 != 0)))))) &&
               ((((*(undefined **)(unaff_ESI + 0x40) <= &UNK_0123ffff ||
                  (iVar7 = FUN_00903a9f(unaff_ESI + 4,0x28,local_14), iVar7 != 1)) || (local_c == 0)
                 ) || (iVar7 = FUN_00905bd6(unaff_ESI + 0x85c,local_10,local_c), iVar7 != 0)))) {
              if (((param_3 == 0) && (*(int *)(unaff_ESI + 0x38) == 2)) &&
                 (DAT_01ff3cf4 != (code *)0x0)) {
                (*DAT_01ff3cf4)(DAT_01ff3cf8,*(undefined4 *)(unaff_ESI + 0x58));
              }
              if (DAT_01b03aa8 != 0) {
                pcVar11 = *(char **)(unaff_ESI + 0x50);
                uVar10 = 0;
LAB_008df443:
                cVar3 = *pcVar11;
                pcVar11 = pcVar11 + 1;
                if (cVar3 == '\0') goto code_r0x008df44a;
                bVar5 = true;
                iVar7 = FUN_008e0ba9();
                if (iVar7 == 0) {
                  pcVar11 = "W2010030405:ACF file is not registered.";
                  goto LAB_008df565;
                }
                pcVar11 = *(char **)(unaff_ESI + 0x50);
                iVar7 = iVar7 - (int)pcVar11;
                iVar6 = 0x10;
                do {
                  pcVar2 = pcVar11 + iVar7;
                  cVar3 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                  if (*pcVar2 != cVar3) {
                    bVar5 = false;
                  }
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
                if (bVar5) goto LAB_008df56c;
                if (*(char **)(unaff_ESI + 0x40) < "/event/evf770_152.evf") {
LAB_008df54e:
                  if (DAT_01b03aac == 0) {
                    pcVar11 = "E2010022306:Failed in the consistency check of the ACF file.";
                  }
                  else {
                    pcVar11 = "W2010022305:Failed in the consistency check of the ACF file.";
                  }
LAB_008df565:
                  FUN_0091ebbb(1,pcVar11);
                }
                else {
                  uVar10 = 0;
                  iVar7 = 1;
                  if (*(int *)(unaff_ESI + 0x804) != 0) {
                    do {
                      FUN_00905b22(unaff_ESI + 0x7d4,uVar10,&local_24,
                                   *(undefined4 *)(unaff_ESI + 0x38));
                      switch(local_1c) {
                      case 1:
                        iVar7 = FUN_008e2b56(local_18);
                        break;
                      case 2:
                        iVar7 = FUN_008e2b0d(local_24);
                        break;
                      case 3:
                        iVar7 = FUN_008e111c(local_18,local_24);
                        break;
                      case 4:
                        iVar7 = FUN_008e2632(local_24);
                        break;
                      case 5:
                        iVar7 = FUN_008e2568(local_24);
                        break;
                      case 6:
                        iVar7 = FUN_008e0f63(local_24);
                        break;
                      case 7:
                        iVar7 = FUN_008e0bbf(local_24,local_20);
                        break;
                      case 8:
                        iVar7 = FUN_008e0d83(local_24);
                        break;
                      case 9:
                        iVar7 = FUN_008e0e1b(local_24);
                      }
                      if (iVar7 == 0) goto LAB_008df54e;
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < *(uint *)(unaff_ESI + 0x804));
                  }
                }
              }
LAB_008df56c:
              iVar7 = FUN_00903a9f(unaff_ESI + 4,0x15,local_14);
              if (((iVar7 == 1) && (local_c != 0)) && (*(int *)(unaff_ESI + 0x8c8) != 0)) {
                FUN_0091f259(*(int *)(unaff_ESI + 0x8c8),0x20);
                uVar9 = FUN_0090d9ac(local_10,local_c,*(undefined4 *)(unaff_ESI + 0x8c8),0x20);
                *(undefined4 *)(unaff_ESI + 0x8c4) = uVar9;
              }
            }
          }
        }
      }
      goto LAB_008df5c2;
    }
    pcVar11 = "E2010022307:ACB file is made by older format. Please update ADX2 library.";
  }
  FUN_0091ebbb(0,pcVar11);
LAB_008df5c2:
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
code_r0x008df44a:
  uVar10 = uVar10 + 1;
  if (0xf < uVar10) goto LAB_008df56c;
  goto LAB_008df443;
}


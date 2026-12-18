// rea decompile_all
// name: FUN_00c72ea0
// address: 0xc72ea0
// body: available
// range: 0xc72ea0-0xc735eb inclusive
// range: 0xc735f0-0xc736dc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c72ea0(void)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int *piVar6;
  uint uVar7;
  code *pcVar8;
  int in_ECX;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int **ppiVar15;
  uint uStack_a0;
  int local_9c;
  undefined1 uStack_92;
  undefined1 uStack_91;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *local_30 [11];
  
  local_78 = in_ECX;
  FUN_009ad420();
  local_84 = 0;
  local_80 = 0;
  local_7c = -0x80000000;
  FUN_00c72330(in_ECX);
  piVar6 = (int *)(*(int *)(in_ECX + 0xc) + 0x9c);
  *piVar6 = *piVar6 + 1;
  iVar9 = *(int *)(in_ECX + 0x14);
  if (iVar9 != 0) {
    if (1 < iVar9) {
      FUN_00c73a70(*(undefined4 *)(in_ECX + 0x10),0,iVar9 + -1,&LAB_00c72650);
    }
    iVar9 = *(int *)(in_ECX + 0x14);
    while (iVar9 != 0) {
      puVar13 = (undefined4 *)(*(int *)(in_ECX + 0x14) * 0x20 + -0x20 + *(int *)(in_ECX + 0x10));
      ppiVar15 = local_30;
      for (iVar9 = 8; piVar11 = local_30[2], piVar6 = local_30[1], iVar9 != 0; iVar9 = iVar9 + -1) {
        *ppiVar15 = (int *)*puVar13;
        puVar13 = puVar13 + 1;
        ppiVar15 = ppiVar15 + 1;
      }
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -1;
      if ((((local_30[1][2] == *(int *)(in_ECX + 0xc)) && (local_30[2][2] == *(int *)(in_ECX + 0xc))
           ) && ((char)local_30[1][0x3a] != '\x05')) &&
         (((char)local_30[2][0x3a] != '\x05' && (local_30[1][0x32] != local_30[2][0x32])))) {
        FUN_00c7a130(local_30[1][2],local_30[1],local_30[2]);
      }
      if (*(short *)((int)piVar6 + 6) != 0) {
        puVar1 = (uint *)(piVar6 + 1);
        do {
          uVar7 = *puVar1;
          uVar10 = (uVar7 - 1 ^ uVar7) & 0xffff ^ uVar7;
          LOCK();
          if (uVar7 == *puVar1) {
            *puVar1 = uVar10;
            uVar12 = uVar7;
          }
          else {
            uVar12 = *puVar1;
          }
          UNLOCK();
        } while (uVar12 != uVar7);
        if ((short)uVar10 == 0) {
          (**(code **)(*local_30[1] + 0xc))();
        }
        piVar11 = local_30[2];
      }
      if (*(short *)((int)piVar11 + 6) != 0) {
        puVar1 = (uint *)(piVar11 + 1);
        do {
          uVar7 = *puVar1;
          uVar10 = (uVar7 - 1 ^ uVar7) & 0xffff ^ uVar7;
          LOCK();
          if (uVar7 == *puVar1) {
            *puVar1 = uVar10;
            uVar12 = uVar7;
          }
          else {
            uVar12 = *puVar1;
          }
          UNLOCK();
        } while (uVar12 != uVar7);
        if ((short)uVar10 == 0) {
          (**(code **)(*local_30[2] + 0xc))();
        }
      }
      iVar9 = *(int *)(in_ECX + 0x14);
    }
  }
  local_9c = 0;
  if (0 < local_80) {
    do {
      puVar14 = (undefined1 *)(local_9c * 0x20 + local_84);
      switch(*puVar14) {
      case 1:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == 0) {
          FUN_00c45580(*(int *)(puVar14 + 4),*(undefined4 *)(puVar14 + 8));
        }
        break;
      case 2:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) {
          FUN_00c45710(&uStack_91,*(int *)(puVar14 + 4));
        }
        break;
      case 3:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) {
          FUN_00c7a320(*(int *)(in_ECX + 0xc),*(int *)(puVar14 + 4));
        }
        break;
      case 4:
        FUN_00c57fa0(puVar14[8],puVar14[9],puVar14[10]);
        break;
      case 5:
        (**(code **)(**(int **)(puVar14 + 4) + 0x10))(*(undefined4 *)(puVar14 + 8));
        FUN_00536040();
        break;
      case 6:
        (**(code **)(**(int **)(puVar14 + 4) + 0x14))(*(undefined4 *)(puVar14 + 8));
        break;
      case 7:
        FUN_00c47f80(*(undefined4 *)(puVar14 + 4),*(undefined2 *)(puVar14 + 8),puVar14[10]);
        goto LAB_00c730e2;
      case 8:
        FUN_00c485e0(*(undefined4 *)(puVar14 + 4),*(undefined2 *)(puVar14 + 8));
        goto LAB_00c730e2;
      case 9:
        iVar9 = *(int *)(puVar14 + 4);
        if (((*(int *)(iVar9 + 8) == 0) &&
            (*(int *)(*(int *)(iVar9 + 0x14) + 8) == *(int *)(in_ECX + 0xc))) &&
           ((iVar3 = *(int *)(iVar9 + 0x18), iVar3 == 0 ||
            ((*(int *)(iVar3 + 8) == *(int *)(in_ECX + 0xc) || (iVar3 == 0)))))) {
          FUN_00c4ae30(iVar9);
        }
        break;
      case 10:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) != 0) {
          FUN_00c4afa0(&uStack_92,*(int *)(puVar14 + 4));
        }
        break;
      case 0xb:
        if ((*(int **)(puVar14 + 4))[2] == 0) {
          iStack_90 = 0;
          iStack_8c = 0;
          iStack_88 = -0x80000000;
          (**(code **)(**(int **)(puVar14 + 4) + 0x14))(&iStack_90);
          iVar9 = 0;
          if (0 < iStack_8c) {
            do {
              if (*(int *)(*(int *)(iStack_90 + iVar9 * 4) + 8) != *(int *)(in_ECX + 0xc))
              goto LAB_00c731e4;
              iVar9 = iVar9 + 1;
            } while (iVar9 < iStack_8c);
          }
          FUN_00c489d0(*(undefined4 *)(puVar14 + 4));
LAB_00c731e4:
          iStack_8c = 0;
          if (-1 < iStack_88) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_90,iStack_88 * 4);
          }
          iStack_90 = 0;
          iStack_88 = 0x80000000;
        }
        break;
      case 0xc:
        if (*(int *)(*(int *)(puVar14 + 4) + 0xc) != 0) {
          FUN_00c4b070(*(int *)(puVar14 + 4));
        }
        break;
      default:
        goto switchD_00c7303a_caseD_d;
      case 0xe:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == 0) {
          FUN_00c46f60(*(int *)(puVar14 + 4));
        }
        break;
      case 0xf:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) {
          FUN_00c464e0(*(int *)(puVar14 + 4));
        }
        break;
      case 0x10:
        FUN_00c48ec0(*(undefined4 *)(puVar14 + 4),*(undefined2 *)(puVar14 + 8));
        goto LAB_00c730e2;
      case 0x11:
        FUN_00c49330(*(undefined4 *)(puVar14 + 4),*(undefined2 *)(puVar14 + 8));
LAB_00c730e2:
        FUN_009ad4e0(*(undefined4 *)(puVar14 + 4),*(undefined2 *)(puVar14 + 8),4);
        uVar2 = *(ushort *)(puVar14 + 8);
        uVar4 = *(undefined4 *)(puVar14 + 4);
        pvVar5 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar4,(uint)uVar2 * 4);
        goto switchD_00c7303a_caseD_d;
      case 0x12:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) {
          FUN_00c7ecb0(*(undefined4 *)(puVar14 + 8));
        }
        FUN_00536040();
        iVar9 = *(int *)(puVar14 + 8);
        if (iVar9 != 0) goto LAB_00c732e3;
        goto switchD_00c7303a_caseD_d;
      case 0x13:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) {
          FUN_00c47a20(*(int *)(puVar14 + 4),puVar14[8],puVar14[9]);
        }
        break;
      case 0x14:
        if ((*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) &&
           (*(int *)(*(int *)(puVar14 + 8) + 8) == *(int *)(in_ECX + 0xc))) {
          FUN_00c45460(*(int *)(puVar14 + 4),*(int *)(puVar14 + 8));
        }
        FUN_00536040();
        break;
      case 0x15:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) {
          FUN_00c47780(*(int *)(puVar14 + 4),puVar14[8]);
        }
        break;
      case 0x16:
        FUN_00c4aa60(puVar14[1],puVar14[2]);
        goto switchD_00c7303a_caseD_d;
      case 0x17:
        FUN_00c58730(*(undefined4 *)(puVar14 + 4));
        break;
      case 0x18:
        uStack_a0 = (uint)*(ushort *)(puVar14 + 8);
        piVar6 = *(int **)(puVar14 + 4) + (uStack_a0 - 1);
        piVar11 = piVar6;
        if (*(int **)(puVar14 + 4) <= piVar6) {
          do {
            iVar9 = *piVar11;
            if (*(int *)(iVar9 + 8) != *(int *)(in_ECX + 0xc)) {
              *piVar11 = *piVar6;
              *piVar6 = iVar9;
              piVar6 = piVar6 + -1;
              uStack_a0 = uStack_a0 - 1;
            }
            piVar11 = piVar11 + -1;
          } while (*(int **)(puVar14 + 4) <= piVar11);
        }
        if (uStack_a0 != 0) {
          (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 8) + 0x44))
                    (*(undefined4 *)(puVar14 + 4),uStack_a0,*(int *)(in_ECX + 0xc),puVar14[10]);
        }
        piVar6 = *(int **)(puVar14 + 4);
        piStack_74 = piVar6 + *(ushort *)(puVar14 + 8);
        if (piVar6 < piStack_74) {
          do {
            piVar11 = (int *)*piVar6;
            piVar6 = piVar6 + 1;
            if (*(short *)((int)piVar11 + 6) != 0) {
              do {
                uVar10 = piVar11[1];
                uVar12 = (uVar10 - 1 ^ uVar10) & 0xffff ^ uVar10;
                LOCK();
                uVar7 = piVar11[1];
                if (uVar10 == uVar7) {
                  piVar11[1] = uVar12;
                  uVar7 = uVar10;
                }
                else {
                }
                UNLOCK();
              } while (uVar7 != uVar10);
              if ((uVar12 & 0xffff) == 0) {
                (**(code **)(*piVar11 + 0xc))();
              }
              in_ECX = local_78;
            }
          } while (piVar6 < piStack_74);
        }
        uVar2 = *(ushort *)(puVar14 + 8);
        uVar4 = *(undefined4 *)(puVar14 + 4);
        pvVar5 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar4,(uint)uVar2 * 4);
        goto switchD_00c7303a_caseD_d;
      case 0x19:
        FUN_00c58880(*(int *)(puVar14 + 8),*(int *)(puVar14 + 8) + 0x10);
        uVar4 = *(undefined4 *)(puVar14 + 8);
        pvVar5 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar4,0x20);
        break;
      case 0x1a:
        uStack_60 = *(undefined4 *)(puVar14 + 8);
        iVar9 = *(int *)(puVar14 + 4);
        uStack_5c = *(undefined4 *)(puVar14 + 0xc);
        uStack_58 = *(undefined4 *)(puVar14 + 0x10);
        FUN_00c56270();
        pcVar8 = *(code **)(*(int *)(iVar9 + 0xe0) + 0x4c);
        puVar13 = &uStack_60;
        goto LAB_00c73666;
      case 0x1b:
        uStack_40 = *(undefined4 *)(puVar14 + 8);
        iVar9 = *(int *)(puVar14 + 4);
        uStack_3c = *(undefined4 *)(puVar14 + 0xc);
        uStack_38 = *(undefined4 *)(puVar14 + 0x10);
        FUN_00c56270();
        (**(code **)(*(int *)(iVar9 + 0xe0) + 0x50))(&uStack_40);
        break;
      case 0x1c:
        uStack_70 = *(undefined4 *)(puVar14 + 8);
        iVar9 = *(int *)(puVar14 + 4);
        uStack_6c = *(undefined4 *)(puVar14 + 0xc);
        uStack_68 = *(undefined4 *)(puVar14 + 0x10);
        FUN_00c56270();
        pcVar8 = *(code **)(*(int *)(iVar9 + 0xe0) + 0x5c);
        puVar13 = &uStack_70;
        goto LAB_00c73666;
      case 0x1d:
        iVar9 = *(int *)(puVar14 + 8);
        iVar3 = *(int *)(puVar14 + 4);
        FUN_00c56270();
        (**(code **)(*(int *)(iVar3 + 0xe0) + 0x60))(iVar9 + 0x10,iVar9);
        uVar4 = *(undefined4 *)(puVar14 + 8);
        pvVar5 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar4,0x20);
        break;
      case 0x1e:
        uStack_50 = *(undefined4 *)(puVar14 + 8);
        iVar9 = *(int *)(puVar14 + 4);
        uStack_4c = *(undefined4 *)(puVar14 + 0xc);
        uStack_48 = *(undefined4 *)(puVar14 + 0x10);
        FUN_00c56270();
        (**(code **)(*(int *)(iVar9 + 0xe0) + 100))(&uStack_50);
        break;
      case 0x21:
        FUN_00c47540(*(undefined4 *)(puVar14 + 4));
        iVar9 = *(int *)(puVar14 + 4);
LAB_00c732e3:
        pvVar5 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(iVar9,0x20);
        goto switchD_00c7303a_caseD_d;
      case 0x22:
        FUN_00c56270();
        break;
      case 0x23:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) {
          FUN_00c55eb0();
        }
        break;
      case 0x24:
        if (*(int *)(*(int *)(puVar14 + 4) + 8) == *(int *)(in_ECX + 0xc)) {
          FUN_00c55ef0();
        }
        break;
      case 0x25:
        FUN_00c8e770(*(undefined4 *)(puVar14 + 8),puVar14[0xc]);
        FUN_00536040();
        break;
      case 0x26:
        puVar13 = *(undefined4 **)(puVar14 + 8);
        pcVar8 = *(code **)(**(int **)(puVar14 + 4) + 0x10);
LAB_00c73666:
        (*pcVar8)(puVar13);
      }
      FUN_00536040();
switchD_00c7303a_caseD_d:
      if (*(int *)(in_ECX + 4) != 0) {
        FUN_00c72ea0();
      }
      local_9c = local_9c + 1;
    } while (local_9c < local_80);
  }
  FUN_00c72330(in_ECX);
  *(undefined4 *)(in_ECX + 4) = 0;
  piVar6 = (int *)(*(int *)(in_ECX + 0xc) + 0x9c);
  *piVar6 = *piVar6 + -1;
  FUN_009ad460();
  if (-1 < local_7c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_84,local_7c << 5);
  }
  return;
}


// rea decompile_all
// name: FUN_00897a90
// address: 0x897a90
// body: available
// range: 0x897a90-0x898359 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00897a90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5
                )

{
  uint *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  void *_Src;
  void *_Dst;
  uint *puVar7;
  int iVar8;
  short sVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint local_14;
  int *local_10;
  int local_8;
  
  puVar17 = param_5;
  piVar10 = param_1;
  uVar14 = param_5[8];
  local_8 = 0;
  uVar2 = *(undefined4 *)(uVar14 + 0x4088);
  iVar8 = *param_1;
  if ((((iVar8 == 0x4d4d4f43) && ((char)param_1[1] == 'E')) && (*(char *)((int)param_1 + 5) == 'N'))
     && (*(char *)((int)param_1 + 6) == 'T')) {
    piVar10 = (int *)((int)param_1 + 7);
    if (*(char *)piVar10 != '\0') {
      piVar10 = param_1 + 2;
    }
    local_8 = FUN_00897400(piVar10);
  }
  else {
    uVar5 = *param_5;
    if ((uVar5 & 0x20) == 0) {
      if ((iVar8 == 0x52414843) && ((char)param_1[1] == 'S')) {
        local_8 = FUN_00896bd0(param_1,param_2);
        if (local_8 == 0) {
          uVar5 = FUN_00896ff0(0,10);
          *(uint *)(uVar14 + 0x30) = uVar5;
          puVar17[1] = uVar5;
          if (uVar5 == 0) {
            *(undefined4 *)(uVar14 + 0x30) = 0x40;
          }
          if (puVar17[1] < 0x110000) {
            uVar6 = FUN_00894f00(uVar2,0x24,0,*(undefined4 *)(uVar14 + 0x30),0,&local_8);
            *(undefined4 *)(uVar14 + 0x38) = uVar6;
            if (local_8 == 0) {
              *puVar17 = *puVar17 | 0x20;
              return 0;
            }
          }
          else {
            local_8 = 6;
          }
        }
      }
      else {
        local_8 = 0xb4;
      }
      goto LAB_00897cda;
    }
    if (((iVar8 == 0x46444e45) && ((char)param_1[1] == 'O')) &&
       ((*(char *)((int)param_1 + 5) == 'N' && (*(char *)((int)param_1 + 6) == 'T')))) {
      qsort(*(void **)(uVar14 + 0x38),*(size_t *)(uVar14 + 0x34),0x24,FUN_00897280);
      *puVar17 = *puVar17 & 0xfffffffe;
    }
    else {
      if ((((iVar8 == 0x43444e45) && ((char)param_1[1] == 'H')) &&
          (*(char *)((int)param_1 + 5) == 'A')) && (*(char *)((int)param_1 + 6) == 'R')) {
        param_5[7] = 0;
        *param_5 = uVar5 & 0xfffff03f;
        return 0;
      }
      if ((((uVar5 & 0x40) != 0) && (param_5[7] == 0xffffffff)) && (*(int *)(param_5[9] + 4) == 0))
      {
        return 0;
      }
      local_14 = 9;
      pcVar11 = "STARTCHAR";
      local_10 = param_1;
      do {
        if (*local_10 != *(int *)pcVar11) goto LAB_00897d42;
        local_14 = local_14 - 4;
        local_10 = local_10 + 1;
        pcVar11 = (char *)((int)pcVar11 + 4);
      } while (3 < local_14);
      if ((char)*(int *)pcVar11 == (char)*local_10) {
        FUN_00891fe0(uVar2,param_5[6]);
        puVar17[6] = 0;
        local_8 = FUN_00896bd0(piVar10,param_2);
        if (local_8 != 0) goto LAB_00897cda;
        FUN_00896b20();
        _Src = (void *)FUN_00896b60(0x20,&param_1);
        if (_Src == (void *)0x0) {
          local_8 = 3;
        }
        else {
          pcVar11 = (char *)((int)param_1 + 1);
          _Dst = (void *)FUN_00894f00(uVar2,1,0,pcVar11,0,&local_8);
          param_5[6] = (uint)_Dst;
          if (local_8 == 0) {
            memcpy(_Dst,_Src,(size_t)pcVar11);
            *param_5 = *param_5 | 0x40;
            puVar17 = param_5;
            goto LAB_0089834d;
          }
        }
        puVar17 = param_5;
        goto LAB_00897cda;
      }
LAB_00897d42:
      pcVar11 = "ENCODING";
      param_5 = (uint *)&DAT_00000008;
      do {
        if (*(int *)((int)pcVar11 + (int)(param_1 + -0x60d17e)) != *(int *)pcVar11) {
          if (puVar17[7] == 0xffffffff) {
            iVar12 = *(int *)(uVar14 + 0x40);
            iVar15 = *(int *)(uVar14 + 0x44);
          }
          else {
            iVar12 = *(int *)(uVar14 + 0x34);
            iVar15 = *(int *)(uVar14 + 0x38);
          }
          iVar12 = iVar15 + -0x24 + iVar12 * 0x24;
          if ((uVar5 & 0x800) != 0) {
            if (puVar17[2] < (uint)*(ushort *)(iVar12 + 0xe)) {
              pbVar13 = (byte *)(puVar17[2] * *(int *)(iVar12 + 0x1c) + *(int *)(iVar12 + 0x18));
              puVar1 = (uint *)(*(int *)(iVar12 + 0x1c) * 2);
              param_5 = (uint *)0x0;
              if (puVar1 != (uint *)0x0) {
                do {
                  puVar7 = (uint *)((int)param_5 + 1);
                  *pbVar13 = *pbVar13 * '\x10' +
                             (&DAT_01834460)[((char *)((int)param_1 + -1))[(int)puVar7]];
                  if ((puVar7 < puVar1) && (((uint)param_5 & 1) != 0)) {
                    pbVar13 = pbVar13 + 1;
                    *pbVar13 = 0;
                  }
                  param_5 = puVar7;
                } while (puVar7 < puVar1);
              }
              if (*(ushort *)(iVar12 + 0xc) != 0) {
                *pbVar13 = *pbVar13 &
                           (&DAT_01834540)
                           [(uint)*(ushort *)(puVar17[8] + 0x4086) * (uint)*(ushort *)(iVar12 + 0xc)
                            & 7];
              }
              if (((*(char *)((int)puVar1 + (int)param_1) == '0') ||
                  ((&DAT_01834460)[*(char *)((int)puVar1 + (int)param_1)] != '\0')) &&
                 ((*puVar17 & 0x40000000) == 0)) {
                *puVar17 = *puVar17 | 0x40000000;
                *(undefined2 *)(uVar14 + 0x4084) = 1;
              }
              puVar17[2] = puVar17[2] + 1;
            }
            else {
              if ((int)uVar5 < 0) {
                return 0;
              }
              *puVar17 = uVar5 | 0x80000000;
              *(undefined2 *)(uVar14 + 0x4084) = 1;
            }
            goto LAB_0089834d;
          }
          if (((iVar8 == 0x44495753) && ((char)param_1[1] == 'T')) &&
             (*(char *)((int)param_1 + 5) == 'H')) {
            if (-1 < (char)uVar5) {
              local_8 = 0xb6;
              goto LAB_00897cda;
            }
            local_8 = FUN_00896bd0(param_1,param_2);
            if (local_8 != 0) goto LAB_00897cda;
            uVar3 = FUN_00896ff0(0,10);
            *(undefined2 *)(iVar12 + 8) = uVar3;
            *puVar17 = *puVar17 | 0x100;
            goto LAB_0089834d;
          }
          if (((iVar8 == 0x44495744) && ((char)param_1[1] == 'T')) &&
             (*(char *)((int)param_1 + 5) == 'H')) {
            local_8 = FUN_00896bd0(param_1,param_2);
            if (local_8 != 0) goto LAB_00897cda;
            uVar3 = FUN_00896ff0(0,10);
            *(undefined2 *)(iVar12 + 10) = uVar3;
            if ((*puVar17 & 0x100) == 0) {
              uVar3 = FUN_0088efc0(uVar3,72000,*(int *)(uVar14 + 0x14) * *(int *)(uVar14 + 0x10));
              *(undefined2 *)(iVar12 + 8) = uVar3;
            }
            *puVar17 = *puVar17 | 0x200;
            goto LAB_0089834d;
          }
          if ((((char)*param_1 != 'B') || (*(char *)((int)param_1 + 1) != 'B')) ||
             (*(char *)((int)param_1 + 2) != 'X')) {
            if (((iVar8 != 0x4d544942) || ((char)param_1[1] != 'A')) ||
               (*(char *)((int)param_1 + 5) != 'P')) goto LAB_0089822b;
            if ((uVar5 & 0x400) == 0) {
              local_8 = 0xb7;
            }
            else {
              iVar8 = (int)((uint)*(ushort *)(uVar14 + 0x4086) * (uint)*(ushort *)(iVar12 + 0xc) + 7
                           ) >> 3;
              uVar14 = (uint)*(ushort *)(iVar12 + 0xe) * iVar8;
              *(int *)(iVar12 + 0x1c) = iVar8;
              if (uVar14 < 0x10000) {
                *(short *)(iVar12 + 0x20) = (short)uVar14;
                uVar6 = FUN_00894f00(uVar2,1,0,uVar14 & 0xffff,0,&local_8);
                *(undefined4 *)(iVar12 + 0x18) = uVar6;
                if (local_8 == 0) {
                  *puVar17 = *puVar17 | 0x800;
                  puVar17[2] = 0;
                  return 0;
                }
              }
              else {
                local_8 = 0xb8;
              }
            }
            goto LAB_00897cda;
          }
          local_8 = FUN_00896bd0(param_1,param_2);
          if (local_8 != 0) goto LAB_00897cda;
          uVar3 = FUN_00897190(0,10);
          *(undefined2 *)(iVar12 + 0xc) = uVar3;
          uVar3 = FUN_00897190(0,10);
          *(undefined2 *)(iVar12 + 0xe) = uVar3;
          uVar3 = FUN_00897190(0,10);
          *(undefined2 *)(iVar12 + 0x10) = uVar3;
          sVar4 = FUN_00897190(0,10);
          sVar9 = *(short *)(iVar12 + 0xe) + sVar4;
          *(short *)(iVar12 + 0x12) = sVar4;
          *(short *)(iVar12 + 0x14) = sVar9;
          *(short *)(iVar12 + 0x16) = -sVar4;
          sVar4 = *(short *)((int)puVar17 + 0x12);
          if (sVar4 < sVar9) {
            sVar4 = sVar9;
          }
          *(short *)((int)puVar17 + 0x12) = sVar4;
          sVar4 = *(short *)(iVar12 + 0x16);
          if (*(short *)(iVar12 + 0x16) <= (short)puVar17[5]) {
            sVar4 = (short)puVar17[5];
          }
          *(short *)(puVar17 + 5) = sVar4;
          sVar4 = *(short *)(iVar12 + 0xc) + *(short *)(iVar12 + 0x10);
          *(short *)((int)puVar17 + 0x16) = sVar4;
          if (sVar4 <= (short)puVar17[4]) {
            sVar4 = (short)puVar17[4];
          }
          *(short *)(puVar17 + 4) = sVar4;
          sVar4 = *(short *)(iVar12 + 0x10);
          if ((short)puVar17[3] <= *(short *)(iVar12 + 0x10)) {
            sVar4 = (short)puVar17[3];
          }
          *(short *)(puVar17 + 3) = sVar4;
          sVar4 = *(short *)(iVar12 + 0x10);
          if (*(short *)(iVar12 + 0x10) <= *(short *)((int)puVar17 + 0xe)) {
            sVar4 = *(short *)((int)puVar17 + 0xe);
          }
          *(short *)((int)puVar17 + 0xe) = sVar4;
          if ((*puVar17 & 0x200) == 0) {
            *(undefined2 *)(iVar12 + 10) = *(undefined2 *)(iVar12 + 0xc);
          }
          if ((*(int *)puVar17[9] != 0) &&
             (sVar4 = FUN_0088efc0(*(undefined2 *)(iVar12 + 10),72000,
                                   *(int *)(uVar14 + 0x14) * *(int *)(uVar14 + 0x10)),
             sVar4 != *(short *)(iVar12 + 8))) {
            *(short *)(iVar12 + 8) = sVar4;
            if (puVar17[7] == 0xffffffff) {
              puVar1 = (uint *)(uVar14 + 0x2084 + (*(int *)(uVar14 + 0x40) - 1U >> 5) * 4);
              *puVar1 = *puVar1 | 1 << ((char)*(int *)(uVar14 + 0x40) - 1U & 0x1f);
            }
            else {
              puVar1 = (uint *)(uVar14 + 0x84 + (*(int *)(iVar12 + 4) >> 5) * 4);
              *puVar1 = *puVar1 | 1 << ((byte)*(int *)(iVar12 + 4) & 0x1f);
            }
            *puVar17 = *puVar17 | 0x1000;
            *(undefined2 *)(uVar14 + 0x4084) = 1;
          }
          *puVar17 = *puVar17 | 0x400;
          goto LAB_0089834d;
        }
        param_5 = param_5 + -1;
        pcVar11 = (char *)((int)pcVar11 + 4);
      } while (&DAT_00000004 <= param_5);
      if ((uVar5 & 0x40) == 0) {
        local_8 = 0xb5;
        goto LAB_00897cda;
      }
      local_8 = FUN_00896bd0(param_1,param_2);
      if (local_8 != 0) goto LAB_00897cda;
      uVar5 = FUN_008970b0(0,10);
      puVar17[7] = uVar5;
      if (0xffff < uVar5) {
LAB_0089822b:
        local_8 = 3;
        goto LAB_00897cda;
      }
      if (-1 < (int)uVar5) {
        uVar16 = 1 << ((byte)uVar5 & 0x1f);
        puVar1 = puVar17 + ((int)uVar5 >> 5) + 10;
        if ((*puVar1 & uVar16) == 0) {
          *puVar1 = *puVar1 | uVar16;
        }
        else {
          puVar17[7] = 0xffffffff;
          *(undefined2 *)(uVar14 + 0x4084) = 1;
        }
      }
      if ((int)puVar17[7] < 0) {
        if (*(int *)(puVar17[9] + 4) == 0) {
          FUN_00891fe0(uVar2,puVar17[6]);
          puVar17[6] = 0;
        }
        else {
          iVar8 = *(int *)(uVar14 + 0x3c);
          if (*(int *)(uVar14 + 0x40) == iVar8) {
            uVar6 = FUN_00894f00(uVar2,0x24,iVar8,iVar8 + 4,*(undefined4 *)(uVar14 + 0x44),&local_8)
            ;
            *(undefined4 *)(uVar14 + 0x44) = uVar6;
            if (local_8 != 0) goto LAB_00897cda;
            *(int *)(uVar14 + 0x3c) = *(int *)(uVar14 + 0x3c) + 4;
          }
          puVar1 = (uint *)(*(int *)(uVar14 + 0x44) + *(int *)(uVar14 + 0x40) * 0x24);
          *puVar1 = puVar17[6];
          puVar1[1] = *(uint *)(uVar14 + 0x40);
          *(int *)(uVar14 + 0x40) = *(int *)(uVar14 + 0x40) + 1;
        }
      }
      else {
        iVar8 = *(int *)(uVar14 + 0x30);
        if (*(int *)(uVar14 + 0x34) == iVar8) {
          uVar6 = FUN_00894f00(uVar2,0x24,iVar8,iVar8 + 0x40,*(undefined4 *)(uVar14 + 0x38),&local_8
                              );
          *(undefined4 *)(uVar14 + 0x38) = uVar6;
          if (local_8 != 0) goto LAB_00897cda;
          *(int *)(uVar14 + 0x30) = *(int *)(uVar14 + 0x30) + 0x40;
        }
        iVar8 = *(int *)(uVar14 + 0x34);
        *(int *)(uVar14 + 0x34) = iVar8 + 1;
        puVar1 = (uint *)(*(int *)(uVar14 + 0x38) + iVar8 * 0x24);
        *puVar1 = puVar17[6];
        puVar1[1] = puVar17[7];
      }
      puVar17[6] = 0;
      *puVar17 = *puVar17 & 0x3fffff7f | 0x80;
    }
  }
LAB_0089834d:
  if (local_8 == 0) {
    return 0;
  }
LAB_00897cda:
  if ((*puVar17 & 0x40) != 0) {
    FUN_00891fe0(uVar2,puVar17[6]);
    puVar17[6] = 0;
  }
  return local_8;
}


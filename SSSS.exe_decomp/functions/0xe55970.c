// rea decompile_all
// name: FUN_00e55970
// address: 0xe55970
// body: available
// range: 0xe55970-0xe559a9 inclusive
// range: 0xe559b0-0xe56aa1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00e561d0) */
/* WARNING: Removing unreachable block (ram,0x00e56688) */
/* WARNING: Removing unreachable block (ram,0x00e5636c) */
/* WARNING: Removing unreachable block (ram,0x00e563e3) */
/* WARNING: Removing unreachable block (ram,0x00e56377) */
/* WARNING: Removing unreachable block (ram,0x00e563d9) */
/* WARNING: Removing unreachable block (ram,0x00e563ea) */
/* WARNING: Removing unreachable block (ram,0x00e56402) */
/* WARNING: Removing unreachable block (ram,0x00e55fb5) */
/* WARNING: Removing unreachable block (ram,0x00e55a23) */

void FUN_00e55970(int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 int *param_6,undefined4 param_7)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  LPVOID pvVar8;
  void *pvVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  size_t _Size;
  char *_Str;
  int *unaff_retaddr;
  char **ppcStack_268;
  undefined4 uStack_264;
  int iVar18;
  void *pvVar19;
  undefined4 uStack_250;
  int iStack_24c;
  int iStack_248;
  void *pvStack_244;
  uint uStack_240;
  uint uStack_23c;
  void *pvStack_238;
  uint uStack_234;
  undefined4 *puStack_230;
  int iStack_22c;
  uint uStack_228;
  char *local_224;
  uint uStack_220;
  undefined1 **ppuStack_21c;
  undefined4 uStack_218;
  void **ppvStack_214;
  undefined1 *puStack_210;
  uint uStack_20c;
  uint uStack_208;
  undefined1 auStack_204 [128];
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [4];
  undefined1 auStack_16c [4];
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [12];
  undefined1 auStack_154 [4];
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [4];
  undefined1 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [128];
  undefined4 uStack_98;
  undefined4 *puStack_8;
  
  uStack_264 = param_7;
  ppcStack_268 = &local_224;
  piVar2 = (int *)(**(code **)(*param_6 + 0x10))(&local_178);
  piVar11 = param_6;
  if (*piVar2 != 0) {
LAB_00e569e7:
    *puStack_8 = 1;
    return;
  }
  do {
    uVar15 = ~-(uint)(puStack_230[2] != 1) & (uint)puStack_230;
    uStack_228 = uVar15;
    if (uVar15 == 0) {
      uVar15 = (puStack_230[2] != 2) - 1 & (uint)puStack_230;
      if ((uVar15 != 0) && (param_2 != 0)) {
        uVar12 = *(uint *)(param_2 + 0xc) & 0xfffffffe;
        uVar15 = *(uint *)(uVar15 + 0xc) & 0xfffffffe;
        if (uVar15 == 0) {
          iVar4 = -(uint)(uVar12 != 0);
        }
        else {
          if (uVar12 == 0) goto LAB_00e56a3a;
          iVar4 = FUN_009ce570(uVar15,uVar12);
        }
        if (iVar4 == 0) {
          if (puStack_230 != (undefined4 *)0x0) {
            (**(code **)*puStack_230)(1);
          }
          *puStack_8 = 0;
          return;
        }
      }
      goto LAB_00e56a3a;
    }
    uVar3 = FUN_00e51c60(&DAT_0185b024,0);
    iVar4 = FUN_009bd7d0(uVar3);
    if (iVar4 == 0) {
      (**(code **)(*piVar11 + 0x18))(auStack_130,uVar15,auStack_204 + -0x50,param_7);
      FUN_00536040();
      goto LAB_00e56a46;
    }
    switch(*(char *)(iVar4 + 0xc)) {
    case '\x01':
    case '\x02':
    case '\x03':
    case '\x04':
    case '\x05':
    case '\x06':
    case '\a':
    case '\b':
    case '\t':
    case '\n':
    case '\v':
    case '\f':
    case '\r':
    case '\x0e':
    case '\x0f':
    case '\x10':
    case '\x11':
    case '\x12':
    case '\x1e':
    case ' ':
      puStack_210 = auStack_204;
      uStack_208 = 0x80000080;
      uStack_20c = 1;
      auStack_204[0] = 0;
      FUN_00e55130(1,&puStack_210);
      FUN_00e740d0(puStack_210,uStack_20c + -1);
      iVar16 = (uint)*(ushort *)(iVar4 + 0x12) + *(int *)*param_1 + (int)unaff_retaddr;
      iVar5 = FUN_00e54980();
      iVar17 = FUN_009dbd10();
      iVar17 = iVar17 / iVar5;
      if (0 < iVar5) {
        do {
          FUN_00e54d20(auStack_150,*(undefined1 *)(iVar4 + 0xc));
          iVar16 = FUN_00e54950(iVar16,iVar17);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      FUN_00e741b0();
      uStack_20c = 0;
      if (-1 < (int)uStack_208) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(puStack_210,uStack_208 & 0x3fffffff);
      }
      break;
    case '\x14':
    case '\x15':
      if ((*(char *)(iVar4 + 0xc) == '\x14') && (*(char *)(iVar4 + 0xd) == '\x02')) {
        puStack_210 = auStack_204;
        uStack_208 = 0x80000080;
        uStack_20c = 1;
        auStack_204[0] = 0;
        iVar5 = FUN_00e55130(0,&puStack_210);
        if (iVar5 != 0) {
          FUN_00e55260(auStack_174,(uint)*(ushort *)(iVar4 + 0x12) + (int)unaff_retaddr,&puStack_210
                       ,param_1);
        }
        goto LAB_00e569a3;
      }
      puStack_210 = auStack_204;
      uStack_208 = 0x80000080;
      uStack_20c = 1;
      auStack_204[0] = 0;
      FUN_00e55130(1,&puStack_210);
      iVar5 = 0;
      iVar17 = 0;
      uVar15 = FUN_00e54980();
      uStack_250 = uVar15;
      iVar16 = FUN_009dbd10();
      iVar16 = iVar16 / (int)uVar15;
      iVar4 = (uint)*(ushort *)(iVar4 + 0x12) + (int)unaff_retaddr;
      iVar13 = 0;
      iVar18 = 0;
      iStack_24c = iVar4;
      if (0 < (int)uVar15) {
        iStack_248 = iVar4;
        do {
          if ((int)(uStack_20c + -1) <= iVar18) break;
          cVar1 = puStack_210[iVar18];
          if (((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n')) {
LAB_00e55cc2:
            iVar5 = iVar17;
            if (iVar13 != iVar18) {
              _Size = iVar18 - iVar13;
              uVar15 = _Size + 1;
              pvStack_244 = (void *)0x0;
              uStack_240 = 0;
              uStack_23c = 0x80000000;
              uStack_234 = uVar15;
              if (uVar15 == 0) {
                pvVar9 = (void *)0x0;
              }
              else {
                pvVar8 = TlsGetValue(DAT_022a13a8);
                pvVar9 = *(void **)((int)pvVar8 + 0xc);
                uVar12 = _Size + 0x80 & 0xffffff80;
                if ((*(int *)((int)pvVar8 + 8) < (int)uVar12) ||
                   (*(uint *)((int)pvVar8 + 0x10) < (int)pvVar9 + uVar12)) {
                  pvVar9 = (void *)FUN_009bc150(uVar12);
                }
                else {
                  *(uint *)((int)pvVar8 + 0xc) = (int)pvVar9 + uVar12;
                }
              }
              uStack_23c = uVar15 | 0x80000000;
              pvStack_244 = pvVar9;
              pvStack_238 = pvVar9;
              memcpy(pvVar9,puStack_210 + iVar13,_Size);
              if ((int)(uStack_23c & 0x3fffffff) < (int)uVar15) {
                uVar12 = (uStack_23c & 0x3fffffff) * 2;
                if ((int)uVar12 <= (int)uVar15) {
                  uVar12 = uVar15;
                }
                FUN_009afb80(&uStack_180,&PTR_vftable_01b05524,&pvStack_244,uVar12,1);
              }
              else {
                uStack_180 = 0;
              }
              iVar4 = iStack_248;
              *(undefined1 *)((int)pvStack_244 + (iVar18 - iVar13)) = 0;
              uStack_240 = uVar15;
              FUN_00e51670(iStack_248,pvStack_244);
              uVar15 = uStack_234;
              pvVar9 = pvStack_238;
              iStack_248 = iVar4 + iVar16;
              iVar5 = iVar17 + 1;
              if (pvStack_238 == pvStack_244) {
                uStack_240 = 0;
              }
              pvVar8 = TlsGetValue(DAT_022a13a8);
              uVar15 = uVar15 + 0x7f & 0xffffff80;
              if (((*(int *)((int)pvVar8 + 8) < (int)uVar15) ||
                  (uVar15 + (int)pvVar9 != *(int *)((int)pvVar8 + 0xc))) ||
                 (*(void **)((int)pvVar8 + 0x14) == pvVar9)) {
                FUN_009bc380(pvVar9,uVar15);
              }
              else {
                *(void **)((int)pvVar8 + 0xc) = pvVar9;
              }
              uStack_240 = 0;
              if (-1 < (int)uStack_23c) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(pvStack_244,uStack_23c & 0x3fffffff);
              }
            }
            iVar13 = iVar18 + 1;
            iVar4 = iStack_24c;
            uVar15 = uStack_250;
            iVar17 = iVar5;
          }
          else if (cVar1 == '\r') goto LAB_00e55cc2;
          iVar18 = iVar18 + 1;
        } while (iVar5 < (int)uVar15);
      }
      if ((iVar13 != uStack_20c + -1) && (iVar5 < (int)uVar15)) {
        FUN_00e51670(iVar16 * iVar5 + iVar4,puStack_210 + iVar13);
      }
      uStack_20c = 0;
      if (-1 < (int)uStack_208) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(puStack_210,uStack_208 & 0x3fffffff);
      }
      break;
    case '\x16':
    case '\x17':
    case '\x1a':
    case '\"':
      uVar15 = 0xffffffff;
      iVar5 = FUN_00e56fe0(0,1);
      cVar1 = *(char *)(iVar4 + 0xd);
      if (cVar1 == '\x19') {
        uVar3 = FUN_00e51c60("numelements",0);
        uVar15 = FUN_009ce720(uVar3,0);
        iStack_248 = FUN_009dbcb0();
        if (iStack_248 == 0) {
          FUN_00e54990();
        }
        else {
          iStack_24c = FUN_009bd910();
          iVar17 = iStack_24c * uVar15;
          FUN_00e56fe0(iVar17,0x10);
          *(uint *)(*param_1 + 4) = iVar17 + 0xf + *(int *)(*param_1 + 4) & 0xfffffff0;
          if (0 < (int)uVar15) {
            iVar17 = iVar5;
            uStack_250 = uVar15;
            do {
              (**(code **)(*param_3 + 0x10))(auStack_16c,auStack_204 + -0x54,param_4);
              FUN_00e55970(auStack_128,iStack_248,iVar17,param_1,0,param_3,param_4,param_5,param_6);
              iVar17 = iVar17 + iStack_24c;
              uStack_250 = uStack_250 - 1;
            } while (uStack_250 != 0);
            uStack_250 = 0;
          }
        }
      }
      else if ((cVar1 != '\x18') && (cVar1 != '\x1f')) {
        iVar17 = FUN_009dbed0();
        if ((iVar17 == 0x1d) || (iVar17 = FUN_009dbed0(), iVar17 == 0x21)) {
          uVar3 = FUN_00e51c60("numelements",0);
          uVar15 = FUN_009ce720(uVar3,0);
          FUN_00e56fe0(uVar15 * 4,0x10);
          *(uint *)(*param_1 + 4) = uVar15 * 4 + 0xf + *(int *)(*param_1 + 4) & 0xfffffff0;
          if (0 < (int)uVar15) {
            piVar11 = param_3;
            uStack_250 = uVar15;
            do {
              (**(code **)(*piVar11 + 0x10))(auStack_164,auStack_204 + -0x58,param_4);
              ppuStack_21c = &puStack_210;
              ppvStack_214 = (void **)0x80000080;
              uStack_218 = 1;
              puStack_210 = (undefined1 *)((uint)puStack_210 & 0xffffff00);
              iVar17 = FUN_00e55130(0,&ppuStack_21c);
              if (iVar17 != 0) {
                FUN_00e55260(auStack_148,uStack_264,&ppuStack_21c,param_1);
                piVar11 = unaff_retaddr;
              }
              if (ppcStack_268 != (char **)0x0) {
                (**(code **)*ppcStack_268)(1);
              }
              (**(code **)(*piVar11 + 0x10))(auStack_168,&ppcStack_268,param_1);
              FUN_009ca990();
              uStack_250 = uStack_250 - 1;
            } while (uStack_250 != 0);
          }
        }
        else if (*(char *)(iVar4 + 0xd) == '\0') {
          FUN_00e54990();
          uVar15 = 0;
        }
        else {
          local_178 = CONCAT31(local_178._1_3_,*(char *)(iVar4 + 0xd) != '\x19');
          puStack_210 = auStack_204;
          uStack_208 = 0x80000080;
          uStack_20c = 1;
          auStack_204[0] = 0;
          FUN_00e55130(local_178,&puStack_210);
          uVar15 = FUN_00e555d0(&puStack_210,param_1,param_5);
          FUN_009ca990();
        }
      }
      if (*(char *)(iVar4 + 0xc) == '\"') {
        puVar7 = (undefined2 *)
                 FUN_00e56df0(*(int *)*param_1 + (uint)*(ushort *)(iVar4 + 0x12) +
                              (int)unaff_retaddr);
        *puVar7 = (short)uVar15;
        puVar7[1] = 0;
        if (0 < (int)uVar15) {
          puVar7[1] = ((short)iVar5 - *(short *)(iVar4 + 0x12)) - (short)unaff_retaddr;
        }
      }
      else {
        puVar6 = (undefined4 *)
                 FUN_00e56de0(*(int *)*param_1 + (uint)*(ushort *)(iVar4 + 0x12) +
                              (int)unaff_retaddr);
        *puVar6 = 0;
        puVar6[1] = uVar15;
        if (0 < (int)uVar15) {
          FUN_00e51390((uint)*(ushort *)(iVar4 + 0x12) + (int)unaff_retaddr,iVar5);
        }
        if (*(char *)(iVar4 + 0xc) != '\x1a') {
          puVar6[2] = uVar15 | 0x80000000;
        }
      }
      break;
    case '\x18':
      puStack_210 = auStack_204;
      uStack_208 = 0x80000080;
      uStack_20c = 1;
      auStack_204[0] = 0;
      FUN_00e55130(0,&puStack_210);
      if (uStack_20c != 1) {
        FUN_009dbce0();
        uStack_218 = 0;
        FUN_009dce20(auStack_12c,puStack_210,&uStack_218);
        FUN_009dbf40((uint)*(ushort *)(iVar4 + 0x12) + *(int *)*param_1 + (int)unaff_retaddr,
                     uStack_218);
      }
      goto LAB_00e569a3;
    case '\x19':
      iVar4 = FUN_00e54980();
      if (0 < iVar4) {
        (**(code **)(*piVar11 + 0x10))(auStack_154,auStack_204 + -0x54,param_7);
        (**(code **)(*piVar11 + 0x14))(0);
      }
      break;
    case '\x1b':
      uVar3 = FUN_00e51c60("numelements",0);
      uVar15 = FUN_009ce720(uVar3,0);
      iStack_22c = 0;
      (**(code **)(*piVar11 + 0x10))(auStack_14c,&iStack_22c,param_7);
      (**(code **)(*piVar11 + 0x14))(pvStack_238);
      if (*(int *)(iStack_22c + 8) != 2) {
        pvVar19 = (void *)0x0;
        pvStack_244 = (void *)0x0;
        uStack_240 = 0;
        uStack_23c = 0x80000000;
        uStack_234 = 0x400;
        pvVar8 = TlsGetValue(DAT_022a13a8);
        pvVar9 = *(void **)((int)pvVar8 + 0xc);
        if ((*(int *)((int)pvVar8 + 8) < 0x400) ||
           (*(uint *)((int)pvVar8 + 0x10) < (int)pvVar9 + 0x400U)) {
          pvVar9 = (void *)FUN_009bc150(0x400);
        }
        else {
          *(uint *)((int)pvVar8 + 0xc) = (int)pvVar9 + 0x400U;
        }
        ppvStack_214 = &pvStack_244;
        uStack_23c = 0x80000400;
        pvStack_244 = pvVar9;
        pvStack_238 = pvVar9;
        if (*(int *)(iStack_22c + 8) == 1) {
          uVar3 = FUN_00e55300(param_7,&ppvStack_214,param_1,param_5,param_6);
          pvVar19 = *ppvStack_214;
          FUN_00e51390((uint)*(ushort *)(iVar4 + 0x12) + (int)unaff_retaddr,uVar3);
        }
        else if (*(int *)(iStack_22c + 8) == 3) {
          puStack_124 = auStack_118;
          uStack_11c = 0x80000080;
          uStack_120 = 1;
          auStack_118[0] = 0;
          FUN_00e55130(1,&puStack_124);
          pvVar19 = (void *)FUN_009dd960(puStack_124,0);
          FUN_00e51670((uint)*(ushort *)(iVar4 + 0x12) + (int)unaff_retaddr,puStack_124);
          FUN_009ca990();
        }
        iVar5 = FUN_009bd910();
        iStack_24c = iVar5;
        iStack_248 = FUN_00e56fe0(0,1);
        FUN_00e56fe0(iVar5 * uVar15,0x10);
        *(uint *)(*param_1 + 4) = iVar5 * uVar15 + 0xf + *(int *)(*param_1 + 4) & 0xfffffff0;
        if (0 < (int)uVar15) {
          iVar5 = iStack_248;
          uStack_250 = uVar15;
          do {
            (**(code **)(*piVar11 + 0x10))(auStack_170,auStack_204 + -0x54,param_7);
            FUN_00e55970(auStack_168,pvVar19,iVar5,param_1,0,piVar11,param_7,param_5,param_6);
            iVar5 = iVar5 + iStack_24c;
            uStack_250 = uStack_250 - 1;
          } while (uStack_250 != 0);
        }
        puVar6 = (undefined4 *)
                 FUN_00e56e20(*(int *)*param_1 + (uint)*(ushort *)(iVar4 + 0x12) +
                              (int)unaff_retaddr);
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = uVar15;
        if (0 < (int)uVar15) {
          FUN_00e51390(*(ushort *)(iVar4 + 0x12) + 4 + (int)unaff_retaddr,iStack_248);
        }
        uVar15 = uStack_234;
        pvVar9 = pvStack_238;
        if (pvStack_238 == pvStack_244) {
          uStack_240 = 0;
        }
        pvVar8 = TlsGetValue(DAT_022a13a8);
        uVar15 = uVar15 + 0x7f & 0xffffff80;
        if (((*(int *)((int)pvVar8 + 8) < (int)uVar15) ||
            (uVar15 + (int)pvVar9 != *(int *)((int)pvVar8 + 0xc))) ||
           (*(void **)((int)pvVar8 + 0x14) == pvVar9)) {
          FUN_009bc380(pvVar9,uVar15);
        }
        else {
          *(void **)((int)pvVar8 + 0xc) = pvVar9;
        }
        uStack_240 = 0;
        if (-1 < (int)uStack_23c) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(pvStack_244,uStack_23c & 0x3fffffff);
        }
      }
      break;
    case '\x1c':
      puStack_210 = auStack_204;
      uStack_208 = 0x80000080;
      uStack_20c = 1;
      auStack_204[0] = 0;
      FUN_00e55130(1,&puStack_210);
      iVar5 = FUN_009df9b0(0x20,0,0x7fffffff);
      if (iVar5 != -1) {
        iVar4 = (uint)*(ushort *)(iVar4 + 0x12) + (int)unaff_retaddr;
        FUN_009e0000(&puStack_210);
        FUN_009e0480(0,iVar5);
        FUN_00e51670(iVar4,uStack_98);
        FUN_009dfd80(&puStack_210);
        FUN_009dfb80(iVar5 + 1);
        FUN_00e51670(iVar4 + 4,uStack_98);
        FUN_009ca990();
      }
      goto LAB_00e569a3;
    case '\x1d':
    case '!':
      puStack_210 = auStack_204;
      uStack_208 = 0x80000080;
      uStack_20c = 1;
      auStack_204[0] = 0;
      iVar5 = FUN_00e55130(0,&puStack_210);
      if (iVar5 != 0) {
        FUN_00e55260(auStack_138,(uint)*(ushort *)(iVar4 + 0x12) + (int)unaff_retaddr,&puStack_210,
                     param_1);
      }
      goto LAB_00e569a3;
    case '\x1f':
      puStack_210 = auStack_204;
      uStack_208 = 0x80000080;
      uStack_20c = 1;
      auStack_204[0] = 0;
      FUN_00e55130(0,&puStack_210);
      if (uStack_20c != 1) {
        iStack_24c = FUN_009dbce0();
        uVar15 = uStack_20c;
        local_224 = (char *)0x0;
        uStack_220 = 0;
        ppuStack_21c = (undefined1 **)0x80000000;
        if ((int)uStack_20c < 1) {
          uStack_17c = 0;
        }
        else {
          FUN_009afb80(&uStack_17c,&PTR_vftable_01b05524,&local_224,
                       uStack_20c & ((int)uStack_20c < 0) - 1,1);
        }
        uStack_220 = uVar15;
        FUN_009ce680(local_224,puStack_210,uStack_20c);
        uVar15 = 0;
        if (local_224 != (char *)0x0) {
          _Str = local_224;
          do {
            pcVar14 = (char *)0x0;
            pcVar10 = strchr(_Str,0x7c);
            if (pcVar10 != (char *)0x0) {
              *pcVar10 = '\0';
              pcVar14 = pcVar10 + 1;
            }
            if ((*_Str < '0') || ('9' < *_Str)) {
              uStack_250 = 0;
              piVar11 = (int *)FUN_009dce20(auStack_160,_Str,&uStack_250);
              if (*piVar11 == 0) {
                uVar15 = uVar15 | uStack_250;
              }
            }
            else {
              uVar12 = FUN_009ce720(_Str,0);
              uVar15 = uVar15 | uVar12;
            }
            _Str = pcVar14;
          } while (pcVar14 != (char *)0x0);
        }
        FUN_009dbf40((uint)*(ushort *)(iVar4 + 0x12) + *(int *)*param_1 + (int)unaff_retaddr,uVar15)
        ;
        uStack_220 = 0;
        if (-1 < (int)ppuStack_21c) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_224,(uint)ppuStack_21c & 0x3fffffff);
        }
        local_224 = (char *)0x0;
        ppuStack_21c = (undefined1 **)0x80000000;
      }
LAB_00e569a3:
      FUN_009ca990();
    }
    piVar2 = (int *)FUN_00e551e0(uStack_228);
    piVar11 = param_3;
    param_7 = param_4;
    if (*piVar2 == 1) {
      if (puStack_230 != (undefined4 *)0x0) {
        (**(code **)*puStack_230)(1);
      }
      goto LAB_00e569e7;
    }
LAB_00e56a3a:
    if (puStack_230 != (undefined4 *)0x0) {
      (**(code **)*puStack_230)(1);
    }
LAB_00e56a46:
    piVar2 = (int *)(**(code **)(*piVar11 + 0x10))(auStack_184,&puStack_230,param_7);
    if (*piVar2 != 0) {
      *puStack_8 = 1;
      return;
    }
  } while( true );
}


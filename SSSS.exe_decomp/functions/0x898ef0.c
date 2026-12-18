// rea decompile_all
// name: FUN_00898ef0
// address: 0x898ef0
// body: available
// range: 0x898ef0-0x89905b inclusive
// range: 0x899060-0x899138 inclusive
// range: 0x899140-0x89968d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00898ef0(int *param_1,undefined4 param_2,undefined4 param_3,undefined **param_4,
                 uint *param_5)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined2 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  ushort uVar11;
  int *piVar12;
  ushort uVar13;
  char *pcVar14;
  undefined3 uVar15;
  int *piVar16;
  size_t _Size;
  undefined8 uVar17;
  longlong lVar18;
  uint *puVar19;
  undefined **local_94;
  uint local_90;
  int local_8c;
  char local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_88 + 0x84);
  uVar8 = param_5[8];
  local_94 = param_4;
  local_90 = 0;
  local_8c = 0;
  if (uVar8 != 0) {
    local_90 = *(uint *)(uVar8 + 0x4088);
  }
  puVar19 = param_5;
  if ((((*param_1 == 0x4d4d4f43) && ((char)param_1[1] == 'E')) &&
      (*(char *)((int)param_1 + 5) == 'N')) && (*(char *)((int)param_1 + 6) == 'T')) {
    uVar3 = param_5[9];
    lVar18 = (ulonglong)uVar3 << 0x20;
    if ((*(int *)(uVar3 + 8) != 0) && (lVar18 = (ulonglong)uVar3 << 0x20, uVar8 != 0)) {
      piVar12 = (int *)((int)param_1 + 7);
      if (*(char *)piVar12 != '\0') {
        piVar12 = param_1 + 2;
      }
      FUN_00897400(piVar12);
      __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
      return;
    }
LAB_0089967e:
    local_8c = (int)lVar18;
    __security_check_cookie
              (local_8 ^ (uint)(local_88 + 0x84),(int)((ulonglong)lVar18 >> 0x20),puVar19);
    return;
  }
  if ((*param_5 & 1) == 0) {
    local_90 = param_5[0x80e];
    uVar8 = 9;
    pcVar14 = "STARTFONT";
    do {
      if (*param_1 != *(int *)pcVar14) goto LAB_00899115;
      uVar8 = uVar8 - 4;
      pcVar14 = (char *)((int)pcVar14 + 4);
      param_1 = param_1 + 1;
    } while (3 < uVar8);
    if ((char)*(int *)pcVar14 != (char)*param_1) {
LAB_00899115:
      __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
      return;
    }
    *param_5 = 1;
    param_5[8] = 0;
    uVar17 = FUN_00893520(local_90,0x40a4,&local_8c);
    uVar8 = (uint)uVar17;
    lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),local_8c);
    if (local_8c == 0) {
      param_5[8] = uVar8;
      *(uint *)(uVar8 + 0x4088) = param_5[0x80e];
      param_5[0x80e] = 0;
      puVar19 = (uint *)(uVar8 + 0x4094);
      lVar18 = FUN_00896920();
      if ((int)lVar18 == 0) {
        uVar8 = 0;
        local_94 = &PTR_s_ADD_STYLE_NAME_01833f28;
        do {
          local_8c = 0;
          lVar18 = FUN_008969b0(uVar8,local_90);
          local_8c = (int)lVar18;
          if (local_8c != 0) goto LAB_0089967e;
          local_94 = local_94 + 4;
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0x53);
        uVar17 = FUN_00893520(local_90,0x10,&local_8c);
        *(int *)(param_5[8] + 0x80) = (int)uVar17;
        lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),local_8c);
        if (local_8c == 0) {
          lVar18 = FUN_00896920();
          local_8c = (int)lVar18;
          if (local_8c == 0) {
            *(undefined4 *)(param_5[8] + 0x1c) = *(undefined4 *)(param_5[9] + 0xc);
            *(undefined4 *)(param_5[8] + 0x24) = 0xffffffff;
            __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
            return;
          }
        }
      }
    }
    goto LAB_0089967e;
  }
  uVar8 = 0xf;
  piVar12 = (int *)"STARTPROPERTIES";
  piVar6 = param_1;
  do {
    piVar16 = piVar6;
    piVar9 = piVar12;
    if (*piVar16 != *piVar9) goto LAB_00899214;
    uVar8 = uVar8 - 4;
    piVar12 = piVar9 + 1;
    piVar6 = piVar16 + 1;
  } while (3 < uVar8);
  if ((((char)piVar9[1] == (char)piVar16[1]) &&
      (*(char *)((int)piVar9 + 5) == *(char *)((int)piVar16 + 5))) &&
     (*(char *)((int)piVar9 + 6) == *(char *)((int)piVar16 + 6))) {
    if ((*param_5 & 8) == 0) {
LAB_008995b1:
      __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
      return;
    }
    lVar18 = FUN_00896bd0(param_1,param_2);
    local_8c = (int)lVar18;
    if (local_8c == 0) {
      uVar8 = FUN_00896ff0(0,10);
      *(uint *)(param_5[8] + 0x48) = uVar8;
      param_5[1] = uVar8;
      uVar17 = FUN_00894f00(local_90,0x10,0,uVar8,0,&local_8c);
      *(int *)(param_5[8] + 0x50) = (int)uVar17;
      lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),local_8c);
      if (local_8c == 0) {
        *param_5 = *param_5 | 0x10;
        *local_94 = FUN_00898c50;
        __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
        return;
      }
    }
    goto LAB_0089967e;
  }
LAB_00899214:
  uVar8 = 0xf;
  piVar12 = (int *)"FONTBOUNDINGBOX";
  piVar6 = param_1;
  do {
    piVar16 = piVar6;
    piVar9 = piVar12;
    if (*piVar16 != *piVar9) goto LAB_00899338;
    uVar8 = uVar8 - 4;
    piVar12 = piVar9 + 1;
    piVar6 = piVar16 + 1;
  } while (3 < uVar8);
  cVar1 = (char)piVar9[1];
  uVar15 = (undefined3)(uVar8 >> 8);
  uVar8 = CONCAT31(uVar15,cVar1);
  if (((cVar1 == (char)piVar16[1]) &&
      (uVar8 = CONCAT31(uVar15,*(char *)((int)piVar9 + 5)),
      *(char *)((int)piVar9 + 5) == *(char *)((int)piVar16 + 5))) &&
     (*(char *)((int)piVar9 + 6) == *(char *)((int)piVar16 + 6))) {
    if ((*param_5 & 4) == 0) {
      __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
      return;
    }
    lVar18 = FUN_00896bd0(param_1,param_2);
    local_8c = (int)lVar18;
    if (local_8c == 0) {
      uVar7 = FUN_00897190(0,10);
      *(undefined2 *)(param_5[8] + 4) = uVar7;
      uVar7 = FUN_00897190(0,10);
      *(undefined2 *)(param_5[8] + 6) = uVar7;
      uVar7 = FUN_00897190(0,10);
      *(undefined2 *)(param_5[8] + 8) = uVar7;
      uVar7 = FUN_00897190(0,10);
      *(undefined2 *)(param_5[8] + 10) = uVar7;
      uVar8 = param_5[8];
      *(short *)(uVar8 + 0xc) = *(short *)(uVar8 + 10) + *(short *)(uVar8 + 6);
      *(short *)(param_5[8] + 0xe) = -*(short *)(param_5[8] + 10);
      *param_5 = *param_5 | 8;
      __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
      return;
    }
    goto LAB_0089967e;
  }
LAB_00899338:
  iVar4 = *param_1;
  if (iVar4 == 0x544e4f46) {
    lVar18 = FUN_00896bd0(param_1,param_2);
    local_8c = (int)lVar18;
    puVar19 = param_5;
    if (local_8c == 0) {
      FUN_00896b20();
      uVar17 = FUN_00896b60(0x20,&local_94);
      uVar8 = local_90;
      puVar19 = param_5;
      lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),local_8c);
      if ((void *)uVar17 != (void *)0x0) {
        FUN_00891fe0(local_90,*(undefined4 *)param_5[8]);
        _Size = (int)local_94 + 1;
        *(undefined4 *)param_5[8] = 0;
        uVar10 = FUN_00894f00(uVar8,1,0,_Size,0,&local_8c);
        puVar5 = (undefined4 *)param_5[8];
        *puVar5 = uVar10;
        lVar18 = CONCAT44(puVar5,local_8c);
        if (local_8c == 0) {
          memcpy(*(void **)param_5[8],(void *)uVar17,_Size);
          uVar17 = FUN_00897470(param_5[9]);
          lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),local_8c);
          if ((int)uVar17 == 0) {
            *param_5 = *param_5 | 2;
            __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
            return;
          }
        }
      }
    }
    goto LAB_0089967e;
  }
  if (iVar4 != 0x455a4953) {
    lVar18 = (ulonglong)uVar8 << 0x20;
    if ((iVar4 == 0x52414843) && (lVar18 = (ulonglong)uVar8 << 0x20, (char)param_1[1] == 'S')) {
      if ((*param_5 & 8) == 0) goto LAB_008995b1;
      *(int *)(param_5[8] + 0x28) = (int)*(short *)(param_5[8] + 0xc);
      sprintf(local_88,"%hd",(int)*(short *)(param_5[8] + 0xc));
      lVar18 = FUN_008976e0("FONT_ASCENT",local_88);
      local_8c = (int)lVar18;
      if (local_8c == 0) {
        *(int *)(param_5[8] + 0x2c) = (int)*(short *)(param_5[8] + 0xe);
        sprintf(local_88,"%hd",(int)*(short *)(param_5[8] + 0xe));
        uVar17 = FUN_008976e0("FONT_DESCENT",local_88);
        lVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),local_8c);
        if ((int)uVar17 == 0) {
          *(undefined2 *)(param_5[8] + 0x4084) = 1;
          *local_94 = FUN_00897a90;
          __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
          return;
        }
      }
    }
    goto LAB_0089967e;
  }
  if ((*param_5 & 2) == 0) {
    __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
    return;
  }
  lVar18 = FUN_00896bd0(param_1,param_2);
  local_8c = (int)lVar18;
  if (local_8c != 0) goto LAB_0089967e;
  uVar10 = FUN_00896ff0(0,10);
  *(undefined4 *)(param_5[8] + 0x10) = uVar10;
  uVar10 = FUN_00896ff0(0,10);
  *(undefined4 *)(param_5[8] + 0x14) = uVar10;
  uVar10 = FUN_00896ff0(0,10);
  *(undefined4 *)(param_5[8] + 0x18) = uVar10;
  if (param_5[0x80c] != 5) {
    *(undefined2 *)(param_5[8] + 0x4086) = 1;
    goto LAB_0089957d;
  }
  uVar7 = FUN_00897190(0,10);
  *(undefined2 *)(param_5[8] + 0x4086) = uVar7;
  uVar2 = *(ushort *)(param_5[8] + 0x4086);
  local_90 = (uint)uVar2;
  uVar11 = 0;
  uVar13 = 0;
  if (uVar2 == 0) {
LAB_00899530:
    local_90 = (uint)(ushort)(1 << ((byte)uVar11 & 0x1f));
  }
  else {
    do {
      if ((local_90 & 1) != 0) {
        uVar11 = uVar13;
      }
      local_90 = local_90 >> 1;
      uVar13 = uVar13 + 1;
    } while ((short)local_90 != 0);
    if (uVar11 < 4) goto LAB_00899530;
    local_90 = 8;
  }
  uVar11 = (ushort)local_90;
  if ((uVar11 < uVar2) || (uVar2 != uVar11)) {
    *(ushort *)(param_5[8] + 0x4086) = uVar11 * 2;
    *param_5 = *param_5 | 4;
    __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
    return;
  }
LAB_0089957d:
  *param_5 = *param_5 | 4;
  __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
  return;
}


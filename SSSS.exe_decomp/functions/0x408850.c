// rea decompile_all
// name: FUN_00408850
// address: 0x408850
// body: available
// range: 0x408850-0x408fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00408850(int *param_1,UINT param_2,HWND param_3)

{
  code *pcVar1;
  HWND hWnd;
  int *piVar2;
  int iVar3;
  DWORD dwStyle;
  undefined4 uVar4;
  uint *puVar5;
  UINT UVar6;
  int iVar7;
  HDROP in_EDX;
  LPSTR unaff_ESI;
  UINT UVar8;
  uint *puVar9;
  BOOL BVar10;
  undefined1 auStack_e4 [4];
  HWND pHStack_e0;
  HDROP pHStack_dc;
  LPSTR pCStack_d8;
  UINT UStack_d4;
  HWND pHStack_d0;
  HDROP pHStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_b4;
  UINT local_b0;
  uint local_ac;
  tagRECT tStack_a8;
  tagRECT tStack_98;
  uint auStack_88 [4];
  LPSTR pCStack_78;
  uint uStack_50;
  uint uStack_4c;
  void *pvStack_44;
  uint uStack_3c;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f27153;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&uStack_b4;
  uStack_c4 = DAT_01ed6da0 ^ (uint)(auStack_e4 + 0x24);
  ExceptionList = &local_14;
  pHStack_d0 = param_3;
  local_b0 = param_2;
  UStack_d4 = param_2;
  pCStack_d8 = (LPSTR)0x4088bb;
  pHStack_cc = in_EDX;
  tStack_a8.right = (LONG)in_EDX;
  (**(code **)(*DAT_026b62f0 + 0x1c))();
  pHStack_e0 = param_3;
  pHStack_dc = in_EDX;
  pCStack_d8 = unaff_ESI;
  (**(code **)(*DAT_026b62f4 + 0x1c))();
  (**(code **)(*DAT_026b62f8 + 0x1c))(pHStack_d0,param_3);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x3c))(pHStack_e0,param_3);
  }
  if ((HWND)0x104 < param_3) {
    if (param_3 < (HWND)0x20b) {
      if (param_3 == (HWND)0x20a) {
switchD_00408cc2_caseD_204:
        if (param_3 == (HWND)0x202) {
          in_EDX = (HDROP)((uint)in_EDX | 1);
        }
        else if (param_3 == (HWND)0x205) {
          in_EDX = (HDROP)((uint)in_EDX | 2);
        }
        else if (param_3 == (HWND)0x208) {
          in_EDX = (HDROP)((uint)in_EDX | 0x10);
        }
        switch(param_3) {
        case (HWND)0x201:
        case (HWND)0x204:
        case (HWND)0x207:
          if (param_1[0x1a5] == 0) {
            SetCapture(pHStack_e0);
          }
          param_1[0x1a5] = param_1[0x1a5] | (uint)in_EDX & 0x13;
          break;
        case (HWND)0x202:
        case (HWND)0x205:
        case (HWND)0x208:
          puVar5 = (uint *)(param_1 + 0x1a5);
          *puVar5 = *puVar5 & ~((uint)in_EDX & 0x13);
          if (*puVar5 == 0) {
            ReleaseCapture();
          }
        }
      }
      else if (param_3 < (HWND)0x203) {
        if ((HWND)0x1ff < param_3) goto switchD_00408cc2_caseD_204;
        if (param_3 == (HWND)0x106) {
          if (in_EDX == (HDROP)0x20) goto LAB_00408fca;
        }
        else if ((param_3 == (HWND)0x112) &&
                ((((uint)in_EDX & 0xfff0) == 0xf140 || (((uint)in_EDX & 0xfff0) == 0xf170))))
        goto LAB_00408fca;
      }
      else {
        switch(param_3) {
        case (HWND)0x204:
        case (HWND)0x205:
        case (HWND)0x207:
        case (HWND)0x208:
          goto switchD_00408cc2_caseD_204;
        }
      }
    }
    else {
      switch(param_3) {
      case (HWND)0x215:
        if (param_1[0x1aa] != 0) {
          PostMessageW(pHStack_e0,0x232,0,0);
        }
        break;
      case (HWND)0x231:
        if (param_1[0x1aa] == 0) {
          param_1[0x1aa] = 1;
          GetClientRect(pHStack_e0,(LPRECT)(param_1 + 0x1ab));
          (**(code **)(*param_1 + 0x3c))(1);
        }
        break;
      case (HWND)0x232:
        if (param_1[0x1aa] != 0) {
          param_1[0x1aa] = 0;
          if (param_1[0x1a8] == 0) {
            GetClientRect(pHStack_e0,&tStack_98);
            BVar10 = EqualRect((RECT *)(param_1 + 0x1ab),&tStack_98);
            if (BVar10 == 0) {
              puVar5 = (uint *)(**(code **)(*param_1 + 0x78))();
              puVar9 = auStack_88;
              for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
                *puVar9 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar9 = puVar9 + 1;
              }
              if (uStack_50 == 0) {
                auStack_88[3] = tStack_98.right;
                pCStack_78 = (LPSTR)tStack_98.bottom;
                (**(code **)(*param_1 + 0x7c))(auStack_88);
              }
            }
          }
          (**(code **)(*param_1 + 0x3c))(0);
        }
        break;
      case (HWND)0x233:
        UVar8 = 0;
        tStack_a8.left = 0;
        tStack_a8.top = 0;
        DragQueryPoint(in_EDX,(LPPOINT)&tStack_a8);
        UStack_d4 = DragQueryFileW(in_EDX,0xffffffff,(LPWSTR)0x0,0);
        FUN_00409680(UStack_d4);
        tStack_98.left = 0;
        tStack_98.top = 0;
        tStack_98.right = 0;
        uStack_3c = 1;
        pCStack_d8 = (LPSTR)0x0;
        if (UStack_d4 != 0) {
          do {
            UVar6 = DragQueryFileA(in_EDX,UVar8,(LPSTR)0x0,0);
            pCStack_d8 = (LPSTR)((int)pCStack_d8 + UVar6 + 1);
            *(UINT *)(uStack_c8 + UVar8 * 4) = UVar6 + 1;
            UVar8 = UVar8 + 1;
          } while (UVar8 < UStack_d4);
        }
        FUN_00409740();
        UVar8 = 0;
        pCStack_d8 = (LPSTR)tStack_98.left;
        if (UStack_d4 != 0) {
          do {
            pHStack_cc = *(HDROP *)(uStack_c8 + UVar8 * 4);
            DragQueryFileA(in_EDX,UVar8,pCStack_d8,(UINT)pHStack_cc);
            *(LPSTR *)(uStack_c8 + UVar8 * 4) = pCStack_d8;
            pCStack_d8 = pCStack_d8 + (int)pHStack_cc;
            UVar8 = UVar8 + 1;
          } while (UVar8 < UStack_d4);
        }
        DragFinish(in_EDX);
        piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
        local_b0 = UStack_d4;
        uStack_b4 = tStack_a8.top;
        local_ac = uStack_c8;
        (**(code **)(*piVar2 + 0x34))(auStack_e4 + 0x2c);
        uStack_3c = uStack_3c & 0xffffff00;
        if ((LPSTR)tStack_98.left != (LPSTR)0x0) {
          if ((&DAT_02480db0)[(uint)tStack_98.left >> 0x10] == '\0') {
            FUN_00402b90(tStack_98.left);
          }
          else {
            FUN_00402af0(tStack_98.left);
          }
        }
        uStack_3c = 0xffffffff;
        if (uStack_c8 != 0) {
          if ((&DAT_02480db0)[uStack_c8 >> 0x10] == '\0') {
            FUN_00402b90(uStack_c8);
          }
          else {
            FUN_00402af0(uStack_c8);
          }
        }
      }
    }
    goto switchD_0040892c_caseD_3;
  }
  if (param_3 == (HWND)0x104) {
    if (in_EDX == (HDROP)0xd) {
      if ((((uint)pHStack_dc & 0x40000000) == 0) && (((uint)pHStack_dc & 0x20000000) != 0)) {
        puVar5 = (uint *)(**(code **)(*param_1 + 0x78))();
        pcVar1 = *(code **)(*param_1 + 0x7c);
        puVar9 = auStack_88;
        for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        uStack_50 = (uint)(uStack_50 == 0);
        (*pcVar1)(auStack_88);
      }
      goto LAB_00408fca;
    }
    if ((in_EDX == (HDROP)0x12) || (in_EDX == (HDROP)0x79)) goto LAB_00408fca;
    goto switchD_0040892c_caseD_3;
  }
  switch(param_3) {
  case (HWND)0x1:
    FUN_0046fee0(pHStack_e0);
    break;
  case (HWND)0x2:
    FUN_0046ff20(pHStack_e0);
    PostQuitMessage(0);
    break;
  case (HWND)0x5:
    if (in_EDX == (HDROP)0x0) {
LAB_00408a3f:
      param_1[0x1a8] = 0;
      if (param_1[0x1aa] == 0) {
        pCStack_d8 = (LPSTR)((uint)pHStack_dc >> 0x10);
        puVar5 = (uint *)(**(code **)(*param_1 + 0x78))();
        puVar9 = auStack_88;
        for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        if (((((uint)pHStack_dc & 0xffff) != auStack_88[3]) || (pCStack_d8 != pCStack_78)) &&
           (uStack_50 == 0)) {
          auStack_88[3] = (uint)pHStack_dc & 0xffff;
          pCStack_78 = pCStack_d8;
          (**(code **)(*param_1 + 0x7c))(auStack_88);
        }
      }
    }
    else if (in_EDX == (HDROP)0x1) {
      param_1[0x1a8] = 1;
    }
    else if (in_EDX == (HDROP)0x2) goto LAB_00408a3f;
    break;
  case (HWND)0x6:
    if (((uint)in_EDX & 0xffff) == 0) {
      param_1[0x1a6] = 0;
      FUN_0046be20(0);
    }
    else if (((uint)in_EDX & 0xffff) - 1 < 2) {
      param_1[0x1a6] = 1;
      FUN_0046be20(1);
    }
    break;
  case (HWND)0x7:
    param_1[0x1a7] = 1;
    break;
  case (HWND)0x8:
    param_1[0x1a7] = 0;
    break;
  case (HWND)0xf:
    if ((param_1[0x1aa] != 0) &&
       (piVar2 = (int *)(**(code **)(*DAT_026b68e0 + 0x8c))(), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x44))(piVar2,0,0,pHStack_e0,0);
    }
    break;
  case (HWND)0x10:
    iVar7 = FUN_00449f70();
    if (iVar7 != 0) {
      uVar4 = FUN_0044a0c0("$Afx/DisableAutoExit");
      FUN_0044a430("$Windows/IgnoreClose",uVar4);
    }
    iVar7 = FUN_0044a0c0("$Windows/IgnoreClose");
    goto joined_r0x00408940;
  case (HWND)0x1a:
    FUN_0046bdb0();
    break;
  case (HWND)0x1c:
    iVar7 = (**(code **)(*param_1 + 0x78))();
    hWnd = pHStack_e0;
    if (((*(int *)(iVar7 + 0x38) != 0) && (in_EDX == (HDROP)0x0)) &&
       (BVar10 = IsWindowVisible(pHStack_e0), BVar10 != 0)) {
      ShowWindow(hWnd,7);
    }
    DAT_02490db0 = (uint)(in_EDX == (HDROP)0x1);
    break;
  case (HWND)0x20:
    iVar7 = FUN_00408760();
joined_r0x00408940:
    if (iVar7 != 0) goto LAB_00408fca;
    break;
  case (HWND)0x24:
    iVar7 = FUN_0044a0c0("$Windows/MaxScreenWidth");
    iVar3 = FUN_0044a0c0("$Windows/MaxScreenHeight");
    if ((iVar7 == 0) || (iVar3 == 0)) {
      iVar7 = GetSystemMetrics(0x4e);
      iVar3 = GetSystemMetrics(0x4f);
    }
    BVar10 = 0;
    tStack_a8.top = 0;
    tStack_a8.right = 0;
    tStack_a8.bottom = 0;
    tStack_a8.left = 0;
    dwStyle = GetWindowLongW(pHStack_e0,-0x10);
    AdjustWindowRect(&tStack_a8,dwStyle,BVar10);
    pHStack_dc[8].unused = tStack_a8.right + (iVar7 - tStack_a8.left);
    pHStack_dc[9].unused = iVar3 + (tStack_a8.bottom - tStack_a8.top);
  }
switchD_0040892c_caseD_3:
  DefWindowProcW(pHStack_e0,(UINT)param_3,(WPARAM)pHStack_d0,(LPARAM)pHStack_dc);
LAB_00408fca:
  ExceptionList = pvStack_44;
  __security_check_cookie(uStack_4c ^ (uint)auStack_e4);
  return;
}


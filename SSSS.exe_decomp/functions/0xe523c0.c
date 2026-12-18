// rea decompile_all
// name: FUN_00e523c0
// address: 0xe523c0
// body: available
// range: 0xe523c0-0xe52499 inclusive
// range: 0xe524a0-0xe52a0c inclusive
// range: 0xe52a10-0xe52ad6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e523c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int in_ECX;
  int unaff_EBX;
  char *unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar10;
  undefined4 *unaff_retaddr;
  undefined1 auStack_e6 [2];
  int local_e4;
  uint local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c4;
  undefined4 local_b8;
  undefined1 local_b0 [24];
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  FUN_00e74050(param_3);
  if (*(int *)(in_ECX + 0xc) != 0) {
    *param_2 = *(undefined4 *)(*(int *)(in_ECX + 8) + -4 + *(int *)(in_ECX + 0xc) * 4);
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
    *param_1 = 0;
    FUN_00e741b0();
    return param_1;
  }
  *param_2 = 0;
  pcVar3 = (char *)FUN_00e741e0((int)&uStack_d0 + 3);
  piVar2 = local_b8;
  if (*pcVar3 == '\0') {
    FUN_009bd0a0("End of stream");
    *param_1 = 1;
    FUN_00e741b0();
    return param_1;
  }
  local_e4 = 0;
  local_e0 = 0x80000000;
  iVar4 = (**(code **)(*local_b8 + 0x1c))(local_b0,0x20);
  while (iVar4 != 0) {
    if ((char)local_b8 == '<') {
      if (iVar4 < 2) break;
      local_b8._1_1_ = (char)((uint)local_b8 >> 8);
      if (local_b8._1_1_ == '?') {
        FUN_00e52000(&local_b8,0x20,0);
      }
      else if ((iVar4 < 4) || (iVar4 = strncmp("!--",(char *)((int)&local_b8 + 1),3), iVar4 != 0)) {
        if (unaff_EBX == 0) {
          local_e4 = 0;
          local_e0 = 0;
          uStack_dc = 0x80000000;
          FUN_00e52000(&local_b8,0x20,&local_e4);
          if (local_e0 == 0) {
            FUN_009bd130(in_ECX + 0x14,"Empty tag");
            *puStack_4 = 1;
            local_e0 = 0;
            if ((uStack_dc & 0x80000000) == 0) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e4,uStack_dc & 0x3fffffff);
            }
            local_e4 = 0;
            uStack_dc = 0x80000000;
            (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBP,0);
            goto LAB_00e525bd;
          }
          if (local_e0 == (uStack_dc & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_e4,1);
          }
          *(undefined1 *)(local_e0 + local_e4) = 0;
          local_e0 = local_e0 + 1;
          uVar8 = FUN_00e51960(local_e4,local_e4);
          if (uVar8 == 0xffffffff) {
            FUN_009bd130(in_ECX + 0x14,"Bad tag");
            *puStack_4 = 1;
            local_e0 = 0;
            if ((uStack_dc & 0x80000000) == 0) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e4,uStack_dc & 0x3fffffff);
            }
            local_e4 = 0;
            uStack_dc = 0x80000000;
            (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBP,0);
            goto LAB_00e525bd;
          }
          local_e0 = uVar8;
          if (*(char *)(local_e4 + 1) != '/') {
            bVar10 = *(char *)(local_e4 + -1 + uVar8) == '/';
            uStack_d8 = CONCAT13(bVar10,(undefined3)uStack_d8);
            if (bVar10) {
              *(undefined1 *)(local_e4 + -1 + uVar8) = 0;
              local_e0 = uVar8 - 1;
            }
            uVar8 = 0;
            if ((int)local_e0 < 1) goto LAB_00e5293b;
            goto LAB_00e52930;
          }
          FUN_009dff00(local_e4 + 2);
          pvVar5 = TlsGetValue(DAT_022a13a8);
          iVar4 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x10);
          if (iVar4 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_00e52f50(uStack_94);
          }
          *unaff_retaddr = uVar6;
          *puStack_4 = 0;
          FUN_009ca990();
          local_e0 = 0;
          if ((uStack_dc & 0x80000000) == 0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e4,uStack_dc & 0x3fffffff);
          }
          local_e4 = 0;
          uStack_dc = 0x80000000;
          (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBP,0);
          goto LAB_00e525bd;
        }
        iVar4 = 0;
        if (0 < unaff_EBX) {
          do {
            cVar1 = unaff_EBP[iVar4];
            if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\n')) && (cVar1 != '\r')) break;
            iVar4 = iVar4 + 1;
          } while (iVar4 < unaff_EBX);
        }
        if (iVar4 != unaff_EBX) {
          if (unaff_EBX == 0) {
            FUN_009afc20(&PTR_vftable_01b05524,auStack_e6 + -10,1);
          }
          unaff_EBP[unaff_EBX] = '\0';
          iVar4 = FUN_00e51960(unaff_EBP,unaff_EBP);
          if ((iVar4 == 1) && (*unaff_EBP == '\0')) {
            pvVar5 = TlsGetValue(DAT_022a13a8);
            iVar4 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x10);
            if (iVar4 == 0) {
LAB_00e52673:
              uVar6 = 0;
            }
            else {
              uVar6 = FUN_00e53000(0);
            }
          }
          else {
            pvVar5 = TlsGetValue(DAT_022a13a8);
            iVar7 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x10);
            if (iVar7 == 0) goto LAB_00e52673;
            uVar6 = FUN_00e53090(unaff_EBP,iVar4);
          }
          *unaff_retaddr = uVar6;
          *puStack_4 = 0;
          (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBP,0);
          goto LAB_00e525bd;
        }
        unaff_EBX = 0;
      }
      else {
        FUN_00e51b70(0x20);
      }
    }
    else {
      FUN_00e52070(&local_b8,0x20,auStack_e6 + -10);
    }
    iVar4 = (**(code **)(*piVar2 + 0x1c))(&local_b8,0x20);
  }
  FUN_009bd130(in_ECX + 0x14,"premature end of stream");
  *puStack_4 = 1;
  (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBP,0);
LAB_00e525bd:
  FUN_00e741b0();
  return puStack_4;
  while (uVar8 = uVar8 + 1, (int)uVar8 < (int)local_e0) {
LAB_00e52930:
    if (*(char *)(local_e4 + uVar8) == ' ') break;
  }
LAB_00e5293b:
  iStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0x80000000;
  if (uVar8 != local_e0) {
    FUN_00e51e10(auStack_98);
    *(undefined1 *)(local_e4 + uVar8) = 0;
    local_e0 = uVar8;
  }
  iVar4 = local_e4 + 1;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  iVar7 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x1c);
  if (iVar7 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_00e53650(iVar4);
  }
  FUN_00e52b70(&uStack_d8);
  if (uStack_dc._3_1_ != '\0') {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    iVar7 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x10);
    if (iVar7 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_00e52f50(iVar4);
    }
    (**(code **)(*piStack_c4 + 0x14))(uVar9);
  }
  *puStack_4 = uVar6;
  *puStack_8 = 0;
  iVar4 = iStack_d4;
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    FUN_009bd090();
    FUN_009bd090();
  }
  iStack_d4 = 0;
  if ((uStack_d0 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_d8,uStack_d0 * 8);
  }
  uStack_d8 = 0;
  uStack_d0 = 0x80000000;
  local_e4 = 0;
  if ((local_e0 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(0,local_e0 & 0x3fffffff);
  }
  local_e0 = 0x80000000;
  (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_ESI,0);
  FUN_00e741b0();
  return puStack_8;
}


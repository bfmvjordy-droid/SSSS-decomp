// rea decompile_all
// name: FUN_004c2990
// address: 0x4c2990
// body: available
// range: 0x4c2990-0x4c2ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004c2990(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *_Dst;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  void *pvStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  void *pvStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  LPCRITICAL_SECTION local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 local_28 [4];
  uint uStack_24;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f1e608;
  local_14 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 0xb0U;
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x2c) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x10);
    local_48 = in_ECX;
    local_38 = lpCriticalSection;
    do {
      EnterCriticalSection(lpCriticalSection);
      local_c = 0;
      (**(code **)(**(int **)(in_ECX + 0xf064) + 100))(*(int **)(in_ECX + 0xf064),local_28,uVar1);
      if (uStack_24 < 4) {
        iStack_68 = 4 - uStack_24;
        do {
          _Dst = (void *)(*(int *)(in_ECX + 0xf060) * 0x3000 + 0x3060 + in_ECX);
          pvStack_64 = _Dst;
          if (*(code **)(in_ECX + 8) == (code *)0x0) {
            uStack_a4 = 0x200;
            memset(_Dst,0,0x3000);
LAB_004c2d10:
            iStack_9c = uStack_a4 * 0x18;
            iStack_a0 = 0;
            iStack_94 = 0;
            puStack_90 = (undefined4 *)0x0;
            iStack_8c = 0;
            uStack_88 = 0;
            uStack_84 = 0;
            uStack_80 = 0;
            pvStack_98 = _Dst;
            (**(code **)(**(int **)(in_ECX + 0xf064) + 0x54))
                      (*(int **)(in_ECX + 0xf064),&iStack_a0,0);
          }
          else {
            iStack_a0 = in_ECX + 0x60;
            pvStack_98 = (void *)(in_ECX + 0x1060);
            iStack_9c = in_ECX + 0x860;
            puStack_90 = (undefined4 *)(in_ECX + 0x2060);
            iStack_94 = in_ECX + 0x1860;
            iStack_8c = in_ECX + 0x2860;
            uStack_a4 = (**(code **)(in_ECX + 8))(6,&iStack_a0,0x200,*(undefined4 *)(in_ECX + 0xc));
            uVar5 = 0;
            if (3 < (int)uStack_a4) {
              iStack_78 = iStack_a0 - iStack_9c;
              iStack_74 = (int)pvStack_98 - iStack_9c;
              iStack_70 = iStack_94 - iStack_9c;
              iStack_7c = (int)puStack_90 - iStack_9c;
              iStack_60 = iStack_8c - iStack_9c;
              iStack_3c = iStack_a0 - (int)pvStack_98;
              iStack_4c = iStack_94 - (int)pvStack_98;
              iStack_2c = (int)puStack_90 - (int)pvStack_98;
              iStack_44 = iStack_8c - (int)pvStack_98;
              iStack_5c = iStack_a0 - iStack_94;
              iStack_58 = (int)puStack_90 - iStack_94;
              iStack_50 = iStack_8c - iStack_94;
              iStack_30 = iStack_a0 - (int)puStack_90;
              iStack_34 = iStack_8c - (int)puStack_90;
              iStack_6c = (uStack_a4 - 4 >> 2) + 1;
              uVar5 = iStack_6c * 4;
              puVar2 = (undefined4 *)((int)_Dst + 8);
              puVar4 = (undefined4 *)(iStack_9c + 4);
              puVar6 = (undefined4 *)((int)pvStack_98 + 8);
              puVar7 = (undefined4 *)(iStack_94 + 0xc);
              puVar9 = puStack_90;
              do {
                puVar2[-2] = *(undefined4 *)(iStack_30 + (int)puVar9);
                puVar3 = puVar4 + 4;
                puVar2[-1] = puVar4[-1];
                puVar8 = puVar7 + 4;
                *puVar2 = puVar6[-2];
                iStack_6c = iStack_6c + -1;
                puVar2[1] = puVar7[-3];
                puVar2[2] = *puVar9;
                puVar2[3] = *(undefined4 *)(iStack_34 + -0x10 + (int)(puVar9 + 4));
                puVar2[4] = *(undefined4 *)(iStack_78 + -0x10 + (int)puVar3);
                puVar2[5] = *puVar4;
                puVar2[6] = *(undefined4 *)(iStack_74 + -0x10 + (int)puVar3);
                puVar2[7] = *(undefined4 *)(iStack_70 + -0x10 + (int)puVar3);
                puVar2[8] = *(undefined4 *)(iStack_7c + -0x10 + (int)puVar3);
                puVar2[9] = *(undefined4 *)((int)puVar4 + iStack_60);
                puVar2[10] = *(undefined4 *)((int)puVar6 + iStack_3c);
                puVar2[0xb] = puVar4[1];
                puVar2[0xc] = *puVar6;
                puVar2[0xd] = *(undefined4 *)((int)puVar6 + iStack_4c);
                puVar2[0xe] = *(undefined4 *)((int)puVar6 + iStack_2c);
                puVar2[0xf] = *(undefined4 *)(iStack_44 + -0x10 + (int)(puVar6 + 4));
                puVar2[0x10] = *(undefined4 *)(iStack_5c + -0x10 + (int)puVar8);
                puVar2[0x11] = puVar4[2];
                puVar2[0x12] = puVar6[1];
                puVar2[0x13] = *puVar7;
                puVar2[0x14] = *(undefined4 *)(iStack_58 + -0x10 + (int)puVar8);
                puVar2[0x15] = *(undefined4 *)(iStack_50 + -0x10 + (int)puVar8);
                puVar2 = puVar2 + 0x18;
                puVar4 = puVar3;
                puVar6 = puVar6 + 4;
                puVar7 = puVar8;
                puVar9 = puVar9 + 4;
              } while (iStack_6c != 0);
              iStack_6c = 0;
              _Dst = pvStack_64;
              in_ECX = local_48;
              uStack_40 = uVar5;
            }
            if (uVar5 < uStack_a4) {
              iStack_78 = iStack_a0 - iStack_9c;
              iStack_74 = (int)pvStack_98 - iStack_9c;
              iStack_70 = iStack_94 - iStack_9c;
              iStack_7c = (int)puStack_90 - iStack_9c;
              iVar10 = uStack_a4 - uVar5;
              puVar2 = (undefined4 *)(iStack_9c + uVar5 * 4);
              puVar4 = (undefined4 *)((int)_Dst + uVar5 * 0x18 + 8);
              do {
                puVar4[-2] = *(undefined4 *)(iStack_78 + (int)puVar2);
                puVar6 = puVar2 + 1;
                iVar10 = iVar10 + -1;
                puVar4[-1] = *puVar2;
                *puVar4 = *(undefined4 *)(iStack_74 + -4 + (int)puVar6);
                puVar4[1] = *(undefined4 *)(iStack_70 + -4 + (int)puVar6);
                puVar4[2] = *(undefined4 *)(iStack_7c + -4 + (int)puVar6);
                puVar4[3] = *(undefined4 *)((int)puVar2 + (iStack_8c - iStack_9c));
                puVar2 = puVar6;
                puVar4 = puVar4 + 6;
              } while (iVar10 != 0);
              _Dst = pvStack_64;
            }
            if (uStack_a4 != 0) goto LAB_004c2d10;
          }
          *(int *)(in_ECX + 0xf060) = *(int *)(in_ECX + 0xf060) + 1;
          if (3 < *(int *)(in_ECX + 0xf060)) {
            *(undefined4 *)(in_ECX + 0xf060) = 0;
          }
          iStack_68 = iStack_68 + -1;
        } while (iStack_68 != 0);
        iStack_68 = 0;
        lpCriticalSection = local_38;
      }
      local_c = 0xffffffff;
      LeaveCriticalSection(lpCriticalSection);
      Sleep(10);
    } while (*(int *)(in_ECX + 0x2c) == 0);
  }
  ExceptionList = local_14;
  return 0;
}


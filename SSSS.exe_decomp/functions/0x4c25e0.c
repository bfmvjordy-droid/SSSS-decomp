// rea decompile_all
// name: FUN_004c25e0
// address: 0x4c25e0
// body: available
// range: 0x4c25e0-0x4c2988 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c25e0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *_Dst;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 local_9c [4];
  uint local_98;
  int local_8c;
  int local_88;
  int local_84;
  LPCRITICAL_SECTION local_80;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  void *local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  void *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1e338;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10);
  local_80 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 0xf064) + 100))(*(int **)(param_1 + 0xf064),local_9c,uVar1);
  if (local_98 < 4) {
    local_54 = 4 - local_98;
    do {
      _Dst = (void *)(*(int *)(param_1 + 0xf060) * 0x3000 + 0x3060 + param_1);
      local_58 = _Dst;
      if (*(code **)(param_1 + 8) == (code *)0x0) {
        local_18 = 0x200;
        memset(_Dst,0,0x3000);
LAB_004c28e6:
        local_38 = local_18 * 0x18;
        local_3c = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_20 = (undefined4 *)0x0;
        local_1c = 0;
        local_34 = _Dst;
        (**(code **)(**(int **)(param_1 + 0xf064) + 0x54))(*(int **)(param_1 + 0xf064),&local_3c,0);
      }
      else {
        local_30 = param_1 + 0x60;
        local_28 = param_1 + 0x1060;
        local_2c = param_1 + 0x860;
        local_20 = (undefined4 *)(param_1 + 0x2060);
        local_24 = param_1 + 0x1860;
        local_1c = param_1 + 0x2860;
        local_18 = (**(code **)(param_1 + 8))(6,&local_30,0x200,*(undefined4 *)(param_1 + 0xc));
        uVar1 = 0;
        if (3 < (int)local_18) {
          local_44 = local_30 - local_2c;
          local_48 = local_28 - local_2c;
          local_4c = local_24 - local_2c;
          local_40 = (int)local_20 - local_2c;
          local_5c = local_1c - local_2c;
          local_6c = local_30 - local_28;
          local_8c = local_24 - local_28;
          local_74 = (int)local_20 - local_28;
          local_84 = local_1c - local_28;
          local_60 = local_30 - local_24;
          local_68 = (int)local_20 - local_24;
          local_70 = local_1c - local_24;
          local_88 = local_30 - (int)local_20;
          local_64 = local_1c - (int)local_20;
          local_50 = (local_18 - 4 >> 2) + 1;
          uVar1 = local_50 * 4;
          puVar2 = (undefined4 *)((int)_Dst + 8);
          puVar3 = (undefined4 *)(local_2c + 4);
          puVar4 = (undefined4 *)(local_28 + 8);
          puVar5 = (undefined4 *)(local_24 + 0xc);
          puVar7 = local_20;
          do {
            puVar2[-2] = *(undefined4 *)(local_88 + (int)puVar7);
            puVar2[-1] = puVar3[-1];
            puVar6 = puVar5 + 4;
            *puVar2 = puVar4[-2];
            local_50 = local_50 + -1;
            puVar2[1] = puVar5[-3];
            puVar2[2] = *puVar7;
            puVar2[3] = *(undefined4 *)(local_64 + -0x10 + (int)(puVar7 + 4));
            puVar2[4] = *(undefined4 *)((int)puVar3 + local_44);
            puVar2[5] = *puVar3;
            puVar2[6] = *(undefined4 *)((int)puVar3 + local_48);
            puVar2[7] = *(undefined4 *)((int)puVar3 + local_4c);
            puVar2[8] = *(undefined4 *)((int)puVar3 + local_40);
            puVar2[9] = *(undefined4 *)((int)puVar3 + local_5c);
            puVar2[10] = *(undefined4 *)((int)puVar4 + local_6c);
            puVar2[0xb] = puVar3[1];
            puVar2[0xc] = *puVar4;
            puVar2[0xd] = *(undefined4 *)((int)puVar4 + local_8c);
            puVar2[0xe] = *(undefined4 *)((int)puVar4 + local_74);
            puVar2[0xf] = *(undefined4 *)((int)puVar4 + local_84);
            puVar2[0x10] = *(undefined4 *)(local_60 + -0x10 + (int)puVar6);
            puVar2[0x11] = puVar3[2];
            puVar2[0x12] = puVar4[1];
            puVar2[0x13] = *puVar5;
            puVar2[0x14] = *(undefined4 *)(local_68 + -0x10 + (int)puVar6);
            puVar2[0x15] = *(undefined4 *)(local_70 + -0x10 + (int)puVar6);
            puVar2 = puVar2 + 0x18;
            puVar3 = puVar3 + 4;
            puVar4 = puVar4 + 4;
            puVar5 = puVar6;
            puVar7 = puVar7 + 4;
          } while (local_50 != 0);
          local_50 = 0;
          _Dst = local_58;
          local_78 = uVar1;
        }
        if (uVar1 < local_18) {
          local_44 = local_30 - local_2c;
          local_48 = local_28 - local_2c;
          local_4c = local_24 - local_2c;
          local_40 = (int)local_20 - local_2c;
          iVar8 = local_18 - uVar1;
          puVar2 = (undefined4 *)(local_2c + uVar1 * 4);
          puVar3 = (undefined4 *)((int)_Dst + uVar1 * 0x18 + 8);
          do {
            puVar3[-2] = *(undefined4 *)((int)puVar2 + local_44);
            iVar8 = iVar8 + -1;
            puVar3[-1] = *puVar2;
            *puVar3 = *(undefined4 *)((int)puVar2 + local_48);
            puVar3[1] = *(undefined4 *)((int)puVar2 + local_4c);
            puVar3[2] = *(undefined4 *)((int)puVar2 + local_40);
            puVar3[3] = *(undefined4 *)((int)puVar2 + (local_1c - local_2c));
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 6;
          } while (iVar8 != 0);
          _Dst = local_58;
        }
        if (local_18 != 0) goto LAB_004c28e6;
      }
      *(int *)(param_1 + 0xf060) = *(int *)(param_1 + 0xf060) + 1;
      if (3 < *(int *)(param_1 + 0xf060)) {
        *(undefined4 *)(param_1 + 0xf060) = 0;
      }
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    local_54 = 0;
    lpCriticalSection = local_80;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_10;
  return;
}


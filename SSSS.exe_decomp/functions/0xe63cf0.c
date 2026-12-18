// rea decompile_all
// name: FUN_00e63cf0
// address: 0xe63cf0
// body: available
// range: 0xe63cf0-0xe64351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void * FUN_00e63cf0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
                   undefined4 param_6)

{
  size_t *psVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  LPVOID pvVar7;
  void *_Dst;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  int local_90;
  uint local_8c;
  uint local_88;
  undefined4 *local_84;
  void *local_80;
  size_t local_7c;
  uint local_78;
  undefined1 local_71;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_1c;
  
  local_80 = (void *)0x0;
  local_7c = 0;
  local_78 = 0x80000000;
  FUN_009b7db0(&local_80);
  local_58 = 0;
  local_54 = 0;
  local_50 = 0x80000000;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x80000000;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_28 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0x80000000;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0xffffffff;
  FUN_009afc20(&PTR_vftable_01b05524,&local_90,8);
  puVar10 = (undefined4 *)(local_90 + local_8c * 8);
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = param_1;
    puVar10[1] = param_2;
  }
  local_8c = local_8c + 1;
  FUN_009dde90(&PTR_vftable_01b05524,param_1,1);
  local_64 = 0;
  local_60 = 0;
  local_5c = 0xffffffff;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0x80000000;
  FUN_00e40470(&DAT_01ed6600);
  FUN_00e40470(&DAT_01ed6600);
  FUN_00e4ee90(&local_a0,&local_84,param_6);
  local_a0 = 0;
  if (0 < (int)local_8c) {
    do {
      sVar2 = *(size_t *)(local_90 + local_a0 * 8);
      sVar5 = *(size_t *)(local_90 + 4 + local_a0 * 8);
      FUN_009dde90(&PTR_vftable_01b05524,sVar2,local_7c);
      iVar11 = local_48;
      pcVar4 = (char *)FUN_009bd930(&local_71);
      if (*pcVar4 != '\0') {
        sVar5 = (**(code **)(*param_4 + 0x18))(sVar2);
      }
      sVar3 = local_7c;
      if (local_98 == (local_94 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_9c,0xc);
      }
      psVar1 = (size_t *)(local_9c + local_98 * 0xc);
      if (psVar1 != (size_t *)0x0) {
        *psVar1 = sVar3;
        psVar1[1] = sVar2;
        psVar1[2] = sVar5;
      }
      local_98 = local_98 + 1;
      FUN_00e50a90(&local_84,sVar2,sVar5,uStack_1c,sVar5,&local_58);
      if (iVar11 < local_48) {
        iVar14 = iVar11 << 4;
        do {
          iVar12 = *(int *)(iVar14 + 4 + local_4c);
          if ((iVar12 != 0) && (iVar8 = *(int *)(iVar14 + 8 + local_4c), iVar8 != 0)) {
            if ((param_3 == (int *)0x0) || (iVar6 = FUN_009ddf50(iVar12,0), iVar6 == 0)) {
              iVar6 = FUN_009ddf50(iVar12,0);
              if (iVar6 == 0) {
                if (local_8c == (local_88 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,&local_90,8);
                }
                piVar13 = (int *)(local_90 + local_8c * 8);
                if (piVar13 != (int *)0x0) {
                  *piVar13 = iVar12;
                  piVar13[1] = iVar8;
                }
                local_8c = local_8c + 1;
                FUN_009dde90(&PTR_vftable_01b05524,iVar12,1);
              }
            }
            else {
              *(int *)(iVar14 + 4 + local_4c) = iVar6;
            }
          }
          iVar11 = iVar11 + 1;
          iVar14 = iVar14 + 0x10;
        } while (iVar11 < local_48);
      }
      local_a0 = local_a0 + 1;
    } while (local_a0 < (int)local_8c);
  }
  sVar2 = local_7c;
  iVar11 = 0;
  if (local_7c == 0) {
    FUN_00e4eed0();
    local_98 = 0;
    if ((local_94 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_9c,(local_94 & 0x3fffffff) * 0xc);
    }
    local_9c = 0;
    local_94 = 0x80000000;
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    local_8c = 0;
    if ((local_88 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_90,local_88 * 8);
    }
    local_90 = 0;
    local_88 = 0x80000000;
    FUN_00e51750();
    FUN_009b7e90();
    local_7c = 0;
    if ((local_78 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_80,local_78 & 0x3fffffff);
    }
    return (void *)0x0;
  }
  iVar14 = 4;
  if (param_5 != (int *)0x0) {
    iVar14 = local_98 * 8 + 4;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  _Dst = (void *)FUN_009aa760(*(undefined4 *)((int)pvVar7 + 0x2c),sVar2 + iVar14);
  local_84 = (undefined4 *)(local_7c + (int)_Dst);
  memcpy(_Dst,local_80,local_7c);
  iVar14 = 0;
  if (0 < local_54) {
    do {
      iVar8 = iVar14 * 8;
      iVar12 = iVar14 * 8;
      iVar14 = iVar14 + 1;
      *(int *)((int)_Dst + *(int *)(local_58 + iVar12)) = *(int *)(local_58 + 4 + iVar8) + (int)_Dst
      ;
    } while (iVar14 < local_54);
  }
  if (0 < local_48) {
    iVar14 = 0;
    do {
      iVar12 = *(int *)(iVar14 + 4 + local_4c);
      iVar8 = FUN_009ddf50(iVar12,0xffffffff);
      if (iVar8 != -1) {
        iVar12 = iVar8 + (int)_Dst;
      }
      iVar11 = iVar11 + 1;
      *(int *)((int)_Dst + *(int *)(iVar14 + local_4c)) = iVar12;
      iVar14 = iVar14 + 0x10;
    } while (iVar11 < local_48);
  }
  if ((param_3 != (int *)0x0) && (iVar11 = 0, 0 < (int)local_98)) {
    iVar14 = 0;
    do {
      FUN_009dde90(&PTR_vftable_01b05524,*(undefined4 *)(iVar14 + 4 + local_9c),
                   *(int *)(iVar14 + local_9c) + (int)_Dst);
      iVar11 = iVar11 + 1;
      iVar14 = iVar14 + 0xc;
    } while (iVar11 < (int)local_98);
  }
  if (param_5 == (int *)0x0) {
    *local_84 = 0;
  }
  else {
    if (0 < (int)local_98) {
      local_a0 = 0;
      iVar11 = 0;
      do {
        piVar13 = (int *)(local_a0 + local_9c);
        iVar14 = *param_5;
        uVar9 = FUN_009bd4f0();
        (**(code **)(iVar14 + 0x14))(*piVar13 + (int)_Dst,uVar9);
        iVar14 = *param_3;
        uVar9 = FUN_009bd4f0();
        uVar9 = (**(code **)(iVar14 + 0x20))(uVar9);
        local_a0 = local_a0 + 0xc;
        local_84[iVar11 * 2] = uVar9;
        local_84[iVar11 * 2 + 1] = *piVar13 + (int)_Dst;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)local_98);
    }
    iVar11 = 0;
    if (0 < (int)local_98) {
      iVar14 = 0;
      do {
        piVar13 = (int *)(iVar14 + local_9c);
        puVar10 = (undefined4 *)FUN_009bdb90("hk.PostFinish");
        if (puVar10 != (undefined4 *)0x0) {
          (**(code **)*puVar10)(*piVar13 + (int)_Dst);
        }
        iVar11 = iVar11 + 1;
        iVar14 = iVar14 + 0xc;
      } while (iVar11 < (int)local_98);
    }
    local_84[local_98 * 2] = local_98;
  }
  FUN_00e4eed0();
  local_98 = 0;
  if ((local_94 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_9c,(local_94 & 0x3fffffff) * 0xc);
  }
  local_9c = 0;
  local_94 = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  local_8c = 0;
  if ((local_88 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_90,local_88 * 8);
  }
  local_90 = 0;
  local_88 = 0x80000000;
  FUN_00e51750();
  FUN_009b7e90();
  local_7c = 0;
  if ((local_78 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_80,local_78 & 0x3fffffff);
  }
  return _Dst;
}


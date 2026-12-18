// rea decompile_all
// name: FUN_009cf230
// address: 0x9cf230
// body: available
// range: 0x9cf230-0x9cf258 inclusive
// range: 0x9cf260-0x9cf36c inclusive
// range: 0x9cf370-0x9cf497 inclusive
// range: 0x9cf4a0-0x9cf78c inclusive
// range: 0x9cf790-0x9cf7eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cf230(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  int iStack_b4;
  int *piStack_b0;
  uint uStack_ac;
  int local_a8;
  int local_a4;
  undefined4 *local_a0;
  int *local_9c;
  uint *local_98;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined4 *puStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  uint local_60;
  undefined1 *local_5c;
  uint local_58;
  undefined1 *local_54;
  undefined1 local_50 [68];
  uint uStack_c;
  uint uStack_8;
  int iStack_4;
  
  local_a8 = in_ECX;
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  local_98 = (uint *)(in_ECX + 0x34);
  do {
    uVar7 = *local_98;
    LOCK();
    if (uVar7 == *local_98) {
      *local_98 = (uVar7 & 0xffffff80) + 0x80 | *(uint *)(in_ECX + 0x38 + (uVar7 & 0x7f) * 4);
      uVar6 = uVar7;
    }
    else {
      uVar6 = *local_98;
    }
    UNLOCK();
  } while (uVar6 != uVar7);
  uVar7 = uVar7 & 0x7f;
  *(undefined4 *)(in_ECX + 0x38 + uVar7 * 4) = 0x7f;
  local_a4 = *(int *)(in_ECX + 0x138 + uVar7 * 4);
  local_60 = uVar7;
  if (local_a4 == 0) {
    pvVar4 = TlsGetValue(DAT_022a13a8);
    iVar5 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0xc);
    if (iVar5 == 0) {
      local_a4 = 0;
    }
    else {
      FUN_009b6c40(0,1,*(undefined4 *)(in_ECX + 0x254));
      *(undefined1 *)(iVar5 + 4) = 0;
      local_a4 = iVar5;
    }
    *(uint *)(local_a4 + 8) = uVar7;
    *(int *)(in_ECX + 0x138 + uVar7 * 4) = local_a4;
  }
  local_5c = local_50;
  local_a0 = (undefined4 *)0x0;
  local_58 = 0;
  local_54 = &DAT_80000010;
  do {
    puVar9 = local_a0;
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    local_9c = (int *)0x0;
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = "Tt/FinishTaskAndGetNext";
      uVar10 = rdtsc();
      local_78 = (undefined4)uVar10;
      puVar1[1] = local_78;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
    iVar5 = 0;
    if (puVar9 != (undefined4 *)0x0) {
      iVar2 = puVar9[5];
      *puVar9 = 0xffffffff;
      iStack_b4 = 0;
      piStack_b0 = (int *)0x0;
      uStack_ac = 0x80000000;
      if (0 < iVar2) {
        do {
          piVar8 = *(int **)(puVar9[4] + iVar5 * 4);
          *piVar8 = *piVar8 + -1;
          if (*piVar8 == 0) {
            uStack_8b = 0;
            if (piStack_b0 == (int *)(uStack_ac & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b0551c,&iStack_b4,4);
            }
            *(int **)(iStack_b4 + (int)piStack_b0 * 4) = piVar8;
            piStack_b0 = (int *)((int)piStack_b0 + 1);
            uStack_91 = 0;
          }
          iVar5 = iVar5 + 1;
          puVar9 = local_a0;
        } while (iVar5 < iVar2);
      }
      uVar7 = puVar9[2];
      uStack_8a = 0;
      puVar9[5] = 0;
      if (uVar7 != 0 || puVar9[3] != 0) {
        piVar8 = (int *)(local_a8 + 0x138);
        uStack_c = puVar9[3];
        do {
          if (((uVar7 & 1) != 0) && (*(char *)(*piVar8 + 4) != '\0')) {
            *(undefined1 *)(*piVar8 + 4) = 0;
            puVar1 = *(undefined4 **)((int)pvVar3 + 4);
            if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
              *puVar1 = "TtReleaseSemaphore";
              uVar10 = rdtsc();
              uStack_7c = (undefined4)uVar10;
              puVar1[1] = uStack_7c;
              *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
            }
            FUN_009b6cb0(1);
            puVar1 = *(undefined4 **)((int)pvVar3 + 4);
            if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
              *puVar1 = &DAT_0186626c;
              uVar10 = rdtsc();
              uStack_88 = (undefined4)uVar10;
              puVar1[1] = uStack_88;
              *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
            }
            puVar9 = local_a0;
          }
          uVar7 = uVar7 >> 1 | uStack_c << 0x1f;
          uStack_c = uStack_c >> 1;
          piVar8 = piVar8 + 1;
        } while (uVar7 != 0 || uStack_c != 0);
        puVar9[2] = 0;
        puVar9[3] = 0;
      }
      iVar5 = 0;
      piVar8 = piStack_b0;
      if (0 < (int)piStack_b0) {
        do {
          iStack_4 = *(int *)(iStack_b4 + iVar5 * 4);
          uStack_8 = (int)*(short *)(iStack_4 + 4) << 0x10 | -(uint)*(ushort *)(iStack_4 + 6);
          FUN_009d1010(&uStack_8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)piStack_b0);
        piVar8 = piStack_b0;
      }
      uStack_94 = 0;
      uStack_92 = 0;
      piStack_b0 = (int *)0x0;
      if (-1 < (int)uStack_ac) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_b4,uStack_ac * 4);
      }
      iStack_b4 = 0;
      uStack_ac = 0x80000000;
      in_ECX = local_a8;
      local_9c = piVar8;
    }
    uVar10 = __allshl();
    puStack_90 = (undefined4 *)0x0;
    while( true ) {
      uStack_68._4_4_ = (uint)((ulonglong)uVar10 >> 0x20);
      uStack_68._0_4_ = (uint)uVar10;
      if ((param_2 != (int *)0x0) && (*param_2 == -1)) goto LAB_009cf637;
      uStack_68 = uVar10;
      if (*(int *)(in_ECX + 0x14) != 0) break;
      if (*(char *)(in_ECX + 0x252) != '\0') goto LAB_009cf637;
      if (param_1 == 1) {
        if (param_2 == (int *)0x0) goto LAB_009cf637;
LAB_009cf596:
        param_2[2] = param_2[2] | (uint)uStack_68;
        param_2[3] = param_2[3] | uStack_68._4_4_;
      }
      else if (param_2 != (int *)0x0) goto LAB_009cf596;
      *(undefined1 *)(local_a4 + 4) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = "TtWaitForSignal";
        uVar10 = rdtsc();
        uStack_70 = (undefined4)uVar10;
        puVar1[1] = uStack_70;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      FUN_009b6c70();
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = &DAT_0186626c;
        uVar10 = rdtsc();
        uStack_6c = (undefined4)uVar10;
        puVar1[1] = uStack_6c;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
      uVar10 = uStack_68;
      if (param_2 != (int *)0x0) {
        param_2[2] = param_2[2] & ~(uint)uStack_68;
        param_2[3] = param_2[3] & ~uStack_68._4_4_;
      }
    }
    puStack_90 = *(undefined4 **)(*(int *)(in_ECX + 0x10) + 4);
    FUN_009d0fb0(0);
    uVar10 = uStack_68;
LAB_009cf637:
    local_a0 = puStack_90;
    if (0 < (int)local_9c) {
      if (puStack_90 != (undefined4 *)0x0) {
        local_9c = (int *)((int)local_9c + -1);
      }
      iVar5 = 0;
      piVar8 = local_9c;
      local_9c = (int *)(local_a8 + 0x138);
      do {
        if (((int)piVar8 < 1) || (iVar2 = *local_9c, iVar2 == 0)) break;
        if (*(char *)(iVar2 + 4) != '\0') {
          *(undefined1 *)(iVar2 + 4) = 0;
          uStack_93 = 0;
          if (local_58 == ((uint)local_54 & 0x3fffffff)) {
            uStack_68 = uVar10;
            FUN_009afc20(&PTR_vftable_01b05524,&local_5c,4);
            uVar10 = uStack_68;
          }
          *(int *)(local_5c + local_58 * 4) = iVar2;
          local_58 = local_58 + 1;
          uStack_89 = 0;
          piVar8 = (int *)((int)piVar8 + -1);
        }
        local_9c = local_9c + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x40);
      in_ECX = local_a8;
    }
    uStack_68 = uVar10;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_0186626c;
      uVar10 = rdtsc();
      uStack_74 = (undefined4)uVar10;
      puVar1[1] = uStack_74;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    if (local_58 != 0) {
      if (0 < (int)local_58) {
        iVar5 = 0;
        do {
          puVar1 = *(undefined4 **)((int)pvVar3 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
            *puVar1 = "TtReleaseSemaphore";
            uVar10 = rdtsc();
            uStack_80 = (undefined4)uVar10;
            puVar1[1] = uStack_80;
            *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
          }
          FUN_009b6cb0(1);
          puVar1 = *(undefined4 **)((int)pvVar3 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
            *puVar1 = &DAT_0186626c;
            uVar10 = rdtsc();
            uStack_84 = (undefined4)uVar10;
            puVar1[1] = uStack_84;
            *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)local_58);
        in_ECX = local_a8;
      }
      uStack_8c = 0;
      local_58 = 0;
    }
    if (puStack_90 == (undefined4 *)0x0) {
      do {
        uVar7 = *local_98;
        local_98[local_60 + 1] = uVar7 & 0x7f;
        LOCK();
        if (uVar7 == *local_98) {
          *local_98 = uVar7 & 0xffffff80 | local_60;
          uVar6 = uVar7;
        }
        else {
          uVar6 = *local_98;
        }
        UNLOCK();
      } while (uVar6 != uVar7);
      local_58 = 0;
      if (-1 < (int)local_54) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_5c,(int)local_54 * 4);
      }
      return;
    }
    (**(code **)(*(int *)puStack_90[0xb] + 4))();
  } while( true );
}


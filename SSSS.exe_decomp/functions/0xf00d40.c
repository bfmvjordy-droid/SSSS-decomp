// rea decompile_all
// name: FUN_00f00d40
// address: 0xf00d40
// body: available
// range: 0xf00d40-0xf01264 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00f00d40(undefined4 param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  char local_84a;
  char local_849;
  uint local_848;
  int local_844;
  int local_840;
  int local_83c;
  undefined4 *local_838;
  uint local_834;
  uint local_830;
  undefined4 local_82c [3];
  int local_820;
  undefined4 *local_81c;
  int local_818;
  int local_814;
  int local_410;
  int local_40c;
  int local_408;
  int local_404;
  
  iVar9 = param_4 + 1;
  local_840 = 0;
  local_83c = 0;
  local_848 = 0;
  if (iVar9 <= param_3) {
LAB_00f01158:
    *param_5 = *param_2;
    puVar5 = local_82c;
    uVar6 = 0x80000003;
    local_834 = 0;
    local_830 = 0x80000003;
    local_838 = puVar5;
    if (param_3 < iVar9) {
      iVar8 = param_3 << 4;
      do {
        if (*(float *)(iVar8 + 0xc + *param_2) == 0.0) {
          if (local_834 == (uVar6 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_838,4);
            puVar5 = local_838;
          }
          puVar5[local_834] = param_3;
          local_834 = local_834 + 1;
          uVar6 = local_830;
          puVar5 = local_838;
        }
        param_3 = param_3 + 1;
        iVar8 = iVar8 + 0x10;
      } while (param_3 < iVar9);
    }
    if (local_848 != 0) {
      if (local_848 == 1) {
        FUN_00f038d0(*puVar5);
      }
      else if (local_848 == 2) {
        FUN_00f03940(*puVar5,puVar5[1]);
      }
      else {
        FUN_00f03a00(*puVar5,puVar5[1],puVar5[2]);
      }
      uVar6 = local_830;
      puVar5 = local_838;
    }
    local_834 = 0;
    if (-1 < (int)uVar6) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar5,uVar6 * 4);
    }
    return;
  }
  iVar8 = param_3;
  if (1 < iVar9 - param_3) {
    iVar3 = ((iVar9 - param_3) - 2U >> 1) + 1;
    pfVar7 = (float *)(*param_2 + 0x1c + param_3 * 0x10);
    iVar8 = param_3 + iVar3 * 2;
    do {
      local_840 = local_840 + (uint)(pfVar7[-4] == 0.0);
      local_83c = local_83c + (uint)(*pfVar7 == 0.0);
      pfVar7 = pfVar7 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_844 = iVar8;
  }
  if (iVar8 < iVar9) {
    local_848 = (uint)(*(float *)(*param_2 + 0xc + iVar8 * 0x10) == 0.0);
  }
  local_848 = local_848 + local_840 + local_83c;
  if ((int)local_848 < 4) goto LAB_00f01158;
  iVar9 = (param_3 + param_4) / 2;
  FUN_00f03ed0();
  local_820 = *param_2;
  FUN_00f03ed0();
  local_410 = *param_2;
  local_84a = '\x01';
  do {
    do {
      local_818 = 0;
      FUN_00f00d40(param_1,param_2,param_3,iVar9,&local_820);
      FUN_00efccd0(&local_820,param_3,iVar9,param_1,&local_84a);
    } while (local_84a != '\0');
    local_84a = '\x01';
    do {
      local_408 = 0;
      FUN_00f00d40(param_1,param_2,iVar9 + 1,param_4,&local_410);
      FUN_00efccd0(&local_410,iVar9 + 1,param_4,param_1,&local_84a);
    } while (local_84a != '\0');
    local_84a = '\x01';
    FUN_00efccd0(&local_820,param_3,param_4,param_1,&local_84a);
    local_849 = '\x01';
    FUN_00efccd0(&local_410,param_3,param_4,param_1,&local_849);
    if ((local_84a == '\0') && (local_849 == '\0')) {
      local_84a = '\0';
    }
    else {
      local_84a = '\x01';
    }
  } while (local_84a != '\0');
  iVar9 = local_818;
  if (local_818 == 0) {
    iVar8 = 0;
    if (local_408 < 1) goto LAB_00f0102f;
    do {
      puVar5 = (undefined4 *)(local_40c + iVar8 * 8);
      if (param_5[2] == (param_5[3] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_5 + 1,8);
      }
      puVar2 = (undefined4 *)(param_5[1] + param_5[2] * 8);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar5;
        puVar2[1] = puVar5[1];
      }
      param_5[2] = param_5[2] + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_408);
  }
  else {
    if (local_408 == 0) {
      iVar8 = 0;
      if (0 < local_818) {
        do {
          puVar5 = local_81c + iVar8 * 2;
          if (param_5[2] == (param_5[3] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_5 + 1,8);
            iVar9 = local_818;
          }
          puVar2 = (undefined4 *)(param_5[1] + param_5[2] * 8);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar5;
            puVar2[1] = puVar5[1];
            iVar9 = local_818;
          }
          param_5[2] = param_5[2] + 1;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
      goto LAB_00f0102f;
    }
    FUN_00f00040(&local_844,param_1,&local_820,&local_410,param_5);
  }
  iVar9 = local_818;
LAB_00f0102f:
  if (param_5[2] == 0) {
    piVar1 = param_5 + 1;
    iVar8 = param_5[2];
    if (iVar9 <= param_5[2]) {
      iVar8 = iVar9;
    }
    if ((int)(param_5[3] & 0x3fffffffU) < iVar9) {
      iVar3 = (param_5[3] & 0x3fffffffU) * 2;
      iVar4 = iVar9;
      if (iVar9 < iVar3) {
        iVar4 = iVar3;
      }
      FUN_009afb80(&local_844,&PTR_vftable_01b05524,piVar1,iVar4,8);
    }
    else {
      local_844 = 0;
    }
    puVar5 = (undefined4 *)*piVar1;
    if (0 < iVar8) {
      puVar2 = local_81c;
      iVar3 = iVar8;
      do {
        *puVar5 = *puVar2;
        puVar5[1] = puVar2[1];
        puVar2 = puVar2 + 2;
        puVar5 = puVar5 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    puVar5 = (undefined4 *)(*piVar1 + iVar8 * 8);
    iVar3 = iVar9 - iVar8;
    if (0 < iVar3) {
      iVar8 = (int)local_81c + (iVar8 * 8 - (int)puVar5);
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *(undefined4 *)(iVar8 + (int)puVar5);
          puVar5[1] = *(undefined4 *)(iVar8 + 4 + (int)puVar5);
        }
        puVar5 = puVar5 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    param_5[2] = iVar9;
  }
  local_408 = 0;
  if (-1 < local_404) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_40c,local_404 * 8);
  }
  local_40c = 0;
  local_818 = 0;
  local_404 = 0x80000000;
  if (local_814 < 0) {
    return;
  }
  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_81c,local_814 * 8);
  return;
}


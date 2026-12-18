// rea decompile_all
// name: FUN_00495880
// address: 0x495880
// body: available
// range: 0x495880-0x495d2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00495880(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_b4 [4];
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90 [2];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int local_70 [8];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint local_14;
  
  local_14 = DAT_01ed6da0 ^ (uint)auStack_b4;
  local_98 = _DAT_01ed96c8;
  local_94 = _DAT_01ed96cc;
  uVar1 = param_1[0xac];
  piVar4 = &DAT_019f4fe0;
  piVar5 = local_70;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  piVar4 = &DAT_019f5000;
  piVar5 = local_90;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  local_b0 = DAT_01ed96b0;
  local_ac = DAT_01ed96b4;
  local_a8 = DAT_01ed96b8;
  local_a4 = DAT_01ed96bc;
  local_a0 = DAT_01ed96c0;
  local_9c = DAT_01ed96c4;
  if ((uVar1 & 0x2010000) != 0) {
    (**(code **)(*param_1 + 0xbc))(local_70);
  }
  if ((param_1[0xac] & 0x4020000U) != 0) {
    (**(code **)(*param_1 + 0xc0))(local_90);
  }
  if ((param_1[0xac] & 0x8040000U) != 0) {
    (**(code **)(*param_1 + 200))(&local_b0);
  }
  uVar1 = param_1[0xac];
  if ((uVar1 & 0x700000) == 0) goto LAB_00495ad1;
  if ((uVar1 & 0x2000000) == 0) {
    if ((uVar1 & 0x100000) != 0) {
      (**(code **)(*param_1 + 0xcc))(&iStack_50);
      param_1[0x79] = iStack_50;
      param_1[0x7a] = iStack_4c;
      local_70[2] = iStack_48;
      goto LAB_004959c7;
    }
  }
  else {
    param_1[0x79] = local_70[0];
    param_1[0x7a] = local_70[1];
LAB_004959c7:
    param_1[0x7b] = local_70[2];
  }
  if ((param_1[0xac] & 0x4000000U) == 0) {
    if ((param_1[0xac] & 0x100000U) != 0) {
      (**(code **)(*param_1 + 0xd0))(&iStack_50);
      param_1[0x81] = iStack_48;
      param_1[0x82] = iStack_44;
      param_1[0x80] = iStack_40;
      param_1[0x7e] = iStack_50;
      local_90[1] = iStack_4c;
      goto LAB_00495a4f;
    }
  }
  else {
    param_1[0x81] = (int)fStack_88;
    param_1[0x82] = (int)fStack_84;
    param_1[0x80] = (int)fStack_80;
    param_1[0x7e] = local_90[0];
LAB_00495a4f:
    param_1[0x7f] = local_90[1];
  }
  if ((param_1[0xac] & 0x8000000U) == 0) {
    if ((param_1[0xac] & 0x400000U) == 0) goto LAB_00495ad1;
    (**(code **)(*param_1 + 0xd4))(&iStack_50);
    param_1[0x84] = iStack_50;
    param_1[0x85] = iStack_4c;
  }
  else {
    param_1[0x84] = local_b0;
    param_1[0x85] = local_ac;
    iStack_44 = local_a4;
    iStack_40 = local_a0;
    iStack_48 = local_a8;
  }
  param_1[0x86] = iStack_48;
  param_1[0x87] = iStack_44;
  param_1[0x83] = iStack_40;
LAB_00495ad1:
  uVar1 = param_1[0xac];
  if ((uVar1 & 1) != 0) {
    if ((uVar1 & 0x10000) == 0) {
      piVar4 = &DAT_019f4fe0;
      piVar5 = local_70;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    if ((uVar1 & 0x20000) == 0) {
      piVar4 = &DAT_019f5000;
      piVar5 = local_90;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    if ((uVar1 & 0x40000) == 0) {
      local_98 = _DAT_01ed96c8;
      local_b0 = DAT_01ed96b0;
      local_94 = _DAT_01ed96cc;
      local_ac = DAT_01ed96b4;
      local_a8 = DAT_01ed96b8;
      local_a4 = DAT_01ed96bc;
      local_a0 = DAT_01ed96c0;
      local_9c = DAT_01ed96c4;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_026b6458);
    puVar2 = (uint *)FUN_00464650();
    FUN_004644a0(local_70,local_70 + 2);
    if ((*puVar2 & 0x20) == 0) {
      if ((*puVar2 & 0x100) == 0) {
        fStack_88 = (float)puVar2[9] * fStack_88;
        fStack_84 = (float)puVar2[10] * fStack_84;
        fStack_80 = (float)puVar2[8] + fStack_80;
      }
      else {
        fStack_88 = (float)puVar2[9];
        fStack_84 = (float)puVar2[10];
        fStack_80 = (float)puVar2[8];
      }
    }
    FUN_004645e0(puVar2);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_026b6458);
    (**(code **)(*param_1 + 0xc4))(&iStack_50);
    FUN_00495fb0(param_1,&iStack_50);
    FUN_00495d90();
  }
  if ((param_1[0xac] & 0x800000U) != 0) {
    (**(code **)(*param_1 + 0xd8))(&iStack_50);
    FUN_00496320();
  }
  if ((param_1[0xac] & 0x1000000U) != 0) {
    (**(code **)(*param_1 + 0xdc))(&iStack_50);
    uVar1 = param_1[0xac];
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 0x10000) == 0) {
        piVar4 = &DAT_019f4fe0;
        piVar5 = local_70;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
      }
      if ((uVar1 & 0x20000) == 0) {
        piVar4 = &DAT_019f5000;
        piVar5 = local_90;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_026b6458);
      puVar2 = (uint *)FUN_00464650();
      FUN_004644a0(local_70,local_70 + 2);
      if ((*puVar2 & 0x20) == 0) {
        if ((*puVar2 & 0x100) == 0) {
          fStack_88 = (float)puVar2[9] * fStack_88;
          fStack_84 = (float)puVar2[10] * fStack_84;
          fStack_80 = (float)puVar2[8] + fStack_80;
        }
        else {
          fStack_88 = (float)puVar2[9];
          fStack_84 = (float)puVar2[10];
          fStack_80 = (float)puVar2[8];
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_026b6458);
    }
    FUN_004963b0(param_1);
  }
  __security_check_cookie(local_14 ^ (uint)auStack_b4);
  return;
}


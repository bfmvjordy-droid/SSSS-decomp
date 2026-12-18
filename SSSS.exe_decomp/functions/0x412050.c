// rea decompile_all
// name: FUN_00412050
// address: 0x412050
// body: available
// range: 0x412050-0x41252a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00412050(undefined4 *param_1)

{
  size_t sVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  undefined4 *local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f24bcf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar8 = 0;
  if (DAT_026b5e20 == 0) {
    iVar3 = FUN_00401290(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  }
  else {
    iVar3 = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
  }
  local_8 = 0;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00413040(iVar3);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 8) = uVar4;
  local_14 = 0;
  if (param_1[1] != 0) {
    local_18 = 0;
    do {
      iVar9 = **(int **)(in_ECX + 8) + local_18;
      *(uint *)(iVar9 + 0xb00) = local_14;
      iVar3 = FUN_00470330(iVar9 + 0xa5c);
      if (iVar3 == 0) {
        if (DAT_026b5e20 == 0) {
          local_20 = (undefined4 *)0x0;
          puVar5 = malloc(0x30);
          if (puVar5 != (undefined4 *)0x0) {
            iVar3 = ((int)puVar5 + 0x1fU & 0xfffffff0) - (int)(puVar5 + 4);
            *puVar5 = 0xfffffff0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[3] = iVar3;
            local_20 = (undefined4 *)(iVar3 + 0x10 + (int)puVar5);
            local_20[-1] = iVar3;
          }
        }
        else {
          local_20 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
        }
        if (local_20 == (undefined4 *)0x0) {
          local_20 = (undefined4 *)0x0;
        }
        else {
          *local_20 = 0;
        }
        *(undefined4 **)(iVar9 + 0xa68) = local_20;
        *(int *)(iVar9 + 0xa6c) = iVar9 + 0xa5c;
      }
      local_18 = local_18 + 0xb10;
      *(int *)(iVar9 + 0x6c4) = iVar9 + 0x800;
      local_14 = local_14 + 1;
      *(int *)(iVar9 + 0x6c0) = iVar9 + 0xa64;
    } while (local_14 < (uint)param_1[1]);
  }
  *(undefined4 *)(in_ECX + 0x1c) = *param_1;
  FUN_004705a0(param_1[2]);
  uVar4 = param_1[3];
  if (DAT_026b5f40 == (undefined4 *)0x0) {
    if (DAT_026b5e20 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar7 = malloc(0x70);
      if (puVar7 != (undefined4 *)0x0) {
        iVar3 = ((int)puVar7 + 0x1fU & 0xfffffff0) - (int)(puVar7 + 4);
        puVar5 = (undefined4 *)(iVar3 + 0x10 + (int)puVar7);
        *puVar7 = 0xffffffb0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = iVar3;
        puVar5[-1] = iVar3;
      }
    }
    else {
      puVar5 = (undefined4 *)(*DAT_026b62ec)(0x50,0x10,0,0xffffffff,0);
    }
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = &PTR_FUN_01a7f36c;
      FUN_00450610(uVar4);
    }
    DAT_026b5f40 = puVar5;
  }
  uVar4 = param_1[4];
  if (DAT_026b5f38 == (undefined4 *)0x0) {
    if (DAT_026b5e20 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar7 = malloc(0x70);
      if (puVar7 != (undefined4 *)0x0) {
        iVar3 = ((int)puVar7 + 0x1fU & 0xfffffff0) - (int)(puVar7 + 4);
        puVar5 = (undefined4 *)(iVar3 + 0x10 + (int)puVar7);
        *puVar7 = 0xffffffb0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = iVar3;
        puVar5[-1] = iVar3;
      }
    }
    else {
      puVar5 = (undefined4 *)(*DAT_026b62ec)(0x50,0x10,0,0xffffffff,0);
    }
    local_8 = 1;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = &PTR_FUN_01a7f354;
      FUN_0044ed00(puVar5 + 1,uVar4);
    }
    local_8 = 0xffffffff;
    DAT_026b5f38 = puVar5;
  }
  uVar4 = param_1[5];
  if (DAT_026b5f3c == (undefined4 *)0x0) {
    if (DAT_026b5e20 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar7 = malloc(0x70);
      if (puVar7 != (undefined4 *)0x0) {
        iVar3 = ((int)puVar7 + 0x1fU & 0xfffffff0) - (int)(puVar7 + 4);
        puVar5 = (undefined4 *)(iVar3 + 0x10 + (int)puVar7);
        *puVar7 = 0xffffffb0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = iVar3;
        puVar5[-1] = iVar3;
      }
    }
    else {
      puVar5 = (undefined4 *)(*DAT_026b62ec)(0x50,0x10,0,0xffffffff,0);
    }
    local_8 = 2;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = &PTR_FUN_01a7f358;
      FUN_0044f1a0(puVar5 + 1,uVar4);
    }
    local_8 = 0xffffffff;
    DAT_026b5f3c = puVar5;
  }
  uVar4 = param_1[6];
  if (DAT_026b5f4c == (undefined4 *)0x0) {
    if (DAT_026b5e20 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar7 = malloc(0x70);
      if (puVar7 != (undefined4 *)0x0) {
        iVar3 = ((int)puVar7 + 0x1fU & 0xfffffff0) - (int)(puVar7 + 4);
        puVar5 = (undefined4 *)(iVar3 + 0x10 + (int)puVar7);
        *puVar7 = 0xffffffb0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = iVar3;
        puVar5[-1] = iVar3;
      }
    }
    else {
      puVar5 = (undefined4 *)(*DAT_026b62ec)(0x50,0x10,0,0xffffffff,0);
    }
    local_8 = 3;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = &PTR_FUN_01a802d8;
      FUN_00474a40(puVar5 + 1,uVar4);
    }
    local_8 = 0xffffffff;
    DAT_026b5f4c = puVar5;
  }
  puVar5 = DAT_026b5f4c;
  sVar1 = DAT_026b5f4c[5];
  pvVar2 = (void *)DAT_026b5f4c[3];
  DAT_026b5f4c[6] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[8] = 0xffffffff;
  puVar5[9] = 0;
  memset(pvVar2,0,sVar1);
  memset((void *)puVar5[4],0,puVar5[5]);
  uVar6 = 0;
  if (puVar5[5] != 0) {
    do {
      *(uint *)(puVar5[2] + uVar6 * 4) = uVar6;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)puVar5[5]);
  }
  uVar4 = param_1[7];
  if (DAT_026b5f50 == (undefined4 *)0x0) {
    if (DAT_026b5e20 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar7 = malloc(0x70);
      if (puVar7 != (undefined4 *)0x0) {
        iVar3 = ((int)puVar7 + 0x1fU & 0xfffffff0) - (int)(puVar7 + 4);
        puVar5 = (undefined4 *)(iVar3 + 0x10 + (int)puVar7);
        *puVar7 = 0xffffffb0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = iVar3;
        puVar5[-1] = iVar3;
      }
    }
    else {
      puVar5 = (undefined4 *)(*DAT_026b62ec)(0x50,0x10,0,0xffffffff,0);
    }
    local_8 = 4;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = &PTR_FUN_01a802dc;
      FUN_00474e00(puVar5 + 1,uVar4);
    }
    DAT_026b5f50 = puVar5;
  }
  puVar5 = DAT_026b5f50;
  sVar1 = DAT_026b5f50[5];
  pvVar2 = (void *)DAT_026b5f50[3];
  DAT_026b5f50[6] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[8] = 0xffffffff;
  puVar5[9] = 0;
  memset(pvVar2,0,sVar1);
  memset((void *)puVar5[4],0,puVar5[5]);
  if (puVar5[5] != 0) {
    do {
      *(uint *)(puVar5[2] + uVar8 * 4) = uVar8;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)puVar5[5]);
  }
  if ((*(byte *)(in_ECX + 0x1c) & 4) != 0) {
    FUN_00432450(param_1[8]);
  }
  ExceptionList = local_10;
  return;
}


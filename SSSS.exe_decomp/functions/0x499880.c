// rea decompile_all
// name: FUN_00499880
// address: 0x499880
// body: available
// range: 0x499880-0x499b6a inclusive
// range: 0x499b70-0x499beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00499880(int *param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_14;
  int *local_10;
  void *local_c;
  undefined2 *local_8;
  
  local_8 = (undefined2 *)((int)param_1 + 0x4fU & 0xfffffff0);
  local_c = (void *)0x0;
  if ((param_3 == 1) && (*(int *)((int)param_2 + 0x14) != 0)) {
    uVar4 = *(int *)((int)param_2 + 0x14) + 0xfU & 0xfffffff0;
    memcpy(local_8,param_2,uVar4);
    *param_1 = (int)local_8;
    local_c = param_2;
    local_8 = (undefined2 *)((int)local_8 + uVar4);
  }
  else {
    *param_1 = (int)param_2;
  }
  iVar7 = *param_1;
  iVar5 = *(int *)(iVar7 + 0x10) + iVar7;
  param_1[1] = iVar5;
  if (*(int *)(iVar5 + 8) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = iVar5 + *(int *)(iVar5 + 8);
  }
  param_1[2] = iVar5;
  iVar5 = *(int *)(param_1[1] + 0x1c);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1[1] + iVar5;
  }
  param_1[3] = iVar5;
  psVar6 = (short *)(*(int *)(iVar7 + 0xc) + iVar7);
  param_1[4] = (int)psVar6;
  param_1[8] = (int)*(short *)param_1[1];
  param_1[9] = (int)*psVar6;
  if (psVar6[1] < 1) {
    iVar7 = 0x100;
  }
  else {
    iVar7 = (int)psVar6[1];
  }
  param_1[5] = (int)local_8;
  param_1[10] = iVar7;
  *local_8 = 0xffff;
  *(undefined2 *)(param_1[5] + 2) = 0xffff;
  *(undefined2 *)(param_1[5] + 4) = 0xffff;
  *(undefined2 *)(param_1[5] + 6) = 0xffff;
  *(undefined1 *)(param_1[5] + 8) = 0;
  *(undefined1 *)(param_1[5] + 9) = 0;
  *(undefined2 *)(param_1[5] + 10) = 0x8000;
  *(undefined4 *)(param_1[5] + 0xc) = 0;
  puVar3 = PTR_DAT_01ed9538;
  iVar7 = param_1[5];
  *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(puVar3 + 4);
  *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(puVar3 + 8);
  *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(puVar3 + 0xc);
  iVar7 = param_1[5];
  uVar9 = *(undefined4 *)(PTR_DAT_01ed9658 + 4);
  uVar1 = *(undefined4 *)(PTR_DAT_01ed9658 + 8);
  uVar2 = *(undefined4 *)(PTR_DAT_01ed9658 + 0xc);
  *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)PTR_DAT_01ed9658;
  *(undefined4 *)(iVar7 + 0x24) = uVar9;
  *(undefined4 *)(iVar7 + 0x28) = uVar1;
  *(undefined4 *)(iVar7 + 0x2c) = uVar2;
  param_1[5] = param_1[5] + 0x30;
  param_3 = 0;
  if (0 < param_1[8]) {
    iVar7 = 0;
    param_2 = (void *)0x0;
    do {
      puVar8 = (undefined2 *)(param_1[2] + (int)param_2);
      *(undefined2 *)(iVar7 + param_1[5]) = *puVar8;
      *(undefined2 *)(iVar7 + 2 + param_1[5]) = puVar8[1];
      *(undefined2 *)(iVar7 + 4 + param_1[5]) = puVar8[2];
      *(undefined2 *)(iVar7 + 6 + param_1[5]) = puVar8[3];
      *(undefined1 *)(iVar7 + 8 + param_1[5]) = *(undefined1 *)(puVar8 + 4);
      *(undefined1 *)(iVar7 + 9 + param_1[5]) = *(undefined1 *)((int)puVar8 + 9);
      *(undefined2 *)(iVar7 + 10 + param_1[5]) = puVar8[5];
      *(undefined4 *)(iVar7 + 0xc + param_1[5]) = *(undefined4 *)(puVar8 + 6);
      puVar11 = (undefined4 *)(iVar7 + 0x10 + param_1[5]);
      *puVar11 = *(undefined4 *)(puVar8 + 0x20);
      puVar11[1] = *(undefined4 *)(puVar8 + 0x22);
      puVar11[2] = *(undefined4 *)(puVar8 + 0x24);
      puVar11[3] = *(undefined4 *)(puVar8 + 0x26);
      FUN_004290e0(puVar8 + 8);
      param_2 = (void *)((int)param_2 + 0x50);
      param_3 = param_3 + 1;
      iVar7 = iVar7 + 0x30;
    } while (param_3 < param_1[8]);
  }
  local_8 = local_8 + param_1[8] * 0x18 + 0x18;
  param_1[7] = (int)(local_8 + param_1[8] * 0x20);
  uVar4 = (int)(local_8 + param_1[8] * 0x20) + param_1[9] * 4 + 0xf;
  param_1[6] = (int)local_8;
  param_2 = (void *)0x0;
  if (0 < param_1[9]) {
    do {
      local_8 = (undefined2 *)(uVar4 & 0xfffffff0);
      iVar7 = (int)param_2 * 4 + 8;
      piVar10 = (int *)(*(int *)(iVar7 + param_1[4]) + param_1[4]);
      if (local_c == (void *)0x0) {
        if (local_8 == (undefined2 *)0x0) goto LAB_00499ae9;
        uVar9 = FUN_004ba690(piVar10,0);
      }
      else if (local_8 == (undefined2 *)0x0) {
LAB_00499ae9:
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_004ba690(piVar10,(int)local_c +
                                     *(int *)((int)local_c + iVar7 + *(int *)((int)local_c + 0xc)) +
                                     *(int *)((int)local_c + 0xc));
      }
      *(undefined4 *)(param_1[7] + (int)param_2 * 4) = uVar9;
      local_14 = (int)(short)*piVar10;
      uVar4 = local_14 * 4 + 0x1fU & 0xfffffff0;
      if (0 < local_14) {
        local_10 = piVar10;
        do {
          local_10 = local_10 + 1;
          if ((*local_10 != 0) && (*local_10 + (int)piVar10 != 0)) {
            iVar7 = FUN_004ba4b0();
            uVar4 = uVar4 + iVar7 + 0xf & 0xfffffff0;
          }
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      uVar4 = uVar4 + (int)local_8 + 0xf;
      param_2 = (void *)((int)param_2 + 1);
    } while ((int)param_2 < param_1[9]);
  }
  param_3 = 0;
  if (0 < param_1[8]) {
    local_14 = 0;
    param_2 = (void *)0x0;
    do {
      puVar11 = (undefined4 *)((int)param_2 + 0x10 + param_1[2]);
      puVar12 = (undefined4 *)(param_1[6] + local_14);
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      if (-1 < *(short *)((int)param_2 + param_1[2])) {
        iVar7 = local_14 + param_1[6];
        FUN_0041c3c0(iVar7,iVar7,*(short *)((int)param_2 + param_1[2]) * 0x40 + param_1[6]);
      }
      param_2 = (void *)((int)param_2 + 0x50);
      param_3 = param_3 + 1;
      local_14 = local_14 + 0x40;
    } while (param_3 < param_1[8]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = 1;
  param_1[0xe] = *(int *)(param_1[1] + 0x38);
  param_1[0xf] = *(int *)(param_1[1] + 0x3c);
  return param_1;
}


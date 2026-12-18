// rea decompile_all
// name: FUN_00e79df0
// address: 0xe79df0
// body: available
// range: 0xe79df0-0xe79e9c inclusive
// range: 0xe79ea0-0xe7a175 inclusive
// range: 0xe7a180-0xe7a3a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00e79df0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int local_2010 [256];
  int local_1c10 [256];
  int local_1810 [256];
  int local_1410 [256];
  int local_1010 [256];
  int local_c10 [256];
  int local_810 [256];
  int local_410 [255];
  undefined4 uStack_14;
  
  uStack_14 = 0xe79e00;
  piVar8 = local_1010 + 2;
  iVar11 = 0x40;
  do {
    iVar10 = iVar11;
    piVar8[-2] = 0;
    piVar8[-1] = 0;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8 = piVar8 + 4;
    iVar11 = iVar10 + -1;
  } while (iVar11 != 0);
  piVar8 = local_810 + 2;
  iVar10 = iVar10 + 0x3f;
  do {
    piVar8[-2] = 0;
    piVar8[-1] = 0;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8 = piVar8 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  piVar8 = local_c10 + 2;
  iVar11 = 0x40;
  do {
    piVar8[-2] = 0;
    piVar8[-1] = 0;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8 = piVar8 + 4;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  piVar8 = local_410 + 2;
  iVar11 = 0x40;
  do {
    piVar8[-2] = 0;
    piVar8[-1] = 0;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8 = piVar8 + 4;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if (0 < param_2) {
    pbVar9 = (byte *)(param_1 + 2);
    iVar11 = (param_2 - 1U >> 2) + 1;
    do {
      local_1010[pbVar9[-2]] = local_1010[pbVar9[-2]] + 1;
      local_810[pbVar9[-1]] = local_810[pbVar9[-1]] + 1;
      local_c10[*pbVar9] = local_c10[*pbVar9] + 1;
      local_410[pbVar9[1]] = local_410[pbVar9[1]] + 1;
      local_810[pbVar9[7]] = local_810[pbVar9[7]] + 1;
      local_c10[pbVar9[8]] = local_c10[pbVar9[8]] + 1;
      local_1010[pbVar9[6]] = local_1010[pbVar9[6]] + 1;
      local_410[pbVar9[9]] = local_410[pbVar9[9]] + 1;
      local_810[pbVar9[0xf]] = local_810[pbVar9[0xf]] + 1;
      local_c10[pbVar9[0x10]] = local_c10[pbVar9[0x10]] + 1;
      local_1010[pbVar9[0xe]] = local_1010[pbVar9[0xe]] + 1;
      local_410[pbVar9[0x11]] = local_410[pbVar9[0x11]] + 1;
      local_810[pbVar9[0x17]] = local_810[pbVar9[0x17]] + 1;
      local_c10[pbVar9[0x18]] = local_c10[pbVar9[0x18]] + 1;
      local_1010[pbVar9[0x16]] = local_1010[pbVar9[0x16]] + 1;
      local_410[pbVar9[0x19]] = local_410[pbVar9[0x19]] + 1;
      pbVar9 = pbVar9 + 0x20;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  local_1410[0] = param_3;
  local_1c10[0] = param_3;
  local_1810[0] = param_1;
  local_2010[0] = param_1;
  iVar11 = 0;
  do {
    iVar10 = *(int *)((int)local_1410 + iVar11) + *(int *)((int)local_1010 + iVar11) * 8;
    iVar1 = *(int *)((int)local_1810 + iVar11) + *(int *)((int)local_810 + iVar11) * 8;
    iVar2 = *(int *)((int)local_1c10 + iVar11) + *(int *)((int)local_c10 + iVar11) * 8;
    iVar3 = *(int *)((int)local_2010 + iVar11) + *(int *)((int)local_410 + iVar11) * 8;
    *(int *)((int)local_1410 + iVar11 + 4) = iVar10;
    iVar10 = iVar10 + *(int *)((int)local_1010 + iVar11 + 4) * 8;
    *(int *)((int)local_1810 + iVar11 + 4) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar11 + 4) * 8;
    *(int *)((int)local_1c10 + iVar11 + 4) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_c10 + iVar11 + 4) * 8;
    *(int *)((int)local_2010 + iVar11 + 4) = iVar3;
    iVar3 = iVar3 + *(int *)((int)local_410 + iVar11 + 4) * 8;
    *(int *)((int)local_1410 + iVar11 + 8) = iVar10;
    iVar10 = iVar10 + *(int *)((int)local_1010 + iVar11 + 8) * 8;
    *(int *)((int)local_1810 + iVar11 + 8) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar11 + 8) * 8;
    *(int *)((int)local_1c10 + iVar11 + 8) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_c10 + iVar11 + 8) * 8;
    *(int *)((int)local_2010 + iVar11 + 8) = iVar3;
    iVar3 = iVar3 + *(int *)((int)local_410 + iVar11 + 8) * 8;
    *(int *)((int)local_1410 + iVar11 + 0xc) = iVar10;
    iVar10 = iVar10 + *(int *)((int)local_1010 + iVar11 + 0xc) * 8;
    *(int *)((int)local_1810 + iVar11 + 0xc) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar11 + 0xc) * 8;
    *(int *)((int)local_1c10 + iVar11 + 0xc) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_c10 + iVar11 + 0xc) * 8;
    iVar5 = *(int *)((int)local_410 + iVar11 + 0xc);
    *(int *)((int)local_2010 + iVar11 + 0xc) = iVar3;
    *(int *)((int)local_1410 + iVar11 + 0x10) = iVar10;
    iVar3 = iVar3 + iVar5 * 8;
    *(int *)((int)local_1410 + iVar11 + 0x14) =
         iVar10 + *(int *)((int)local_1010 + iVar11 + 0x10) * 8;
    *(int *)((int)local_1810 + iVar11 + 0x10) = iVar1;
    iVar10 = *(int *)((int)local_c10 + iVar11 + 0x10);
    *(int *)((int)local_1810 + iVar11 + 0x14) = iVar1 + *(int *)((int)local_810 + iVar11 + 0x10) * 8
    ;
    iVar1 = *(int *)((int)local_410 + iVar11 + 0x10);
    *(int *)((int)local_1c10 + iVar11 + 0x14) = iVar2 + iVar10 * 8;
    *(int *)((int)local_1c10 + iVar11 + 0x10) = iVar2;
    *(int *)((int)local_2010 + iVar11 + 0x10) = iVar3;
    *(int *)((int)local_2010 + iVar11 + 0x14) = iVar3 + iVar1 * 8;
    iVar11 = iVar11 + 0x14;
  } while (iVar11 < 0x3fc);
  if (0 < param_2) {
    pbVar9 = (byte *)(param_1 + 0x10);
    iVar11 = (param_2 - 1U >> 2) + 1;
    do {
      bVar4 = pbVar9[-0x10];
      puVar6 = (undefined4 *)local_1410[bVar4];
      *puVar6 = *(undefined4 *)(pbVar9 + -0x10);
      puVar6[1] = *(undefined4 *)(pbVar9 + -0xc);
      uVar7 = *(undefined4 *)(pbVar9 + -8);
      local_1410[bVar4] = (int)(puVar6 + 2);
      bVar4 = pbVar9[-8];
      puVar6 = (undefined4 *)local_1410[bVar4];
      *puVar6 = uVar7;
      puVar6[1] = *(undefined4 *)(pbVar9 + -4);
      uVar7 = *(undefined4 *)pbVar9;
      local_1410[bVar4] = (int)(puVar6 + 2);
      bVar4 = *pbVar9;
      puVar6 = (undefined4 *)local_1410[bVar4];
      *puVar6 = uVar7;
      puVar6[1] = *(undefined4 *)(pbVar9 + 4);
      uVar7 = *(undefined4 *)(pbVar9 + 8);
      local_1410[bVar4] = (int)(puVar6 + 2);
      bVar4 = pbVar9[8];
      puVar6 = (undefined4 *)local_1410[bVar4];
      *puVar6 = uVar7;
      puVar6[1] = *(undefined4 *)(pbVar9 + 0xc);
      pbVar9 = pbVar9 + 0x20;
      iVar11 = iVar11 + -1;
      local_1410[bVar4] = (int)(puVar6 + 2);
    } while (iVar11 != 0);
    if (0 < param_2) {
      pbVar9 = (byte *)(param_3 + 9);
      iVar11 = (param_2 - 1U >> 2) + 1;
      do {
        bVar4 = pbVar9[-8];
        puVar6 = (undefined4 *)local_1810[bVar4];
        *puVar6 = *(undefined4 *)(pbVar9 + -9);
        puVar6[1] = *(undefined4 *)(pbVar9 + -5);
        uVar7 = *(undefined4 *)(pbVar9 + -1);
        local_1810[bVar4] = (int)(puVar6 + 2);
        bVar4 = *pbVar9;
        puVar6 = (undefined4 *)local_1810[bVar4];
        *puVar6 = uVar7;
        puVar6[1] = *(undefined4 *)(pbVar9 + 3);
        uVar7 = *(undefined4 *)(pbVar9 + 7);
        local_1810[bVar4] = (int)(puVar6 + 2);
        bVar4 = pbVar9[8];
        puVar6 = (undefined4 *)local_1810[bVar4];
        *puVar6 = uVar7;
        puVar6[1] = *(undefined4 *)(pbVar9 + 0xb);
        uVar7 = *(undefined4 *)(pbVar9 + 0xf);
        local_1810[bVar4] = (int)(puVar6 + 2);
        bVar4 = pbVar9[0x10];
        puVar6 = (undefined4 *)local_1810[bVar4];
        *puVar6 = uVar7;
        puVar6[1] = *(undefined4 *)(pbVar9 + 0x13);
        pbVar9 = pbVar9 + 0x20;
        iVar11 = iVar11 + -1;
        local_1810[bVar4] = (int)(puVar6 + 2);
      } while (iVar11 != 0);
      if (0 < param_2) {
        pbVar9 = (byte *)(param_1 + 10);
        iVar11 = (param_2 - 1U >> 2) + 1;
        do {
          bVar4 = pbVar9[-8];
          puVar6 = (undefined4 *)local_1c10[bVar4];
          *puVar6 = *(undefined4 *)(pbVar9 + -10);
          puVar6[1] = *(undefined4 *)(pbVar9 + -6);
          uVar7 = *(undefined4 *)(pbVar9 + -2);
          local_1c10[bVar4] = (int)(puVar6 + 2);
          bVar4 = *pbVar9;
          puVar6 = (undefined4 *)local_1c10[bVar4];
          *puVar6 = uVar7;
          puVar6[1] = *(undefined4 *)(pbVar9 + 2);
          uVar7 = *(undefined4 *)(pbVar9 + 6);
          local_1c10[bVar4] = (int)(puVar6 + 2);
          bVar4 = pbVar9[8];
          puVar6 = (undefined4 *)local_1c10[bVar4];
          *puVar6 = uVar7;
          puVar6[1] = *(undefined4 *)(pbVar9 + 10);
          uVar7 = *(undefined4 *)(pbVar9 + 0xe);
          local_1c10[bVar4] = (int)(puVar6 + 2);
          bVar4 = pbVar9[0x10];
          puVar6 = (undefined4 *)local_1c10[bVar4];
          *puVar6 = uVar7;
          puVar6[1] = *(undefined4 *)(pbVar9 + 0x12);
          pbVar9 = pbVar9 + 0x20;
          iVar11 = iVar11 + -1;
          local_1c10[bVar4] = (int)(puVar6 + 2);
        } while (iVar11 != 0);
        if (0 < param_2) {
          pbVar9 = (byte *)(param_3 + 0xb);
          iVar11 = (param_2 - 1U >> 2) + 1;
          do {
            bVar4 = pbVar9[-8];
            puVar6 = (undefined4 *)local_2010[bVar4];
            *puVar6 = *(undefined4 *)(pbVar9 + -0xb);
            puVar6[1] = *(undefined4 *)(pbVar9 + -7);
            uVar7 = *(undefined4 *)(pbVar9 + -3);
            local_2010[bVar4] = (int)(puVar6 + 2);
            bVar4 = *pbVar9;
            puVar6 = (undefined4 *)local_2010[bVar4];
            *puVar6 = uVar7;
            puVar6[1] = *(undefined4 *)(pbVar9 + 1);
            uVar7 = *(undefined4 *)(pbVar9 + 5);
            local_2010[bVar4] = (int)(puVar6 + 2);
            bVar4 = pbVar9[8];
            puVar6 = (undefined4 *)local_2010[bVar4];
            *puVar6 = uVar7;
            puVar6[1] = *(undefined4 *)(pbVar9 + 9);
            uVar7 = *(undefined4 *)(pbVar9 + 0xd);
            local_2010[bVar4] = (int)(puVar6 + 2);
            bVar4 = pbVar9[0x10];
            puVar6 = (undefined4 *)local_2010[bVar4];
            *puVar6 = uVar7;
            puVar6[1] = *(undefined4 *)(pbVar9 + 0x11);
            pbVar9 = pbVar9 + 0x20;
            iVar11 = iVar11 + -1;
            local_2010[bVar4] = (int)(puVar6 + 2);
          } while (iVar11 != 0);
        }
      }
    }
  }
  return;
}


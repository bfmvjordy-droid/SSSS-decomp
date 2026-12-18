// rea decompile_all
// name: FUN_00e79b10
// address: 0xe79b10
// body: available
// range: 0xe79b10-0xe79cf8 inclusive
// range: 0xe79d00-0xe79de6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00e79b10(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int local_1010 [256];
  int local_c10 [256];
  int local_810 [256];
  int local_410 [255];
  undefined4 uStack_14;
  
  uStack_14 = 0xe79b20;
  piVar6 = local_810 + 2;
  iVar8 = 0x40;
  do {
    piVar6[-2] = 0;
    piVar6[-1] = 0;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6 = piVar6 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  piVar6 = local_410 + 2;
  iVar8 = 0x40;
  do {
    piVar6[-2] = 0;
    piVar6[-1] = 0;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6 = piVar6 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (0 < param_2) {
    pbVar7 = (byte *)(param_1 + 4);
    iVar8 = (param_2 - 1U >> 2) + 1;
    do {
      local_810[pbVar7[-4]] = local_810[pbVar7[-4]] + 1;
      local_410[pbVar7[-3]] = local_410[pbVar7[-3]] + 1;
      local_810[*pbVar7] = local_810[*pbVar7] + 1;
      local_410[pbVar7[1]] = local_410[pbVar7[1]] + 1;
      bVar3 = pbVar7[5];
      local_810[pbVar7[4]] = local_810[pbVar7[4]] + 1;
      local_410[bVar3] = local_410[bVar3] + 1;
      bVar3 = pbVar7[9];
      local_810[pbVar7[8]] = local_810[pbVar7[8]] + 1;
      local_410[bVar3] = local_410[bVar3] + 1;
      pbVar7 = pbVar7 + 0x10;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  local_c10[0] = param_3;
  local_1010[0] = param_1;
  iVar8 = 0;
  do {
    iVar1 = *(int *)((int)local_c10 + iVar8) + *(int *)((int)local_810 + iVar8) * 4;
    iVar2 = *(int *)((int)local_1010 + iVar8) + *(int *)((int)local_410 + iVar8) * 4;
    *(int *)((int)local_c10 + iVar8 + 4) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar8 + 4) * 4;
    *(int *)((int)local_1010 + iVar8 + 4) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_410 + iVar8 + 4) * 4;
    *(int *)((int)local_c10 + iVar8 + 8) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar8 + 8) * 4;
    *(int *)((int)local_1010 + iVar8 + 8) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_410 + iVar8 + 8) * 4;
    *(int *)((int)local_c10 + iVar8 + 0xc) = iVar1;
    iVar1 = iVar1 + *(int *)((int)local_810 + iVar8 + 0xc) * 4;
    *(int *)((int)local_1010 + iVar8 + 0xc) = iVar2;
    iVar2 = iVar2 + *(int *)((int)local_410 + iVar8 + 0xc) * 4;
    *(int *)((int)local_c10 + iVar8 + 0x10) = iVar1;
    *(int *)((int)local_c10 + iVar8 + 0x14) = iVar1 + *(int *)((int)local_810 + iVar8 + 0x10) * 4;
    *(int *)((int)local_1010 + iVar8 + 0x10) = iVar2;
    *(int *)((int)local_1010 + iVar8 + 0x14) = iVar2 + *(int *)((int)local_410 + iVar8 + 0x10) * 4;
    iVar8 = iVar8 + 0x14;
  } while (iVar8 < 0x3fc);
  if (0 < param_2) {
    pbVar7 = (byte *)(param_1 + 8);
    iVar8 = (param_2 - 1U >> 2) + 1;
    do {
      bVar3 = pbVar7[-8];
      puVar4 = (undefined4 *)local_c10[bVar3];
      *puVar4 = *(undefined4 *)(pbVar7 + -8);
      uVar5 = *(undefined4 *)(pbVar7 + -4);
      local_c10[bVar3] = (int)(puVar4 + 1);
      bVar3 = pbVar7[-4];
      puVar4 = (undefined4 *)local_c10[bVar3];
      *puVar4 = uVar5;
      uVar5 = *(undefined4 *)pbVar7;
      local_c10[bVar3] = (int)(puVar4 + 1);
      bVar3 = *pbVar7;
      puVar4 = (undefined4 *)local_c10[bVar3];
      *puVar4 = uVar5;
      uVar5 = *(undefined4 *)(pbVar7 + 4);
      local_c10[bVar3] = (int)(puVar4 + 1);
      bVar3 = pbVar7[4];
      puVar4 = (undefined4 *)local_c10[bVar3];
      *puVar4 = uVar5;
      pbVar7 = pbVar7 + 0x10;
      iVar8 = iVar8 + -1;
      local_c10[bVar3] = (int)(puVar4 + 1);
    } while (iVar8 != 0);
    if (0 < param_2) {
      pbVar7 = (byte *)(param_3 + 5);
      iVar8 = (param_2 - 1U >> 2) + 1;
      do {
        bVar3 = pbVar7[-4];
        puVar4 = (undefined4 *)local_1010[bVar3];
        *puVar4 = *(undefined4 *)(pbVar7 + -5);
        uVar5 = *(undefined4 *)(pbVar7 + -1);
        local_1010[bVar3] = (int)(puVar4 + 1);
        bVar3 = *pbVar7;
        puVar4 = (undefined4 *)local_1010[bVar3];
        *puVar4 = uVar5;
        uVar5 = *(undefined4 *)(pbVar7 + 3);
        local_1010[bVar3] = (int)(puVar4 + 1);
        bVar3 = pbVar7[4];
        puVar4 = (undefined4 *)local_1010[bVar3];
        *puVar4 = uVar5;
        uVar5 = *(undefined4 *)(pbVar7 + 7);
        local_1010[bVar3] = (int)(puVar4 + 1);
        bVar3 = pbVar7[8];
        puVar4 = (undefined4 *)local_1010[bVar3];
        *puVar4 = uVar5;
        pbVar7 = pbVar7 + 0x10;
        iVar8 = iVar8 + -1;
        local_1010[bVar3] = (int)(puVar4 + 1);
      } while (iVar8 != 0);
    }
  }
  return;
}


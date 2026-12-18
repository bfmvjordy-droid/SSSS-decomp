// rea decompile_all
// name: FUN_00e7bac0
// address: 0xe7bac0
// body: available
// range: 0xe7bac0-0xe7c240 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e7bac0(undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_54 = param_3[1];
  iVar16 = param_2 + 3 >> 2;
  local_58 = local_54 + iVar16;
  iVar14 = param_2 >> 2;
  if ((int)(param_3[2] & 0x3fffffffU) < local_58) {
    iVar15 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar15 <= local_58) {
      iVar15 = local_58;
    }
    FUN_009afb80(&local_58,&PTR_vftable_01b05524,param_3,iVar15,0x30);
  }
  param_3[1] = param_3[1] + iVar16;
  iVar16 = local_54 * 0x30 + *param_3;
  local_54 = 0;
  if (3 < iVar14) {
    iVar15 = (iVar14 - 4U >> 2) + 1;
    puVar11 = (undefined4 *)(iVar16 + 0x50);
    local_54 = iVar15 * 4;
    puVar12 = param_1 + 8;
    do {
      uVar1 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = puVar12[-4];
      uVar4 = puVar12[-2];
      uVar5 = *puVar12;
      puVar11[-0x14] = *param_1;
      uVar6 = puVar12[1];
      puVar11[-0x13] = uVar3;
      puVar11[-0x12] = uVar5;
      uVar3 = puVar12[5];
      puVar11[-0x11] = puVar12[4];
      puVar11[-0x10] = uVar1;
      uVar1 = puVar12[6];
      puVar11[-0xf] = puVar12[-3];
      puVar11[-0xe] = uVar6;
      uVar5 = puVar12[9];
      puVar11[-0xd] = uVar3;
      uVar3 = puVar12[10];
      puVar11[-0xc] = uVar2;
      puVar11[-0xb] = uVar4;
      uVar2 = puVar12[0xc];
      uVar4 = puVar12[0xe];
      puVar11[-10] = puVar12[2];
      puVar11[-9] = uVar1;
      uVar1 = puVar12[0x10];
      uVar6 = puVar12[0x11];
      uVar7 = puVar12[0x14];
      puVar11[-8] = puVar12[8];
      uVar8 = puVar12[0x15];
      uVar9 = puVar12[0x16];
      puVar11[-7] = uVar2;
      puVar11[-6] = uVar1;
      uVar1 = puVar12[0x19];
      puVar11[-5] = uVar7;
      uVar2 = puVar12[0x1a];
      puVar11[-4] = uVar5;
      puVar11[-3] = puVar12[0xd];
      uVar5 = puVar12[0x1c];
      puVar11[-2] = uVar6;
      uVar6 = puVar12[0x1e];
      puVar11[-1] = uVar8;
      uVar7 = puVar12[0x20];
      *puVar11 = uVar3;
      uVar3 = puVar12[0x21];
      puVar11[1] = uVar4;
      puVar11[2] = puVar12[0x12];
      uVar4 = puVar12[0x24];
      uVar8 = puVar12[0x25];
      uVar10 = puVar12[0x26];
      puVar11[3] = uVar9;
      puVar11[4] = puVar12[0x18];
      uVar9 = puVar12[0x29];
      puVar11[5] = uVar5;
      uVar5 = puVar12[0x2a];
      puVar11[6] = uVar7;
      puVar11[7] = uVar4;
      puVar11[8] = uVar1;
      puVar11[9] = puVar12[0x1d];
      uVar1 = puVar12[0x2c];
      uVar4 = puVar12[0x2e];
      puVar11[10] = uVar3;
      puVar11[0xb] = uVar8;
      uVar3 = puVar12[0x30];
      puVar11[0xc] = uVar2;
      uVar2 = puVar12[0x31];
      puVar11[0xd] = uVar6;
      puVar11[0xe] = puVar12[0x22];
      uVar6 = puVar12[0x34];
      uVar7 = puVar12[0x35];
      uVar8 = puVar12[0x36];
      puVar11[0xf] = uVar10;
      puVar11[0x10] = puVar12[0x28];
      puVar11[0x11] = uVar1;
      puVar11[0x12] = uVar3;
      puVar11[0x13] = uVar6;
      puVar11[0x14] = uVar9;
      puVar11[0x15] = puVar12[0x2d];
      puVar11[0x16] = uVar2;
      puVar11[0x17] = uVar7;
      puVar11[0x18] = uVar5;
      puVar11[0x19] = uVar4;
      puVar11[0x1a] = puVar12[0x32];
      puVar11[0x1b] = uVar8;
      param_1 = param_1 + 0x40;
      puVar12 = puVar12 + 0x40;
      puVar11 = puVar11 + 0x30;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  if (local_54 < iVar14) {
    puVar12 = (undefined4 *)(local_54 * 0x30 + iVar16 + 0x20);
    local_54 = iVar14 - local_54;
    puVar11 = param_1 + 8;
    do {
      uVar1 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = puVar11[-4];
      uVar4 = puVar11[-2];
      uVar5 = *puVar11;
      puVar12[-8] = *param_1;
      uVar6 = puVar11[1];
      puVar12[-7] = uVar3;
      uVar3 = puVar11[4];
      puVar12[-6] = uVar5;
      uVar5 = puVar11[5];
      puVar12[-5] = uVar3;
      puVar12[-4] = uVar1;
      puVar12[-3] = puVar11[-3];
      puVar12[-2] = uVar6;
      uVar1 = puVar11[6];
      puVar12[-1] = uVar5;
      *puVar12 = uVar2;
      puVar12[1] = uVar4;
      puVar12[2] = puVar11[2];
      puVar12[3] = uVar1;
      param_1 = param_1 + 0x10;
      puVar11 = puVar11 + 0x10;
      puVar12 = puVar12 + 0xc;
      local_54 = local_54 + -1;
    } while (local_54 != 0);
  }
  uVar13 = param_2 + iVar14 * -4;
  if (uVar13 != 0) {
    if (0 < (int)uVar13) {
      puVar11 = param_1;
      puVar12 = local_50;
      for (iVar15 = (uVar13 & 0xfffffff) * 4; iVar15 != 0; iVar15 = iVar15 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    if ((int)uVar13 < 4) {
      local_5c = 4 - uVar13;
      puVar11 = local_50 + uVar13 * 4;
      do {
        *puVar11 = param_1[uVar13 * 4 + -4];
        puVar11[1] = param_1[uVar13 * 4 + -3];
        puVar11[2] = param_1[uVar13 * 4 + -2];
        puVar11[3] = param_1[uVar13 * 4 + -1];
        puVar11 = puVar11 + 4;
        local_5c = local_5c + -1;
      } while (local_5c != 0);
    }
    puVar11 = (undefined4 *)(iVar14 * 0x30 + iVar16);
    *puVar11 = local_50[0];
    puVar11[1] = local_40;
    puVar11[2] = local_30;
    puVar11[3] = local_20;
    puVar11[4] = local_50[1];
    puVar11[5] = local_3c;
    puVar11[6] = local_2c;
    puVar11[8] = local_50[2];
    puVar11[7] = local_1c;
    puVar11[9] = local_38;
    puVar11[10] = local_28;
    puVar11[0xb] = local_18;
  }
  return;
}


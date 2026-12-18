// rea decompile_all
// name: FUN_00e7a3b0
// address: 0xe7a3b0
// body: available
// range: 0xe7a3b0-0xe7ab05 inclusive
// range: 0xe7ab10-0xe7ac94 inclusive
// range: 0xe7aca0-0xe7ae25 inclusive
// range: 0xe7ae30-0xe7afa8 inclusive
// range: 0xe7afb0-0xe7b125 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00e7a3b0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_4024;
  int local_4010 [256];
  int local_3c10 [256];
  int local_3810 [256];
  int local_3410 [256];
  int local_3010 [256];
  int local_2c10 [256];
  int local_2810 [256];
  int local_2410 [256];
  int local_2010 [256];
  int local_1c10 [256];
  int local_1810 [256];
  int local_1410 [256];
  int local_1010 [256];
  int local_c10 [256];
  int local_810 [256];
  int local_410 [255];
  undefined4 uStack_14;
  
  uStack_14 = 0xe7a3c0;
  piVar10 = local_2010 + 2;
  iVar12 = 0x40;
  do {
    piVar10[-2] = 0;
    piVar10[-1] = 0;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10 = piVar10 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_1810 + 2;
  iVar12 = 0x40;
  do {
    piVar10[-2] = 0;
    piVar10[-1] = 0;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10 = piVar10 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_810 + 2;
  iVar12 = 0x40;
  do {
    piVar10[-2] = 0;
    piVar10[-1] = 0;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10 = piVar10 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_1010 + 2;
  iVar12 = 0x40;
  do {
    piVar10[-2] = 0;
    piVar10[-1] = 0;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10 = piVar10 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_1c10 + 2;
  iVar12 = 0x40;
  do {
    piVar10[-2] = 0;
    piVar10[-1] = 0;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10 = piVar10 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_1410 + 2;
  iVar12 = 0x40;
  do {
    piVar10[-2] = 0;
    piVar10[-1] = 0;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10 = piVar10 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_c10 + 2;
  iVar12 = 0x40;
  do {
    piVar10[-2] = 0;
    piVar10[-1] = 0;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10 = piVar10 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_410 + 2;
  iVar12 = 0x40;
  do {
    piVar10[-2] = 0;
    piVar10[-1] = 0;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10 = piVar10 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  if (0 < param_2) {
    pbVar9 = (byte *)(param_1 + 2);
    local_4024 = (param_2 - 1U >> 2) + 1;
    do {
      local_2010[pbVar9[-2]] = local_2010[pbVar9[-2]] + 1;
      local_1810[pbVar9[-1]] = local_1810[pbVar9[-1]] + 1;
      local_810[*pbVar9] = local_810[*pbVar9] + 1;
      local_1010[pbVar9[1]] = local_1010[pbVar9[1]] + 1;
      local_410[pbVar9[5]] = local_410[pbVar9[5]] + 1;
      local_1c10[pbVar9[2]] = local_1c10[pbVar9[2]] + 1;
      local_1410[pbVar9[3]] = local_1410[pbVar9[3]] + 1;
      local_c10[pbVar9[4]] = local_c10[pbVar9[4]] + 1;
      local_1810[pbVar9[0xf]] = local_1810[pbVar9[0xf]] + 1;
      local_810[pbVar9[0x10]] = local_810[pbVar9[0x10]] + 1;
      local_1010[pbVar9[0x11]] = local_1010[pbVar9[0x11]] + 1;
      local_2010[pbVar9[0xe]] = local_2010[pbVar9[0xe]] + 1;
      local_410[pbVar9[0x15]] = local_410[pbVar9[0x15]] + 1;
      local_1c10[pbVar9[0x12]] = local_1c10[pbVar9[0x12]] + 1;
      local_1410[pbVar9[0x13]] = local_1410[pbVar9[0x13]] + 1;
      local_c10[pbVar9[0x14]] = local_c10[pbVar9[0x14]] + 1;
      local_1810[pbVar9[0x1f]] = local_1810[pbVar9[0x1f]] + 1;
      local_810[pbVar9[0x20]] = local_810[pbVar9[0x20]] + 1;
      local_1010[pbVar9[0x21]] = local_1010[pbVar9[0x21]] + 1;
      local_2010[pbVar9[0x1e]] = local_2010[pbVar9[0x1e]] + 1;
      local_410[pbVar9[0x25]] = local_410[pbVar9[0x25]] + 1;
      local_1c10[pbVar9[0x22]] = local_1c10[pbVar9[0x22]] + 1;
      bVar1 = pbVar9[0x2f];
      local_1410[pbVar9[0x23]] = local_1410[pbVar9[0x23]] + 1;
      bVar2 = pbVar9[0x30];
      bVar3 = pbVar9[0x31];
      local_c10[pbVar9[0x24]] = local_c10[pbVar9[0x24]] + 1;
      local_2010[pbVar9[0x2e]] = local_2010[pbVar9[0x2e]] + 1;
      bVar4 = pbVar9[0x35];
      local_1810[bVar1] = local_1810[bVar1] + 1;
      local_810[bVar2] = local_810[bVar2] + 1;
      local_1010[bVar3] = local_1010[bVar3] + 1;
      local_410[bVar4] = local_410[bVar4] + 1;
      local_1c10[pbVar9[0x32]] = local_1c10[pbVar9[0x32]] + 1;
      local_1410[pbVar9[0x33]] = local_1410[pbVar9[0x33]] + 1;
      local_c10[pbVar9[0x34]] = local_c10[pbVar9[0x34]] + 1;
      pbVar9 = pbVar9 + 0x40;
      local_4024 = local_4024 + -1;
    } while (local_4024 != 0);
  }
  iVar12 = 0;
  local_3410[0] = param_3;
  local_3810[0] = param_1;
  local_2810[0] = param_3;
  local_3010[0] = param_1;
  local_3c10[0] = param_3;
  local_4010[0] = param_1;
  local_2c10[0] = param_3;
  local_2410[0] = param_1;
  do {
    iVar5 = *(int *)((int)local_2010 + iVar12);
    iVar6 = *(int *)((int)local_1810 + iVar12);
    iVar11 = *(int *)((int)local_810 + iVar12);
    iVar15 = *(int *)((int)local_1010 + iVar12) * 0x10 + *(int *)((int)local_3010 + iVar12);
    *(int *)((int)local_3010 + iVar12 + 4) = iVar15;
    iVar14 = iVar11 * 0x10 + *(int *)((int)local_2810 + iVar12);
    iVar11 = iVar5 * 0x10 + *(int *)((int)local_3410 + iVar12);
    iVar16 = *(int *)((int)local_1c10 + iVar12) * 0x10 + *(int *)((int)local_3c10 + iVar12);
    iVar13 = iVar6 * 0x10 + *(int *)((int)local_3810 + iVar12);
    *(int *)((int)local_2810 + iVar12 + 4) = iVar14;
    *(int *)((int)local_3410 + iVar12 + 4) = iVar11;
    iVar11 = iVar11 + *(int *)((int)local_2010 + iVar12 + 4) * 0x10;
    *(int *)((int)local_3c10 + iVar12 + 4) = iVar16;
    iVar17 = *(int *)((int)local_1410 + iVar12) * 0x10 + *(int *)((int)local_4010 + iVar12);
    *(int *)((int)local_3810 + iVar12 + 4) = iVar13;
    iVar13 = iVar13 + *(int *)((int)local_1810 + iVar12 + 4) * 0x10;
    iVar14 = iVar14 + *(int *)((int)local_810 + iVar12 + 4) * 0x10;
    iVar5 = *(int *)((int)local_410 + iVar12 + 4);
    *(int *)((int)local_2810 + iVar12 + 8) = iVar14;
    iVar15 = *(int *)((int)local_1010 + iVar12 + 4) * 0x10 + iVar15;
    *(int *)((int)local_4010 + iVar12 + 4) = iVar17;
    iVar6 = *(int *)((int)local_c10 + iVar12);
    *(int *)((int)local_3010 + iVar12 + 8) = iVar15;
    iVar18 = iVar6 * 0x10 + *(int *)((int)local_2c10 + iVar12);
    iVar16 = *(int *)((int)local_1c10 + iVar12 + 4) * 0x10 + iVar16;
    *(int *)((int)local_2c10 + iVar12 + 4) = iVar18;
    iVar6 = *(int *)((int)local_410 + iVar12);
    *(int *)((int)local_3c10 + iVar12 + 8) = iVar16;
    iVar19 = iVar6 * 0x10 + *(int *)((int)local_2410 + iVar12);
    iVar17 = *(int *)((int)local_1410 + iVar12 + 4) * 0x10 + iVar17;
    *(int *)((int)local_2410 + iVar12 + 4) = iVar19;
    iVar19 = iVar19 + iVar5 * 0x10;
    *(int *)((int)local_4010 + iVar12 + 8) = iVar17;
    iVar5 = *(int *)((int)local_c10 + iVar12 + 4);
    *(int *)((int)local_3410 + iVar12 + 8) = iVar11;
    iVar11 = iVar11 + *(int *)((int)local_2010 + iVar12 + 8) * 0x10;
    iVar18 = iVar5 * 0x10 + iVar18;
    *(int *)((int)local_3810 + iVar12 + 8) = iVar13;
    iVar13 = iVar13 + *(int *)((int)local_1810 + iVar12 + 8) * 0x10;
    *(int *)((int)local_2c10 + iVar12 + 8) = iVar18;
    *(int *)((int)local_2410 + iVar12 + 8) = iVar19;
    *(int *)((int)local_3410 + iVar12 + 0xc) = iVar11;
    *(int *)((int)local_3810 + iVar12 + 0xc) = iVar13;
    iVar14 = *(int *)((int)local_810 + iVar12 + 8) * 0x10 + iVar14;
    iVar18 = iVar18 + *(int *)((int)local_c10 + iVar12 + 8) * 0x10;
    iVar5 = *(int *)((int)local_410 + iVar12 + 8);
    *(int *)((int)local_2810 + iVar12 + 0xc) = iVar14;
    iVar19 = iVar19 + iVar5 * 0x10;
    iVar15 = *(int *)((int)local_1010 + iVar12 + 8) * 0x10 + iVar15;
    iVar11 = iVar11 + *(int *)((int)local_2010 + iVar12 + 0xc) * 0x10;
    iVar5 = *(int *)((int)local_1410 + iVar12 + 0xc);
    *(int *)((int)local_3010 + iVar12 + 0xc) = iVar15;
    iVar16 = *(int *)((int)local_1c10 + iVar12 + 8) * 0x10 + iVar16;
    *(int *)((int)local_3410 + iVar12 + 0x10) = iVar11;
    *(int *)((int)local_3c10 + iVar12 + 0xc) = iVar16;
    iVar17 = *(int *)((int)local_1410 + iVar12 + 8) * 0x10 + iVar17;
    *(int *)((int)local_4010 + iVar12 + 0xc) = iVar17;
    iVar17 = iVar17 + iVar5 * 0x10;
    *(int *)((int)local_2c10 + iVar12 + 0xc) = iVar18;
    iVar18 = iVar18 + *(int *)((int)local_c10 + iVar12 + 0xc) * 0x10;
    iVar13 = *(int *)((int)local_1810 + iVar12 + 0xc) * 0x10 + iVar13;
    *(int *)((int)local_2410 + iVar12 + 0xc) = iVar19;
    iVar19 = iVar19 + *(int *)((int)local_410 + iVar12 + 0xc) * 0x10;
    *(int *)((int)local_3410 + iVar12 + 0x14) =
         *(int *)((int)local_2010 + iVar12 + 0x10) * 0x10 + iVar11;
    *(int *)((int)local_3810 + iVar12 + 0x10) = iVar13;
    iVar14 = *(int *)((int)local_810 + iVar12 + 0xc) * 0x10 + iVar14;
    *(int *)((int)local_3810 + iVar12 + 0x14) =
         *(int *)((int)local_1810 + iVar12 + 0x10) * 0x10 + iVar13;
    *(int *)((int)local_2810 + iVar12 + 0x10) = iVar14;
    iVar15 = *(int *)((int)local_1010 + iVar12 + 0xc) * 0x10 + iVar15;
    *(int *)((int)local_2810 + iVar12 + 0x14) =
         *(int *)((int)local_810 + iVar12 + 0x10) * 0x10 + iVar14;
    *(int *)((int)local_3010 + iVar12 + 0x10) = iVar15;
    iVar16 = *(int *)((int)local_1c10 + iVar12 + 0xc) * 0x10 + iVar16;
    *(int *)((int)local_3010 + iVar12 + 0x14) =
         *(int *)((int)local_1010 + iVar12 + 0x10) * 0x10 + iVar15;
    iVar5 = *(int *)((int)local_1c10 + iVar12 + 0x10);
    *(int *)((int)local_3c10 + iVar12 + 0x10) = iVar16;
    *(int *)((int)local_4010 + iVar12 + 0x10) = iVar17;
    *(int *)((int)local_2c10 + iVar12 + 0x10) = iVar18;
    *(int *)((int)local_2410 + iVar12 + 0x10) = iVar19;
    iVar6 = *(int *)((int)local_c10 + iVar12 + 0x10);
    *(int *)((int)local_4010 + iVar12 + 0x14) =
         *(int *)((int)local_1410 + iVar12 + 0x10) * 0x10 + iVar17;
    iVar11 = *(int *)((int)local_410 + iVar12 + 0x10);
    *(int *)((int)local_3c10 + iVar12 + 0x14) = iVar5 * 0x10 + iVar16;
    *(int *)((int)local_2c10 + iVar12 + 0x14) = iVar6 * 0x10 + iVar18;
    *(int *)((int)local_2410 + iVar12 + 0x14) = iVar11 * 0x10 + iVar19;
    iVar12 = iVar12 + 0x14;
  } while (iVar12 < 0x3fc);
  if (0 < param_2) {
    pbVar9 = (byte *)(param_1 + 0x20);
    iVar12 = (param_2 - 1U >> 2) + 1;
    do {
      bVar1 = pbVar9[-0x20];
      puVar7 = (undefined4 *)local_3410[bVar1];
      *puVar7 = *(undefined4 *)(pbVar9 + -0x20);
      puVar7[1] = *(undefined4 *)(pbVar9 + -0x1c);
      puVar7[2] = *(undefined4 *)(pbVar9 + -0x18);
      puVar7[3] = *(undefined4 *)(pbVar9 + -0x14);
      uVar8 = *(undefined4 *)(pbVar9 + -0x10);
      local_3410[bVar1] = (int)(puVar7 + 4);
      bVar1 = pbVar9[-0x10];
      puVar7 = (undefined4 *)local_3410[bVar1];
      *puVar7 = uVar8;
      puVar7[1] = *(undefined4 *)(pbVar9 + -0xc);
      puVar7[2] = *(undefined4 *)(pbVar9 + -8);
      puVar7[3] = *(undefined4 *)(pbVar9 + -4);
      uVar8 = *(undefined4 *)pbVar9;
      local_3410[bVar1] = (int)(puVar7 + 4);
      bVar1 = *pbVar9;
      puVar7 = (undefined4 *)local_3410[bVar1];
      *puVar7 = uVar8;
      puVar7[1] = *(undefined4 *)(pbVar9 + 4);
      puVar7[2] = *(undefined4 *)(pbVar9 + 8);
      puVar7[3] = *(undefined4 *)(pbVar9 + 0xc);
      uVar8 = *(undefined4 *)(pbVar9 + 0x10);
      local_3410[bVar1] = (int)(puVar7 + 4);
      bVar1 = pbVar9[0x10];
      puVar7 = (undefined4 *)local_3410[bVar1];
      *puVar7 = uVar8;
      puVar7[1] = *(undefined4 *)(pbVar9 + 0x14);
      puVar7[2] = *(undefined4 *)(pbVar9 + 0x18);
      puVar7[3] = *(undefined4 *)(pbVar9 + 0x1c);
      pbVar9 = pbVar9 + 0x40;
      iVar12 = iVar12 + -1;
      local_3410[bVar1] = (int)(puVar7 + 4);
    } while (iVar12 != 0);
    if (0 < param_2) {
      pbVar9 = (byte *)(param_3 + 0x11);
      iVar12 = (param_2 - 1U >> 2) + 1;
      do {
        bVar1 = pbVar9[-0x10];
        puVar7 = (undefined4 *)local_3810[bVar1];
        *puVar7 = *(undefined4 *)(pbVar9 + -0x11);
        puVar7[1] = *(undefined4 *)(pbVar9 + -0xd);
        puVar7[2] = *(undefined4 *)(pbVar9 + -9);
        puVar7[3] = *(undefined4 *)(pbVar9 + -5);
        uVar8 = *(undefined4 *)(pbVar9 + -1);
        local_3810[bVar1] = (int)(puVar7 + 4);
        bVar1 = *pbVar9;
        puVar7 = (undefined4 *)local_3810[bVar1];
        *puVar7 = uVar8;
        puVar7[1] = *(undefined4 *)(pbVar9 + 3);
        puVar7[2] = *(undefined4 *)(pbVar9 + 7);
        puVar7[3] = *(undefined4 *)(pbVar9 + 0xb);
        uVar8 = *(undefined4 *)(pbVar9 + 0xf);
        local_3810[bVar1] = (int)(puVar7 + 4);
        bVar1 = pbVar9[0x10];
        puVar7 = (undefined4 *)local_3810[bVar1];
        *puVar7 = uVar8;
        puVar7[1] = *(undefined4 *)(pbVar9 + 0x13);
        puVar7[2] = *(undefined4 *)(pbVar9 + 0x17);
        puVar7[3] = *(undefined4 *)(pbVar9 + 0x1b);
        uVar8 = *(undefined4 *)(pbVar9 + 0x1f);
        local_3810[bVar1] = (int)(puVar7 + 4);
        bVar1 = pbVar9[0x20];
        puVar7 = (undefined4 *)local_3810[bVar1];
        *puVar7 = uVar8;
        puVar7[1] = *(undefined4 *)(pbVar9 + 0x23);
        puVar7[2] = *(undefined4 *)(pbVar9 + 0x27);
        puVar7[3] = *(undefined4 *)(pbVar9 + 0x2b);
        pbVar9 = pbVar9 + 0x40;
        iVar12 = iVar12 + -1;
        local_3810[bVar1] = (int)(puVar7 + 4);
      } while (iVar12 != 0);
      if (0 < param_2) {
        pbVar9 = (byte *)(param_1 + 0x12);
        iVar12 = (param_2 - 1U >> 2) + 1;
        do {
          bVar1 = pbVar9[-0x10];
          puVar7 = (undefined4 *)local_2810[bVar1];
          *puVar7 = *(undefined4 *)(pbVar9 + -0x12);
          puVar7[1] = *(undefined4 *)(pbVar9 + -0xe);
          puVar7[2] = *(undefined4 *)(pbVar9 + -10);
          puVar7[3] = *(undefined4 *)(pbVar9 + -6);
          uVar8 = *(undefined4 *)(pbVar9 + -2);
          local_2810[bVar1] = (int)(puVar7 + 4);
          bVar1 = *pbVar9;
          puVar7 = (undefined4 *)local_2810[bVar1];
          *puVar7 = uVar8;
          puVar7[1] = *(undefined4 *)(pbVar9 + 2);
          puVar7[2] = *(undefined4 *)(pbVar9 + 6);
          puVar7[3] = *(undefined4 *)(pbVar9 + 10);
          uVar8 = *(undefined4 *)(pbVar9 + 0xe);
          local_2810[bVar1] = (int)(puVar7 + 4);
          bVar1 = pbVar9[0x10];
          puVar7 = (undefined4 *)local_2810[bVar1];
          *puVar7 = uVar8;
          puVar7[1] = *(undefined4 *)(pbVar9 + 0x12);
          puVar7[2] = *(undefined4 *)(pbVar9 + 0x16);
          puVar7[3] = *(undefined4 *)(pbVar9 + 0x1a);
          uVar8 = *(undefined4 *)(pbVar9 + 0x1e);
          local_2810[bVar1] = (int)(puVar7 + 4);
          bVar1 = pbVar9[0x20];
          puVar7 = (undefined4 *)local_2810[bVar1];
          *puVar7 = uVar8;
          puVar7[1] = *(undefined4 *)(pbVar9 + 0x22);
          puVar7[2] = *(undefined4 *)(pbVar9 + 0x26);
          puVar7[3] = *(undefined4 *)(pbVar9 + 0x2a);
          pbVar9 = pbVar9 + 0x40;
          iVar12 = iVar12 + -1;
          local_2810[bVar1] = (int)(puVar7 + 4);
        } while (iVar12 != 0);
        if (0 < param_2) {
          pbVar9 = (byte *)(param_3 + 0x13);
          iVar12 = (param_2 - 1U >> 2) + 1;
          do {
            bVar1 = pbVar9[-0x10];
            puVar7 = (undefined4 *)local_3010[bVar1];
            *puVar7 = *(undefined4 *)(pbVar9 + -0x13);
            puVar7[1] = *(undefined4 *)(pbVar9 + -0xf);
            puVar7[2] = *(undefined4 *)(pbVar9 + -0xb);
            puVar7[3] = *(undefined4 *)(pbVar9 + -7);
            uVar8 = *(undefined4 *)(pbVar9 + -3);
            local_3010[bVar1] = (int)(puVar7 + 4);
            bVar1 = *pbVar9;
            puVar7 = (undefined4 *)local_3010[bVar1];
            *puVar7 = uVar8;
            puVar7[1] = *(undefined4 *)(pbVar9 + 1);
            puVar7[2] = *(undefined4 *)(pbVar9 + 5);
            puVar7[3] = *(undefined4 *)(pbVar9 + 9);
            uVar8 = *(undefined4 *)(pbVar9 + 0xd);
            local_3010[bVar1] = (int)(puVar7 + 4);
            bVar1 = pbVar9[0x10];
            puVar7 = (undefined4 *)local_3010[bVar1];
            *puVar7 = uVar8;
            puVar7[1] = *(undefined4 *)(pbVar9 + 0x11);
            puVar7[2] = *(undefined4 *)(pbVar9 + 0x15);
            puVar7[3] = *(undefined4 *)(pbVar9 + 0x19);
            uVar8 = *(undefined4 *)(pbVar9 + 0x1d);
            local_3010[bVar1] = (int)(puVar7 + 4);
            bVar1 = pbVar9[0x20];
            puVar7 = (undefined4 *)local_3010[bVar1];
            *puVar7 = uVar8;
            puVar7[1] = *(undefined4 *)(pbVar9 + 0x21);
            puVar7[2] = *(undefined4 *)(pbVar9 + 0x25);
            puVar7[3] = *(undefined4 *)(pbVar9 + 0x29);
            pbVar9 = pbVar9 + 0x40;
            iVar12 = iVar12 + -1;
            local_3010[bVar1] = (int)(puVar7 + 4);
          } while (iVar12 != 0);
          if (0 < param_2) {
            pbVar9 = (byte *)(param_1 + 0x14);
            iVar12 = (param_2 - 1U >> 2) + 1;
            do {
              bVar1 = pbVar9[-0x10];
              puVar7 = (undefined4 *)local_3c10[bVar1];
              *puVar7 = *(undefined4 *)(pbVar9 + -0x14);
              puVar7[1] = *(undefined4 *)(pbVar9 + -0x10);
              puVar7[2] = *(undefined4 *)(pbVar9 + -0xc);
              puVar7[3] = *(undefined4 *)(pbVar9 + -8);
              uVar8 = *(undefined4 *)(pbVar9 + -4);
              local_3c10[bVar1] = (int)(puVar7 + 4);
              bVar1 = *pbVar9;
              puVar7 = (undefined4 *)local_3c10[bVar1];
              *puVar7 = uVar8;
              puVar7[1] = *(undefined4 *)pbVar9;
              puVar7[2] = *(undefined4 *)(pbVar9 + 4);
              puVar7[3] = *(undefined4 *)(pbVar9 + 8);
              uVar8 = *(undefined4 *)(pbVar9 + 0xc);
              local_3c10[bVar1] = (int)(puVar7 + 4);
              bVar1 = pbVar9[0x10];
              puVar7 = (undefined4 *)local_3c10[bVar1];
              *puVar7 = uVar8;
              puVar7[1] = *(undefined4 *)(pbVar9 + 0x10);
              puVar7[2] = *(undefined4 *)(pbVar9 + 0x14);
              puVar7[3] = *(undefined4 *)(pbVar9 + 0x18);
              uVar8 = *(undefined4 *)(pbVar9 + 0x1c);
              local_3c10[bVar1] = (int)(puVar7 + 4);
              bVar1 = pbVar9[0x20];
              puVar7 = (undefined4 *)local_3c10[bVar1];
              *puVar7 = uVar8;
              puVar7[1] = *(undefined4 *)(pbVar9 + 0x20);
              puVar7[2] = *(undefined4 *)(pbVar9 + 0x24);
              puVar7[3] = *(undefined4 *)(pbVar9 + 0x28);
              pbVar9 = pbVar9 + 0x40;
              iVar12 = iVar12 + -1;
              local_3c10[bVar1] = (int)(puVar7 + 4);
            } while (iVar12 != 0);
            if (0 < param_2) {
              pbVar9 = (byte *)(param_3 + 0x15);
              iVar12 = (param_2 - 1U >> 2) + 1;
              do {
                bVar1 = pbVar9[-0x10];
                puVar7 = (undefined4 *)local_4010[bVar1];
                *puVar7 = *(undefined4 *)(pbVar9 + -0x15);
                puVar7[1] = *(undefined4 *)(pbVar9 + -0x11);
                puVar7[2] = *(undefined4 *)(pbVar9 + -0xd);
                puVar7[3] = *(undefined4 *)(pbVar9 + -9);
                uVar8 = *(undefined4 *)(pbVar9 + -5);
                local_4010[bVar1] = (int)(puVar7 + 4);
                bVar1 = *pbVar9;
                puVar7 = (undefined4 *)local_4010[bVar1];
                *puVar7 = uVar8;
                puVar7[1] = *(undefined4 *)(pbVar9 + -1);
                puVar7[2] = *(undefined4 *)(pbVar9 + 3);
                puVar7[3] = *(undefined4 *)(pbVar9 + 7);
                uVar8 = *(undefined4 *)(pbVar9 + 0xb);
                local_4010[bVar1] = (int)(puVar7 + 4);
                bVar1 = pbVar9[0x10];
                puVar7 = (undefined4 *)local_4010[bVar1];
                *puVar7 = uVar8;
                puVar7[1] = *(undefined4 *)(pbVar9 + 0xf);
                puVar7[2] = *(undefined4 *)(pbVar9 + 0x13);
                puVar7[3] = *(undefined4 *)(pbVar9 + 0x17);
                uVar8 = *(undefined4 *)(pbVar9 + 0x1b);
                local_4010[bVar1] = (int)(puVar7 + 4);
                bVar1 = pbVar9[0x20];
                puVar7 = (undefined4 *)local_4010[bVar1];
                *puVar7 = uVar8;
                puVar7[1] = *(undefined4 *)(pbVar9 + 0x1f);
                puVar7[2] = *(undefined4 *)(pbVar9 + 0x23);
                puVar7[3] = *(undefined4 *)(pbVar9 + 0x27);
                pbVar9 = pbVar9 + 0x40;
                iVar12 = iVar12 + -1;
                local_4010[bVar1] = (int)(puVar7 + 4);
              } while (iVar12 != 0);
              if (0 < param_2) {
                pbVar9 = (byte *)(param_1 + 0x16);
                iVar12 = (param_2 - 1U >> 2) + 1;
                do {
                  bVar1 = pbVar9[-0x10];
                  puVar7 = (undefined4 *)local_2c10[bVar1];
                  *puVar7 = *(undefined4 *)(pbVar9 + -0x16);
                  puVar7[1] = *(undefined4 *)(pbVar9 + -0x12);
                  puVar7[2] = *(undefined4 *)(pbVar9 + -0xe);
                  puVar7[3] = *(undefined4 *)(pbVar9 + -10);
                  uVar8 = *(undefined4 *)(pbVar9 + -6);
                  local_2c10[bVar1] = (int)(puVar7 + 4);
                  bVar1 = *pbVar9;
                  puVar7 = (undefined4 *)local_2c10[bVar1];
                  *puVar7 = uVar8;
                  puVar7[1] = *(undefined4 *)(pbVar9 + -2);
                  puVar7[2] = *(undefined4 *)(pbVar9 + 2);
                  puVar7[3] = *(undefined4 *)(pbVar9 + 6);
                  uVar8 = *(undefined4 *)(pbVar9 + 10);
                  local_2c10[bVar1] = (int)(puVar7 + 4);
                  bVar1 = pbVar9[0x10];
                  puVar7 = (undefined4 *)local_2c10[bVar1];
                  *puVar7 = uVar8;
                  puVar7[1] = *(undefined4 *)(pbVar9 + 0xe);
                  puVar7[2] = *(undefined4 *)(pbVar9 + 0x12);
                  puVar7[3] = *(undefined4 *)(pbVar9 + 0x16);
                  uVar8 = *(undefined4 *)(pbVar9 + 0x1a);
                  local_2c10[bVar1] = (int)(puVar7 + 4);
                  bVar1 = pbVar9[0x20];
                  puVar7 = (undefined4 *)local_2c10[bVar1];
                  *puVar7 = uVar8;
                  puVar7[1] = *(undefined4 *)(pbVar9 + 0x1e);
                  puVar7[2] = *(undefined4 *)(pbVar9 + 0x22);
                  puVar7[3] = *(undefined4 *)(pbVar9 + 0x26);
                  pbVar9 = pbVar9 + 0x40;
                  iVar12 = iVar12 + -1;
                  local_2c10[bVar1] = (int)(puVar7 + 4);
                } while (iVar12 != 0);
                if (0 < param_2) {
                  pbVar9 = (byte *)(param_3 + 0x17);
                  iVar12 = (param_2 - 1U >> 2) + 1;
                  do {
                    bVar1 = pbVar9[-0x10];
                    puVar7 = (undefined4 *)local_2410[bVar1];
                    *puVar7 = *(undefined4 *)(pbVar9 + -0x17);
                    puVar7[1] = *(undefined4 *)(pbVar9 + -0x13);
                    puVar7[2] = *(undefined4 *)(pbVar9 + -0xf);
                    puVar7[3] = *(undefined4 *)(pbVar9 + -0xb);
                    uVar8 = *(undefined4 *)(pbVar9 + -7);
                    local_2410[bVar1] = (int)(puVar7 + 4);
                    bVar1 = *pbVar9;
                    puVar7 = (undefined4 *)local_2410[bVar1];
                    *puVar7 = uVar8;
                    puVar7[1] = *(undefined4 *)(pbVar9 + -3);
                    puVar7[2] = *(undefined4 *)(pbVar9 + 1);
                    puVar7[3] = *(undefined4 *)(pbVar9 + 5);
                    uVar8 = *(undefined4 *)(pbVar9 + 9);
                    local_2410[bVar1] = (int)(puVar7 + 4);
                    bVar1 = pbVar9[0x10];
                    puVar7 = (undefined4 *)local_2410[bVar1];
                    *puVar7 = uVar8;
                    puVar7[1] = *(undefined4 *)(pbVar9 + 0xd);
                    puVar7[2] = *(undefined4 *)(pbVar9 + 0x11);
                    puVar7[3] = *(undefined4 *)(pbVar9 + 0x15);
                    uVar8 = *(undefined4 *)(pbVar9 + 0x19);
                    local_2410[bVar1] = (int)(puVar7 + 4);
                    bVar1 = pbVar9[0x20];
                    puVar7 = (undefined4 *)local_2410[bVar1];
                    *puVar7 = uVar8;
                    puVar7[1] = *(undefined4 *)(pbVar9 + 0x1d);
                    puVar7[2] = *(undefined4 *)(pbVar9 + 0x21);
                    puVar7[3] = *(undefined4 *)(pbVar9 + 0x25);
                    pbVar9 = pbVar9 + 0x40;
                    iVar12 = iVar12 + -1;
                    local_2410[bVar1] = (int)(puVar7 + 4);
                  } while (iVar12 != 0);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


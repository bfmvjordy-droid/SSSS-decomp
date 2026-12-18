// rea decompile_all
// name: FUN_008a4600
// address: 0x8a4600
// body: available
// range: 0x8a4600-0x8a4777 inclusive
// range: 0x8a4780-0x8a48fa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008a4600(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  short sVar6;
  uint uVar7;
  ushort uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint local_28;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  FUN_008a4020();
  FUN_008a4020();
  FUN_008a4020();
  local_1c = (int)param_1[0x14] >> ((byte)*param_1 & 0x1f) & 0xffff;
  local_18 = (int)param_1[0x15] >> ((byte)*param_1 & 0x1f) & 0xffff;
  puVar5 = (undefined4 *)param_1[0x18];
  while (puVar5 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar5[1];
    uVar8 = (*(short *)(puVar5 + 4) + *(short *)(puVar5 + 5)) - 1;
    bVar4 = (short)*(ushort *)(puVar5 + 5) < (short)local_18;
    if (bVar4) {
      local_18 = (uint)*(ushort *)(puVar5 + 5);
    }
    bVar4 = (short)local_1c < (short)uVar8;
    if (bVar4) {
      local_1c = (uint)uVar8;
    }
    *puVar5 = 0;
    FUN_008a4030();
    puVar5 = puVar2;
  }
  if (param_1[0xd] == 0) {
    param_1[0xc] = 0x14;
    return 1;
  }
  (*(code *)param_1[0x2a])(param_1,&local_18,&local_1c);
  for (iVar3 = local_10; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    *(uint *)(iVar3 + 0x18) = (uint)(ushort)(*(short *)(iVar3 + 0x14) - (short)local_18);
  }
  iVar3 = param_1[0xd];
  local_28 = 0;
  if ((0 < iVar3) && (*(int *)(param_1[9] + iVar3 * -4) == (int)(short)local_18)) {
    param_1[0xd] = iVar3 + -1;
  }
  iVar3 = param_1[0xd];
  uVar12 = local_18 & 0xffff;
  iVar11 = local_10;
  while (local_14 = uVar12, 0 < iVar3) {
    local_10 = iVar11;
    if (iVar11 != 0) {
      do {
        piVar1 = (int *)(iVar11 + 0x18);
        *piVar1 = *piVar1 - (int)(short)local_28;
        iVar11 = *(int *)(iVar11 + 4);
        if (*piVar1 == 0) {
          FUN_008a4060();
          FUN_008a4030();
        }
      } while (iVar11 != 0);
    }
    FUN_008a4080();
    FUN_008a4080();
    uVar8 = *(ushort *)(param_1[9] + param_1[0xd] * -4);
    param_1[0xd] = param_1[0xd] + -1;
    local_28 = uVar8 - local_14 & 0xffff;
    puVar14 = local_8;
    if ((short)local_14 < (short)uVar8) {
      while( true ) {
        sVar6 = 0;
        puVar9 = local_c;
        puVar14 = local_8;
        if (local_8 != (uint *)0x0) {
          do {
            uVar12 = *puVar14;
            uVar10 = *puVar9;
            uVar7 = uVar12;
            if ((int)uVar10 < (int)uVar12) {
              uVar7 = uVar10;
              uVar10 = uVar12;
            }
            iVar3 = param_1[1];
            uVar12 = -iVar3 & uVar7;
            uVar13 = iVar3 + -1 + uVar10 & -iVar3;
            if ((((iVar3 < (int)(uVar10 - uVar7)) || (uVar12 == uVar7)) || (uVar13 == uVar10)) ||
               (((int)uVar12 <= (int)uVar13 && (uVar13 != iVar3 + uVar12)))) {
              (*(code *)param_1[0x2b])(param_1,local_14,uVar7,uVar10,puVar14,puVar9);
            }
            else if (((byte)puVar14[3] & 7) != 2) {
              *puVar14 = uVar7;
              *puVar9 = uVar10;
              sVar6 = sVar6 + 1;
              puVar14[6] = 1;
            }
            puVar14 = (uint *)puVar14[1];
            puVar9 = (uint *)puVar9[1];
          } while (puVar14 != (uint *)0x0);
          if (0 < sVar6) {
            puVar14 = local_8;
            puVar9 = local_c;
            do {
              if (puVar14[6] != 0) {
                puVar14[6] = 0;
                (*(code *)param_1[0x2c])(param_1,local_14,*puVar14,*puVar9,puVar14,puVar9);
              }
              puVar14 = (uint *)puVar14[1];
              puVar9 = (uint *)puVar9[1];
            } while (puVar14 != (uint *)0x0);
          }
        }
        (*(code *)param_1[0x2d])(param_1);
        local_14 = local_14 + 1;
        puVar14 = local_8;
        if ((short)uVar8 <= (short)local_14) break;
        FUN_008a4080();
        FUN_008a4080();
      }
    }
    while (puVar14 != (uint *)0x0) {
      puVar9 = puVar14 + 4;
      puVar14 = (uint *)puVar14[1];
      if (*puVar9 == 0) {
        FUN_008a4060();
      }
    }
    puVar14 = local_c;
    while (puVar14 != (uint *)0x0) {
      puVar9 = puVar14 + 4;
      puVar14 = (uint *)puVar14[1];
      if (*puVar9 == 0) {
        FUN_008a4060();
      }
    }
    uVar12 = local_14;
    iVar11 = local_10;
    iVar3 = param_1[0xd];
  }
  if ((short)uVar12 <= (short)local_1c) {
    do {
      (*(code *)param_1[0x2d])(param_1);
      uVar12 = uVar12 + 1;
    } while ((short)uVar12 <= (short)local_1c);
  }
  return 0;
}


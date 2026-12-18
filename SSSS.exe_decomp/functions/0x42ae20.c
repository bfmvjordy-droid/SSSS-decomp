// rea decompile_all
// name: FUN_0042ae20
// address: 0x42ae20
// body: available
// range: 0x42ae20-0x42af19 inclusive
// range: 0x42af20-0x42b252 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0042ae20(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  size_t sVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 auStack_62 [6];
  uint local_5c;
  uint local_2c;
  int local_28;
  int local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f27c18;
  local_1c = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(auStack_62 + -0xe);
  ExceptionList = &local_1c;
  uVar7 = 0;
  if ((param_1 != (int *)0x0) && (iVar4 = *param_1, iVar4 != 0)) {
    if (param_2 == 0) {
      uVar7 = FUN_0042c710(uVar2);
      if (uVar7 != 0) {
        InterlockedIncrement((LONG *)(iVar4 + 4));
        iVar4 = *(int *)(uVar7 + 0x18);
        sVar9 = iVar4 * 0x30;
        memcpy(*(void **)(uVar7 + 0x1c),(void *)param_1[7],sVar9);
        memcpy(*(void **)(uVar7 + 0x20),(void *)param_1[8],sVar9);
        memcpy(*(void **)(uVar7 + 0x24),(void *)param_1[9],sVar9);
        sVar9 = iVar4 << 6;
        memcpy(*(void **)(uVar7 + 0x28),(void *)param_1[10],sVar9);
        if (*(void **)(uVar7 + 0x2c) != (void *)0x0) {
          memcpy(*(void **)(uVar7 + 0x2c),(void *)param_1[0xb],sVar9);
        }
        iVar4 = param_1[0xd];
        uVar2 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 3;
        uVar10 = 0;
        if (uVar2 != 0) {
          do {
            if (uVar10 < (uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 3)) {
              uVar3 = *(undefined4 *)(*(int *)(iVar4 + 4) + uVar10 * 8);
            }
            else {
              uVar3 = 0;
            }
            uVar3 = FUN_00499d80(uVar3);
            FUN_0049e620(uVar3);
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar2);
          ExceptionList = local_1c;
          return uVar7;
        }
      }
    }
    else {
      FUN_0042aa10(param_2);
      local_14 = 0;
      iVar4 = FUN_0049b450();
      if ((iVar4 != 0) && (uVar7 = FUN_0042c710(uVar2), uVar7 != 0)) {
        uVar2 = *(uint *)(uVar7 + 0x18);
        if (local_24 == 0) {
          FUN_0042b680();
          if ((&DAT_02480db0)[uVar7 >> 0x10] == '\0') {
            FUN_00402b90(uVar7);
            FUN_0042ab00();
            ExceptionList = local_1c;
            return 0;
          }
          FUN_00402af0(uVar7);
          FUN_0042ab00();
          ExceptionList = local_1c;
          return 0;
        }
        puVar6 = *(undefined4 **)(uVar7 + 0x1c);
        iVar4 = param_1[7];
        FUN_004134b0(0,0,0,0x3f800000);
        uVar10 = 1;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[7] = 0x3f800000;
        if (1 < uVar2) {
          do {
            puVar6 = puVar6 + 0xc;
            iVar1 = uVar10 * 2;
            uVar10 = uVar10 + 1;
            puVar8 = (undefined4 *)(*(short *)(local_24 + iVar1) * 0x30 + iVar4);
            puVar11 = puVar6;
            for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar11 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar11 = puVar11 + 1;
            }
          } while (uVar10 < uVar2);
        }
        puVar6 = *(undefined4 **)(uVar7 + 0x20);
        iVar4 = param_1[8];
        FUN_004134b0(0,0,0,0x3f800000);
        uVar10 = 1;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[7] = 0x3f800000;
        if (1 < uVar2) {
          do {
            puVar6 = puVar6 + 0xc;
            iVar1 = uVar10 * 2;
            uVar10 = uVar10 + 1;
            puVar8 = (undefined4 *)(*(short *)(local_24 + iVar1) * 0x30 + iVar4);
            puVar11 = puVar6;
            for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar11 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar11 = puVar11 + 1;
            }
          } while (uVar10 < uVar2);
        }
        FUN_0042ba40();
        FUN_0042c120(uVar7);
        FUN_0042bbb0();
        FUN_0042bc60(1);
        if (local_28 == 0) {
          FUN_0042b680();
          if ((&DAT_02480db0)[uVar7 >> 0x10] == '\0') {
            FUN_00402b90(uVar7);
          }
          else {
            FUN_00402af0(uVar7);
          }
          local_14 = 0xffffffff;
          if (local_2c != 0) {
            if ((&DAT_02480db0)[local_2c >> 0x10] != '\0') {
              FUN_00402af0(local_2c);
              ExceptionList = local_1c;
              return 0;
            }
            FUN_00402b90(local_2c);
          }
          ExceptionList = local_1c;
          return 0;
        }
        iVar4 = param_1[0xd];
        uVar2 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 3;
        local_5c = 0;
        if (uVar2 != 0) {
          do {
            if (((local_5c < (uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 3)) &&
                (iVar1 = *(int *)(*(int *)(iVar4 + 4) + local_5c * 8), iVar1 != 0)) &&
               (-1 < *(short *)(local_28 + *(int *)(iVar1 + 4) * 2))) {
              uVar3 = FUN_00499d80(iVar1);
              FUN_0049e620(uVar3);
            }
            local_5c = local_5c + 1;
          } while (local_5c < uVar2);
        }
      }
      local_14 = 0xffffffff;
      if (local_2c != 0) {
        if ((&DAT_02480db0)[local_2c >> 0x10] != '\0') {
          FUN_00402af0(local_2c);
          ExceptionList = local_1c;
          return uVar7;
        }
        FUN_00402b90(local_2c);
      }
    }
  }
  ExceptionList = local_1c;
  return uVar7;
}


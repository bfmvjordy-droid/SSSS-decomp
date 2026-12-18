// rea decompile_all
// name: FUN_0089ed50
// address: 0x89ed50
// body: available
// range: 0x89ed50-0x89efca inclusive
// range: 0x89efd0-0x89f073 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0089ed50(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  
  puVar12 = (undefined1 *)(param_1 + 6);
  puVar8 = (undefined1 *)(param_1 + 7);
  uVar10 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3)),
                             *(undefined1 *)(param_1 + 4)),*(undefined1 *)(param_1 + 5));
  puVar11 = (undefined1 *)(param_1 + 8);
  puVar7 = (undefined1 *)(param_1 + 9);
  local_20 = CONCAT31(CONCAT21(CONCAT11(*puVar12,*puVar8),*puVar11),*puVar7);
  if (((uint)(*(int *)(param_2 + 4) - param_1) < uVar10) || (uVar10 < local_20 * 0xb + 10U)) {
    FUN_0088f7e0(param_2,8);
  }
  local_10 = 1;
  if (local_20 != 0) {
    do {
      uVar17 = (uint)CONCAT21(CONCAT11(puVar8[3],puVar11[3]),puVar7[3]);
      uVar15 = CONCAT31(CONCAT21(CONCAT11(puVar12[7],puVar8[7]),puVar11[7]),puVar7[7]);
      puVar12 = puVar12 + 0xb;
      puVar8 = puVar8 + 0xb;
      puVar11 = puVar11 + 0xb;
      puVar7 = puVar7 + 0xb;
      uVar13 = CONCAT31(CONCAT21(CONCAT11(*puVar12,*puVar8),*puVar11),*puVar7);
      if ((uVar10 <= uVar15) || (uVar10 <= uVar13)) {
        FUN_0088f7e0(param_2,8);
      }
      if (uVar17 < local_10) {
        FUN_0088f7e0(param_2,8);
      }
      local_10 = uVar17 + 1;
      if (uVar15 != 0) {
        puVar16 = (undefined1 *)(uVar15 + 4 + param_1);
        local_14 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar15 + param_1),
                                              *(undefined1 *)(uVar15 + 1 + param_1)),
                                     *(undefined1 *)(uVar15 + 2 + param_1)),puVar16[-1]);
        local_c = 0;
        if (*(undefined1 **)(param_2 + 4) < puVar16 + local_14 * 4) {
          FUN_0088f7e0(param_2,8);
        }
        if (local_14 != 0) {
          do {
            uVar17 = (uint)CONCAT21(CONCAT11(*puVar16,puVar16[1]),puVar16[2]);
            uVar15 = (byte)puVar16[3] + uVar17;
            puVar16 = puVar16 + 4;
            if (0x10ffff < uVar15) {
              FUN_0088f7e0(param_2,8);
            }
            if (uVar17 < local_c) {
              FUN_0088f7e0(param_2,8);
            }
            local_c = uVar15 + 1;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
      }
      if (uVar13 != 0) {
        iVar4 = uVar13 + 4 + param_1;
        puVar16 = (undefined1 *)(iVar4 + -3);
        iVar14 = iVar4 + -2;
        puVar9 = (undefined1 *)(iVar4 + -1);
        local_1c = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar13 + param_1),*puVar16),
                                     *(undefined1 *)(iVar4 + -2)),*(undefined1 *)(iVar4 + -1));
        local_18 = 0;
        if ((uint)(*(int *)(param_2 + 4) - iVar4) < (uint)(local_1c * 4)) {
          FUN_0088f7e0(param_2,8);
        }
        if (local_1c != 0) {
          do {
            puVar1 = puVar16 + 3;
            puVar2 = (undefined1 *)(iVar14 + 3);
            puVar16 = puVar16 + 5;
            puVar3 = puVar9 + 3;
            uVar5 = *(undefined1 *)(iVar14 + 5);
            iVar14 = iVar14 + 5;
            puVar9 = puVar9 + 5;
            uVar13 = (uint)CONCAT21(CONCAT11(*puVar1,*puVar2),*puVar3);
            uVar6 = *puVar9;
            if (0x10ffff < uVar13) {
              FUN_0088f7e0(param_2,8);
            }
            if (uVar13 < local_18) {
              FUN_0088f7e0(param_2,8);
            }
            local_18 = uVar13 + 1;
            if ((0 < *(int *)(param_2 + 8)) &&
               (*(uint *)(param_2 + 0x50) <= (uint)CONCAT11(uVar5,uVar6))) {
              FUN_0088f7e0(param_2,0x10);
            }
            local_1c = local_1c + -1;
          } while (local_1c != 0);
        }
      }
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  return 0;
}


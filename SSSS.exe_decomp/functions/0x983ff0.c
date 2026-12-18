// rea decompile_all
// name: FUN_00983ff0
// address: 0x983ff0
// body: available
// range: 0x983ff0-0x9844b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00983ff0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint in_EAX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xd0c) == 0) {
    uVar2 = *(uint *)(param_1 + 0x6f0);
    local_14 = *(uint *)(param_1 + 0xc3c);
    local_c = *(uint *)(param_1 + 0xc40);
    if (*(int *)(param_1 + 0x318) != 3) {
      local_14 = local_14 * 2;
      local_c = local_c * 2;
    }
    if (in_EAX < uVar2) {
      uVar3 = local_14 & 0xfffffffc;
      uVar4 = local_c & 0xfffffffc;
      local_1c = in_EAX;
      do {
        iVar5 = (local_1c / *(uint *)(param_1 + 0x6cc)) * 0x10;
        iVar12 = (local_1c % *(uint *)(param_1 + 0x6cc)) * 0x10;
        iVar8 = iVar5 >> 1;
        puVar6 = (undefined4 *)((iVar5 + -1) * local_14 + *(int *)(param_1 + 0xc30) + iVar12);
        iVar9 = (iVar8 + -1) * local_c;
        puVar13 = (undefined4 *)(iVar5 * local_14 + *(int *)(param_1 + 0xc30) + iVar12);
        iVar12 = iVar12 >> 1;
        puVar10 = (undefined4 *)(iVar9 + *(int *)(param_1 + 0xc34) + iVar12);
        puVar7 = (undefined4 *)(iVar8 * local_c + *(int *)(param_1 + 0xc34) + iVar12);
        puVar11 = (undefined4 *)(iVar8 * local_c + *(int *)(param_1 + 0xc38) + iVar12);
        puVar15 = (undefined4 *)(iVar9 + *(int *)(param_1 + 0xc38) + iVar12);
        if (iVar8 == 0) {
          if (iVar12 == 0) {
            local_8 = 0x10;
            do {
              *puVar13 = 0x10101010;
              puVar13[1] = 0x10101010;
              puVar13[2] = 0x10101010;
              puVar13[3] = 0x10101010;
              puVar13 = (undefined4 *)((int)puVar13 + uVar3);
              local_8 = local_8 + -1;
            } while (local_8 != 0);
            uVar14 = 0x80808080;
            *puVar7 = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4) = 0x80808080;
            puVar7[1] = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 + 4) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 2) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 2 + 4) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 3) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 3 + 4) = 0x80808080;
            puVar7[uVar4] = 0x80808080;
            puVar7[uVar4 + 1] = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 5) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 5 + 4) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 6) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 6 + 4) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 7) = 0x80808080;
            *(undefined4 *)((int)puVar7 + uVar4 * 7 + 4) = 0x80808080;
            *puVar11 = 0x80808080;
            *(undefined4 *)((int)puVar11 + uVar4) = 0x80808080;
            puVar11[1] = 0x80808080;
            *(undefined4 *)((int)puVar11 + uVar4 + 4) = 0x80808080;
            *(undefined4 *)((int)puVar11 + uVar4 * 2) = 0x80808080;
            *(undefined4 *)((int)puVar11 + uVar4 * 2 + 4) = 0x80808080;
            *(undefined4 *)((int)puVar11 + uVar4 * 3) = 0x80808080;
            *(undefined4 *)((int)puVar11 + uVar4 * 3 + 4) = 0x80808080;
            puVar11[uVar4] = 0x80808080;
            puVar11[uVar4 + 1] = 0x80808080;
            puVar11 = (undefined4 *)((int)puVar11 + uVar4 * 5);
            *puVar11 = 0x80808080;
            puVar11[1] = 0x80808080;
            puVar11 = (undefined4 *)((int)puVar11 + uVar4);
            *puVar11 = 0x80808080;
            puVar11[1] = 0x80808080;
            *(undefined4 *)((int)puVar11 + uVar4) = 0x80808080;
            goto LAB_0098449a;
          }
          local_8 = 0x10;
          do {
            uVar1 = *(undefined1 *)((int)puVar13 + -1);
            uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
            *puVar13 = uVar14;
            puVar13[1] = uVar14;
            puVar13[2] = uVar14;
            puVar13[3] = uVar14;
            puVar13 = (undefined4 *)((int)puVar13 + uVar3);
            local_8 = local_8 + -1;
          } while (local_8 != 0);
          uVar1 = *(undefined1 *)((int)puVar7 + -1);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar14;
          puVar7[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar14;
          puVar7[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar14;
          puVar7[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar14;
          puVar7[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar14;
          puVar7[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar14;
          puVar7[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar14;
          puVar7[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *(undefined4 *)((int)puVar7 + uVar4) = uVar14;
          *(undefined4 *)((int)puVar7 + uVar4 + 4) = uVar14;
          uVar1 = *(undefined1 *)((int)puVar11 + -1);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar11 = uVar14;
          puVar11[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar11 + (uVar4 - 1));
          puVar11 = (undefined4 *)((int)puVar11 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar11 = uVar14;
          puVar11[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar11 + (uVar4 - 1));
          puVar11 = (undefined4 *)((int)puVar11 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar11 = uVar14;
          puVar11[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar11 + (uVar4 - 1));
          puVar11 = (undefined4 *)((int)puVar11 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar11 = uVar14;
          puVar11[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar11 + (uVar4 - 1));
          puVar11 = (undefined4 *)((int)puVar11 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar11 = uVar14;
          puVar11[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar11 + (uVar4 - 1));
          puVar11 = (undefined4 *)((int)puVar11 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar11 = uVar14;
          puVar11[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar11 + (uVar4 - 1));
          puVar11 = (undefined4 *)((int)puVar11 + uVar4);
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar11 = uVar14;
          puVar11[1] = uVar14;
          uVar1 = *(undefined1 *)((int)puVar11 + (uVar4 - 1));
          uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *(undefined4 *)((int)puVar11 + uVar4) = uVar14;
          *(undefined4 *)((int)puVar11 + uVar4 + 4) = uVar14;
        }
        else {
          local_18 = 0x10;
          do {
            *puVar13 = *puVar6;
            puVar13[1] = puVar6[1];
            puVar13[2] = puVar6[2];
            puVar13[3] = puVar6[3];
            puVar13 = (undefined4 *)((int)puVar13 + uVar3);
            local_18 = local_18 + -1;
          } while (local_18 != 0);
          *puVar7 = *puVar10;
          puVar7[1] = puVar10[1];
          *(undefined4 *)((int)puVar7 + uVar4) = *puVar10;
          *(undefined4 *)((int)puVar7 + uVar4 + 4) = puVar10[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 2) = *puVar10;
          *(undefined4 *)((int)puVar7 + uVar4 * 2 + 4) = puVar10[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 3) = *puVar10;
          *(undefined4 *)((int)puVar7 + uVar4 * 3 + 4) = puVar10[1];
          puVar7[uVar4] = *puVar10;
          puVar7[uVar4 + 1] = puVar10[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 5) = *puVar10;
          *(undefined4 *)((int)puVar7 + uVar4 * 5 + 4) = puVar10[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 6) = *puVar10;
          *(undefined4 *)((int)puVar7 + uVar4 * 6 + 4) = puVar10[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 7) = *puVar10;
          *(undefined4 *)((int)puVar7 + uVar4 * 7 + 4) = puVar10[1];
          *puVar11 = *puVar15;
          puVar11[1] = puVar15[1];
          *(undefined4 *)((int)puVar11 + uVar4) = *puVar15;
          *(undefined4 *)((int)puVar11 + uVar4 + 4) = puVar15[1];
          *(undefined4 *)((int)puVar11 + uVar4 * 2) = *puVar15;
          *(undefined4 *)((int)puVar11 + uVar4 * 2 + 4) = puVar15[1];
          *(undefined4 *)((int)puVar11 + uVar4 * 3) = *puVar15;
          *(undefined4 *)((int)puVar11 + uVar4 * 3 + 4) = puVar15[1];
          puVar11[uVar4] = *puVar15;
          puVar11[uVar4 + 1] = puVar15[1];
          *(undefined4 *)((int)puVar11 + uVar4 * 5) = *puVar15;
          *(undefined4 *)((int)puVar11 + uVar4 * 5 + 4) = puVar15[1];
          puVar11 = (undefined4 *)((int)puVar11 + uVar4 * 6);
          *puVar11 = *puVar15;
          puVar11[1] = puVar15[1];
          *(undefined4 *)((int)puVar11 + uVar4) = *puVar15;
          uVar14 = puVar15[1];
LAB_0098449a:
          *(undefined4 *)((int)puVar11 + uVar4 + 4) = uVar14;
        }
        local_1c = local_1c + 1;
      } while (local_1c < uVar2);
    }
  }
  return;
}


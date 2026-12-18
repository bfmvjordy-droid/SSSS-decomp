// rea decompile_all
// name: FUN_0095ce00
// address: 0x95ce00
// body: available
// range: 0x95ce00-0x95d2b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095ce00(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint in_EAX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint local_18;
  int local_14;
  int local_8;
  
  if (*(int *)(param_1 + 0x1438) == 0) {
    uVar2 = *(uint *)(param_1 + 0x15d4);
    uVar8 = (uint)*(short *)(param_1 + 0x153e);
    uVar16 = (uint)*(short *)(param_1 + 0x153c);
    if (in_EAX < uVar2) {
      uVar3 = uVar8 & 0xfffffffc;
      uVar4 = uVar16 & 0xfffffffc;
      local_18 = in_EAX;
      do {
        iVar5 = (local_18 / *(uint *)(param_1 + 0x1464)) * 0x10;
        iVar13 = (local_18 % *(uint *)(param_1 + 0x1464)) * 0x10;
        iVar9 = iVar5 >> 1;
        puVar6 = (undefined4 *)((iVar5 + -1) * uVar8 + *(int *)(param_1 + 0x1538) + iVar13);
        iVar10 = (iVar9 + -1) * uVar16;
        puVar14 = (undefined4 *)(iVar5 * uVar8 + *(int *)(param_1 + 0x1538) + iVar13);
        iVar13 = iVar13 >> 1;
        puVar11 = (undefined4 *)(iVar10 + *(int *)(param_1 + 0x1530) + iVar13);
        puVar7 = (undefined4 *)(iVar9 * uVar16 + *(int *)(param_1 + 0x1530) + iVar13);
        puVar12 = (undefined4 *)(iVar9 * uVar16 + *(int *)(param_1 + 0x1534) + iVar13);
        puVar17 = (undefined4 *)(iVar10 + *(int *)(param_1 + 0x1534) + iVar13);
        if (iVar9 == 0) {
          if (iVar13 == 0) {
            local_8 = 0x10;
            do {
              *puVar14 = 0x10101010;
              puVar14[1] = 0x10101010;
              puVar14[2] = 0x10101010;
              puVar14[3] = 0x10101010;
              puVar14 = (undefined4 *)((int)puVar14 + uVar3);
              local_8 = local_8 + -1;
            } while (local_8 != 0);
            uVar15 = 0x80808080;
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
            *puVar12 = 0x80808080;
            *(undefined4 *)((int)puVar12 + uVar4) = 0x80808080;
            puVar12[1] = 0x80808080;
            *(undefined4 *)((int)puVar12 + uVar4 + 4) = 0x80808080;
            *(undefined4 *)((int)puVar12 + uVar4 * 2) = 0x80808080;
            *(undefined4 *)((int)puVar12 + uVar4 * 2 + 4) = 0x80808080;
            *(undefined4 *)((int)puVar12 + uVar4 * 3) = 0x80808080;
            *(undefined4 *)((int)puVar12 + uVar4 * 3 + 4) = 0x80808080;
            puVar12[uVar4] = 0x80808080;
            puVar12[uVar4 + 1] = 0x80808080;
            puVar12 = (undefined4 *)((int)puVar12 + uVar4 * 5);
            *puVar12 = 0x80808080;
            puVar12[1] = 0x80808080;
            puVar12 = (undefined4 *)((int)puVar12 + uVar4);
            *puVar12 = 0x80808080;
            puVar12[1] = 0x80808080;
            *(undefined4 *)((int)puVar12 + uVar4) = 0x80808080;
            goto LAB_0095d29a;
          }
          local_8 = 0x10;
          do {
            uVar1 = *(undefined1 *)((int)puVar14 + -1);
            uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
            *puVar14 = uVar15;
            puVar14[1] = uVar15;
            puVar14[2] = uVar15;
            puVar14[3] = uVar15;
            puVar14 = (undefined4 *)((int)puVar14 + uVar3);
            local_8 = local_8 + -1;
          } while (local_8 != 0);
          uVar1 = *(undefined1 *)((int)puVar7 + -1);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar15;
          puVar7[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar15;
          puVar7[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar15;
          puVar7[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar15;
          puVar7[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar15;
          puVar7[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar15;
          puVar7[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          puVar7 = (undefined4 *)((int)puVar7 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar7 = uVar15;
          puVar7[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar7 + (uVar4 - 1));
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *(undefined4 *)((int)puVar7 + uVar4) = uVar15;
          *(undefined4 *)((int)puVar7 + uVar4 + 4) = uVar15;
          uVar1 = *(undefined1 *)((int)puVar12 + -1);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar12 = uVar15;
          puVar12[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar12 + (uVar4 - 1));
          puVar12 = (undefined4 *)((int)puVar12 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar12 = uVar15;
          puVar12[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar12 + (uVar4 - 1));
          puVar12 = (undefined4 *)((int)puVar12 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar12 = uVar15;
          puVar12[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar12 + (uVar4 - 1));
          puVar12 = (undefined4 *)((int)puVar12 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar12 = uVar15;
          puVar12[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar12 + (uVar4 - 1));
          puVar12 = (undefined4 *)((int)puVar12 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar12 = uVar15;
          puVar12[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar12 + (uVar4 - 1));
          puVar12 = (undefined4 *)((int)puVar12 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar12 = uVar15;
          puVar12[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar12 + (uVar4 - 1));
          puVar12 = (undefined4 *)((int)puVar12 + uVar4);
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *puVar12 = uVar15;
          puVar12[1] = uVar15;
          uVar1 = *(undefined1 *)((int)puVar12 + (uVar4 - 1));
          uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
          *(undefined4 *)((int)puVar12 + uVar4) = uVar15;
          *(undefined4 *)((int)puVar12 + uVar4 + 4) = uVar15;
        }
        else {
          local_14 = 0x10;
          do {
            *puVar14 = *puVar6;
            puVar14[1] = puVar6[1];
            puVar14[2] = puVar6[2];
            puVar14[3] = puVar6[3];
            puVar14 = (undefined4 *)((int)puVar14 + uVar3);
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          *puVar7 = *puVar11;
          puVar7[1] = puVar11[1];
          *(undefined4 *)((int)puVar7 + uVar4) = *puVar11;
          *(undefined4 *)((int)puVar7 + uVar4 + 4) = puVar11[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 2) = *puVar11;
          *(undefined4 *)((int)puVar7 + uVar4 * 2 + 4) = puVar11[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 3) = *puVar11;
          *(undefined4 *)((int)puVar7 + uVar4 * 3 + 4) = puVar11[1];
          puVar7[uVar4] = *puVar11;
          puVar7[uVar4 + 1] = puVar11[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 5) = *puVar11;
          *(undefined4 *)((int)puVar7 + uVar4 * 5 + 4) = puVar11[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 6) = *puVar11;
          *(undefined4 *)((int)puVar7 + uVar4 * 6 + 4) = puVar11[1];
          *(undefined4 *)((int)puVar7 + uVar4 * 7) = *puVar11;
          *(undefined4 *)((int)puVar7 + uVar4 * 7 + 4) = puVar11[1];
          *puVar12 = *puVar17;
          puVar12[1] = puVar17[1];
          *(undefined4 *)((int)puVar12 + uVar4) = *puVar17;
          *(undefined4 *)((int)puVar12 + uVar4 + 4) = puVar17[1];
          *(undefined4 *)((int)puVar12 + uVar4 * 2) = *puVar17;
          *(undefined4 *)((int)puVar12 + uVar4 * 2 + 4) = puVar17[1];
          *(undefined4 *)((int)puVar12 + uVar4 * 3) = *puVar17;
          *(undefined4 *)((int)puVar12 + uVar4 * 3 + 4) = puVar17[1];
          puVar12[uVar4] = *puVar17;
          puVar12[uVar4 + 1] = puVar17[1];
          *(undefined4 *)((int)puVar12 + uVar4 * 5) = *puVar17;
          *(undefined4 *)((int)puVar12 + uVar4 * 5 + 4) = puVar17[1];
          puVar12 = (undefined4 *)((int)puVar12 + uVar4 * 6);
          *puVar12 = *puVar17;
          puVar12[1] = puVar17[1];
          *(undefined4 *)((int)puVar12 + uVar4) = *puVar17;
          uVar15 = puVar17[1];
LAB_0095d29a:
          *(undefined4 *)((int)puVar12 + uVar4 + 4) = uVar15;
        }
        local_18 = local_18 + 1;
      } while (local_18 < uVar2);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_004e5520
// address: 0x4e5520
// body: available
// range: 0x4e5520-0x4e5780 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e5520(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint local_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  
  local_24 = 0;
  if (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x1c) + local_24 * 4) != 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + local_24 * 4);
        (**(code **)(*(int *)piVar1[6] + 0xc))();
        iVar2 = piVar1[1];
        puVar3 = (undefined4 *)piVar1[2];
        *puVar3 = 0;
        uVar10 = *(undefined4 *)(iVar2 + 0x34);
        uVar11 = *(undefined4 *)(iVar2 + 0x38);
        uVar12 = *(undefined4 *)(iVar2 + 0x3c);
        puVar3[4] = *(undefined4 *)(iVar2 + 0x30);
        puVar3[5] = uVar10;
        puVar3[6] = uVar11;
        puVar3[7] = uVar12;
        fVar4 = *(float *)(iVar2 + 0x74);
        fVar5 = *(float *)(iVar2 + 0x78);
        fVar6 = *(float *)(iVar2 + 0x7c);
        fVar7 = *(float *)(iVar2 + 0x34);
        fVar8 = *(float *)(iVar2 + 0x38);
        fVar9 = *(float *)(iVar2 + 0x3c);
        puVar3[8] = *(float *)(iVar2 + 0x70) - *(float *)(iVar2 + 0x30);
        puVar3[9] = fVar4 - fVar7;
        puVar3[10] = fVar5 - fVar8;
        puVar3[0xb] = fVar6 - fVar9;
        uVar10 = *(undefined4 *)(iVar2 + 0x54);
        uVar11 = *(undefined4 *)(iVar2 + 0x58);
        uVar12 = *(undefined4 *)(iVar2 + 0x5c);
        puVar3[0xc] = *(undefined4 *)(iVar2 + 0x50);
        puVar3[0xd] = uVar10;
        puVar3[0xe] = uVar11;
        puVar3[0xf] = uVar12;
        uVar10 = *(undefined4 *)(iVar2 + 0x44);
        uVar11 = *(undefined4 *)(iVar2 + 0x48);
        uVar12 = *(undefined4 *)(iVar2 + 0x4c);
        puVar3[0x10] = *(undefined4 *)(iVar2 + 0x40);
        puVar3[0x11] = uVar10;
        puVar3[0x12] = uVar11;
        puVar3[0x13] = uVar12;
        uVar10 = *(undefined4 *)(iVar2 + 100);
        uVar11 = *(undefined4 *)(iVar2 + 0x68);
        uVar12 = *(undefined4 *)(iVar2 + 0x6c);
        puVar3[0x14] = *(undefined4 *)(iVar2 + 0x60);
        puVar3[0x15] = uVar10;
        puVar3[0x16] = uVar11;
        puVar3[0x17] = uVar12;
        puVar3[0x1c] = *(undefined4 *)(iVar2 + 0x2c);
        if ((char)piVar1[0x45] == '\0') {
          *(undefined4 *)(piVar1[2] + 0x10) = 0;
        }
        if (*(char *)((int)piVar1 + 0x115) == '\0') {
          *(undefined4 *)(piVar1[2] + 0x14) = 0;
        }
        if (*(char *)((int)piVar1 + 0x116) == '\0') {
          *(undefined4 *)(piVar1[2] + 0x18) = 0;
        }
        if ((char)piVar1[0x45] == '\0') {
          *(undefined4 *)(piVar1[2] + 0x20) = 0;
        }
        if (*(char *)((int)piVar1 + 0x115) == '\0') {
          *(undefined4 *)(piVar1[2] + 0x24) = 0;
        }
        if (*(char *)((int)piVar1 + 0x116) == '\0') {
          *(undefined4 *)(piVar1[2] + 0x28) = 0;
        }
        *(uint *)piVar1[2] = (uint)((char)piVar1[0x45] != '\0') | *(uint *)piVar1[2];
        *(uint *)piVar1[2] =
             -(uint)(*(char *)((int)piVar1 + 0x115) != '\0') & 2 | *(uint *)piVar1[2];
        *(uint *)piVar1[2] =
             -(uint)(*(char *)((int)piVar1 + 0x116) != '\0') & 4 | *(uint *)piVar1[2];
        *(uint *)piVar1[2] =
             -(uint)(*(char *)((int)piVar1 + 0x117) != '\0') & 0x10 | *(uint *)piVar1[2];
        *(uint *)piVar1[2] = -(uint)((char)piVar1[0x46] != '\0') & 0x20 | *(uint *)piVar1[2];
        iVar13 = piVar1[0x3f];
        iVar14 = piVar1[0x40];
        iVar2 = piVar1[2];
        *(int *)(iVar2 + 0x60) = piVar1[0x3e];
        *(int *)(iVar2 + 100) = iVar13;
        *(int *)(iVar2 + 0x68) = iVar14;
        *(undefined4 *)(iVar2 + 0x6c) = 0;
        *(float *)(piVar1[2] + 0x74) = (float)piVar1[0x41] * (float)piVar1[0x41];
        *(float *)(piVar1[2] + 0x78) = (float)piVar1[0x42] * (float)piVar1[0x42];
        *(int *)(piVar1[2] + 0x7c) = piVar1[0x43];
        *(int *)(piVar1[2] + 0x80) = piVar1[0x44];
        uVar15 = (**(code **)(**(int **)(piVar1[1] + 0x18) + 4))();
        uVar16 = piVar1[4];
        uVar18 = 0;
        uStack_20 = uVar15;
        if (uVar16 != 0) {
          do {
            uStack_1c = uVar16 - uVar18;
            puVar17 = &uStack_20;
            if (uVar16 - uVar18 <= uVar15) {
              puVar17 = &uStack_1c;
            }
            uStack_10 = *puVar17;
            iStack_18 = piVar1[2];
            iStack_14 = uVar18 * 0xa0 + piVar1[3];
            uStack_10 = (**(code **)(*piVar1 + 8))(uStack_10 * 6);
            (**(code **)(*(int *)piVar1[6] + 0x10))(&uStack_1c);
            uVar18 = uVar18 + uStack_10;
            uVar16 = piVar1[4];
          } while (uVar18 < uVar16);
        }
        (**(code **)(*(int *)piVar1[6] + 4))();
      }
      local_24 = local_24 + 1;
    } while (local_24 < (uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2));
  }
  return;
}


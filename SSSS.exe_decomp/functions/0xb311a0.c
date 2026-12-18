// rea decompile_all
// name: FUN_00b311a0
// address: 0xb311a0
// body: available
// range: 0xb311a0-0xb3162e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00b311a0(undefined4 *param_1)

{
  undefined4 uVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined4 *local_2c;
  int *local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  piVar10 = *(int **)(in_ECX + 0x30);
  if (piVar10 != (int *)0x0) {
    local_1c = *(int **)((int)param_1 + 0x28);
    local_18 = (int)local_1c >> 0x1f;
    local_14 = *(uint *)((int)param_1 + 0x24);
    local_10 = (int)local_14 >> 0x1f;
    iVar2 = *(int *)((int)param_1 + 0x20);
    do {
      lVar15 = __allmul(piVar10[9],piVar10[9] >> 0x1f,local_14,local_10);
      lVar16 = __allmul(piVar10[10],piVar10[10] >> 0x1f,local_1c,local_18);
      lVar17 = __allmul(piVar10[8],piVar10[8] >> 0x1f,iVar2,iVar2 >> 0x1f);
      in_EAX = (uint)lVar17;
      lVar17 = lVar15 + lVar16 + lVar17;
      uVar8 = (uint)lVar17;
      iVar14 = (int)((ulonglong)lVar17 >> 0x20) + piVar10[0xd] + (uint)CARRY4(uVar8,piVar10[0xc]);
      if ((0 < iVar14) || ((-1 < iVar14 && (uVar8 + piVar10[0xc] != 0)))) {
        if (piVar10 != (int *)0x0) {
          iVar2 = FUN_00b30950();
          local_14 = 0;
          local_10 = 0;
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
          *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)((int)param_1 + 0x14);
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)((int)param_1 + 0x18);
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)((int)param_1 + 0x1c);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)((int)param_1 + 0x20);
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)((int)param_1 + 0x24);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)((int)param_1 + 0x28);
          *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)((int)param_1 + 0x2c);
          *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)((int)param_1 + 0x30);
          uVar1 = *(undefined4 *)((int)param_1 + 0x34);
          *(undefined4 *)(iVar2 + 0x30) = 0;
          local_18 = 0;
          *(undefined4 *)(iVar2 + 0x34) = uVar1;
          *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
          local_1c = piVar10;
          FUN_00b30f30(iVar2,&local_1c,&local_14);
          uVar8 = *(uint *)(local_14 + 0x14 + local_10 * 4);
          while ((uVar8 & 0xfffffffc) != 0) {
            local_10 = 9 >> ((char)local_10 * '\x02' & 0x1fU) & 3;
            uVar8 = *(uint *)(local_14 + 0x14 + local_10 * 4);
          }
          local_2c = (undefined4 *)0x0;
          param_1 = (undefined4 *)0x0;
          iVar14 = local_10 + local_14;
          while( true ) {
            local_10 = 9 >> ((char)local_10 * '\x02' & 0x1fU) & 3;
            uVar8 = *(uint *)(local_14 + 0x14 + local_10 * 4);
            while ((uVar8 & 0xfffffffc) != 0) {
              uVar8 = *(uint *)(local_14 + 0x14 + local_10 * 4);
              local_14 = uVar8 & 0xfffffffc;
              local_10 = 9 >> ((byte)uVar8 & 3) * '\x02' & 3;
              uVar8 = *(uint *)(local_14 + 0x14 + local_10 * 4);
            }
            if (iVar14 == local_10 + local_14) break;
            iVar3 = *(int *)(in_ECX + 0x2c);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc00) == 0)) {
              iVar3 = FUN_00b17bd0();
            }
            if (iVar3 == 0) {
              puVar11 = (undefined4 *)0x0;
            }
            else {
              puVar11 = *(undefined4 **)(iVar3 + 0xc00);
              *(undefined4 *)(iVar3 + 0xc00) = *puVar11;
              puVar11[0x14] = iVar3;
              *(int *)(iVar3 + 0xc0c) = *(int *)(iVar3 + 0xc0c) + 1;
              puVar11[0xe] = 0xffffffff;
              puVar11[0x11] = 0xffffffff;
              puVar11[1] = 0;
              *puVar11 = *(undefined4 *)(in_ECX + 0x30);
              if (*(int *)(in_ECX + 0x30) != 0) {
                *(undefined4 **)(*(int *)(in_ECX + 0x30) + 4) = puVar11;
              }
              *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
              *(undefined4 **)(in_ECX + 0x30) = puVar11;
            }
            iVar3 = *(int *)(local_14 + 8 + local_10 * 4);
            iVar4 = *(int *)(local_14 + 8 + (9 >> ((char)local_10 * '\x02' & 0x1fU) & 3U) * 4);
            puVar11[3] = iVar4;
            puVar11[4] = iVar3;
            puVar11[2] = iVar2;
            puVar11[0x11] = 0xffffffff;
            puVar11[0x10] = 0;
            *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
            *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
            *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
            local_c = *(int *)(iVar4 + 0x20) - *(int *)(iVar2 + 0x20);
            local_4 = *(int *)(iVar4 + 0x28) - *(int *)(iVar2 + 0x28);
            local_8 = *(int *)(iVar4 + 0x24) - *(int *)(iVar2 + 0x24);
            iVar5 = *(int *)(iVar3 + 0x20) - *(int *)(iVar2 + 0x20);
            iVar4 = *(int *)(iVar3 + 0x28) - *(int *)(iVar2 + 0x28);
            iVar3 = *(int *)(iVar3 + 0x24) - *(int *)(iVar2 + 0x24);
            local_1c = (int *)(iVar4 * local_8 - iVar3 * local_4);
            puVar11[8] = local_1c;
            iVar9 = iVar3 * local_c - iVar5 * local_8;
            iVar3 = iVar5 * local_4 - iVar4 * local_c;
            puVar11[9] = iVar3;
            puVar11[10] = iVar9;
            puVar11[0xc] = 0;
            puVar11[0xd] = 0;
            if ((iVar9 != 0 || iVar3 != 0) || local_1c != (int *)0x0) {
              lVar17 = (longlong)(int)local_1c * (longlong)*(int *)(iVar2 + 0x20) +
                       (longlong)*(int *)(iVar2 + 0x24) * (longlong)iVar3;
              local_1c = (int *)((ulonglong)lVar17 >> 0x20);
              lVar17 = (longlong)*(int *)(iVar2 + 0x28) * (longlong)iVar9 + lVar17;
              iVar3 = (int)lVar17;
              puVar11[0xc] = -iVar3;
              puVar11[0xd] = -((int)((ulonglong)lVar17 >> 0x20) + (uint)(iVar3 != 0));
            }
            *(int *)(local_14 + 0x14 + local_10 * 4) = (int)puVar11 + 1;
            puVar11[6] = local_10 + local_14;
            if (param_1 == (undefined4 *)0x0) {
              local_2c = puVar11;
            }
            else {
              param_1[5] = (int)puVar11 + 2;
              puVar11[7] = param_1;
            }
            param_1 = puVar11;
          }
          iVar4 = FUN_00b309c0();
          iVar14 = *(int *)(local_14 + 8 + local_10 * 4);
          iVar3 = *(int *)(local_14 + 8 + (9 >> ((char)local_10 * '\x02' & 0x1fU) & 3U) * 4);
          *(int *)(iVar4 + 0xc) = iVar3;
          *(int *)(iVar4 + 0x10) = iVar14;
          *(int *)(iVar4 + 8) = iVar2;
          *(undefined4 *)(iVar4 + 0x40) = 0;
          *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
          *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
          *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
          *(int *)(iVar14 + 0x30) = *(int *)(iVar14 + 0x30) + 1;
          iVar12 = *(int *)(iVar3 + 0x28) - *(int *)(iVar2 + 0x28);
          iVar9 = *(int *)(iVar3 + 0x20) - *(int *)(iVar2 + 0x20);
          iVar6 = *(int *)(iVar3 + 0x24) - *(int *)(iVar2 + 0x24);
          iVar5 = *(int *)(iVar14 + 0x24) - *(int *)(iVar2 + 0x24);
          iVar3 = *(int *)(iVar14 + 0x28) - *(int *)(iVar2 + 0x28);
          iVar7 = *(int *)(iVar14 + 0x20) - *(int *)(iVar2 + 0x20);
          iVar13 = iVar3 * iVar6 - iVar5 * iVar12;
          *(int *)(iVar4 + 0x20) = iVar13;
          iVar14 = iVar5 * iVar9 - iVar7 * iVar6;
          iVar3 = iVar7 * iVar12 - iVar3 * iVar9;
          *(int *)(iVar4 + 0x24) = iVar3;
          *(int *)(iVar4 + 0x28) = iVar14;
          *(undefined4 *)(iVar4 + 0x30) = 0;
          *(undefined4 *)(iVar4 + 0x34) = 0;
          if ((iVar14 != 0 || iVar3 != 0) || iVar13 != 0) {
            lVar17 = (longlong)iVar13 * (longlong)*(int *)(iVar2 + 0x20) +
                     (longlong)iVar14 * (longlong)*(int *)(iVar2 + 0x28) +
                     (longlong)*(int *)(iVar2 + 0x24) * (longlong)iVar3;
            iVar2 = (int)lVar17;
            *(int *)(iVar4 + 0x30) = -iVar2;
            *(uint *)(iVar4 + 0x34) = -((int)((ulonglong)lVar17 >> 0x20) + (uint)(iVar2 != 0));
          }
          *(int *)(local_14 + 0x14 + local_10 * 4) = iVar4 + 1;
          *(uint *)(iVar4 + 0x18) = local_10 + local_14;
          param_1[5] = iVar4 + 2;
          *(undefined4 **)(iVar4 + 0x1c) = param_1;
          *(int *)(iVar4 + 0x14) = (int)local_2c + 2;
          if (local_2c != (undefined4 *)0x0) {
            local_2c[7] = iVar4;
          }
          return CONCAT31((int3)((uint)local_2c >> 8),1);
        }
        break;
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return in_EAX & 0xffffff00;
}


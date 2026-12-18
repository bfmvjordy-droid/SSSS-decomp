// rea decompile_all
// name: FUN_00a35b50
// address: 0xa35b50
// body: available
// range: 0xa35b50-0xa35f0e inclusive
// range: 0xa35f10-0xa3603c inclusive
// range: 0xa36040-0xa360d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a35c30) */
/* WARNING: Removing unreachable block (ram,0x00a35bfe) */
/* WARNING: Removing unreachable block (ram,0x00a35c62) */

int * FUN_00a35b50(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  LPVOID pvVar8;
  int in_ECX;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int local_20;
  int local_1c;
  uint local_8;
  int local_4;
  
  iVar10 = *(int *)(in_ECX + 0xc);
  if (*(int *)(iVar10 + 0x20) == 0) {
    local_20 = *(int *)(iVar10 + 0xc);
    if (*(uint *)(iVar10 + 0xc) == (*(uint *)(iVar10 + 0x10) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar10 + 8),0x34);
    }
    iVar7 = *(int *)(iVar10 + 0xc) * 0x34 + *(int *)(iVar10 + 8);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 4) = 0;
      *(undefined4 *)(iVar7 + 8) = 0;
      *(undefined4 *)(iVar7 + 0xc) = 0x80000000;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 *)(iVar7 + 0x14) = 0;
      *(undefined4 *)(iVar7 + 0x18) = 0x80000000;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0x80000000;
    }
    *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + 1;
  }
  else {
    local_20 = **(int **)(iVar10 + 0x1c);
    piVar1 = (int *)(iVar10 + 0x20);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 != 0) {
      **(undefined4 **)(iVar10 + 0x1c) = (*(undefined4 **)(iVar10 + 0x1c))[*(int *)(iVar10 + 0x20)];
    }
  }
  puVar15 = (undefined4 *)(local_20 * 0x34 + *(int *)(iVar10 + 8));
  puVar15[0xc] = 0;
  *puVar15 = 0;
  puVar15[10] = *(undefined4 *)(iVar10 + 0x18);
  puVar15[0xb] = 0xffffffff;
  puVar15[2] = 0;
  puVar15[5] = 0;
  puVar15[8] = 0;
  *(int *)(iVar10 + 0x18) = local_20;
  if (*(int *)(iVar10 + 0x14) == -1) {
    *(int *)(iVar10 + 0x14) = local_20;
  }
  if (puVar15[10] != -1) {
    *(undefined4 *)(puVar15[10] * 0x34 + 0x2c + *(int *)(iVar10 + 8)) =
         *(undefined4 *)(iVar10 + 0x18);
  }
  iVar10 = *(int *)(iVar10 + 0x18);
  iVar13 = param_2 * 0x34;
  *param_1 = iVar10;
  iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
  iVar12 = *(int *)(iVar13 + 8 + iVar7);
  iVar14 = *(int *)(iVar13 + 0x20 + iVar7);
  iVar10 = iVar7 + iVar10 * 0x34;
  iVar13 = iVar13 + iVar7;
  iVar7 = *(int *)(iVar13 + 0x14);
  piVar1 = (int *)(iVar10 + 4);
  uVar5 = *(uint *)(iVar10 + 0xc) & 0x3fffffff;
  local_4 = iVar13;
  if ((int)uVar5 < iVar12) {
    iVar6 = uVar5 * 2;
    if (iVar6 <= iVar12) {
      iVar6 = iVar12;
    }
    FUN_009afb80(&local_8,&PTR_vftable_01b05524,piVar1,iVar6,4);
  }
  *(int *)(iVar10 + 8) = iVar12;
  uVar5 = *(uint *)(iVar10 + 0x18) & 0x3fffffff;
  if ((int)uVar5 < iVar7) {
    iVar12 = uVar5 * 2;
    iVar6 = iVar7;
    if (iVar7 < iVar12) {
      iVar6 = iVar12;
    }
    FUN_009afb80(&local_8,&PTR_vftable_01b05524,(int *)(iVar10 + 0x10),iVar6,4);
  }
  piVar2 = (int *)(iVar10 + 0x1c);
  *(int *)(iVar10 + 0x14) = iVar7;
  uVar5 = *(uint *)(iVar10 + 0x24) & 0x3fffffff;
  if ((int)uVar5 < iVar14) {
    iVar7 = uVar5 * 2;
    iVar12 = iVar14;
    if (iVar14 < iVar7) {
      iVar12 = iVar7;
    }
    FUN_009afb80(&local_8,&PTR_vftable_01b05524,piVar2,iVar12,4);
  }
  *(int *)(iVar10 + 0x20) = iVar14;
  local_8 = *(uint *)(iVar10 + 0x14);
  iVar7 = 0;
  if (0 < (int)local_8) {
    do {
      *(undefined4 *)(*(int *)(iVar10 + 0x10) + iVar7 * 4) =
           *(undefined4 *)(*(int *)(iVar13 + 0x10) + iVar7 * 4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)local_8);
  }
  iVar7 = *(int *)(iVar10 + 0x20);
  iVar12 = 0;
  if (0 < iVar7) {
    do {
      iVar14 = *(int *)(in_ECX + 0x10);
      piVar16 = (int *)(*piVar2 + iVar12 * 4);
      if (*(int *)(iVar14 + 0x3c) == 0) {
        *piVar16 = *(int *)(iVar14 + 0x18);
        if (*(uint *)(iVar14 + 0x18) == (*(uint *)(iVar14 + 0x1c) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,iVar14 + 0x14,0x24);
        }
        *(int *)(iVar14 + 0x18) = *(int *)(iVar14 + 0x18) + 1;
      }
      else {
        *piVar16 = **(int **)(iVar14 + 0x38);
        piVar3 = (int *)(iVar14 + 0x3c);
        *piVar3 = *piVar3 + -1;
        if (*piVar3 != 0) {
          **(undefined4 **)(iVar14 + 0x38) =
               (*(undefined4 **)(iVar14 + 0x38))[*(int *)(iVar14 + 0x3c)];
        }
      }
      iVar4 = *piVar16;
      iVar6 = *(int *)(iVar14 + 0x14);
      *(undefined4 *)(iVar6 + 0x10 + iVar4 * 0x24) = 0xfffffff;
      *(undefined4 *)(iVar6 + 0x14 + iVar4 * 0x24) = 0xffffffff;
      iVar6 = iVar6 + iVar4 * 0x24;
      *(int *)(iVar6 + 0x18) = *piVar16;
      *(undefined4 *)(iVar6 + 0x1c) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x20) = 0xffffffff;
      puVar15 = (undefined4 *)(*(int *)(iVar14 + 0x14) + *piVar16 * 0x24);
      puVar9 = (undefined4 *)
               (*(int *)(*(int *)(in_ECX + 0x10) + 0x14) +
               *(int *)(*(int *)(iVar13 + 0x1c) + iVar12 * 4) * 0x24);
      *puVar15 = *puVar9;
      puVar15[1] = puVar9[1];
      puVar15[2] = puVar9[2];
      puVar15[3] = puVar9[3];
      puVar15[4] = puVar9[4];
      puVar15[5] = puVar9[5];
      puVar15[6] = puVar9[6];
      puVar15[7] = puVar9[7];
      iVar12 = iVar12 + 1;
      puVar15[8] = puVar9[8];
    } while (iVar12 < iVar7);
  }
  iVar10 = *(int *)(iVar10 + 8);
  pvVar8 = TlsGetValue(DAT_022a13a8);
  local_20 = *(int *)((int)pvVar8 + 0xc);
  uVar5 = iVar10 * 4 + 0x7fU & 0xffffff80;
  local_8 = uVar5;
  if ((*(int *)((int)pvVar8 + 8) < (int)uVar5) || (*(uint *)((int)pvVar8 + 0x10) < local_20 + uVar5)
     ) {
    local_20 = FUN_009bc150(uVar5);
  }
  else {
    *(uint *)((int)pvVar8 + 0xc) = local_20 + uVar5;
  }
  local_1c = 0;
  if (0 < iVar10) {
    while( true ) {
      iVar12 = *(int *)(in_ECX + 0x10);
      iVar6 = local_1c * 4;
      iVar14 = *(int *)(iVar6 + *(int *)(iVar13 + 4));
      piVar16 = (int *)(*piVar1 + iVar6);
      if (*(int *)(iVar12 + 0x48) == 0) {
        *piVar16 = *(int *)(iVar12 + 0x24);
        if (*(uint *)(iVar12 + 0x24) == (*(uint *)(iVar12 + 0x28) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,iVar12 + 0x20,0x20);
        }
        *(int *)(iVar12 + 0x24) = *(int *)(iVar12 + 0x24) + 1;
      }
      else {
        *piVar16 = **(int **)(iVar12 + 0x44);
        piVar3 = (int *)(iVar12 + 0x48);
        *piVar3 = *piVar3 + -1;
        if (*piVar3 != 0) {
          **(undefined4 **)(iVar12 + 0x44) =
               (*(undefined4 **)(iVar12 + 0x44))[*(int *)(iVar12 + 0x48)];
        }
      }
      *(undefined2 *)(*piVar16 * 0x20 + 0x1a + *(int *)(iVar12 + 0x20)) = 0;
      iVar14 = iVar14 * 0x20;
      puVar9 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x20) + iVar14);
      puVar15 = (undefined4 *)(*piVar16 * 0x20 + *(int *)(iVar12 + 0x20));
      *puVar15 = *puVar9;
      puVar15[1] = puVar9[1];
      puVar15[2] = puVar9[2];
      puVar15[4] = puVar9[4];
      puVar15[5] = puVar9[5];
      *(undefined2 *)(puVar15 + 6) = *(undefined2 *)(puVar9 + 6);
      *(undefined2 *)((int)puVar15 + 0x1a) = *(undefined2 *)((int)puVar9 + 0x1a);
      *(undefined4 *)(iVar6 + local_20) = *(undefined4 *)(iVar6 + *piVar1);
      if (puVar15[1] == param_2) {
        iVar12 = *param_1;
      }
      else {
        iVar12 = -1;
      }
      puVar15[1] = iVar12;
      if (puVar15[2] == param_2) {
        iVar12 = *param_1;
      }
      else {
        iVar12 = -1;
      }
      puVar15[2] = iVar12;
      *(short *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x20) + 0x18 + iVar14) = (short)local_1c;
      local_1c = local_1c + 1;
      if (iVar10 <= local_1c) break;
      iVar13 = local_4;
    }
    uVar5 = local_8;
  }
  iVar10 = 0;
  if (0 < iVar7) {
    do {
      iVar12 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14) + *(int *)(*piVar2 + iVar10 * 4) * 0x24;
      *(undefined4 *)(iVar12 + 8) =
           *(undefined4 *)
            (local_20 +
            (uint)*(ushort *)
                   (*(int *)(*(int *)(in_ECX + 0x10) + 0x20) + 0x18 + *(int *)(iVar12 + 8) * 0x20) *
            4);
      iVar10 = iVar10 + 1;
      *(undefined4 *)(iVar12 + 0xc) =
           *(undefined4 *)
            (local_20 +
            (uint)*(ushort *)
                   (*(int *)(iVar12 + 0xc) * 0x20 + 0x18 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20))
            * 4);
    } while (iVar10 < iVar7);
    uVar5 = local_8;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  uVar11 = uVar5 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar8 + 8) < (int)uVar5) ||
      (uVar11 + local_20 != *(int *)((int)pvVar8 + 0xc))) ||
     (*(int *)((int)pvVar8 + 0x14) == local_20)) {
    FUN_009bc380(local_20,uVar11);
    return param_1;
  }
  *(int *)((int)pvVar8 + 0xc) = local_20;
  return param_1;
}


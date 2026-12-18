// rea decompile_all
// name: FUN_00a2f8a0
// address: 0xa2f8a0
// body: available
// range: 0xa2f8a0-0xa2fa1d inclusive
// range: 0xa2fa20-0xa2fc36 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2f8a0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  LPVOID pvVar7;
  int iVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int local_18;
  int local_14;
  uint local_c;
  uint local_4;
  
  if (param_1 != 0xffffffff) {
    iVar12 = param_1 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
    iVar8 = *(int *)(iVar12 + 8);
    do {
      iVar8 = iVar8 + -1;
      if (iVar8 < 0) break;
    } while (*(uint *)(*(int *)(iVar12 + 4) + iVar8 * 4) != param_2);
    iVar5 = param_3 * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20);
    local_c = *(uint *)(iVar5 + 4);
    if (local_c == param_1) {
      local_c = *(uint *)(iVar5 + 8);
    }
    iVar5 = *(int *)(iVar12 + 8) + 1;
    uVar6 = *(uint *)(iVar12 + 0xc) & 0x3fffffff;
    if ((int)uVar6 < iVar5) {
      iVar10 = uVar6 * 2;
      if (iVar10 <= iVar5) {
        iVar10 = iVar5;
      }
      FUN_009afb80(&local_4,&PTR_vftable_01b05524,(int *)(iVar12 + 4),iVar10,4);
    }
    *(int *)(iVar12 + 8) = iVar5;
    iVar5 = *(int *)(iVar12 + 4);
    *(uint *)(iVar5 + iVar8 * 4) = param_3;
    *(uint *)(iVar5 + -4 + *(int *)(iVar12 + 8) * 4) = param_4;
    iVar5 = *(int *)(iVar12 + 0x20);
    iVar8 = iVar5 + 1;
    uVar6 = *(uint *)(iVar12 + 0x24) & 0x3fffffff;
    if ((int)uVar6 < iVar8) {
      iVar10 = uVar6 * 2;
      if (iVar10 <= iVar8) {
        iVar10 = iVar8;
      }
      FUN_009afb80(&local_4,&PTR_vftable_01b05524,(int *)(iVar12 + 0x1c),iVar10,4);
    }
    *(int *)(iVar12 + 0x20) = iVar8;
    iVar8 = *(int *)(iVar12 + 0x1c);
    iVar10 = *(int *)(iVar12 + 0x20);
    pvVar7 = TlsGetValue(DAT_022a13a8);
    local_14 = *(int *)((int)pvVar7 + 0xc);
    local_4 = iVar10 * 4 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar7 + 8) < (int)local_4) ||
       (*(uint *)((int)pvVar7 + 0x10) < local_4 + local_14)) {
      local_14 = FUN_009bc150(local_4);
    }
    else {
      *(uint *)((int)pvVar7 + 0xc) = local_4 + local_14;
    }
    iVar10 = 0;
    local_18 = 0;
    if (0 < iVar5) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14) + *(int *)(iVar8 + iVar10 * 4) * 0x24;
        if ((*(uint *)(iVar1 + 8) == param_2) || (*(uint *)(iVar1 + 0xc) == param_2)) {
          *(int *)(local_14 + local_18 * 4) = iVar10;
          local_18 = local_18 + 1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar5);
    }
    iVar5 = 0;
    if (0 < local_18) {
      do {
        iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
        piVar9 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) +
                        *(int *)(iVar8 + *(int *)(local_14 + iVar5 * 4) * 4) * 0x24);
        if ((*(short *)(*piVar9 * 0x40 + 0x38 + iVar10) == 1) ||
           (*(short *)(piVar9[1] * 0x40 + 0x38 + iVar10) == 1)) {
          uVar6 = piVar9[2];
          if (piVar9[2] == param_2) {
            uVar6 = param_4;
          }
          piVar9[2] = uVar6;
          uVar6 = piVar9[3];
          if (uVar6 == param_2) {
            uVar6 = param_4;
          }
        }
        else {
          uVar6 = piVar9[2];
          if (piVar9[2] == param_2) {
            uVar6 = param_3;
          }
          piVar9[2] = uVar6;
          uVar6 = piVar9[3];
          if (piVar9[3] == param_2) {
            uVar6 = param_3;
          }
        }
        iVar5 = iVar5 + 1;
        piVar9[3] = uVar6;
      } while (iVar5 < local_18);
    }
    iVar5 = *(int *)(in_ECX + 0x10);
    if (*(int *)(iVar5 + 0x3c) == 0) {
      iVar10 = *(int *)(iVar5 + 0x18);
      if (*(uint *)(iVar5 + 0x18) == (*(uint *)(iVar5 + 0x1c) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,iVar5 + 0x14,0x24);
      }
      *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 1;
    }
    else {
      iVar10 = **(int **)(iVar5 + 0x38);
      piVar9 = (int *)(iVar5 + 0x3c);
      *piVar9 = *piVar9 + -1;
      if (*piVar9 != 0) {
        **(undefined4 **)(iVar5 + 0x38) = (*(undefined4 **)(iVar5 + 0x38))[*(int *)(iVar5 + 0x3c)];
      }
    }
    iVar5 = *(int *)(iVar5 + 0x14);
    iVar1 = iVar10 * 0x24;
    *(undefined4 *)(iVar5 + 0x10 + iVar1) = 0xfffffff;
    iVar5 = iVar5 + iVar1;
    *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
    *(int *)(iVar5 + 0x18) = iVar10;
    *(undefined4 *)(iVar5 + 0x1c) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
    *(int *)(iVar8 + -4 + *(int *)(iVar12 + 0x20) * 4) = iVar10;
    iVar8 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
    iVar5 = param_5 * 0x24;
    puVar2 = (undefined4 *)(iVar5 + iVar8);
    puVar3 = (undefined4 *)(iVar1 + iVar8);
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    uVar6 = puVar2[2];
    uVar11 = param_3;
    if (uVar6 == param_3) {
      uVar11 = param_4;
    }
    puVar3[2] = uVar11;
    uVar11 = param_3;
    if (uVar6 != param_3) {
      uVar11 = param_4;
    }
    puVar3[3] = uVar11;
    if (*(char *)(in_ECX + 0x18) != '\0') {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
      iVar8 = iVar5 + iVar4;
      *(undefined4 *)(iVar1 + 0x18 + iVar4) = *(undefined4 *)(iVar5 + 0x18 + iVar4);
      piVar9 = (int *)(iVar8 + 0x14);
      if (*piVar9 != -1) {
        do {
          iVar8 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14) + *piVar9 * 0x24;
          piVar9 = (int *)(iVar8 + 0x14);
        } while (*(int *)(iVar8 + 0x14) != -1);
      }
      *(int *)(iVar8 + 0x14) = iVar10;
    }
    puVar3[7] = param_1;
    puVar3[8] = *(int *)(iVar12 + 0x20) + -1;
    uVar6 = puVar2[2];
    if (uVar6 == param_3) {
      uVar6 = puVar2[3];
    }
    puVar13 = (uint *)(uVar6 * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20));
    if (puVar13[1] != local_c) {
      param_3 = *puVar13 ^ 0x10000000;
      puVar13 = &param_3;
    }
    puVar3[4] = *puVar13;
    pvVar7 = TlsGetValue(DAT_022a13a8);
    uVar6 = local_4 + 0xf & 0xfffffff0;
    if ((((int)local_4 <= *(int *)((int)pvVar7 + 8)) &&
        (uVar6 + local_14 == *(int *)((int)pvVar7 + 0xc))) &&
       (*(int *)((int)pvVar7 + 0x14) != local_14)) {
      *(int *)((int)pvVar7 + 0xc) = local_14;
      return;
    }
    FUN_009bc380(local_14,uVar6);
  }
  return;
}


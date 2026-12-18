// rea decompile_all
// name: FUN_00a60ec0
// address: 0xa60ec0
// body: available
// range: 0xa60ec0-0xa6110c inclusive
// range: 0xa61110-0xa614c4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a60ec0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int in_ECX;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 uStack_cb0;
  undefined1 *local_cac;
  int local_ca4;
  int *local_ca0;
  int *local_c94;
  int local_c90;
  uint local_c70 [5];
  int local_c5c;
  int local_c58;
  LONG local_c54;
  int local_c50;
  int local_c4c;
  int local_c48;
  int local_c44;
  int local_c40 [3];
  undefined1 local_c34 [4];
  int local_c30 [2];
  undefined1 local_c28 [24];
  int local_c10 [771];
  
  local_c54 = InterlockedExchangeAdd(*(LONG **)(in_ECX + 0x1c),1);
  piVar8 = (int *)(*(int *)(in_ECX + 0x14) + local_c54 * 0xc);
  iVar5 = *piVar8;
  iVar16 = piVar8[1];
  iVar13 = *(int *)(in_ECX + 0x18) * local_c54 * 0x70 + *(int *)(in_ECX + 0x10);
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(in_ECX + 8);
  iVar7 = *(int *)(iVar2 + 0xc);
  bVar11 = (byte)iVar7;
  iVar14 = 1 << (bVar11 & 0x1f);
  local_c5c = 4;
  if (3 < iVar14) {
    local_c5c = iVar14;
  }
  local_c10[0] = *piVar8;
  local_c90 = 1;
  local_c10[1] = piVar8[1];
  local_c10[2] = piVar8[2];
  local_ca4 = iVar13;
  if (iVar16 < 5) {
    iVar2 = *(int *)(iVar2 + 0x18);
    iVar14 = piVar8[2] * 0x70 + iVar1;
    iVar19 = (1 << (bVar11 & 0x1f)) + -1 + iVar16 >> (bVar11 & 0x1f);
    if (iVar19 < 2) {
      if (iVar7 == 0) {
        uVar10 = *(uint *)(iVar2 + 0xc + iVar5 * 0x10) & 0xc0ffffff;
      }
      else {
        uVar10 = iVar5 << (bVar11 & 0x1f) | iVar16 - 1U;
      }
      uVar10 = uVar10 * 2 | 1;
    }
    else {
      uVar10 = ((iVar13 - iVar1) / 0x70) * 2;
      if ((iVar19 < 5) && (iVar7 == 0)) {
        uVar9 = *(uint *)(&DAT_0186c870 + iVar16 * 4);
        iVar5 = iVar5 * 0x10;
        uVar6 = (*(uint *)(iVar2 + iVar5 + 0xc) & 0xc0ffffff) * 2 | 1;
        uVar20 = (*(uint *)(iVar2 + 0x1c + iVar5) & 0xc0ffffff) * 2 | 1;
        uVar17 = (*(uint *)(iVar2 + 0x2c + iVar5) & 0xc0ffffff) * 2 | 1;
        uVar12 = (*(uint *)(iVar2 + iVar5 + 0x3c) & 0xc0ffffff) * 2 | 1;
        if ((uVar9 & 1) == 0) {
          uVar6 = 0;
        }
        if ((uVar9 & 2) == 0) {
          uVar20 = 0;
        }
        if ((uVar9 & 4) == 0) {
          uVar17 = 0;
        }
        if ((uVar9 & 8) == 0) {
          uVar12 = 0;
        }
        *(uint *)(iVar13 + 0x60) = uVar6;
        *(uint *)(iVar13 + 100) = uVar20;
        *(uint *)(iVar13 + 0x68) = uVar17;
        *(uint *)(iVar13 + 0x6c) = uVar12;
      }
      local_ca4 = iVar13 + 0x70;
      local_c70[0] = uVar10;
    }
    *(uint *)(iVar14 + 0x60) = uVar10;
    *(undefined4 *)(iVar14 + 100) = 0;
    *(undefined4 *)(iVar14 + 0x68) = 0;
    *(undefined4 *)(iVar14 + 0x6c) = 0;
  }
  else {
    do {
      local_c90 = local_c90 + -1;
      local_c48 = local_c10[local_c90 * 3 + 1];
      iVar5 = local_c10[local_c90 * 3 + 2];
      local_c94 = local_c10 + local_c90 * 3;
      local_c4c = *local_c94;
      iVar16 = 2;
      local_c44 = iVar5;
      if (local_c48 >> ((byte)*(undefined4 *)(iVar2 + 0xc) & 0x1f) < *(int *)(iVar2 + 0x10)) {
        FUN_00a4ae30(iVar2,&local_c4c,local_c40,local_c34);
        local_cac = local_c28;
        do {
          iVar7 = 1;
          local_ca0 = (int *)0x0;
          if (1 < iVar16) {
            piVar8 = local_c30;
            iVar5 = local_c40[1];
            do {
              if (iVar5 < *piVar8) {
                iVar5 = *piVar8;
                local_ca0 = (int *)iVar7;
              }
              iVar7 = iVar7 + 1;
              piVar8 = piVar8 + 3;
            } while (iVar7 < iVar16);
            iVar5 = local_c44;
          }
          if (local_c40[(int)local_ca0 * 3 + 1] <= local_c5c) {
            if (iVar16 < 4) {
              piVar8 = local_c40 + iVar16 * 3;
              goto LAB_00a61173;
            }
            break;
          }
          FUN_00a4ae30(iVar2,local_c40 + (int)local_ca0 * 3,local_c40 + (int)local_ca0 * 3,local_cac
                      );
          local_cac = local_cac + 0xc;
          iVar16 = iVar16 + 1;
        } while (iVar16 < 4);
      }
      else {
        FUN_00a4b260(iVar2,&local_c4c,local_c40);
        iVar16 = 4;
      }
LAB_00a611d3:
      iVar7 = *(int *)(iVar2 + 0xc);
      iVar19 = iVar5 * 0x70 + iVar1;
      bVar11 = (byte)iVar7;
      iVar14 = 1 << (bVar11 & 0x1f);
      iVar5 = *(int *)(iVar2 + 0x18);
      local_c70[0] = 0;
      local_c70[1] = 0;
      local_c70[2] = 0;
      local_c70[3] = 0;
      local_cac = (undefined1 *)0x0;
      local_c50 = iVar14;
      if (0 < iVar16) {
        local_c58 = -0x60 - iVar1;
        local_ca0 = local_c40;
        do {
          iVar18 = iVar14 + -1 + local_ca0[1] >> (bVar11 & 0x1f);
          if (iVar18 < 2) {
            if (iVar7 == 0) {
              uVar10 = *(uint *)(iVar5 + 0xc + *local_ca0 * 0x10) & 0xc0ffffff;
            }
            else {
              uVar10 = *local_ca0 << (bVar11 & 0x1f) | local_ca0[1] - 1U;
            }
            local_c70[(int)local_cac] = uVar10 * 2 | 1;
          }
          else {
            iVar4 = (local_c58 + 0x60 + local_ca4) / 0x70;
            local_c70[(int)local_cac] = iVar4 * 2;
            iVar14 = local_c50;
            if ((iVar18 < 5) && (iVar7 == 0)) {
              uVar10 = *(uint *)(&DAT_0186c870 + local_ca0[1] * 4);
              iVar18 = *local_ca0 * 0x10 + iVar5;
              uVar9 = (*(uint *)(iVar18 + 0xc) & 0xc0ffffff) * 2 | 1;
              uVar6 = (*(uint *)(iVar18 + 0x1c) & 0xc0ffffff) * 2 | 1;
              uVar12 = (*(uint *)(iVar18 + 0x2c) & 0xc0ffffff) * 2 | 1;
              uVar17 = (*(uint *)(iVar18 + 0x3c) & 0xc0ffffff) * 2 | 1;
              if ((uVar10 & 1) == 0) {
                uVar9 = 0;
              }
              if ((uVar10 & 2) == 0) {
                uVar6 = 0;
              }
              if ((uVar10 & 4) == 0) {
                uVar12 = 0;
              }
              if ((uVar10 & 8) == 0) {
                uVar17 = 0;
              }
              *(uint *)(local_ca4 + 0x60) = uVar9;
              *(uint *)(local_ca4 + 100) = uVar6;
              *(uint *)(local_ca4 + 0x68) = uVar12;
              *(uint *)(local_ca4 + 0x6c) = uVar17;
              local_ca4 = local_ca4 + 0x70;
            }
            else {
              local_c90 = local_c90 + 1;
              *local_c94 = *local_ca0;
              local_c94[1] = local_ca0[1];
              local_c94[2] = iVar4;
              local_c94 = local_c94 + 3;
              local_ca4 = local_ca4 + 0x70;
            }
          }
          local_cac = (undefined1 *)((int)local_cac + 1);
          local_ca0 = local_ca0 + 3;
        } while ((int)local_cac < iVar16);
      }
      *(uint *)(iVar19 + 0x60) = local_c70[0];
      *(uint *)(iVar19 + 100) = local_c70[1];
      *(uint *)(iVar19 + 0x68) = local_c70[2];
      *(uint *)(iVar19 + 0x6c) = local_c70[3];
    } while (local_c90 != 0);
  }
  uVar3 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x18);
  iVar5 = iVar13 - *(int *)(in_ECX + 0xc);
  (**(code **)(**(int **)(in_ECX + 4) + 4))
            (uVar3,*(undefined4 *)(*(int *)(in_ECX + 8) + 0xc),*(int *)(in_ECX + 0xc),iVar5 / 0x70,
             (local_ca4 - iVar13) / 0x70);
  (**(code **)(**(int **)(in_ECX + 4) + 8))
            (uVar3,*(undefined4 *)(*(int *)(in_ECX + 8) + 0xc),*(int *)(in_ECX + 0xc),
             iVar1 * 0x70 + *(int *)(in_ECX + 0xc));
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 4) + 8))(in_ECX,iVar5,uStack_cb0,local_cac);
  return;
LAB_00a61173:
  iVar7 = 0;
  if (iVar16 < 1) goto LAB_00a611d3;
  piVar15 = local_c40 + 1;
  while (*piVar15 != 2) {
    iVar7 = iVar7 + 1;
    piVar15 = piVar15 + 3;
    if (iVar16 <= iVar7) goto LAB_00a611d3;
  }
  if (iVar7 == -1) goto LAB_00a611d3;
  *piVar8 = local_c40[iVar7 * 3];
  piVar8[1] = local_c40[iVar7 * 3 + 1];
  piVar8[2] = local_c40[iVar7 * 3 + 2];
  *piVar8 = *piVar8 + 1;
  piVar8[1] = 1;
  iVar16 = iVar16 + 1;
  piVar8 = piVar8 + 3;
  local_c40[iVar7 * 3 + 1] = 1;
  if (3 < iVar16) goto LAB_00a611d3;
  goto LAB_00a61173;
}


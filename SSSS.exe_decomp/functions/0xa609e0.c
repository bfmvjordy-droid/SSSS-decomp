// rea decompile_all
// name: FUN_00a609e0
// address: 0xa609e0
// body: available
// range: 0xa609e0-0xa60ea4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a609e0(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *local_c90;
  int local_c88;
  int *local_c84;
  int local_c80;
  uint local_c70 [7];
  int local_c54;
  int local_c50;
  int local_c4c;
  int local_c48;
  int local_c44;
  int local_c40 [3];
  undefined1 local_c34 [4];
  int local_c30 [2];
  undefined1 local_c28 [24];
  int local_c10 [771];
  
  iVar11 = *(int *)(param_1 + 0xc);
  bVar7 = (byte)iVar11;
  iVar3 = 1 << (bVar7 & 0x1f);
  local_c54 = 4;
  if (3 < iVar3) {
    local_c54 = iVar3;
  }
  local_c10[1] = param_2[1];
  local_c10[0] = *param_2;
  local_c88 = 1;
  local_c10[2] = param_2[2];
  if (param_2[1] < 5) {
    iVar3 = *(int *)(param_1 + 0x18);
    iVar15 = param_2[2] * 0x70 + param_3;
    iVar13 = local_c10[1] + -1 + (1 << (bVar7 & 0x1f)) >> (bVar7 & 0x1f);
    if (iVar13 < 2) {
      if (iVar11 == 0) {
        uVar12 = *(uint *)(iVar3 + 0xc + local_c10[0] * 0x10) & 0xc0ffffff;
      }
      else {
        uVar12 = local_c10[0] << (bVar7 & 0x1f) | local_c10[1] - 1U;
      }
      uVar12 = uVar12 * 2 | 1;
    }
    else {
      iVar16 = *param_4;
      uVar12 = ((iVar16 - param_3) / 0x70) * 2;
      if ((iVar13 < 5) && (iVar11 == 0)) {
        iVar11 = iVar3 + local_c10[0] * 0x10;
        uVar6 = *(uint *)(&DAT_0186c870 + local_c10[1] * 4);
        uVar4 = (*(uint *)(iVar3 + 0xc + local_c10[0] * 0x10) & 0xc0ffffff) * 2 | 1;
        uVar8 = (*(uint *)(iVar11 + 0x1c) & 0xc0ffffff) * 2 | 1;
        uVar14 = (*(uint *)(iVar3 + 0x2c + local_c10[0] * 0x10) & 0xc0ffffff) * 2 | 1;
        uVar9 = (*(uint *)(iVar11 + 0x3c) & 0xc0ffffff) * 2 | 1;
        if ((uVar6 & 1) == 0) {
          uVar4 = 0;
        }
        if ((uVar6 & 2) == 0) {
          uVar8 = 0;
        }
        if ((uVar6 & 4) == 0) {
          uVar14 = 0;
        }
        if ((uVar6 & 8) == 0) {
          uVar9 = 0;
        }
        *(uint *)(iVar16 + 0x60) = uVar4;
        *(uint *)(iVar16 + 100) = uVar8;
        *(uint *)(iVar16 + 0x68) = uVar14;
        *(uint *)(iVar16 + 0x6c) = uVar9;
      }
      *param_4 = *param_4 + 0x70;
    }
    *(uint *)(iVar15 + 0x60) = uVar12;
    *(undefined4 *)(iVar15 + 100) = 0;
    *(undefined4 *)(iVar15 + 0x68) = 0;
    *(undefined4 *)(iVar15 + 0x6c) = 0;
    return;
  }
  do {
    local_c88 = local_c88 + -1;
    iVar11 = local_c10[local_c88 * 3 + 2];
    local_c84 = local_c10 + local_c88 * 3;
    local_c50 = *local_c84;
    local_c4c = local_c10[local_c88 * 3 + 1];
    iVar3 = 2;
    local_c48 = iVar11;
    if (local_c4c >> ((byte)*(undefined4 *)(param_1 + 0xc) & 0x1f) < *(int *)(param_1 + 0x10)) {
      FUN_00a4ae30(param_1,&local_c50,local_c40,local_c34);
      local_c90 = (int *)local_c28;
      do {
        iVar13 = 0;
        iVar15 = 1;
        if (1 < iVar3) {
          piVar5 = local_c30;
          iVar11 = local_c40[1];
          do {
            if (iVar11 < *piVar5) {
              iVar11 = *piVar5;
              iVar13 = iVar15;
            }
            iVar15 = iVar15 + 1;
            piVar5 = piVar5 + 3;
          } while (iVar15 < iVar3);
          iVar11 = local_c48;
        }
        if (local_c40[iVar13 * 3 + 1] <= local_c54) {
          if (iVar3 < 4) {
            piVar5 = local_c40 + iVar3 * 3;
            goto LAB_00a60c27;
          }
          break;
        }
        FUN_00a4ae30(param_1,local_c40 + iVar13 * 3,local_c40 + iVar13 * 3,local_c90);
        local_c90 = (int *)((int)local_c90 + 0xc);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
    }
    else {
      FUN_00a4b260(param_1,&local_c50,local_c40);
      iVar3 = 4;
    }
LAB_00a60c78:
    iVar13 = *(int *)(param_1 + 0xc);
    iVar15 = *(int *)(param_1 + 0x18);
    iVar16 = iVar11 * 0x70 + param_3;
    bVar7 = (byte)iVar13;
    iVar11 = 1 << (bVar7 & 0x1f);
    local_c70[0] = 0;
    local_c70[1] = 0;
    local_c70[2] = 0;
    local_c70[3] = 0;
    local_c80 = 0;
    local_c44 = iVar11;
    if (0 < iVar3) {
      local_c90 = local_c40;
      do {
        iVar17 = local_c90[1] + -1 + iVar11 >> (bVar7 & 0x1f);
        if (iVar17 < 2) {
          if (iVar13 == 0) {
            uVar12 = *(uint *)(iVar15 + 0xc + *local_c90 * 0x10) & 0xc0ffffff;
          }
          else {
            uVar12 = *local_c90 << (bVar7 & 0x1f) | local_c90[1] - 1U;
          }
          local_c70[local_c80] = uVar12 * 2 | 1;
        }
        else {
          iVar1 = *param_4;
          iVar2 = (iVar1 - param_3) / 0x70;
          local_c70[local_c80] = iVar2 * 2;
          iVar11 = local_c44;
          if ((iVar17 < 5) && (iVar13 == 0)) {
            uVar12 = *(uint *)(&DAT_0186c870 + local_c90[1] * 4);
            iVar17 = *local_c90 * 0x10 + iVar15;
            uVar6 = (*(uint *)(iVar17 + 0xc) & 0xc0ffffff) * 2 | 1;
            uVar4 = (*(uint *)(iVar17 + 0x1c) & 0xc0ffffff) * 2 | 1;
            uVar8 = (*(uint *)(iVar17 + 0x2c) & 0xc0ffffff) * 2 | 1;
            uVar9 = (*(uint *)(iVar17 + 0x3c) & 0xc0ffffff) * 2 | 1;
            if ((uVar12 & 1) == 0) {
              uVar6 = 0;
            }
            if ((uVar12 & 2) == 0) {
              uVar4 = 0;
            }
            if ((uVar12 & 4) == 0) {
              uVar8 = 0;
            }
            if ((uVar12 & 8) == 0) {
              uVar9 = 0;
            }
            *(uint *)(iVar1 + 0x60) = uVar6;
            *(uint *)(iVar1 + 100) = uVar4;
            *(uint *)(iVar1 + 0x68) = uVar8;
            *(uint *)(iVar1 + 0x6c) = uVar9;
            *param_4 = *param_4 + 0x70;
          }
          else {
            iVar17 = local_c90[1];
            local_c88 = local_c88 + 1;
            *local_c84 = *local_c90;
            local_c84[1] = iVar17;
            local_c84[2] = iVar2;
            local_c84 = local_c84 + 3;
            *param_4 = *param_4 + 0x70;
          }
        }
        local_c80 = local_c80 + 1;
        local_c90 = local_c90 + 3;
      } while (local_c80 < iVar3);
    }
    *(uint *)(iVar16 + 0x60) = local_c70[0];
    *(uint *)(iVar16 + 100) = local_c70[1];
    *(uint *)(iVar16 + 0x68) = local_c70[2];
    *(uint *)(iVar16 + 0x6c) = local_c70[3];
    if (local_c88 == 0) {
      return;
    }
  } while( true );
LAB_00a60c27:
  iVar13 = 0;
  if (iVar3 < 1) goto LAB_00a60c78;
  piVar10 = local_c40 + 1;
  while (*piVar10 != 2) {
    iVar13 = iVar13 + 1;
    piVar10 = piVar10 + 3;
    if (iVar3 <= iVar13) goto LAB_00a60c78;
  }
  if (iVar13 == -1) goto LAB_00a60c78;
  *piVar5 = local_c40[iVar13 * 3];
  piVar5[1] = local_c40[iVar13 * 3 + 1];
  piVar5[2] = local_c40[iVar13 * 3 + 2];
  *piVar5 = *piVar5 + 1;
  piVar5[1] = 1;
  iVar3 = iVar3 + 1;
  piVar5 = piVar5 + 3;
  local_c40[iVar13 * 3 + 1] = 1;
  if (3 < iVar3) goto LAB_00a60c78;
  goto LAB_00a60c27;
}


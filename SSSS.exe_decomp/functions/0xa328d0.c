// rea decompile_all
// name: FUN_00a328d0
// address: 0xa328d0
// body: available
// range: 0xa328d0-0xa32909 inclusive
// range: 0xa32910-0xa32b79 inclusive
// range: 0xa32b80-0xa32c0c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a328d0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  int *local_48;
  int iStack_44;
  int local_3c;
  int local_38;
  uint uStack_34;
  uint uStack_30;
  uint *puStack_2c;
  int local_28;
  int iStack_24;
  int local_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar9 = -0x80000000;
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  local_28 = in_ECX;
  FUN_00a2eda0(&local_c);
  iVar4 = local_8;
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    puVar6 = (uint *)(*(int *)(local_c + iVar4 * 4) * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8) +
                     0x30);
    *puVar6 = *puVar6 & 0xfffffff7;
    *(undefined4 *)(*(int *)(local_c + iVar4 * 4) * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8)) = 0
    ;
  }
  if (local_8 == 0) {
    local_48 = (int *)0x0;
  }
  else {
    local_38 = local_8 * 4;
    local_48 = (int *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_38);
    iVar4 = (int)(local_38 + (local_38 >> 0x1f & 3U)) >> 2;
    if (iVar4 != 0) {
      iVar9 = iVar4;
    }
  }
  local_3c = 0;
  FUN_00a2e2e0(&local_20);
  *(undefined4 *)(local_20 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8)) = 1;
  iVar4 = local_20;
  while (iVar4 != -1) {
    iStack_24 = *(int *)(iVar4 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8));
    *local_48 = iVar4;
    bVar14 = ((byte)iStack_24 & 1) == 1;
    iStack_10 = 0;
    puVar6 = (uint *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + 0x30 + iVar4 * 0x34);
    *puVar6 = *puVar6 | 8;
    iStack_44 = 1;
    do {
      uStack_34 = local_48[iStack_10];
      piVar10 = (int *)(uStack_34 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8));
      iStack_10 = iStack_10 + 1;
      if (bVar14) {
        piVar10[0xc] = piVar10[0xc] & 0xfffffffdU | 1;
      }
      else {
        piVar10[0xc] = piVar10[0xc] & 0xfffffffeU | 2;
      }
      local_3c = local_3c + 1;
      *piVar10 = iStack_24;
      iStack_14 = piVar10[2];
      local_20 = 0;
      if (0 < iStack_14) {
        puStack_2c = (uint *)(local_48 + iStack_44);
        do {
          puVar5 = (uint *)(*(int *)(piVar10[1] + local_20 * 4) * 0x20 +
                           *(int *)(*(int *)(in_ECX + 0x10) + 0x20));
          puVar6 = puVar5 + 1;
          if (puVar5[1] == uStack_34) {
            puVar6 = puVar5 + 2;
          }
          uVar13 = *puVar6;
          if ((uVar13 != 0xffffffff) &&
             (piVar8 = (int *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + uVar13 * 0x34),
             (*(byte *)(piVar8 + 0xc) & 8) == 0)) {
            uVar12 = *(ushort *)((int)puVar5 + 0x1a) & 0xf;
            if (uVar12 == 0) {
LAB_00a32b11:
              iStack_44 = iStack_44 + 1;
              *puStack_2c = uVar13;
              piVar8[0xc] = piVar8[0xc] | 8;
              puStack_2c = puStack_2c + 1;
            }
            else {
              if (uVar12 != 3) {
                uStack_30 = *puVar5;
                if (puVar5[2] == uStack_34) {
                  puVar6 = &uStack_30;
                }
                else {
                  uStack_1c = uStack_30 ^ 0x10000000;
                  puVar6 = &uStack_1c;
                }
                if (uVar12 == 1) {
                  puVar5 = &uStack_30;
                }
                else {
                  uStack_18 = uStack_30 ^ 0x10000000;
                  puVar5 = &uStack_18;
                }
                bVar15 = *puVar6 == *puVar5;
                if (!bVar14) {
                  bVar15 = !bVar15;
                }
                in_ECX = local_28;
                if (bVar15) goto LAB_00a32b11;
              }
              if (*piVar8 == 0) {
                *piVar8 = iStack_24 + 1;
              }
            }
          }
          local_20 = local_20 + 1;
        } while (local_20 < iStack_14);
      }
    } while (iStack_10 < iStack_44);
    iVar4 = -1;
    if (local_8 <= local_3c) break;
    iVar11 = local_8 + -1;
    uVar13 = 0xffffffff;
    if (iVar11 < 0) break;
    iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
    do {
      iVar2 = *(int *)(local_c + iVar11 * 4);
      iVar7 = iVar2 * 0x34;
      if ((((*(byte *)(iVar7 + 0x30 + iVar1) & 8) == 0) &&
          (uVar3 = *(uint *)(iVar7 + iVar1), uVar3 != 0)) && (uVar3 < uVar13)) {
        iVar4 = iVar2;
        uVar13 = uVar3;
      }
      iVar11 = iVar11 + -1;
    } while (-1 < iVar11);
  }
  if (-1 < iVar9) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_48,iVar9 * 4);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  return;
}


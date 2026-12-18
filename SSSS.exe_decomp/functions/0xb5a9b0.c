// rea decompile_all
// name: FUN_00b5a9b0
// address: 0xb5a9b0
// body: available
// range: 0xb5a9b0-0xb5adb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b5a9b0(float param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint local_e4;
  uint local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 *local_a0;
  uint local_9c;
  undefined1 *local_98;
  undefined1 local_94 [144];
  
  local_dc = param_1;
  local_b4 = in_ECX;
  do {
    if (local_dc <= 0.0) {
      return;
    }
    local_d8 = DAT_01b055f0;
    if (local_dc <= DAT_01b055f0) {
      local_d8 = local_dc;
    }
    local_bc = DAT_01b055f0;
    FUN_00b89ee0(*(undefined4 *)(local_b4 + 0x1c),0);
    uVar15 = (uint)&local_e4 & -(uint)(local_e4 != 0);
    uVar13 = local_e4;
    uVar14 = local_e0;
    while (local_e4 = uVar13, local_e0 = uVar14, uVar15 != 0) {
      local_a0 = local_94;
      local_9c = 0;
      local_98 = &DAT_80000010;
      while( true ) {
        if (local_9c == ((uint)local_98 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_a0,8);
        }
        puVar1 = (uint *)(local_a0 + local_9c * 8);
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar13;
          puVar1[1] = uVar14;
        }
        local_9c = local_9c + 1;
        uVar13 = *(uint *)(uVar13 + 0x14 + (0x12 >> ((char)uVar14 * '\x02' & 0x1fU) & 3U) * 4);
        uVar14 = uVar13 & 3;
        uVar13 = uVar13 & 0xfffffffc;
        if (uVar13 == 0) break;
        if (uVar14 + uVar13 == local_e0 + local_e4) goto LAB_00b5ab2b;
      }
      uVar13 = *(uint *)(local_e4 + 0x14 + local_e0 * 4);
      bVar5 = (byte)uVar13;
      while (uVar13 = uVar13 & 0xfffffffc, uVar13 != 0) {
        uVar15 = 9 >> (bVar5 & 3) * '\x02' & 3;
        if (local_9c == ((uint)local_98 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_a0,8);
        }
        puVar1 = (uint *)(local_a0 + local_9c * 8);
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar13;
          puVar1[1] = uVar15;
        }
        local_9c = local_9c + 1;
        uVar13 = *(uint *)(uVar13 + 0x14 + uVar15 * 4);
        bVar5 = (byte)uVar13;
      }
LAB_00b5ab2b:
      iVar16 = 0;
      if ((int)local_9c < 1) {
LAB_00b5ab67:
        local_d4 = 0.0;
        iVar16 = 0;
        local_d0 = local_d4;
        local_cc = local_d4;
        local_c8 = local_d4;
        local_c4 = local_d4;
        if (0 < (int)local_9c) {
          do {
            iVar2 = *(int *)(local_a0 + iVar16 * 8);
            FUN_00b34a30(&local_b0,*(int *)(iVar2 + 8) + 0x20,*(int *)(iVar2 + 0xc) + 0x20,
                         *(int *)(iVar2 + 0x10) + 0x20);
            iVar2 = *(int *)(local_a0 + iVar16 * 8);
            iVar3 = *(int *)(iVar2 + 8);
            iVar4 = *(int *)(iVar2 + 0xc);
            fVar8 = *(float *)(iVar4 + 0x20) - *(float *)(iVar3 + 0x20);
            fVar12 = *(float *)(iVar4 + 0x24) - *(float *)(iVar3 + 0x24);
            iVar2 = *(int *)(iVar2 + 0x10);
            fVar11 = *(float *)(iVar4 + 0x28) - *(float *)(iVar3 + 0x28);
            fVar6 = *(float *)(iVar2 + 0x20) - *(float *)(iVar3 + 0x20);
            fVar10 = *(float *)(iVar2 + 0x24) - *(float *)(iVar3 + 0x24);
            fVar7 = *(float *)(iVar2 + 0x28) - *(float *)(iVar3 + 0x28);
            fVar9 = fVar7 * fVar12 - fVar10 * fVar11;
            fVar7 = fVar11 * fVar6 - fVar7 * fVar8;
            fVar6 = fVar10 * fVar8 - fVar12 * fVar6;
            fVar7 = fVar9 * fVar9 + fVar7 * fVar7 + fVar6 * fVar6;
            fVar6 = 0.0;
            if (0.0 < fVar7) {
              fVar6 = SQRT(fVar7);
            }
            iVar16 = iVar16 + 1;
            local_d0 = local_b0 * fVar6 + local_d0;
            local_cc = local_ac * fVar6 + local_cc;
            local_c8 = local_a8 * fVar6 + local_c8;
            local_c4 = local_a4 * fVar6 + local_c4;
            local_d4 = fVar6 + local_d4;
          } while (iVar16 < (int)local_9c);
        }
        if (DAT_01b057f0 < local_d4) {
          local_b8 = (float)((int)((int)local_d4 + 0x7f800000U ^ (uint)local_d4) >> 0x1f &
                            0x7f000000U - (int)local_d4);
          iVar16 = *(int *)(local_e4 + 8 + local_e0 * 4);
          fVar6 = (2.0 - local_b8 * local_d4) * local_b8;
          fVar6 = (2.0 - fVar6 * local_d4) * fVar6;
          fVar6 = fVar6 * (2.0 - fVar6 * local_d4);
          *(float *)(iVar16 + 0x20) =
               (fVar6 * local_d0 - *(float *)(iVar16 + 0x20)) * local_d8 + *(float *)(iVar16 + 0x20)
          ;
          *(float *)(iVar16 + 0x24) =
               (local_cc * fVar6 - *(float *)(iVar16 + 0x24)) * local_d8 + *(float *)(iVar16 + 0x24)
          ;
          *(float *)(iVar16 + 0x28) =
               (local_c8 * fVar6 - *(float *)(iVar16 + 0x28)) * local_d8 + *(float *)(iVar16 + 0x28)
          ;
          *(float *)(iVar16 + 0x2c) =
               (fVar6 * local_c4 - *(float *)(iVar16 + 0x2c)) * local_d8 + *(float *)(iVar16 + 0x2c)
          ;
          local_c0 = local_d4;
        }
      }
      else {
        while( true ) {
          if (((*(uint *)(*(int *)(local_a0 + iVar16 * 8) + 0x14 +
                         *(int *)(local_a0 + iVar16 * 8 + 4) * 4) & 0xfffffffc) == 0) ||
             ((*(uint *)(*(int *)(local_a0 + iVar16 * 8) + 0x14 +
                        (9 >> ((char)*(int *)(local_a0 + iVar16 * 8 + 4) * '\x02' & 0x1fU) & 3U) * 4
                        ) & 0xfffffffc) == 0)) break;
          iVar16 = iVar16 + 1;
          if ((int)local_9c <= iVar16) goto LAB_00b5ab67;
        }
      }
      local_9c = 0;
      if (-1 < (int)local_98) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a0,(int)local_98 * 8);
      }
      if (local_e4 != 0) {
        FUN_00b86bf0();
      }
      uVar13 = local_e4;
      uVar14 = local_e0;
      uVar15 = (uint)&local_e4 & -(uint)(local_e4 != 0);
    }
    local_dc = local_dc - DAT_01b055f0;
  } while( true );
}


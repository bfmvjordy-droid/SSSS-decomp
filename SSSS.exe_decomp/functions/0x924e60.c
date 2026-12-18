// rea decompile_all
// name: FUN_00924e60
// address: 0x924e60
// body: available
// range: 0x924e60-0x9256c4 inclusive
// range: 0x9256d0-0x9257d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00924e60(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  byte *local_44;
  int local_40;
  int local_34;
  float *local_8;
  
  uVar9 = *(uint *)(param_1 + 0xa0);
  iVar14 = *(int *)(param_1 + 0xa4);
  iVar18 = (int)uVar9 >> 3;
  iVar17 = 0x10 - (uVar9 & 7);
  iVar10 = *(int *)(param_1 + 4);
  uVar20 = (uint)CONCAT11(*(undefined1 *)(iVar18 + iVar14),*(undefined1 *)(iVar18 + iVar14 + 1));
  pbVar19 = (byte *)(iVar18 + iVar14 + 2);
  local_34 = 0;
  if (0 < iVar10) {
    do {
      iVar11 = *(int *)(param_1 + 0x54 + local_34 * 4);
      iVar16 = *(int *)(iVar11 + 0x510);
      iVar21 = 0;
      if (0 < iVar16 + -7) {
        local_40 = (iVar16 - 8U >> 3) + 1;
        local_44 = (byte *)(iVar11 + 0x482);
        iVar21 = local_40 * 8;
        pfVar12 = (float *)(iVar11 + 0x208);
        do {
          uVar15 = (uint)local_44[-2];
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar15 * 0x10 + uVar23;
            fVar1 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar1 = (float)iVar13;
          }
          iVar17 = iVar17 - iVar22;
          uVar15 = (uint)local_44[-1];
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar15 * 0x10 + uVar23;
            fVar2 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar2 = (float)iVar13;
          }
          iVar17 = iVar17 - iVar22;
          uVar15 = (uint)*local_44;
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar15 * 0x10 + uVar23;
            fVar3 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar3 = (float)iVar13;
          }
          iVar17 = iVar17 - iVar22;
          uVar15 = (uint)local_44[1];
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar15 * 0x10 + uVar23;
            fVar4 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar4 = (float)iVar13;
          }
          iVar17 = iVar17 - iVar22;
          uVar15 = (uint)local_44[2];
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar15 * 0x10 + uVar23;
            fVar5 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar5 = (float)iVar13;
          }
          iVar17 = iVar17 - iVar22;
          uVar15 = (uint)local_44[3];
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar15 * 0x10 + uVar23;
            fVar6 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar6 = (float)iVar13;
          }
          iVar17 = iVar17 - iVar22;
          uVar15 = (uint)local_44[4];
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar15 * 0x10 + uVar23;
            fVar7 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar7 = (float)iVar13;
          }
          iVar17 = iVar17 - iVar22;
          uVar15 = (uint)local_44[5];
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar15 * 0x10 + uVar23;
            fVar8 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar8 = (float)iVar13;
          }
          local_44 = local_44 + 8;
          iVar17 = iVar17 - iVar22;
          local_40 = local_40 + -1;
          pfVar12[-0x82] = fVar1 * pfVar12[-2];
          pfVar12[-0x81] = fVar2 * pfVar12[-1];
          pfVar12[-0x80] = fVar3 * *pfVar12;
          pfVar12[-0x7f] = fVar4 * pfVar12[1];
          pfVar12[-0x7e] = fVar5 * pfVar12[2];
          pfVar12[-0x7d] = fVar6 * pfVar12[3];
          pfVar12[-0x7c] = fVar7 * pfVar12[4];
          pfVar12[-0x7b] = fVar8 * pfVar12[5];
          pfVar12 = pfVar12 + 8;
        } while (local_40 != 0);
      }
      if (iVar21 < iVar16) {
        if (3 < iVar16 - iVar21) {
          local_8 = (float *)(iVar11 + 0x204 + iVar21 * 4);
          do {
            uVar15 = (uint)*(byte *)(iVar11 + 0x480 + iVar21);
            if (iVar17 < 0x10) {
              iVar17 = iVar17 + 0x10;
              uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
              pbVar19 = pbVar19 + 2;
            }
            iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
            uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                     *(uint *)(&DAT_01857b40 + iVar22 * 4);
            if (uVar15 < 8) {
              iVar22 = uVar23 + uVar15 * 0x10;
              fVar1 = *(float *)(&DAT_01857b90 + iVar22 * 4);
              iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
            }
            else {
              iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
              if (iVar13 == 0) {
                iVar22 = iVar22 + -1;
              }
              fVar1 = (float)iVar13;
            }
            iVar17 = iVar17 - iVar22;
            local_8[-0x81] = local_8[-1] * fVar1;
            uVar15 = (uint)*(byte *)(iVar11 + 0x481 + iVar21);
            if (iVar17 < 0x10) {
              iVar17 = iVar17 + 0x10;
              uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
              pbVar19 = pbVar19 + 2;
            }
            iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
            uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                     *(uint *)(&DAT_01857b40 + iVar22 * 4);
            if (uVar15 < 8) {
              iVar22 = uVar23 + uVar15 * 0x10;
              fVar1 = *(float *)(&DAT_01857b90 + iVar22 * 4);
              iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
            }
            else {
              iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
              if (iVar13 == 0) {
                iVar22 = iVar22 + -1;
              }
              fVar1 = (float)iVar13;
            }
            iVar17 = iVar17 - iVar22;
            local_8[-0x80] = fVar1 * *local_8;
            uVar15 = (uint)*(byte *)(iVar11 + 0x482 + iVar21);
            if (iVar17 < 0x10) {
              iVar17 = iVar17 + 0x10;
              uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
              pbVar19 = pbVar19 + 2;
            }
            iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
            uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                     *(uint *)(&DAT_01857b40 + iVar22 * 4);
            if (uVar15 < 8) {
              iVar22 = uVar23 + uVar15 * 0x10;
              fVar1 = *(float *)(&DAT_01857b90 + iVar22 * 4);
              iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
            }
            else {
              iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
              if (iVar13 == 0) {
                iVar22 = iVar22 + -1;
              }
              fVar1 = (float)iVar13;
            }
            iVar17 = iVar17 - iVar22;
            local_8[-0x7f] = local_8[1] * fVar1;
            uVar15 = (uint)*(byte *)(iVar11 + 0x483 + iVar21);
            if (iVar17 < 0x10) {
              iVar17 = iVar17 + 0x10;
              uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
              pbVar19 = pbVar19 + 2;
            }
            iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
            uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                     *(uint *)(&DAT_01857b40 + iVar22 * 4);
            if (uVar15 < 8) {
              iVar22 = uVar23 + uVar15 * 0x10;
              fVar1 = *(float *)(&DAT_01857b90 + iVar22 * 4);
              iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
            }
            else {
              iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
              if (iVar13 == 0) {
                iVar22 = iVar22 + -1;
              }
              fVar1 = (float)iVar13;
            }
            iVar17 = iVar17 - iVar22;
            iVar21 = iVar21 + 4;
            local_8[-0x7e] = local_8[2] * fVar1;
            local_8 = local_8 + 4;
          } while (iVar21 < iVar16 + -3);
        }
        while (iVar21 < iVar16) {
          uVar15 = (uint)*(byte *)(iVar11 + 0x480 + iVar21);
          if (iVar17 < 0x10) {
            iVar17 = iVar17 + 0x10;
            uVar20 = (uVar20 << 8 | (uint)*pbVar19) << 8 | (uint)pbVar19[1];
            pbVar19 = pbVar19 + 2;
          }
          iVar22 = (int)(char)(&DAT_01857b80)[uVar15];
          uVar23 = uVar20 >> ((char)iVar17 - (&DAT_01857b80)[uVar15] & 0x1fU) &
                   *(uint *)(&DAT_01857b40 + iVar22 * 4);
          if (uVar15 < 8) {
            iVar22 = uVar23 + uVar15 * 0x10;
            fVar1 = *(float *)(&DAT_01857b90 + iVar22 * 4);
            iVar22 = (int)(char)(&DAT_01857d90)[iVar22];
          }
          else {
            iVar13 = ((uVar23 & 1) * -2 + 1) * ((int)uVar23 >> 1);
            if (iVar13 == 0) {
              iVar22 = iVar22 + -1;
            }
            fVar1 = (float)iVar13;
          }
          iVar17 = iVar17 - iVar22;
          iVar22 = iVar21 * 4;
          iVar21 = iVar21 + 1;
          *(float *)(iVar11 + -4 + iVar21 * 4) = *(float *)(iVar11 + 0x200 + iVar22) * fVar1;
        }
      }
      if (iVar21 < 0x80) {
        puVar24 = (undefined4 *)(iVar11 + iVar21 * 4);
        for (iVar16 = 0x80 - iVar21; iVar16 != 0; iVar16 = iVar16 + -1) {
          *puVar24 = 0;
          puVar24 = puVar24 + 1;
        }
      }
      local_34 = local_34 + 1;
    } while (local_34 < iVar10);
  }
  iVar14 = uVar9 + (((int)(pbVar19 + (-iVar14 - iVar18)) * 8 - (uVar9 & 7)) - iVar17);
  if (iVar14 <= *(int *)(param_1 + 0x30)) {
    *(int *)(param_1 + 0xa0) = iVar14;
  }
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  return 0;
}


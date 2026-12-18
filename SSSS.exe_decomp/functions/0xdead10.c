// rea decompile_all
// name: FUN_00dead10
// address: 0xdead10
// body: available
// range: 0xdead10-0xdeb498 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dead10(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  char cVar20;
  byte bVar21;
  float *pfVar22;
  float fVar23;
  int iVar24;
  byte *pbVar25;
  int iVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  
  if (param_1[1] != 0) {
    iVar5 = param_2[1];
    if ((((((float)param_3[4] <= (float)param_1[8]) && ((float)param_3[5] <= (float)param_1[9])) &&
         ((float)param_3[6] <= (float)param_1[10])) &&
        (((float)param_1[4] <= (float)param_3[8] && ((float)param_1[5] <= (float)param_3[9])))) &&
       ((float)param_1[6] <= (float)param_3[10])) {
      fVar23 = 0.0;
      pbVar25 = (byte *)*param_1;
      local_e0 = (float)param_1[4];
      local_dc = (float)param_1[5];
      local_d8 = (float)param_1[6];
      local_d0 = (float)param_1[8];
      local_cc = (float)param_1[9];
      local_c8 = (float)param_1[10];
LAB_00deade6:
      while (bVar4 = pbVar25[3], (char)bVar4 < '\0') {
        fVar1 = (float)((int)fVar23 + 1);
        fVar23 = (float)((int)fVar23 + ((bVar4 & 0x7f) << 8 | (uint)pbVar25[4]) * 2);
        iVar2 = *param_1 + (int)fVar1 * 4;
        fVar11 = _DAT_01b05770 * (local_d0 - local_e0);
        bVar4 = *(byte *)(iVar2 + 1 + (int)fVar1);
        fVar14 = (local_cc - local_dc) * _DAT_01b05770;
        pbVar25 = (byte *)(iVar2 + (int)fVar1);
        fVar15 = _DAT_01b05770 * (local_c8 - local_d8);
        pbVar3 = (byte *)(*param_1 + (int)fVar23 * 5);
        bVar21 = *pbVar25 & 0xf;
        bVar27 = bVar4 & 0xf;
        bVar28 = pbVar25[2] & 0xf;
        bVar6 = *pbVar3 >> 4;
        bVar29 = *pbVar3 & 0xf;
        bVar7 = pbVar3[1] >> 4;
        bVar30 = pbVar3[1] & 0xf;
        bVar8 = *pbVar25 >> 4;
        bVar9 = pbVar3[2] >> 4;
        bVar4 = bVar4 >> 4;
        fVar13 = (float)(byte)(bVar8 * bVar8) * fVar11 + local_e0;
        bVar8 = pbVar25[2] >> 4;
        bVar31 = pbVar3[2] & 0xf;
        fVar19 = (float)(byte)(bVar4 * bVar4) * fVar14 + local_dc;
        fVar17 = (float)(byte)(bVar8 * bVar8) * fVar15 + local_d8;
        fVar12 = local_d0 - (float)(byte)(bVar21 * bVar21) * fVar11;
        fVar18 = local_cc - (float)(byte)(bVar27 * bVar27) * fVar14;
        fVar16 = local_c8 - (float)(byte)(bVar28 * bVar28) * fVar15;
        local_e0 = (float)(byte)(bVar6 * bVar6) * fVar11 + local_e0;
        local_dc = (float)(byte)(bVar7 * bVar7) * fVar14 + local_dc;
        local_d8 = (float)(byte)(bVar9 * bVar9) * fVar15 + local_d8;
        local_d0 = local_d0 - (float)(byte)(bVar29 * bVar29) * fVar11;
        local_cc = local_cc - (float)(byte)(bVar30 * bVar30) * fVar14;
        local_c8 = local_c8 - (float)(byte)(bVar31 * bVar31) * fVar15;
        if ((float)param_3[4] <= fVar12) {
          if ((float)param_3[5] <= fVar18) {
            if ((float)param_3[6] <= fVar16) {
              if (fVar13 <= (float)param_3[8]) {
                if (fVar19 <= (float)param_3[9]) {
                  if (fVar17 <= (float)param_3[10]) {
                    bVar4 = 1;
                  }
                  else {
                    bVar4 = 0;
                  }
                }
                else {
                  bVar4 = 0;
                }
              }
              else {
                bVar4 = 0;
              }
            }
            else {
              bVar4 = 0;
            }
          }
          else {
            bVar4 = 0;
          }
        }
        else {
          bVar4 = 0;
        }
        if ((float)param_3[4] <= local_d0) {
          if ((float)param_3[5] <= local_cc) {
            if ((float)param_3[6] <= local_c8) {
              if (local_e0 <= (float)param_3[8]) {
                if (local_dc <= (float)param_3[9]) {
                  if (local_d8 <= (float)param_3[10]) {
                    cVar20 = '\x01';
                  }
                  else {
                    cVar20 = '\0';
                  }
                }
                else {
                  cVar20 = '\0';
                }
              }
              else {
                cVar20 = '\0';
              }
            }
            else {
              cVar20 = '\0';
            }
          }
          else {
            cVar20 = '\0';
          }
        }
        else {
          cVar20 = '\0';
        }
        switch(-cVar20 & 2U | bVar4) {
        default:
          goto LAB_00deb42f;
        case 1:
          fVar23 = fVar1;
          local_e0 = fVar13;
          local_dc = fVar19;
          local_d8 = fVar17;
          local_d0 = fVar12;
          local_cc = fVar18;
          local_c8 = fVar16;
          break;
        case 2:
          pbVar25 = pbVar3;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          pfVar22 = (float *)(param_2[1] * 0x30 + *param_2);
          param_2[1] = param_2[1] + 1;
          *pfVar22 = local_e0;
          pfVar22[1] = local_dc;
          pfVar22[2] = local_d8;
          pfVar22[4] = local_d0;
          pfVar22[3] = 0.0;
          pfVar22[5] = local_cc;
          pfVar22[6] = local_c8;
          pfVar22[7] = 0.0;
          pfVar22[8] = fVar23;
          fVar23 = fVar1;
          local_e0 = fVar13;
          local_dc = fVar19;
          local_d8 = fVar17;
          local_d0 = fVar12;
          local_cc = fVar18;
          local_c8 = fVar16;
        }
      }
      iVar2 = *param_3;
      iVar24 = *(int *)(*(int *)(iVar2 + 0x40) + 0x3c);
      iVar26 = (uint)CONCAT11(bVar4,pbVar25[4]) * 0x60 + param_1[0xf];
      iVar10 = (iVar26 - iVar24) / 0x60;
      if ((iVar10 != *(int *)(iVar2 + 0x60)) || (*(int *)(iVar2 + 100) != iVar10)) {
        *(int *)(iVar2 + 100) = iVar10;
        *(int *)(iVar2 + 0x60) = iVar10;
        iVar24 = iVar10 * 0x60 + iVar24;
        *(int *)(iVar2 + 0x44) = iVar24;
        *(int *)(iVar2 + 0x4c) =
             *(int *)(*(int *)(iVar2 + 0x40) + 0x60) + *(int *)(iVar24 + 0x48) * 4;
        *(uint *)(iVar2 + 0x50) =
             (uint)*(byte *)(iVar24 + 0x5c) * 0x80000 + *(int *)(*(int *)(iVar2 + 0x40) + 0x6c);
        *(uint *)(iVar2 + 0x54) =
             *(int *)(*(int *)(iVar2 + 0x40) + 0x54) + (*(uint *)(iVar24 + 0x4c) >> 8) * 2;
        *(uint *)(iVar2 + 0x58) =
             *(int *)(*(int *)(iVar2 + 0x40) + 0x78) + (*(uint *)(iVar24 + 0x54) >> 8) * 8;
        *(uint *)(iVar2 + 0x5c) = *(uint *)(iVar24 + 0x4c) & 0xff;
        *(uint *)(iVar2 + 0x48) =
             *(int *)(*(int *)(iVar2 + 0x40) + 0x48) + (*(uint *)(iVar24 + 0x50) >> 8) * 4;
        *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar24 + 0x30);
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar24 + 0x34);
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar24 + 0x38);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar24 + 0x3c);
        *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar24 + 0x3c);
        *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar24 + 0x40);
        *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar24 + 0x44);
        *(undefined4 *)(iVar2 + 0x3c) = 0;
        *(int *)(iVar2 + 0x54) =
             *(int *)(iVar2 + 0x54) + (*(uint *)(*(int *)(iVar2 + 0x44) + 0x4c) & 0xff) * -2;
      }
      FUN_00ddb510(iVar26,param_2,param_3);
LAB_00deb42f:
      iVar2 = param_2[1];
      if (iVar5 < iVar2) {
        param_2[1] = iVar2 + -1;
        iVar24 = *param_2 + -0x30 + iVar2 * 0x30;
        fVar23 = *(float *)(iVar24 + 0x20);
        pbVar25 = (byte *)((int)*(float *)(iVar24 + 0x20) * 5 + *param_1);
        local_e0 = *(float *)(*param_2 + -0x30 + iVar2 * 0x30);
        local_dc = *(float *)(iVar24 + 4);
        local_d8 = *(float *)(iVar24 + 8);
        local_d0 = *(float *)(iVar24 + 0x10);
        local_cc = *(float *)(iVar24 + 0x14);
        local_c8 = *(float *)(iVar24 + 0x18);
        goto LAB_00deade6;
      }
    }
  }
  return;
}


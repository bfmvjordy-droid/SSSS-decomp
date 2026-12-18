// rea decompile_all
// name: FUN_00ddb510
// address: 0xddb510
// body: available
// range: 0xddb510-0xddbc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ddb510(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  byte bVar22;
  float fVar23;
  float *pfVar24;
  char *pcVar25;
  int iVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte *pbVar31;
  byte bVar32;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  
  if (param_1[1] != 0) {
    iVar4 = param_2[1];
    local_c0 = 0.0;
    if (((((float)param_3[4] <= (float)param_1[8]) && ((float)param_3[5] <= (float)param_1[9])) &&
        ((float)param_3[6] <= (float)param_1[10])) &&
       ((((float)param_1[4] <= (float)param_3[8] && ((float)param_1[5] <= (float)param_3[9])) &&
        ((float)param_1[6] <= (float)param_3[10])))) {
      pbVar31 = (byte *)*param_1;
      local_e0 = (float)param_1[4];
      local_dc = (float)param_1[5];
      local_d8 = (float)param_1[6];
      local_d0 = (float)param_1[8];
      local_cc = (float)param_1[9];
      local_c8 = (float)param_1[10];
LAB_00ddb5e7:
      while (bVar2 = pbVar31[3], (bVar2 & 1) != 0) {
        pbVar1 = (byte *)(*param_1 + 4 + (int)local_c0 * 4);
        fVar23 = (float)((bVar2 & 0xfe) + (int)local_c0);
        pbVar31 = (byte *)(*param_1 + (int)fVar23 * 4);
        fVar13 = _DAT_01b05770 * (local_d0 - local_e0);
        fVar16 = (local_cc - local_dc) * _DAT_01b05770;
        bVar27 = pbVar1[1] & 0xf;
        fVar17 = _DAT_01b05770 * (local_c8 - local_d8);
        bVar22 = *pbVar1 & 0xf;
        bVar32 = pbVar1[2] & 0xf;
        bVar28 = *pbVar31 & 0xf;
        bVar29 = pbVar31[1] & 0xf;
        bVar2 = *pbVar1 >> 4;
        bVar9 = pbVar31[2] >> 4;
        bVar10 = pbVar1[1] >> 4;
        fVar15 = (float)(byte)(bVar2 * bVar2) * fVar13 + local_e0;
        bVar2 = pbVar1[2] >> 4;
        fVar21 = (float)(byte)(bVar10 * bVar10) * fVar16 + local_dc;
        bVar10 = *pbVar31 >> 4;
        bVar11 = pbVar31[1] >> 4;
        bVar30 = pbVar31[2] & 0xf;
        fVar19 = (float)(byte)(bVar2 * bVar2) * fVar17 + local_d8;
        fVar14 = local_d0 - (float)(byte)(bVar22 * bVar22) * fVar13;
        fVar20 = local_cc - (float)(byte)(bVar27 * bVar27) * fVar16;
        fVar18 = local_c8 - (float)(byte)(bVar32 * bVar32) * fVar17;
        local_e0 = (float)(byte)(bVar10 * bVar10) * fVar13 + local_e0;
        local_dc = (float)(byte)(bVar11 * bVar11) * fVar16 + local_dc;
        local_d8 = (float)(byte)(bVar9 * bVar9) * fVar17 + local_d8;
        local_d0 = local_d0 - (float)(byte)(bVar28 * bVar28) * fVar13;
        local_cc = local_cc - (float)(byte)(bVar29 * bVar29) * fVar16;
        local_c8 = local_c8 - (float)(byte)(bVar30 * bVar30) * fVar17;
        if ((float)param_3[4] <= fVar14) {
          if ((float)param_3[5] <= fVar20) {
            if ((float)param_3[6] <= fVar18) {
              if (fVar15 <= (float)param_3[8]) {
                if (fVar21 <= (float)param_3[9]) {
                  if (fVar19 <= (float)param_3[10]) {
                    bVar2 = 1;
                  }
                  else {
                    bVar2 = 0;
                  }
                }
                else {
                  bVar2 = 0;
                }
              }
              else {
                bVar2 = 0;
              }
            }
            else {
              bVar2 = 0;
            }
          }
          else {
            bVar2 = 0;
          }
        }
        else {
          bVar2 = 0;
        }
        if ((float)param_3[4] <= local_d0) {
          if ((float)param_3[5] <= local_cc) {
            if ((float)param_3[6] <= local_c8) {
              if (local_e0 <= (float)param_3[8]) {
                if (local_dc <= (float)param_3[9]) {
                  if (local_d8 <= (float)param_3[10]) {
                    cVar3 = '\x01';
                  }
                  else {
                    cVar3 = '\0';
                  }
                }
                else {
                  cVar3 = '\0';
                }
              }
              else {
                cVar3 = '\0';
              }
            }
            else {
              cVar3 = '\0';
            }
          }
          else {
            cVar3 = '\0';
          }
        }
        else {
          cVar3 = '\0';
        }
        switch(-cVar3 & 2U | bVar2) {
        default:
          goto LAB_00ddbbb8;
        case 2:
          local_c0 = fVar23;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          pfVar24 = (float *)(param_2[1] * 0x30 + *param_2);
          param_2[1] = param_2[1] + 1;
          *pfVar24 = local_e0;
          pfVar24[1] = local_dc;
          pfVar24[2] = local_d8;
          pfVar24[4] = local_d0;
          pfVar24[3] = 0.0;
          pfVar24[5] = local_cc;
          pfVar24[6] = local_c8;
          pfVar24[7] = 0.0;
          pfVar24[8] = fVar23;
        case 1:
          pbVar31 = pbVar1;
          local_e0 = fVar15;
          local_dc = fVar21;
          local_d8 = fVar19;
          local_d0 = fVar14;
          local_cc = fVar20;
          local_c8 = fVar18;
          local_c0 = (float)((int)local_c0 + 1);
        }
      }
      iVar5 = *param_3;
      iVar26 = (uint)(bVar2 >> 1) * 4;
      pcVar25 = (char *)(*(int *)(iVar5 + 0x48) + iVar26);
      if (((pcVar25[3] == pcVar25[2]) || (*pcVar25 != -0x22)) ||
         ((*(char *)(*(int *)(iVar5 + 0x48) + 1 + iVar26) != -0x53 ||
          ((pcVar25[2] != -0x22 || (pcVar25[3] != -0x53)))))) {
        piVar6 = *(int **)(iVar5 + 0x70);
        iVar7 = *(int *)(iVar5 + 0x60);
        uVar12 = (uint)(bVar2 >> 1) * 2;
        if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar6,4);
        }
        iVar8 = piVar6[1];
        piVar6[1] = iVar8 + 1;
        *(uint *)(*piVar6 + iVar8 * 4) = iVar7 << 8 | uVar12;
        pcVar25 = (char *)(*(int *)(iVar5 + 0x48) + iVar26);
        cVar3 = pcVar25[2];
        if (pcVar25[3] == cVar3) {
          iVar26 = (uint)(cVar3 == pcVar25[1]) * 2 + 1;
        }
        else if ((((*pcVar25 == -0x22) && (pcVar25[1] == -0x53)) && (cVar3 == -0x22)) &&
                (pcVar25[3] == -0x53)) {
          iVar26 = 0;
        }
        else {
          iVar26 = 2;
        }
        if (1 < (int)(&DAT_0186c534)[iVar26]) {
          iVar26 = *(int *)(iVar5 + 0x60);
          piVar6 = *(int **)(iVar5 + 0x70);
          if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar6,4);
          }
          iVar5 = piVar6[1];
          piVar6[1] = iVar5 + 1;
          *(uint *)(*piVar6 + iVar5 * 4) = iVar26 << 8 | uVar12 | 1;
        }
      }
LAB_00ddbbb8:
      iVar26 = param_2[1];
      if (iVar4 < iVar26) {
        pfVar24 = (float *)(*param_2 + -0x30 + iVar26 * 0x30);
        param_2[1] = iVar26 + -1;
        pbVar31 = (byte *)(*param_1 + (int)pfVar24[8] * 4);
        local_e0 = *pfVar24;
        local_dc = pfVar24[1];
        local_d8 = pfVar24[2];
        local_d0 = pfVar24[4];
        local_cc = pfVar24[5];
        local_c8 = pfVar24[6];
        local_c0 = pfVar24[8];
        goto LAB_00ddb5e7;
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00dd5460
// address: 0xdd5460
// body: available
// range: 0xdd5460-0xdd5b5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd5460(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  byte bVar19;
  float fVar20;
  float *pfVar21;
  char *pcVar22;
  int iVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte *pbVar28;
  uint uVar29;
  byte bVar30;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  
  if (param_1[1] != 0) {
    iVar5 = param_2[1];
    local_d0 = 0.0;
    if (((((float)param_3[4] <= (float)param_1[8]) && ((float)param_3[5] <= (float)param_1[9])) &&
        ((float)param_3[6] <= (float)param_1[10])) &&
       ((((float)param_1[4] <= (float)param_3[8] && ((float)param_1[5] <= (float)param_3[9])) &&
        ((float)param_1[6] <= (float)param_3[10])))) {
      pbVar28 = (byte *)*param_1;
      local_f0 = (float)param_1[4];
      local_ec = (float)param_1[5];
      local_e8 = (float)param_1[6];
      local_e0 = (float)param_1[8];
      local_dc = (float)param_1[9];
      local_d8 = (float)param_1[10];
LAB_00dd5537:
      while (bVar2 = pbVar28[3], (bVar2 & 1) != 0) {
        pbVar1 = (byte *)(*param_1 + 4 + (int)local_d0 * 4);
        fVar20 = (float)((bVar2 & 0xfe) + (int)local_d0);
        pbVar28 = (byte *)(*param_1 + (int)fVar20 * 4);
        fVar10 = _DAT_01b05770 * (local_e0 - local_f0);
        fVar13 = (local_dc - local_ec) * _DAT_01b05770;
        bVar24 = pbVar1[1] & 0xf;
        fVar14 = _DAT_01b05770 * (local_d8 - local_e8);
        bVar19 = *pbVar1 & 0xf;
        bVar30 = pbVar1[2] & 0xf;
        bVar25 = *pbVar28 & 0xf;
        bVar26 = pbVar28[1] & 0xf;
        bVar2 = *pbVar1 >> 4;
        bVar7 = pbVar28[2] >> 4;
        bVar8 = pbVar1[1] >> 4;
        fVar12 = (float)(byte)(bVar2 * bVar2) * fVar10 + local_f0;
        bVar2 = pbVar1[2] >> 4;
        fVar18 = (float)(byte)(bVar8 * bVar8) * fVar13 + local_ec;
        bVar8 = *pbVar28 >> 4;
        bVar9 = pbVar28[1] >> 4;
        bVar27 = pbVar28[2] & 0xf;
        fVar16 = (float)(byte)(bVar2 * bVar2) * fVar14 + local_e8;
        fVar11 = local_e0 - (float)(byte)(bVar19 * bVar19) * fVar10;
        fVar17 = local_dc - (float)(byte)(bVar24 * bVar24) * fVar13;
        fVar15 = local_d8 - (float)(byte)(bVar30 * bVar30) * fVar14;
        local_f0 = (float)(byte)(bVar8 * bVar8) * fVar10 + local_f0;
        local_ec = (float)(byte)(bVar9 * bVar9) * fVar13 + local_ec;
        local_e8 = (float)(byte)(bVar7 * bVar7) * fVar14 + local_e8;
        local_e0 = local_e0 - (float)(byte)(bVar25 * bVar25) * fVar10;
        local_dc = local_dc - (float)(byte)(bVar26 * bVar26) * fVar13;
        local_d8 = local_d8 - (float)(byte)(bVar27 * bVar27) * fVar14;
        if ((float)param_3[4] <= fVar11) {
          if ((float)param_3[5] <= fVar17) {
            if ((float)param_3[6] <= fVar15) {
              if (fVar12 <= (float)param_3[8]) {
                if (fVar18 <= (float)param_3[9]) {
                  if (fVar16 <= (float)param_3[10]) {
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
        if ((float)param_3[4] <= local_e0) {
          if ((float)param_3[5] <= local_dc) {
            if ((float)param_3[6] <= local_d8) {
              if (local_f0 <= (float)param_3[8]) {
                if (local_ec <= (float)param_3[9]) {
                  if (local_e8 <= (float)param_3[10]) {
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
          goto LAB_00dd5aed;
        case 2:
          local_d0 = fVar20;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          pfVar21 = (float *)(param_2[1] * 0x30 + *param_2);
          param_2[1] = param_2[1] + 1;
          *pfVar21 = local_f0;
          pfVar21[1] = local_ec;
          pfVar21[2] = local_e8;
          pfVar21[4] = local_e0;
          pfVar21[3] = 0.0;
          pfVar21[5] = local_dc;
          pfVar21[6] = local_d8;
          pfVar21[7] = 0.0;
          pfVar21[8] = fVar20;
        case 1:
          pbVar28 = pbVar1;
          local_f0 = fVar12;
          local_ec = fVar18;
          local_e8 = fVar16;
          local_e0 = fVar11;
          local_dc = fVar17;
          local_d8 = fVar15;
          local_d0 = (float)((int)local_d0 + 1);
        }
      }
      iVar6 = *param_3;
      uVar29 = (uint)(bVar2 >> 1);
      pcVar22 = (char *)(*(int *)(iVar6 + 0x48) + uVar29 * 4);
      if (((pcVar22[3] == pcVar22[2]) || (*pcVar22 != -0x22)) ||
         ((*(char *)(*(int *)(iVar6 + 0x48) + 1 + uVar29 * 4) != -0x53 ||
          ((pcVar22[2] != -0x22 || (pcVar22[3] != -0x53)))))) {
        if (*(int *)(iVar6 + 0x78) < *(int *)(iVar6 + 0x74)) {
          *(uint *)(*(int *)(iVar6 + 0x70) + *(int *)(iVar6 + 0x78) * 4) =
               (*(int *)(iVar6 + 0x60) << 7 | uVar29) * 2;
        }
        *(int *)(iVar6 + 0x78) = *(int *)(iVar6 + 0x78) + 1;
        cVar3 = *(char *)(*(int *)(iVar6 + 0x48) + 1 + uVar29 * 4);
        pcVar22 = (char *)(*(int *)(iVar6 + 0x48) + uVar29 * 4);
        cVar4 = pcVar22[2];
        if (pcVar22[3] == cVar4) {
          iVar23 = (uint)(cVar4 == cVar3) * 2 + 1;
        }
        else if ((((*pcVar22 == -0x22) && (cVar3 == -0x53)) && (cVar4 == -0x22)) &&
                (pcVar22[3] == -0x53)) {
          iVar23 = 0;
        }
        else {
          iVar23 = 2;
        }
        if (1 < (int)(&DAT_0186c534)[iVar23]) {
          if (*(int *)(iVar6 + 0x78) < *(int *)(iVar6 + 0x74)) {
            *(uint *)(*(int *)(iVar6 + 0x70) + *(int *)(iVar6 + 0x78) * 4) =
                 (*(int *)(iVar6 + 0x60) << 7 | uVar29) * 2 | 1;
          }
          *(int *)(iVar6 + 0x78) = *(int *)(iVar6 + 0x78) + 1;
        }
      }
LAB_00dd5aed:
      iVar6 = param_2[1];
      if (iVar5 < iVar6) {
        pfVar21 = (float *)(*param_2 + -0x30 + iVar6 * 0x30);
        param_2[1] = iVar6 + -1;
        pbVar28 = (byte *)(*param_1 + (int)pfVar21[8] * 4);
        local_f0 = *pfVar21;
        local_ec = pfVar21[1];
        local_e8 = pfVar21[2];
        local_e0 = pfVar21[4];
        local_dc = pfVar21[5];
        local_d8 = pfVar21[6];
        local_d0 = pfVar21[8];
        goto LAB_00dd5537;
      }
    }
  }
  return;
}


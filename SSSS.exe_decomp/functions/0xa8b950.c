// rea decompile_all
// name: FUN_00a8b950
// address: 0xa8b950
// body: available
// range: 0xa8b950-0xa8bff9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a8b950(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  byte *local_c0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  byte *local_60;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  byte *local_20;
  
  if (param_1[1] != 0) {
    local_94 = param_2[1];
    local_d4 = (float)param_1[0xb];
    local_e4 = (float)param_1[7];
    local_d0 = 0.0;
    if ((((*(float *)(param_3 + 0x10) <= (float)param_1[8]) &&
         (*(float *)(param_3 + 0x14) <= (float)param_1[9])) &&
        (*(float *)(param_3 + 0x18) <= (float)param_1[10])) &&
       ((((float)param_1[4] <= *(float *)(param_3 + 0x20) &&
         ((float)param_1[5] <= *(float *)(param_3 + 0x24))) &&
        ((float)param_1[6] <= *(float *)(param_3 + 0x28))))) {
      local_f0 = (float)param_1[4];
      local_ec = (float)param_1[5];
      local_e8 = (float)param_1[6];
      local_e0 = (float)param_1[8];
      local_dc = (float)param_1[9];
      local_d8 = (float)param_1[10];
      local_c0 = (byte *)*param_1;
LAB_00a8ba2b:
      while ((char)local_c0[3] < '\0') {
        iVar3 = *param_1;
        local_30 = (float)((int)local_d0 +
                          ((local_c0[3] & 0x7f) << 0x10 | (uint)*(ushort *)(local_c0 + 4)) * 2);
        fVar7 = _DAT_01b05770 * (local_e0 - local_f0);
        local_20 = (byte *)(iVar3 + (int)local_30 * 6);
        iVar1 = (int)local_d0 * 3 + 3;
        bVar2 = *(byte *)(iVar3 + iVar1 * 2);
        fVar8 = (local_dc - local_ec) * _DAT_01b05770;
        local_60 = (byte *)(iVar3 + iVar1 * 2);
        fVar9 = _DAT_01b05770 * (local_d8 - local_e8);
        local_84 = 0.0;
        local_74 = 0.0;
        uVar13 = local_60[1] & 0xf;
        uVar11 = bVar2 & 0xf;
        bVar18 = local_60[2] & 0xf;
        uVar14 = *local_20 & 0xf;
        uVar15 = local_20[1] & 0xf;
        bVar2 = bVar2 >> 4;
        uVar16 = (uint)(local_20[2] >> 4);
        bVar4 = local_60[1] >> 4;
        local_90 = (float)(byte)(bVar2 * bVar2) * fVar7 + local_f0;
        bVar2 = local_60[2] >> 4;
        bVar5 = *local_20 >> 4;
        bVar6 = local_20[1] >> 4;
        uVar17 = local_20[2] & 0xf;
        local_8c = (float)(byte)(bVar4 * bVar4) * fVar8 + local_ec;
        local_88 = (float)(byte)(bVar2 * bVar2) * fVar9 + local_e8;
        local_9c = uVar11 * uVar11;
        local_a0 = uVar13 * uVar13;
        local_80 = local_e0 - (float)local_9c * fVar7;
        local_7c = local_dc - (float)local_a0 * fVar8;
        local_a4 = uVar16 * uVar16;
        local_78 = local_d8 - (float)(byte)(bVar18 * bVar18) * fVar9;
        local_44 = 0.0;
        local_34 = 0.0;
        local_ac = uVar14 * uVar14;
        local_50 = (float)(byte)(bVar5 * bVar5) * fVar7 + local_f0;
        local_98 = uVar15 * uVar15;
        local_4c = (float)(byte)(bVar6 * bVar6) * fVar8 + local_ec;
        local_a8 = uVar17 * uVar17;
        local_48 = (float)local_a4 * fVar9 + local_e8;
        local_40 = local_e0 - (float)local_ac * fVar7;
        local_3c = local_dc - (float)local_98 * fVar8;
        local_38 = local_d8 - (float)local_a8 * fVar9;
        if (*(float *)(param_3 + 0x10) <= local_80) {
          if (*(float *)(param_3 + 0x14) <= local_7c) {
            if (*(float *)(param_3 + 0x18) <= local_78) {
              if (local_90 <= *(float *)(param_3 + 0x20)) {
                if (local_8c <= *(float *)(param_3 + 0x24)) {
                  if (local_88 <= *(float *)(param_3 + 0x28)) {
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
        if (*(float *)(param_3 + 0x10) <= local_40) {
          if (*(float *)(param_3 + 0x14) <= local_3c) {
            if (*(float *)(param_3 + 0x18) <= local_38) {
              if (local_50 <= *(float *)(param_3 + 0x20)) {
                if (local_4c <= *(float *)(param_3 + 0x24)) {
                  if (local_48 <= *(float *)(param_3 + 0x28)) {
                    cVar10 = '\x01';
                  }
                  else {
                    cVar10 = '\0';
                  }
                }
                else {
                  cVar10 = '\0';
                }
              }
              else {
                cVar10 = '\0';
              }
            }
            else {
              cVar10 = '\0';
            }
          }
          else {
            cVar10 = '\0';
          }
        }
        else {
          cVar10 = '\0';
        }
        switch(-cVar10 & 2U | bVar2) {
        default:
          goto LAB_00a8bf87;
        case 1:
          local_e4 = 0.0;
          local_d0 = (float)((int)local_d0 + 1);
          local_d4 = 0.0;
          local_f0 = local_90;
          local_ec = local_8c;
          local_e8 = local_88;
          local_e0 = local_80;
          local_dc = local_7c;
          local_d8 = local_78;
          local_c0 = local_60;
          break;
        case 2:
          local_e4 = 0.0;
          local_d4 = 0.0;
          local_f0 = local_50;
          local_ec = local_4c;
          local_e8 = local_48;
          local_e0 = local_40;
          local_dc = local_3c;
          local_d8 = local_38;
          local_d0 = local_30;
          local_c0 = local_20;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          iVar1 = param_2[1];
          param_2[1] = iVar1 + 1;
          pfVar12 = (float *)(iVar1 * 0x30 + *param_2);
          *pfVar12 = local_50;
          pfVar12[1] = local_4c;
          pfVar12[2] = local_48;
          pfVar12[4] = local_40;
          pfVar12[3] = local_44;
          pfVar12[5] = local_3c;
          pfVar12[6] = local_38;
          pfVar12[7] = local_34;
          pfVar12[8] = local_30;
          local_f0 = local_90;
          local_e8 = local_88;
          local_ec = local_8c;
          local_e4 = local_84;
          local_dc = local_7c;
          local_e0 = local_80;
          local_d8 = local_78;
          local_d4 = local_74;
          local_c0 = local_60;
          local_d0 = (float)((int)local_d0 + 1);
        }
      }
      FUN_00a872d0(&local_f0);
LAB_00a8bf87:
      iVar1 = param_2[1];
      if (local_94 < iVar1) {
        pfVar12 = (float *)(*param_2 + -0x30 + iVar1 * 0x30);
        param_2[1] = iVar1 + -1;
        local_e4 = pfVar12[3];
        local_d4 = pfVar12[7];
        local_f0 = *pfVar12;
        local_ec = pfVar12[1];
        local_e8 = pfVar12[2];
        local_e0 = pfVar12[4];
        local_dc = pfVar12[5];
        local_d8 = pfVar12[6];
        local_d0 = pfVar12[8];
        local_c0 = (byte *)(*param_1 + (int)pfVar12[8] * 6);
        goto LAB_00a8ba2b;
      }
    }
  }
  return;
}


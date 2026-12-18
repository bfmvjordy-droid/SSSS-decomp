// rea decompile_all
// name: FUN_00a8b260
// address: 0xa8b260
// body: available
// range: 0xa8b260-0xa8b934 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a8b260(int *param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  byte *local_d0;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  byte *local_70;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  byte *local_30;
  int local_14;
  
  if (param_1[1] != 0) {
    local_14 = param_2[1];
    local_f4 = (float)param_1[7];
    local_e4 = (float)param_1[0xb];
    local_e0 = 0.0;
    if (((((param_3[1] != 0) && ((float)param_3[4] <= (float)param_1[8])) &&
         ((float)param_3[5] <= (float)param_1[9])) &&
        (((float)param_3[6] <= (float)param_1[10] && ((float)param_1[4] <= (float)param_3[8])))) &&
       (((float)param_1[5] <= (float)param_3[9] && ((float)param_1[6] <= (float)param_3[10])))) {
      local_100 = (float)param_1[4];
      local_fc = (float)param_1[5];
      local_f8 = (float)param_1[6];
      local_f0 = (float)param_1[8];
      local_ec = (float)param_1[9];
      local_e8 = (float)param_1[10];
      local_d0 = (byte *)*param_1;
LAB_00a8b347:
      while (bVar1 = local_d0[3], (char)bVar1 < '\0') {
        local_80 = (float)((int)local_e0 + 1);
        local_40 = (float)((int)local_e0 +
                          ((bVar1 & 0x7f) << 0x10 | (uint)*(ushort *)(local_d0 + 4)) * 2);
        fVar5 = _DAT_01b05770 * (local_f0 - local_100);
        local_70 = (byte *)(*param_1 + (int)local_80 * 6);
        fVar6 = (local_ec - local_fc) * _DAT_01b05770;
        fVar7 = _DAT_01b05770 * (local_e8 - local_f8);
        local_30 = (byte *)(*param_1 + (int)local_40 * 6);
        local_94 = 0.0;
        local_84 = 0.0;
        uVar12 = local_70[1] & 0xf;
        uVar9 = *local_70 & 0xf;
        bVar17 = local_70[2] & 0xf;
        uVar13 = *local_30 & 0xf;
        uVar14 = local_30[1] & 0xf;
        bVar1 = *local_70 >> 4;
        uVar15 = (uint)(local_30[2] >> 4);
        bVar2 = local_70[1] >> 4;
        local_a0 = (float)(byte)(bVar1 * bVar1) * fVar5 + local_100;
        bVar1 = local_70[2] >> 4;
        bVar3 = *local_30 >> 4;
        bVar4 = local_30[1] >> 4;
        uVar16 = local_30[2] & 0xf;
        local_9c = (float)(byte)(bVar2 * bVar2) * fVar6 + local_fc;
        local_98 = (float)(byte)(bVar1 * bVar1) * fVar7 + local_f8;
        local_a4 = uVar9 * uVar9;
        local_ac = uVar12 * uVar12;
        local_90 = local_f0 - (float)local_a4 * fVar5;
        local_8c = local_ec - (float)local_ac * fVar6;
        local_b0 = uVar15 * uVar15;
        local_88 = local_e8 - (float)(byte)(bVar17 * bVar17) * fVar7;
        local_54 = 0.0;
        local_44 = 0.0;
        local_b8 = uVar13 * uVar13;
        local_60 = (float)(byte)(bVar3 * bVar3) * fVar5 + local_100;
        local_a8 = uVar14 * uVar14;
        local_5c = (float)(byte)(bVar4 * bVar4) * fVar6 + local_fc;
        local_b4 = uVar16 * uVar16;
        local_58 = (float)local_b0 * fVar7 + local_f8;
        local_50 = local_f0 - (float)local_b8 * fVar5;
        local_4c = local_ec - (float)local_a8 * fVar6;
        local_48 = local_e8 - (float)local_b4 * fVar7;
        if ((((param_3[1] == 0) || (local_90 < (float)param_3[4])) ||
            ((local_8c < (float)param_3[5] ||
             (((local_88 < (float)param_3[6] || ((float)param_3[8] < local_a0)) ||
              ((float)param_3[9] < local_9c)))))) || ((float)param_3[10] < local_98)) {
          bVar1 = 0;
        }
        else {
          bVar1 = 1;
        }
        if ((((param_3[1] == 0) || (local_50 < (float)param_3[4])) ||
            ((local_4c < (float)param_3[5] ||
             ((local_48 < (float)param_3[6] || ((float)param_3[8] < local_60)))))) ||
           (((float)param_3[9] < local_5c || ((float)param_3[10] < local_58)))) {
          cVar8 = '\0';
        }
        else {
          cVar8 = '\x01';
        }
        switch(-cVar8 & 2U | bVar1) {
        default:
          goto LAB_00a8b8bf;
        case 1:
          local_f4 = 0.0;
          local_e4 = 0.0;
          local_100 = local_a0;
          local_fc = local_9c;
          local_f8 = local_98;
          local_f0 = local_90;
          local_ec = local_8c;
          local_e8 = local_88;
          local_e0 = local_80;
          local_d0 = local_70;
          break;
        case 2:
          local_f4 = 0.0;
          local_e4 = 0.0;
          local_100 = local_60;
          local_fc = local_5c;
          local_f8 = local_58;
          local_f0 = local_50;
          local_ec = local_4c;
          local_e8 = local_48;
          local_e0 = local_40;
          local_d0 = local_30;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
          }
          pfVar10 = (float *)(param_2[1] * 0x30 + *param_2);
          param_2[1] = param_2[1] + 1;
          *pfVar10 = local_60;
          pfVar10[1] = local_5c;
          pfVar10[2] = local_58;
          pfVar10[4] = local_50;
          pfVar10[3] = local_54;
          pfVar10[5] = local_4c;
          pfVar10[6] = local_48;
          pfVar10[7] = local_44;
          pfVar10[8] = local_40;
          local_100 = local_a0;
          local_fc = local_9c;
          local_f8 = local_98;
          local_f4 = local_94;
          local_f0 = local_90;
          local_ec = local_8c;
          local_e8 = local_88;
          local_e4 = local_84;
          local_e0 = local_80;
          local_d0 = local_70;
        }
      }
      if ((param_3[1] == 0) ||
         (iVar11 = (**(code **)(**(int **)*param_3 + 4))
                             ((uint)CONCAT12(bVar1,*(undefined2 *)(local_d0 + 4)),&local_100),
         iVar11 == 0)) {
        param_3[1] = 0;
      }
      else {
        param_3[1] = 1;
      }
LAB_00a8b8bf:
      iVar11 = param_2[1];
      if (local_14 < iVar11) {
        pfVar10 = (float *)(*param_2 + -0x30 + iVar11 * 0x30);
        param_2[1] = iVar11 + -1;
        local_f4 = pfVar10[3];
        local_e4 = pfVar10[7];
        local_100 = *pfVar10;
        local_fc = pfVar10[1];
        local_f8 = pfVar10[2];
        local_f0 = pfVar10[4];
        local_ec = pfVar10[5];
        local_e8 = pfVar10[6];
        local_e0 = pfVar10[8];
        local_d0 = (byte *)(*param_1 + (int)pfVar10[8] * 6);
        goto LAB_00a8b347;
      }
    }
  }
  return;
}


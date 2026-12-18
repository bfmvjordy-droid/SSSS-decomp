// rea decompile_all
// name: FUN_00d55fe0
// address: 0xd55fe0
// body: available
// range: 0xd55fe0-0xd56a36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d55fe0(undefined4 param_1,char *param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char cVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int iVar30;
  undefined1 *puVar31;
  float *pfVar32;
  undefined1 *puVar33;
  int local_290;
  int local_28c;
  int local_288;
  undefined1 local_190 [16];
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined1 local_110 [16];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_90;
  float local_80;
  float local_6c;
  float local_60;
  float local_50;
  float local_40;
  float local_2c;
  float local_1c;
  
  if (*param_2 == '\0') {
    return;
  }
  puVar33 = (undefined1 *)((uint)*(ushort *)(param_2 + 4) * 0x80 + param_3);
  puVar31 = (undefined1 *)((uint)*(ushort *)(param_2 + 6) * 0x80 + param_3);
  local_288 = 1;
  local_28c = 2;
  local_290 = 3;
  iVar30 = local_288;
  pfVar32 = (float *)(param_2 + 0x10);
  do {
    cVar19 = *(char *)pfVar32;
    switch(cVar19) {
    case '\0':
    case '\x01':
    case '\x1a':
    case '\x1b':
    case '\x1c':
      return;
    case '\x02':
      pfVar32 = (float *)((int)pfVar32 + (int)pfVar32[2]);
      break;
    case '\x03':
    case '\b':
    case '\t':
    case '\n':
    case '\f':
    case '\r':
    case '\x0e':
    case '\x0f':
    case '\x1d':
    case '\x1e':
      do {
        pfVar32 = (float *)((int)pfVar32 + (uint)(byte)(&DAT_01ed7620)[*(byte *)pfVar32]);
      } while (*(char *)pfVar32 == cVar19);
      break;
    case '\x05':
    case '\x06':
      if (param_4 < iVar30) {
        return;
      }
      local_290 = local_290 + 1;
      local_28c = local_28c + 1;
      iVar30 = iVar30 + 1;
      local_80 = (*(float *)(puVar33 + 0x10) - *(float *)(puVar31 + 0x10)) * *pfVar32;
      *param_5 = (*(float *)(puVar33 + 0x18) - *(float *)(puVar31 + 0x18)) * pfVar32[2] +
                 *(float *)(puVar31 + 0x28) * pfVar32[10] + pfVar32[6] * *(float *)(puVar33 + 0x28)
                 + pfVar32[1] * (*(float *)(puVar33 + 0x14) - *(float *)(puVar31 + 0x14)) +
                   *(float *)(puVar31 + 0x24) * pfVar32[9] + pfVar32[5] * *(float *)(puVar33 + 0x24)
                   + local_80 +
                     pfVar32[8] * *(float *)(puVar31 + 0x20) +
                     *(float *)(puVar33 + 0x20) * pfVar32[4];
      pfVar32 = pfVar32 + 0xc;
      param_5 = param_5 + 1;
      local_288 = iVar30;
      break;
    case '\a':
      if (param_4 < iVar30) {
        return;
      }
      local_290 = local_290 + 1;
      local_28c = local_28c + 1;
      iVar30 = iVar30 + 1;
      local_60 = (*(float *)(puVar33 + 0x10) - *(float *)(puVar31 + 0x10)) * *pfVar32;
      *param_5 = (*(float *)(puVar33 + 0x18) - *(float *)(puVar31 + 0x18)) * pfVar32[2] +
                 *(float *)(puVar31 + 0x28) * pfVar32[10] + pfVar32[6] * *(float *)(puVar33 + 0x28)
                 + pfVar32[1] * (*(float *)(puVar33 + 0x14) - *(float *)(puVar31 + 0x14)) +
                   *(float *)(puVar31 + 0x24) * pfVar32[9] + pfVar32[5] * *(float *)(puVar33 + 0x24)
                   + local_60 +
                     pfVar32[8] * *(float *)(puVar31 + 0x20) +
                     pfVar32[4] * *(float *)(puVar33 + 0x20);
      pfVar32 = pfVar32 + 0x10;
      param_5 = param_5 + 1;
      local_288 = iVar30;
      break;
    case '\x10':
      if (param_4 < local_290) {
        return;
      }
      fVar1 = pfVar32[7];
      local_290 = local_290 + 3;
      local_28c = local_28c + 3;
      iVar30 = iVar30 + 3;
      fVar2 = pfVar32[7];
      fVar3 = *(float *)(puVar33 + 0x14);
      fVar4 = *(float *)(puVar31 + 0x14);
      fVar5 = *(float *)(puVar33 + 0x18);
      fVar6 = *(float *)(puVar31 + 0x18);
      fVar25 = pfVar32[6] * fVar1 * *(float *)(puVar33 + 0x24) -
               pfVar32[5] * fVar1 * *(float *)(puVar33 + 0x28);
      fVar28 = *(float *)(puVar33 + 0x28) * fVar1 * pfVar32[4] -
               pfVar32[6] * fVar1 * *(float *)(puVar33 + 0x20);
      fVar27 = pfVar32[5] * fVar1 * *(float *)(puVar33 + 0x20) -
               fVar1 * pfVar32[4] * *(float *)(puVar33 + 0x24);
      fVar21 = pfVar32[10] * fVar2 * *(float *)(puVar31 + 0x24) -
               pfVar32[9] * fVar2 * *(float *)(puVar31 + 0x28);
      fVar22 = *(float *)(puVar31 + 0x28) * pfVar32[8] * fVar2 -
               pfVar32[10] * fVar2 * *(float *)(puVar31 + 0x20);
      fVar23 = pfVar32[9] * fVar2 * *(float *)(puVar31 + 0x20) -
               pfVar32[8] * fVar2 * *(float *)(puVar31 + 0x24);
      fVar1 = *(float *)(puVar33 + 0x6c);
      fVar29 = fVar1 * fVar1 - _DAT_01b056e0;
      fVar26 = fVar27 * *(float *)(puVar33 + 0x68) +
               fVar28 * *(float *)(puVar33 + 100) + *(float *)(puVar33 + 0x60) * fVar25;
      fVar2 = *(float *)(puVar33 + 100);
      fVar7 = *(float *)(puVar33 + 0x68);
      fVar8 = *(float *)(puVar33 + 0x60);
      fVar9 = *(float *)(puVar33 + 0x68);
      fVar10 = *(float *)(puVar33 + 100);
      fVar11 = *(float *)(puVar33 + 0x60);
      fVar12 = *(float *)(puVar31 + 0x6c);
      fVar24 = fVar12 * fVar12 - _DAT_01b056e0;
      fVar20 = fVar23 * *(float *)(puVar31 + 0x68) +
               fVar22 * *(float *)(puVar31 + 100) + *(float *)(puVar31 + 0x60) * fVar21;
      fVar13 = *(float *)(puVar31 + 100);
      fVar14 = *(float *)(puVar31 + 0x68);
      fVar15 = *(float *)(puVar31 + 0x60);
      fVar16 = *(float *)(puVar31 + 0x68);
      fVar17 = *(float *)(puVar31 + 100);
      fVar18 = *(float *)(puVar31 + 0x60);
      *param_5 = (((fVar28 * *(float *)(puVar33 + 0x68) - fVar27 * *(float *)(puVar33 + 100)) *
                   fVar1 + fVar26 * *(float *)(puVar33 + 0x60) + fVar29 * fVar25) * 2.0 +
                 (*(float *)(puVar33 + 0x10) - *(float *)(puVar31 + 0x10))) -
                 ((fVar22 * *(float *)(puVar31 + 0x68) - fVar23 * *(float *)(puVar31 + 100)) *
                  fVar12 + fVar20 * *(float *)(puVar31 + 0x60) + fVar24 * fVar21) * 2.0;
      param_5[1] = (((fVar27 * fVar8 - fVar25 * fVar9) * fVar1 + fVar2 * fVar26 + fVar28 * fVar29) *
                    2.0 + (fVar3 - fVar4)) -
                   ((fVar23 * fVar15 - fVar21 * fVar16) * fVar12 + fVar13 * fVar20 + fVar22 * fVar24
                   ) * 2.0;
      param_5[2] = (((fVar10 * fVar25 - fVar28 * fVar11) * fVar1 + fVar26 * fVar7 + fVar29 * fVar27)
                    * 2.0 + (fVar5 - fVar6)) -
                   ((fVar17 * fVar21 - fVar22 * fVar18) * fVar12 + fVar20 * fVar14 + fVar23 * fVar24
                   ) * 2.0;
      pfVar32 = pfVar32 + 0x10;
      param_5 = param_5 + 3;
      local_288 = iVar30;
      break;
    case '\x14':
    case '\x15':
    case '\x16':
    case '\x17':
      if (param_4 < iVar30) {
        return;
      }
      local_290 = local_290 + 1;
      local_28c = local_28c + 1;
      iVar30 = iVar30 + 1;
      local_6c = *(float *)(puVar31 + 0x24) * pfVar32[9];
      local_40 = (*(float *)(puVar33 + 0x10) - *(float *)(puVar31 + 0x10)) * *pfVar32;
      fVar1 = pfVar32[2] * (*(float *)(puVar33 + 0x18) - *(float *)(puVar31 + 0x18)) +
              *(float *)(puVar31 + 0x28) * pfVar32[10] + *(float *)(puVar33 + 0x28) * pfVar32[6] +
              pfVar32[1] * (*(float *)(puVar33 + 0x14) - *(float *)(puVar31 + 0x14)) +
              *(float *)(puVar31 + 0x24) * pfVar32[9] + *(float *)(puVar33 + 0x24) * pfVar32[5] +
              local_40 +
              pfVar32[8] * *(float *)(puVar31 + 0x20) + pfVar32[4] * *(float *)(puVar33 + 0x20);
      fVar2 = 0.0;
      if (fVar1 <= 0.0) {
        fVar2 = fVar1;
      }
      *param_5 = fVar2;
      param_5 = param_5 + 1;
      pfVar32 = pfVar32 + 0xc;
      local_288 = iVar30;
      break;
    case '\x18':
    case '\x19':
      if (param_4 < local_28c) {
        return;
      }
      local_290 = local_290 + 2;
      local_28c = local_28c + 2;
      iVar30 = iVar30 + 2;
      local_1c = pfVar32[9] * *(float *)(puVar31 + 0x24);
      local_90 = (*(float *)(puVar33 + 0x10) - *(float *)(puVar31 + 0x10)) * *pfVar32;
      fVar1 = pfVar32[2] * (*(float *)(puVar33 + 0x18) - *(float *)(puVar31 + 0x18)) +
              pfVar32[10] * *(float *)(puVar31 + 0x28) + pfVar32[6] * *(float *)(puVar33 + 0x28) +
              pfVar32[1] * (*(float *)(puVar33 + 0x14) - *(float *)(puVar31 + 0x14)) +
              pfVar32[9] * *(float *)(puVar31 + 0x24) + pfVar32[5] * *(float *)(puVar33 + 0x24) +
              local_90 +
              pfVar32[8] * *(float *)(puVar31 + 0x20) + pfVar32[4] * *(float *)(puVar33 + 0x20);
      fVar2 = 0.0;
      if (fVar1 <= 0.0) {
        fVar2 = fVar1;
      }
      *param_5 = fVar2;
      local_2c = pfVar32[0x15] * *(float *)(puVar31 + 0x24);
      local_50 = (*(float *)(puVar33 + 0x10) - *(float *)(puVar31 + 0x10)) * pfVar32[0xc];
      fVar1 = pfVar32[0xe] * (*(float *)(puVar33 + 0x18) - *(float *)(puVar31 + 0x18)) +
              pfVar32[0x16] * *(float *)(puVar31 + 0x28) +
              pfVar32[0x12] * *(float *)(puVar33 + 0x28) +
              pfVar32[0xd] * (*(float *)(puVar33 + 0x14) - *(float *)(puVar31 + 0x14)) +
              pfVar32[0x15] * *(float *)(puVar31 + 0x24) +
              pfVar32[0x11] * *(float *)(puVar33 + 0x24) +
              local_50 +
              pfVar32[0x14] * *(float *)(puVar31 + 0x20) +
              pfVar32[0x10] * *(float *)(puVar33 + 0x20);
      fVar2 = 0.0;
      if (fVar1 <= 0.0) {
        fVar2 = fVar1;
      }
      param_5[1] = fVar2;
      pfVar32 = pfVar32 + 0x1c;
      param_5 = param_5 + 2;
      local_288 = iVar30;
      break;
    case '\x1f':
      FUN_00c9e1d0(puVar33);
      puVar33 = local_110;
      FUN_00c9e1d0(puVar31);
      puVar31 = local_190;
      local_100 = local_100 + local_e8 * pfVar32[8] + local_ec * pfVar32[4] + local_f0 * *pfVar32;
      local_fc = local_fc + pfVar32[9] * local_e8 + pfVar32[5] * local_ec + local_f0 * pfVar32[1];
      local_f8 = local_f8 + pfVar32[10] * local_e8 + pfVar32[6] * local_ec + local_f0 * pfVar32[2];
      local_f4 = local_e8 * pfVar32[0xb] + local_ec * pfVar32[7] + local_f0 * pfVar32[3] + local_f4;
      local_d0 = local_d0 + local_b8 * pfVar32[8] + local_bc * pfVar32[4] + local_c0 * *pfVar32;
      local_cc = pfVar32[9] * local_b8 + pfVar32[5] * local_bc + local_c0 * pfVar32[1] + local_cc;
      local_c8 = pfVar32[10] * local_b8 + pfVar32[6] * local_bc + pfVar32[2] * local_c0 + local_c8;
      local_c4 = local_b8 * pfVar32[0xb] + local_bc * pfVar32[7] + local_c0 * pfVar32[3] + local_c4;
      local_180 = local_180 +
                  pfVar32[0x14] * local_168 + local_16c * pfVar32[0x10] + local_170 * pfVar32[0xc];
      local_17c = local_17c +
                  pfVar32[0x15] * local_168 + pfVar32[0x11] * local_16c + pfVar32[0xd] * local_170;
      local_178 = local_178 +
                  pfVar32[0x16] * local_168 + pfVar32[0x12] * local_16c + pfVar32[0xe] * local_170;
      local_174 = local_174 +
                  pfVar32[0x17] * local_168 + local_16c * pfVar32[0x13] + pfVar32[0xf] * local_170;
      local_150 = local_150 +
                  local_138 * pfVar32[0x14] + local_13c * pfVar32[0x10] + pfVar32[0xc] * local_140;
      local_14c = pfVar32[0x15] * local_138 + pfVar32[0x11] * local_13c + pfVar32[0xd] * local_140 +
                  local_14c;
      local_148 = pfVar32[0x16] * local_138 + pfVar32[0x12] * local_13c + pfVar32[0xe] * local_140 +
                  local_148;
      local_144 = pfVar32[0x17] * local_138 + local_13c * pfVar32[0x13] + local_140 * pfVar32[0xf] +
                  local_144;
      iVar30 = local_288;
      pfVar32 = pfVar32 + 0x18;
    }
  } while( true );
}


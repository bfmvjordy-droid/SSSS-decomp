// rea decompile_all
// name: FUN_00d45430
// address: 0xd45430
// body: available
// range: 0xd45430-0xd45f90 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d45430(int param_1,int param_2,int param_3,int param_4,float *param_5,float *param_6,
                 undefined4 param_7,float *param_8,undefined4 *param_9)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  uint uVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float *local_8c;
  int local_88;
  float local_84;
  float local_7c;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  
  if (*(char *)(param_1 + 2) == '\x01') {
    uVar9 = FUN_00e80690(*(undefined1 *)(param_1 + 4));
    fVar13 = (float)((uVar9 + 0x3b800) * 0x1000);
    if (uVar9 == 0) {
      fVar13 = 0.0;
    }
    fVar1 = *(float *)(param_1 + 8);
    iVar2 = *(int *)(param_2 + 0x30);
    iVar3 = *(int *)(param_2 + 0x34);
    fVar13 = fVar13 * *(float *)(param_2 + 0x20);
    local_8c = (float *)*param_9;
    fVar11 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                    0x7f000000U - (int)fVar13);
    fVar11 = (2.0 - fVar11 * fVar13) * fVar11;
    fVar11 = (2.0 - fVar11 * fVar13) * fVar11;
    fVar11 = fVar11 * (2.0 - fVar11 * fVar13);
    fVar16 = *(float *)(param_3 + 0x30) - *(float *)(iVar2 + 0x70);
    fVar4 = *(float *)(param_3 + 0x34) - *(float *)(iVar2 + 0x74);
    fVar5 = *(float *)(param_3 + 0x38) - *(float *)(iVar2 + 0x78);
    fVar15 = *(float *)(param_4 + 0x30) - *(float *)(iVar3 + 0x70);
    fVar13 = *(float *)(param_4 + 0x34) - *(float *)(iVar3 + 0x74);
    local_18 = *(float *)(param_4 + 0x38) - *(float *)(iVar3 + 0x78);
    local_50 = *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x28) +
               *(float *)(iVar2 + 0x20) * *(float *)(iVar2 + 0x40) +
               *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x24);
    local_4c = *(float *)(iVar2 + 0x58) * *(float *)(iVar2 + 0x28) +
               *(float *)(iVar2 + 0x20) * *(float *)(iVar2 + 0x50) +
               *(float *)(iVar2 + 0x54) * *(float *)(iVar2 + 0x24);
    local_48 = *(float *)(iVar2 + 0x68) * *(float *)(iVar2 + 0x28) +
               *(float *)(iVar2 + 100) * *(float *)(iVar2 + 0x24) +
               *(float *)(iVar2 + 0x20) * *(float *)(iVar2 + 0x60);
    local_40 = *(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x28) +
               *(float *)(iVar3 + 0x40) * *(float *)(iVar3 + 0x20) +
               *(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x24);
    local_3c = *(float *)(iVar3 + 0x58) * *(float *)(iVar3 + 0x28) +
               *(float *)(iVar3 + 0x54) * *(float *)(iVar3 + 0x24) +
               *(float *)(iVar3 + 0x50) * *(float *)(iVar3 + 0x20);
    local_38 = *(float *)(iVar3 + 0x68) * *(float *)(iVar3 + 0x28) +
               *(float *)(iVar3 + 100) * *(float *)(iVar3 + 0x24) +
               *(float *)(iVar3 + 0x60) * *(float *)(iVar3 + 0x20);
    local_30 = local_48 * fVar4 - local_4c * fVar5;
    local_2c = fVar5 * local_50 - local_48 * fVar16;
    local_28 = local_4c * fVar16 - fVar4 * local_50;
    local_60[0] = ((local_38 * fVar13 - local_3c * local_18) * fVar11 +
                  (*(float *)(param_4 + 0x30) - *(float *)(param_3 + 0x30))) - local_30 * fVar11;
    local_60[1] = ((local_18 * local_40 - local_38 * fVar15) * fVar11 +
                  (*(float *)(param_4 + 0x34) - *(float *)(param_3 + 0x34))) - local_2c * fVar11;
    local_60[2] = ((local_3c * fVar15 - fVar13 * local_40) * fVar11 +
                  (*(float *)(param_4 + 0x38) - *(float *)(param_3 + 0x38))) - local_28 * fVar11;
    local_60[3] = ((*(float *)(param_4 + 0x3c) - *(float *)(param_3 + 0x3c)) + fVar11 * 0.0) -
                  fVar11 * 0.0;
    if (((*(LONG **)(param_2 + 0x50) != (LONG *)0x0) &&
        (*(float *)(param_2 + 0x48) <
         local_60[2] * local_60[2] + local_60[0] * local_60[0] + local_60[1] * local_60[1])) &&
       (uVar10 = InterlockedExchangeAdd(*(LONG **)(param_2 + 0x50),1), uVar10 < 0x80)) {
      *(undefined4 *)(*(int *)(param_2 + 0x50) + 4 + uVar10 * 4) = *(undefined4 *)(param_2 + 0x4c);
    }
    local_88 = 0;
    pfVar14 = &DAT_01b05798;
    pfVar12 = local_8c + 0xb;
    do {
      fVar13 = *(float *)(param_2 + 0x24);
      *local_8c = pfVar14[-2];
      local_8c[1] = pfVar14[-1];
      local_8c[2] = *pfVar14;
      local_8c[3] = pfVar14[1];
      fVar11 = *(float *)(param_3 + 0x30) - *(float *)(iVar2 + 0x70);
      fVar4 = *(float *)(param_3 + 0x34) - *(float *)(iVar2 + 0x74);
      fVar16 = *(float *)(param_3 + 0x38) - *(float *)(iVar2 + 0x78);
      fVar5 = *(float *)(param_4 + 0x30) - *(float *)(iVar3 + 0x70);
      fVar8 = *(float *)(param_4 + 0x34) - *(float *)(iVar3 + 0x74);
      fVar7 = *(float *)(param_4 + 0x38) - *(float *)(iVar3 + 0x78);
      fVar15 = fVar4 * *pfVar14 - fVar16 * pfVar14[-1];
      fVar16 = fVar16 * pfVar14[-2] - fVar11 * *pfVar14;
      fVar11 = fVar11 * pfVar14[-1] - fVar4 * pfVar14[-2];
      fVar6 = fVar7 * pfVar14[-1] - fVar8 * *pfVar14;
      fVar7 = fVar5 * *pfVar14 - fVar7 * pfVar14[-2];
      fVar4 = fVar8 * pfVar14[-2] - fVar5 * pfVar14[-1];
      pfVar12[-7] = fVar15 * *(float *)(iVar2 + 0x40);
      pfVar12[-6] = fVar15 * *(float *)(iVar2 + 0x44);
      pfVar12[-5] = fVar15 * *(float *)(iVar2 + 0x48);
      pfVar12[-4] = fVar15 * *(float *)(iVar2 + 0x4c);
      pfVar12[-7] = fVar16 * *(float *)(iVar2 + 0x50) + pfVar12[-7];
      pfVar12[-6] = fVar16 * *(float *)(iVar2 + 0x54) + pfVar12[-6];
      pfVar12[-5] = fVar16 * *(float *)(iVar2 + 0x58) + pfVar12[-5];
      pfVar12[-4] = fVar16 * *(float *)(iVar2 + 0x5c) + pfVar12[-4];
      pfVar12[-7] = fVar11 * *(float *)(iVar2 + 0x60) + pfVar12[-7];
      pfVar12[-6] = fVar11 * *(float *)(iVar2 + 100) + pfVar12[-6];
      pfVar12[-5] = fVar11 * *(float *)(iVar2 + 0x68) + pfVar12[-5];
      pfVar12[-4] = fVar11 * *(float *)(iVar2 + 0x6c) + pfVar12[-4];
      pfVar12[-3] = fVar6 * *(float *)(iVar3 + 0x40);
      pfVar12[-2] = fVar6 * *(float *)(iVar3 + 0x44);
      pfVar12[-1] = fVar6 * *(float *)(iVar3 + 0x48);
      *pfVar12 = fVar6 * *(float *)(iVar3 + 0x4c);
      pfVar12[-3] = fVar7 * *(float *)(iVar3 + 0x50) + pfVar12[-3];
      pfVar12[-2] = fVar7 * *(float *)(iVar3 + 0x54) + pfVar12[-2];
      pfVar12[-1] = fVar7 * *(float *)(iVar3 + 0x58) + pfVar12[-1];
      *pfVar12 = fVar7 * *(float *)(iVar3 + 0x5c) + *pfVar12;
      pfVar12[-3] = fVar4 * *(float *)(iVar3 + 0x60) + pfVar12[-3];
      pfVar12[-2] = fVar4 * *(float *)(iVar3 + 100) + pfVar12[-2];
      pfVar12[-1] = fVar4 * *(float *)(iVar3 + 0x68) + pfVar12[-1];
      *pfVar12 = fVar4 * *(float *)(iVar3 + 0x6c) + *pfVar12;
      local_30 = pfVar12[-7] * pfVar12[-7] * *(float *)(iVar2 + 0x30) +
                 *(float *)(iVar3 + 0x30) * pfVar12[-3] * pfVar12[-3];
      local_2c = *(float *)(iVar3 + 0x34) * pfVar12[-2] * pfVar12[-2] +
                 *(float *)(iVar2 + 0x34) * pfVar12[-6] * pfVar12[-6];
      local_28 = *(float *)(iVar2 + 0x38) * pfVar12[-5] * pfVar12[-5] +
                 *(float *)(iVar3 + 0x38) * pfVar12[-1] * pfVar12[-1];
      fVar11 = *(float *)(iVar3 + 0x30) + *(float *)(iVar2 + 0x30);
      fVar15 = *(float *)(iVar3 + 0x34) + *(float *)(iVar2 + 0x34);
      fVar16 = *(float *)(iVar3 + 0x38) + *(float *)(iVar2 + 0x38);
      fVar4 = *(float *)(iVar2 + 0x3c) + *(float *)(iVar3 + 0x3c);
      local_50 = _DAT_01b05800;
      if (_DAT_01b05800 < fVar11) {
        local_50 = fVar11;
      }
      local_4c = _DAT_01b05804;
      if (_DAT_01b05804 < fVar15) {
        local_4c = fVar15;
      }
      local_48 = _DAT_01b05808;
      if (_DAT_01b05808 < fVar16) {
        local_48 = fVar16;
      }
      local_44 = _DAT_01b0580c;
      if (_DAT_01b0580c < fVar4) {
        local_44 = fVar4;
      }
      local_44 = local_2c + local_30 + local_28 + local_44;
      *pfVar12 = local_44;
      fVar11 = (float)((int)((int)local_44 + 0x7f800000U ^ (uint)local_44) >> 0x1f &
                      0x7f000000U - (int)local_44);
      fVar11 = (2.0 - fVar11 * local_44) * fVar11;
      fVar11 = (2.0 - fVar11 * local_44) * fVar11;
      pfVar12[-4] = fVar11 * (2.0 - fVar11 * local_44) * fVar13;
      pfVar12[-8] = ((*(float *)(param_4 + 0x38) - *(float *)(param_3 + 0x38)) * *pfVar14 +
                    (*(float *)(param_4 + 0x34) - *(float *)(param_3 + 0x34)) * pfVar14[-1] +
                    (*(float *)(param_4 + 0x30) - *(float *)(param_3 + 0x30)) * pfVar14[-2]) *
                    *(float *)(param_2 + 0x20);
      pfVar12[-8] = local_60[local_88] * *(float *)(param_2 + 0x20);
      if (fVar1 == 3.40282e+38) {
        *local_8c = *local_8c + 1.1920929e-07;
        *(undefined1 *)local_8c = 5;
      }
      else {
        *pfVar12 = fVar1;
        *local_8c = *local_8c + 1.1920929e-07;
        *(undefined1 *)local_8c = 6;
      }
      local_88 = local_88 + 1;
      local_8c = local_8c + 0xc;
      pfVar12 = pfVar12 + 0xc;
      pfVar14 = pfVar14 + 4;
    } while (local_88 < 3);
    *param_9 = local_8c;
    return;
  }
  local_50 = DAT_01b05790;
  local_44 = (float)DAT_01b0579c;
  pfVar12 = (float *)*param_9;
  local_4c = DAT_01b05794;
  local_48 = DAT_01b05798;
  fVar13 = param_5[2] * param_5[2] + *param_5 * *param_5 + param_5[1] * param_5[1];
  fVar11 = param_6[2] * param_6[2] + *param_6 * *param_6 + param_6[1] * param_6[1];
  fVar1 = 0.0;
  if (0.0 < fVar13) {
    fVar1 = fVar13 * 0.5;
    fVar15 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
    fVar15 = fVar15 * 1.5 - fVar15 * fVar1 * fVar15 * fVar15;
    fVar15 = fVar15 * 1.5 - fVar15 * fVar1 * fVar15 * fVar15;
    fVar1 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar1;
  }
  fVar15 = 0.0;
  if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
    fVar15 = fVar11 * 0.5;
    fVar16 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar16 = fVar16 * 1.5 - fVar16 * fVar15 * fVar16 * fVar16;
    fVar16 = fVar16 * 1.5 - fVar16 * fVar15 * fVar16 * fVar16;
    fVar15 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar15;
  }
  local_60[0] = *param_5 * fVar1;
  local_60[1] = param_5[1] * fVar1;
  local_60[2] = fVar1 * param_5[2];
  if (fVar13 <= _DAT_01b05800) {
    local_60[2] = DAT_01b05798;
    local_60[1] = DAT_01b05794;
    local_60[0] = DAT_01b05790;
  }
  fVar16 = param_6[2] * fVar15;
  fVar4 = param_6[1] * fVar15;
  fVar5 = *param_6 * fVar15;
  if (fVar11 <= _DAT_01b05800) {
    fVar16 = DAT_01b05798;
    fVar4 = DAT_01b05794;
    fVar5 = DAT_01b05790;
  }
  pfVar12[4] = local_60[0];
  iVar2 = *(int *)(param_2 + 0x30);
  pfVar12[5] = local_60[1];
  iVar3 = *(int *)(param_2 + 0x34);
  pfVar12[6] = local_60[2];
  pfVar12[7] = fVar13 * fVar1;
  pfVar12[8] = fVar5;
  pfVar12[9] = fVar4;
  pfVar12[10] = fVar16;
  pfVar12[0xb] = fVar11 * fVar15;
  fVar13 = *(float *)(iVar2 + 0x34);
  if (*(float *)(iVar2 + 0x34) < *(float *)(iVar2 + 0x30)) {
    fVar13 = *(float *)(iVar2 + 0x30);
  }
  fVar1 = *(float *)(iVar2 + 0x38);
  if (*(float *)(iVar2 + 0x38) < fVar13) {
    fVar1 = fVar13;
  }
  fVar13 = *(float *)(iVar3 + 0x34);
  if (*(float *)(iVar3 + 0x34) < *(float *)(iVar3 + 0x30)) {
    fVar13 = *(float *)(iVar3 + 0x30);
  }
  fVar11 = *(float *)(iVar3 + 0x38);
  if (*(float *)(iVar3 + 0x38) < fVar13) {
    fVar11 = fVar13;
  }
  fVar13 = fVar1 * pfVar12[7] * *(float *)(param_1 + 0xc);
  local_88 = 0xf;
  fVar1 = fVar11 * pfVar12[0xb] * *(float *)(param_1 + 0xc);
  if (fVar13 <= DAT_01b057f0) {
    local_88 = 0;
  }
  local_8c = (float *)0xf;
  if (fVar1 <= DAT_01b057f0) {
    local_8c = (float *)0x0;
  }
  fVar11 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar11 = (2.0 - fVar11 * fVar13) * fVar11;
  fVar11 = (2.0 - fVar11 * fVar13) * fVar11;
  local_84 = (2.0 - fVar11 * fVar13) * fVar11 * *(float *)(iVar2 + 0x3c);
  fVar13 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar13 = (2.0 - fVar13 * fVar1) * fVar13;
  fVar13 = (2.0 - fVar13 * fVar1) * fVar13;
  local_7c = *(float *)(iVar3 + 0x3c) * (2.0 - fVar13 * fVar1) * fVar13;
  if (local_88 == 0) {
    local_84 = DAT_01b055f0;
  }
  if (local_8c == (float *)0x0) {
    local_7c = DAT_01b055f0;
  }
  fVar13 = DAT_01b055f0;
  if (local_84 <= DAT_01b055f0) {
    fVar13 = local_84;
  }
  fVar1 = DAT_01b055f0;
  if (local_7c <= DAT_01b055f0) {
    fVar1 = local_7c;
  }
  fVar11 = *(float *)(param_2 + 0x40);
  fVar15 = *(float *)(param_2 + 8);
  fVar16 = *(float *)(param_1 + 8);
  if ((NAN(_DAT_01b057e0) || NAN(fVar16)) || _DAT_01b057e0 < fVar16 == (_DAT_01b057e0 == fVar16)) {
    fVar16 = fVar16 * fVar16;
  }
  if ((float10)0 == (float10)(*(char *)(param_1 + 5) != '\0')) {
    fVar4 = DAT_01b057d0;
  }
  else {
    fVar4 = *param_8;
  }
  pfVar12[2] = fVar16;
  pfVar12[3] = 0.0;
  pfVar12[1] = fVar4;
  pfVar12[0xc] = fVar11 * fVar15;
  pfVar12[0xd] = *param_8;
  pfVar12[0xe] = fVar13 * pfVar12[7];
  pfVar12[0xf] = fVar1 * pfVar12[0xb];
  fVar13 = *(float *)(param_3 + 0x30) - *(float *)(param_4 + 0x30);
  fVar11 = *(float *)(param_3 + 0x34) - *(float *)(param_4 + 0x34);
  fVar1 = *(float *)(param_3 + 0x38) - *(float *)(param_4 + 0x38);
  if (((*(LONG **)(param_2 + 0x50) != (LONG *)0x0) &&
      (*(float *)(param_2 + 0x48) < fVar13 * fVar13 + fVar11 * fVar11 + fVar1 * fVar1)) &&
     (uVar10 = InterlockedExchangeAdd(*(LONG **)(param_2 + 0x50),1), uVar10 < 0x80)) {
    *(undefined4 *)(*(int *)(param_2 + 0x50) + 4 + uVar10 * 4) = *(undefined4 *)(param_2 + 0x4c);
  }
  fVar13 = *pfVar12;
  *param_9 = pfVar12 + 0x10;
  *pfVar12 = fVar13 + 1.1920929e-07;
  *(undefined1 *)pfVar12 = 0x10;
  return;
}


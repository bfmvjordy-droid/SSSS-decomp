// rea decompile_all
// name: FUN_00c219c0
// address: 0xc219c0
// body: available
// range: 0xc219c0-0xc21e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00c21a1d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00c219c0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float *pfVar9;
  int in_ECX;
  uint uVar10;
  float fVar11;
  uint uVar12;
  float local_60 [4];
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_30 [4];
  float local_20 [7];
  
  uVar8 = (int)param_1[0xe] >> 4;
  uVar12 = (uint)param_1[0xe] & 0xf;
  local_40 = DAT_01b055f0;
  if ((uVar8 & 1) != 0) {
    local_40 = -DAT_01b055f0;
  }
  local_3c = DAT_01b055f4;
  if ((uVar8 & 2) != 0) {
    local_3c = -DAT_01b055f4;
  }
  local_38 = DAT_01b055f8;
  if ((uVar8 & 4) != 0) {
    local_38 = -DAT_01b055f8;
  }
  local_60[0] = *(float *)(in_ECX + 0x60) * local_40;
  uVar8 = (int)param_1[0xf] >> 4;
  uVar10 = (uint)param_1[0xf] & 0xf;
  local_60[1] = *(float *)(in_ECX + 100) * local_3c;
  local_60[2] = *(float *)(in_ECX + 0x68) * local_38;
  local_60[3] = *(float *)(in_ECX + 0x6c) * DAT_01b055fc;
  fVar1 = DAT_01b055f0;
  if ((uVar8 & 1) != 0) {
    fVar1 = -DAT_01b055f0;
  }
  fVar4 = DAT_01b055f4;
  if ((uVar8 & 2) != 0) {
    fVar4 = -DAT_01b055f4;
  }
  fVar3 = DAT_01b055f8;
  if ((uVar8 & 4) != 0) {
    fVar3 = -DAT_01b055f8;
  }
  fVar1 = fVar1 * *(float *)(in_ECX + 0x70);
  pfVar9 = (float *)((uVar10 + 2) * 0x10 + in_ECX);
  fVar4 = *(float *)(in_ECX + 0x74) * fVar4;
  fVar3 = *(float *)(in_ECX + 0x78) * fVar3;
  fVar2 = *(float *)(in_ECX + 0x70 + uVar10 * 4) * DAT_01b05600;
  fVar7 = *pfVar9 * fVar2;
  local_30[0] = fVar7;
  local_30[1] = pfVar9[1] * fVar2;
  local_30[2] = pfVar9[2] * fVar2;
  local_30[3] = pfVar9[3] * fVar2;
  local_50[0] = (*(float *)(in_ECX + 0x50) +
                *(float *)(in_ECX + 0x40) * fVar3 +
                fVar4 * *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x20) * fVar1) - local_60[0]
  ;
  local_50[1] = (*(float *)(in_ECX + 0x54) +
                *(float *)(in_ECX + 0x44) * fVar3 +
                *(float *)(in_ECX + 0x34) * fVar4 + *(float *)(in_ECX + 0x24) * fVar1) - local_60[1]
  ;
  local_50[2] = (*(float *)(in_ECX + 0x58) +
                *(float *)(in_ECX + 0x48) * fVar3 +
                *(float *)(in_ECX + 0x38) * fVar4 + *(float *)(in_ECX + 0x28) * fVar1) - local_60[2]
  ;
  local_50[3] = (*(float *)(in_ECX + 0x5c) +
                *(float *)(in_ECX + 0x4c) * fVar3 +
                *(float *)(in_ECX + 0x3c) * fVar4 + *(float *)(in_ECX + 0x2c) * fVar1) - local_60[3]
  ;
  fVar3 = -DAT_01b05600 * *(float *)(in_ECX + 0x60 + uVar12 * 4);
  fVar6 = local_30[uVar12] * fVar3;
  fVar1 = *(float *)(in_ECX + 0x70 + uVar10 * 4);
  fVar5 = fVar1 * fVar1 * _DAT_01b05620;
  fVar1 = local_50[2] * pfVar9[2] * fVar2 + local_50[0] * fVar7 + local_50[1] * pfVar9[1] * fVar2;
  fVar2 = ABS(fVar3 * fVar3 * fVar5 - fVar6 * fVar6);
  fVar4 = local_50[uVar12] * fVar3 * fVar5 - fVar1 * fVar6;
  fVar11 = (DAT_01b055f0 - 1.1920929e-07) * fVar2;
  if ((!NAN(fVar11) && !NAN(fVar4)) && fVar11 < fVar4 != (fVar11 == fVar4) ||
      fVar4 <= fVar2 * 1.1920929e-07) {
    return 0;
  }
  fVar11 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar11 = (2.0 - fVar11 * fVar2) * fVar11;
  fVar11 = (2.0 - fVar11 * fVar2) * fVar11;
  fVar4 = fVar11 * (2.0 - fVar11 * fVar2) * fVar4;
  fVar1 = fVar4 * fVar6 - fVar1;
  if ((DAT_01b055f0 - 1.1920929e-07) * fVar5 <= fVar1 || fVar1 <= fVar5 * 1.1920929e-07) {
    return 0;
  }
  local_60[uVar12] = fVar4 * fVar3 + local_60[uVar12];
  fVar2 = 0.0;
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[uVar12] = fVar3 * _DAT_01b056e0;
  fVar4 = local_20[1] * local_30[2] - local_20[2] * local_30[1];
  fVar5 = local_20[2] * fVar7 - local_30[2] * local_20[0];
  fVar1 = local_20[0] * local_30[1] - local_20[1] * fVar7;
  fVar3 = fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4;
  uVar8 = 0;
  if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
    fVar2 = fVar3 * 0.5;
    uVar8 = (int)fVar3 + 0x7f800000 >> 0x1f;
    fVar11 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & uVar8);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar2 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar2 * fVar11 * fVar11;
    fVar2 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar2;
  }
  fVar4 = fVar2 * fVar4;
  fVar5 = fVar5 * fVar2;
  fVar1 = fVar1 * fVar2;
  fVar11 = fVar2 * 0.0;
  fVar3 = fVar3 * fVar2;
  fVar2 = *(float *)(in_ECX + 0xb0);
  if (fVar3 < fVar2) {
    return CONCAT22((short)(uVar8 >> 0x10),
                    (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                    (ushort)(fVar3 == fVar2) << 0xe);
  }
  if (fVar1 * local_38 + fVar5 * local_3c + fVar4 * local_40 < 0.0) {
    fVar4 = -fVar4;
    fVar5 = -fVar5;
    fVar1 = -fVar1;
    fVar11 = -fVar11;
  }
  fVar2 = fVar1 * local_50[2] + fVar5 * local_50[1] + fVar4 * local_50[0];
  fVar3 = *(float *)(in_ECX + 0x80);
  if (fVar2 < fVar3 || (fVar2 == fVar3) != 0) {
    *param_1 = local_60[0];
    param_1[1] = local_60[1];
    param_1[2] = local_60[2];
    param_1[3] = local_60[3];
    param_1[8] = -fVar4;
    param_1[9] = -fVar5;
    param_1[10] = -fVar1;
    param_1[0xb] = -fVar11;
    param_1[0xd] = fVar2;
    return CONCAT31((int3)((uint)local_60[3] >> 8),1);
  }
  return (uint)(ushort)((ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                       (ushort)(fVar2 == fVar3) << 0xe);
}


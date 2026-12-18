// rea decompile_all
// name: FUN_00b9a220
// address: 0xb9a220
// body: available
// range: 0xb9a220-0xb9a6ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b9a220(int param_1,float *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  int *in_ECX;
  float fVar15;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_34 = (float)in_ECX[0xf];
  local_38 = (float)in_ECX[2];
  local_40 = (float)in_ECX[3];
  param_3[4] = *(float *)(param_1 + 0x54);
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  param_3[3] = param_2[3];
  *(undefined1 *)(param_3 + 5) = 0;
  if (((char)in_ECX[0x11] != '\0') &&
     (uVar13 = FUN_00b99c80(param_1 + 0xc,param_2), (char)uVar13 == '\0')) {
    return uVar13;
  }
  if ((*(char *)((int)in_ECX + 0x2d) == '\0') && (local_40 != 0.0)) {
    local_20 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x40);
    local_1c = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x44);
    local_18 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x48);
    local_30 = *(float *)(param_1 + 0x30) - *param_3;
    local_2c = *(float *)(param_1 + 0x34) - param_3[1];
    local_28 = *(float *)(param_1 + 0x38) - param_3[2];
    fVar4 = local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
    fVar15 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                    0x7f000000U - (int)fVar4);
    fVar15 = (2.0 - fVar15 * fVar4) * fVar15;
    fVar15 = (2.0 - fVar15 * fVar4) * fVar15;
    fVar4 = (local_18 * local_28 + local_30 * local_20 + local_2c * local_1c) *
            (2.0 - fVar15 * fVar4) * fVar15;
    local_44 = DAT_01b055f0;
    if (fVar4 < DAT_01b055f0) {
      local_44 = fVar4;
    }
    local_3c = DAT_01b055e0;
    local_48 = local_44;
    if (local_44 < DAT_01b055e0) {
      local_48 = DAT_01b055e0;
    }
    *param_3 = ((*param_3 + (local_30 - local_20 * local_48)) - *param_3) * local_40 + *param_3;
    param_3[1] = (((local_2c - local_1c * local_48) + param_3[1]) - param_3[1]) * local_40 +
                 param_3[1];
    param_3[2] = (((local_28 - local_18 * local_48) + param_3[2]) - param_3[2]) * local_40 +
                 param_3[2];
    param_3[3] = (local_48 - param_3[3]) * local_40 + param_3[3];
  }
  FUN_00b999c0(param_1 + 0xc,param_3,&local_48);
  if (*(char *)((int)in_ECX + 0x46) != '\0') {
    local_48 = *(float *)(param_1 + 0x18) + local_48;
  }
  local_44 = *(float *)(param_1 + 0x54);
  switch(*in_ECX + -1) {
  case 0:
    local_44 = (local_38 - local_34) * *(float *)(param_1 + 0x1c) + local_34;
    break;
  case 1:
    local_44 = *(float *)(param_1 + 0x1c);
    break;
  case 2:
    local_48 = local_48 * *(float *)(param_1 + 0x1c);
    break;
  case 3:
    local_48 = local_48 + *(float *)(param_1 + 0x1c);
  }
  fVar4 = *(float *)(param_1 + 0x54);
  if (local_44 <= *(float *)(param_1 + 0x54)) {
    fVar4 = local_44;
  }
  uVar14 = (undefined2)((uint)(*in_ECX + -1) >> 0x10);
  if (local_48 < fVar4) {
    param_3[4] = local_48;
    *(undefined1 *)(param_3 + 5) = 1;
    if (*(char *)((int)in_ECX + 0x2d) != '\0') {
      if (local_40 != 0.0) {
        fVar15 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                        0x7f000000U - (int)fVar4);
        fVar15 = (2.0 - fVar15 * fVar4) * fVar15;
        fVar15 = (2.0 - fVar15 * fVar4) * fVar15;
        local_40 = fVar15 * (2.0 - fVar15 * fVar4) * local_48 * local_40;
        fVar4 = DAT_01b055f0;
        if (local_40 < DAT_01b055f0) {
          fVar4 = local_40;
        }
        if (fVar4 < DAT_01b055e0) {
          fVar4 = DAT_01b055e0;
        }
        fVar5 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x40);
        fVar8 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x44);
        fVar9 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x48);
        fVar12 = *(float *)(param_1 + 0x30) - *param_3;
        fVar11 = *(float *)(param_1 + 0x34) - param_3[1];
        fVar10 = *(float *)(param_1 + 0x38) - param_3[2];
        fVar7 = fVar9 * fVar9 + fVar8 * fVar8 + fVar5 * fVar5;
        fVar15 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                        0x7f000000U - (int)fVar7);
        fVar15 = (2.0 - fVar15 * fVar7) * fVar15;
        fVar15 = (2.0 - fVar15 * fVar7) * fVar15;
        fVar6 = fVar15 * (2.0 - fVar15 * fVar7) * (fVar10 * fVar9 + fVar12 * fVar5 + fVar11 * fVar8)
        ;
        bVar1 = NAN(DAT_01b055f0);
        bVar2 = DAT_01b055f0 < fVar6;
        bVar3 = DAT_01b055f0 == fVar6;
        fVar15 = DAT_01b055f0;
        if (bVar2 == 0 && bVar3 == 0) {
          fVar15 = fVar6;
        }
        if (fVar15 < DAT_01b055e0) {
          fVar15 = DAT_01b055e0;
        }
        *param_3 = (((fVar12 - fVar5 * fVar15) + *param_3) - *param_3) * fVar4 + *param_3;
        param_3[1] = (((fVar11 - fVar8 * fVar15) + param_3[1]) - param_3[1]) * fVar4 + param_3[1];
        param_3[2] = (((fVar10 - fVar9 * fVar15) + param_3[2]) - param_3[2]) * fVar4 + param_3[2];
        param_3[3] = fVar4 * (fVar15 - param_3[3]) + param_3[3];
        return CONCAT31((int3)(CONCAT22((short)((uint)fVar7 >> 0x10),
                                        (ushort)bVar2 << 8 | (ushort)(bVar1 || NAN(fVar6)) << 10 |
                                        (ushort)bVar3 << 0xe) >> 8),*(undefined1 *)(param_3 + 5));
      }
      return CONCAT31((int3)(CONCAT22(uVar14,(ushort)(0.0 < local_40) << 8 |
                                             (ushort)NAN(local_40) << 10 |
                                             (ushort)(local_40 == 0.0) << 0xe) >> 8),
                      *(undefined1 *)(param_3 + 5));
    }
  }
  return CONCAT31((int3)(CONCAT22(uVar14,(ushort)(local_48 < fVar4) << 8 |
                                         (ushort)(NAN(local_48) || NAN(fVar4)) << 10 |
                                         (ushort)(local_48 == fVar4) << 0xe) >> 8),
                  *(undefined1 *)(param_3 + 5));
}


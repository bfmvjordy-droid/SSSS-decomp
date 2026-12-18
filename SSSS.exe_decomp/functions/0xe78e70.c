// rea decompile_all
// name: FUN_00e78e70
// address: 0xe78e70
// body: available
// range: 0xe78e70-0xe79615 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e78e70(int param_1,int *param_2)

{
  float *pfVar1;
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
  float local_3c;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_2 = param_1;
  FUN_009ae540(param_1);
  fVar5 = *(float *)(param_1 + 0x5c) * 0.0;
  local_20 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60)) * fVar5 +
             *(float *)(param_1 + 0x60);
  local_1c = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * fVar5 +
             *(float *)(param_1 + 100);
  local_18 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68)) * fVar5 +
             *(float *)(param_1 + 0x68);
  fVar2 = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c)) * fVar5 +
          *(float *)(param_1 + 0x6c);
  fVar10 = fVar2 * fVar2 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
  fVar11 = fVar10 * 0.5;
  fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
  fVar10 = fVar10 * 1.5 - fVar10 * fVar11 * fVar10 * fVar10;
  fVar10 = fVar10 * 1.5 - fVar10 * fVar11 * fVar10 * fVar10;
  local_14 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar11;
  local_20 = local_14 * local_20;
  local_1c = local_1c * local_14;
  local_18 = local_18 * local_14;
  local_14 = local_14 * fVar2;
  FUN_009b6fd0(&local_20);
  fVar2 = *(float *)(param_1 + 0x54);
  fVar10 = *(float *)(param_1 + 0x44);
  fVar11 = *(float *)(param_1 + 0x58);
  fVar3 = *(float *)(param_1 + 0x48);
  fVar9 = *(float *)(param_1 + 0x5c);
  fVar4 = *(float *)(param_1 + 0x4c);
  param_2[0x54] =
       (int)((*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) * fVar5 +
            *(float *)(param_1 + 0x40));
  param_2[0x55] = (int)((fVar2 - fVar10) * fVar5 + *(float *)(param_1 + 0x44));
  param_2[0x56] = (int)((fVar11 - fVar3) * fVar5 + *(float *)(param_1 + 0x48));
  param_2[0x57] = (int)((fVar9 - fVar4) * fVar5 + *(float *)(param_1 + 0x4c));
  fVar2 = *(float *)(param_1 + 0x80);
  fVar10 = *(float *)(param_1 + 0x84);
  fVar11 = *(float *)(param_1 + 0x88);
  param_2[0x54] =
       (int)((float)param_2[0x54] -
            (fVar11 * (float)param_2[0x50] +
            fVar10 * (float)param_2[0x4c] + (float)param_2[0x48] * fVar2));
  param_2[0x55] =
       (int)((float)param_2[0x55] -
            ((float)param_2[0x51] * fVar11 +
            (float)param_2[0x4d] * fVar10 + (float)param_2[0x49] * fVar2));
  param_2[0x56] =
       (int)((float)param_2[0x56] -
            ((float)param_2[0x52] * fVar11 +
            (float)param_2[0x4e] * fVar10 + (float)param_2[0x4a] * fVar2));
  param_2[0x57] =
       (int)((float)param_2[0x57] -
            (fVar11 * (float)param_2[0x53] +
            fVar10 * (float)param_2[0x4f] + (float)param_2[0x4b] * fVar2));
  if (*(float *)(param_1 + 0x5c) == 0.0) {
    param_2[0x44] = 0;
    return;
  }
  fVar2 = *(float *)(param_1 + 0x5c);
  fVar10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
  fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
  fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
  fVar2 = *(float *)(param_1 + 0x9c);
  if (fVar2 <= 0.3926991) {
    fVar2 = DAT_01b055f0 - fVar2 * fVar2 * _DAT_01b056e0;
    fVar10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                    0x7f000000U - (int)fVar2);
    fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
    fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
    FUN_0060c600(param_2 + 0x48);
    param_2[0x44] = 1;
    param_2[0x13] = (int)((2.0 - fVar10 * fVar2) * fVar10);
    return;
  }
  if (fVar2 <= _DAT_01b05900) {
    fVar6 = ((fVar10 * _DAT_01b056e0 + *(float *)(param_1 + 0x4c)) - *(float *)(param_1 + 0x4c)) *
            *(float *)(param_1 + 0x5c);
    local_20 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60)) * fVar6 +
               *(float *)(param_1 + 0x60);
    local_1c = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * fVar6 +
               *(float *)(param_1 + 100);
    local_18 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68)) * fVar6 +
               *(float *)(param_1 + 0x68);
    fVar10 = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c)) * fVar6 +
             *(float *)(param_1 + 0x6c);
    fVar11 = fVar10 * fVar10 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
    fVar3 = fVar11 * 0.5;
    fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar3 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar3 * fVar11 * fVar11;
    local_14 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar3;
    local_20 = local_14 * local_20;
    local_1c = local_1c * local_14;
    local_18 = local_18 * local_14;
    local_14 = local_14 * fVar10;
    FUN_009b6fd0(&local_20);
    fVar10 = *(float *)(param_1 + 0x54);
    fVar11 = *(float *)(param_1 + 0x44);
    fVar3 = *(float *)(param_1 + 0x58);
    fVar9 = *(float *)(param_1 + 0x48);
    fVar4 = *(float *)(param_1 + 0x5c);
    fVar5 = *(float *)(param_1 + 0x4c);
    param_2[0x10] =
         (int)((*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) * fVar6 +
              *(float *)(param_1 + 0x40));
    param_2[0x11] = (int)((fVar10 - fVar11) * fVar6 + *(float *)(param_1 + 0x44));
    param_2[0x12] = (int)((fVar3 - fVar9) * fVar6 + *(float *)(param_1 + 0x48));
    param_2[0x13] = (int)((fVar4 - fVar5) * fVar6 + *(float *)(param_1 + 0x4c));
    fVar10 = *(float *)(param_1 + 0x80);
    fVar11 = *(float *)(param_1 + 0x84);
    fVar3 = *(float *)(param_1 + 0x88);
    param_2[0x10] =
         (int)((float)param_2[0x10] -
              (fVar3 * (float)param_2[0xc] + (float)param_2[8] * fVar11 + (float)param_2[4] * fVar10
              ));
    param_2[0x11] =
         (int)((float)param_2[0x11] -
              ((float)param_2[0xd] * fVar3 + (float)param_2[9] * fVar11 + (float)param_2[5] * fVar10
              ));
    param_2[0x12] =
         (int)((float)param_2[0x12] -
              ((float)param_2[0xe] * fVar3 +
              (float)param_2[10] * fVar11 + (float)param_2[6] * fVar10));
    param_2[0x13] =
         (int)((float)param_2[0x13] -
              (fVar3 * (float)param_2[0xf] +
              fVar11 * (float)param_2[0xb] + (float)param_2[7] * fVar10));
    fVar2 = DAT_01b055f0 - fVar2 * fVar2 * _DAT_01b05700 * _DAT_01b056e0;
    param_2[0x44] = 1;
    fVar10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                    0x7f000000U - (int)fVar2);
    fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
    fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
    param_2[0x13] = (int)(fVar10 * (2.0 - fVar10 * fVar2));
    return;
  }
  param_2[0x44] = 0;
  fVar2 = (fVar2 + 0.3926991) * 2.5464787;
  fVar11 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar11 = (2.0 - fVar11 * fVar2) * fVar11;
  fVar11 = (2.0 - fVar11 * fVar2) * fVar11;
  for (local_3c = DAT_01b055f0; local_3c < fVar2; local_3c = local_3c + DAT_01b05600) {
    pfVar1 = (float *)(param_2 + param_2[0x44] * 0x10 + 4);
    fVar3 = *(float *)(param_1 + 0x4c);
    param_2[0x44] = param_2[0x44] + 1;
    fVar8 = ((local_3c * fVar11 * (2.0 - fVar11 * fVar2) * fVar10 + fVar3) -
            *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
    local_20 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60)) * fVar8 +
               *(float *)(param_1 + 0x60);
    local_1c = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * fVar8 +
               *(float *)(param_1 + 100);
    local_18 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68)) * fVar8 +
               *(float *)(param_1 + 0x68);
    fVar3 = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c)) * fVar8 +
            *(float *)(param_1 + 0x6c);
    fVar9 = fVar3 * fVar3 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
    fVar4 = fVar9 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar4 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar4 * fVar9 * fVar9;
    local_14 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar4;
    local_20 = local_14 * local_20;
    local_1c = local_1c * local_14;
    local_18 = local_18 * local_14;
    local_14 = local_14 * fVar3;
    FUN_009b6fd0(&local_20);
    fVar3 = *(float *)(param_1 + 0x54);
    fVar9 = *(float *)(param_1 + 0x44);
    fVar4 = *(float *)(param_1 + 0x58);
    fVar5 = *(float *)(param_1 + 0x48);
    fVar6 = *(float *)(param_1 + 0x5c);
    fVar7 = *(float *)(param_1 + 0x4c);
    pfVar1[0xc] = (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) * fVar8 +
                  *(float *)(param_1 + 0x40);
    pfVar1[0xd] = (fVar3 - fVar9) * fVar8 + *(float *)(param_1 + 0x44);
    pfVar1[0xe] = (fVar4 - fVar5) * fVar8 + *(float *)(param_1 + 0x48);
    pfVar1[0xf] = (fVar6 - fVar7) * fVar8 + *(float *)(param_1 + 0x4c);
    fVar3 = *(float *)(param_1 + 0x80);
    fVar9 = *(float *)(param_1 + 0x84);
    fVar4 = *(float *)(param_1 + 0x88);
    pfVar1[0xc] = pfVar1[0xc] - (pfVar1[8] * fVar4 + fVar9 * pfVar1[4] + fVar3 * *pfVar1);
    pfVar1[0xd] = pfVar1[0xd] - (pfVar1[9] * fVar4 + pfVar1[5] * fVar9 + pfVar1[1] * fVar3);
    pfVar1[0xe] = pfVar1[0xe] - (pfVar1[10] * fVar4 + pfVar1[6] * fVar9 + pfVar1[2] * fVar3);
    pfVar1[0xf] = pfVar1[0xf] - (fVar4 * pfVar1[0xb] + fVar9 * pfVar1[7] + pfVar1[3] * fVar3);
    pfVar1[0xf] = 1.0824;
  }
  return;
}


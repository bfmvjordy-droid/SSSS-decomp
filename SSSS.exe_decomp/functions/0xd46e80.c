// rea decompile_all
// name: FUN_00d46e80
// address: 0xd46e80
// body: available
// range: 0xd46e80-0xd47297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d46e80(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int in_EAX;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  int unaff_EDI;
  float10 fVar16;
  double dVar17;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  int local_28;
  float local_24;
  float local_20;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_28 = *(int *)(unaff_EDI + 8);
  if ((local_28 == 0) || (*(char *)(unaff_EDI + 2) == '\0')) {
    pfVar12 = (float *)*param_3;
    *(undefined1 *)(pfVar12 + 1) = 2;
    *pfVar12 = *pfVar12 + 1.1920929e-07;
    *(undefined1 *)pfVar12 = 3;
    *param_3 = pfVar12 + 4;
  }
  else {
    uVar14 = (uint)*(byte *)(unaff_EDI + 3);
    pfVar12 = (float *)((uint)(byte)(&DAT_019e3c32)[uVar14] + in_EAX);
    pfVar13 = (float *)((uint)(byte)(&DAT_019e3c31)[uVar14] + param_2);
    pfVar15 = (float *)(uVar14 * 0x10 + in_EAX);
    fVar16 = (float10)fpatan((float10)pfVar13[2] * (float10)pfVar12[2] +
                             (float10)pfVar12[1] * (float10)pfVar13[1] +
                             (float10)*pfVar12 * (float10)*pfVar13,
                             ((float10)pfVar15[1] * (float10)*pfVar12 -
                             (float10)pfVar12[1] * (float10)*pfVar15) * (float10)pfVar13[2] +
                             (float10)*pfVar13 *
                             ((float10)*(float *)((byte)(&DAT_019e3c32)[uVar14] + 4 + in_EAX) *
                              (float10)pfVar15[2] - (float10)pfVar15[1] * (float10)pfVar12[2]) +
                             (float10)pfVar13[1] *
                             ((float10)*pfVar15 * (float10)pfVar12[2] -
                             (float10)*pfVar12 * (float10)pfVar15[2]));
    local_c = (float)fVar16;
    if (*(short *)(unaff_EDI + 0x14) != 0) {
      local_18 = (float)(fVar16 - (float10)*(float *)(param_3[2] + 4 +
                                                     (int)*(short *)(unaff_EDI + 0x14)) *
                                  (float10)-1.0);
      local_20 = _DAT_01b05920;
      local_10 = _DAT_01b058e0;
      local_1c = (float *)(1.0 / _DAT_01b05920);
      local_8 = 0.0;
      local_24 = -_DAT_01b058e0;
      local_4 = local_18;
      do {
        dVar17 = floor((double)((local_4 + local_10) * (float)local_1c));
        local_4 = local_4 - local_20 * (float)dVar17;
        local_8 = (float)dVar17 + local_8;
        if (local_10 <= local_4) {
          local_14 = local_10;
        }
        else {
          local_14 = local_4;
        }
        local_18 = local_14;
        if (local_14 < local_24) {
          local_18 = local_24;
        }
      } while (local_4 != local_18);
      fVar16 = (float10)local_c - (float10)local_8 * (float10)_DAT_01b05920;
      local_c = (float)fVar16;
    }
    iVar3 = param_3[2];
    local_1c = (float *)(*(short *)(unaff_EDI + 6) + iVar3);
    local_18 = *local_1c;
    if (*(char *)(*(short *)(unaff_EDI + 4) + iVar3) == '\0') {
      *(undefined1 *)(*(short *)(unaff_EDI + 4) + iVar3) = 1;
      local_18 = (float)fVar16;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    pfVar12 = (float *)*param_3;
    pfVar13 = (float *)((uint)*(byte *)(unaff_EDI + 3) * 0x10 + param_2);
    iVar4 = *(int *)(param_1 + 0x34);
    fVar6 = -*pfVar13;
    fVar7 = -pfVar13[1];
    fVar8 = -pfVar13[2];
    local_20 = *pfVar13;
    fVar11 = local_20 * *(float *)(iVar3 + 0x40);
    *pfVar12 = fVar11;
    fVar9 = *(float *)(iVar3 + 0x44) * local_20;
    pfVar12[1] = fVar9;
    fVar10 = *(float *)(iVar3 + 0x48) * local_20;
    pfVar12[2] = fVar10;
    local_20 = *(float *)(iVar3 + 0x4c) * local_20;
    pfVar12[3] = local_20;
    fVar1 = pfVar13[1];
    fVar2 = pfVar13[2];
    *pfVar12 = *(float *)(iVar3 + 0x60) * fVar2 + *(float *)(iVar3 + 0x50) * fVar1 + fVar11;
    pfVar12[1] = *(float *)(iVar3 + 100) * fVar2 + *(float *)(iVar3 + 0x54) * fVar1 + fVar9;
    pfVar12[2] = *(float *)(iVar3 + 0x68) * fVar2 + *(float *)(iVar3 + 0x58) * fVar1 + fVar10;
    pfVar12[3] = *(float *)(iVar3 + 0x5c) * fVar1 + local_20 + *(float *)(iVar3 + 0x6c) * fVar2;
    pfVar12[4] = *(float *)(iVar4 + 0x60) * fVar8 +
                 *(float *)(iVar4 + 0x40) * fVar6 + *(float *)(iVar4 + 0x50) * fVar7;
    pfVar12[5] = *(float *)(iVar4 + 100) * fVar8 +
                 *(float *)(iVar4 + 0x54) * fVar7 + *(float *)(iVar4 + 0x44) * fVar6;
    pfVar12[6] = *(float *)(iVar4 + 0x68) * fVar8 +
                 *(float *)(iVar4 + 0x58) * fVar7 + *(float *)(iVar4 + 0x48) * fVar6;
    pfVar12[7] = *(float *)(iVar4 + 0x4c) * fVar6 + *(float *)(iVar4 + 0x5c) * fVar7 +
                 *(float *)(iVar4 + 0x6c) * fVar8;
    fVar1 = *(float *)(iVar4 + 0x38) * pfVar12[6] * pfVar12[6] +
            *(float *)(iVar3 + 0x38) * pfVar12[2] * pfVar12[2] +
            *(float *)(iVar4 + 0x34) * pfVar12[5] * pfVar12[5] +
            *(float *)(iVar3 + 0x34) * pfVar12[1] * pfVar12[1] +
            *pfVar12 * *pfVar12 * *(float *)(iVar3 + 0x30) +
            *(float *)(iVar4 + 0x30) * pfVar12[4] * pfVar12[4] + DAT_01b057f0;
    local_24 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
    puVar5 = (undefined4 *)param_3[1];
    fVar2 = (2.0 - local_24 * fVar1) * local_24;
    fVar2 = (2.0 - fVar2 * fVar1) * fVar2;
    pfVar12[3] = fVar2 * (2.0 - fVar2 * fVar1);
    local_40 = pfVar12[3];
    local_38 = *puVar5;
    local_34 = puVar5[1];
    local_30 = *(float *)(unaff_EDI + 0x10) - local_18;
    local_2c = local_18 - local_c;
    local_3c = param_1;
    FUN_00eed150(local_28,&local_40,&local_58);
    pfVar13 = (float *)*param_3;
    pfVar12[7] = *(float *)(param_1 + 8) * local_58;
    *pfVar13 = *pfVar13 + 1.1920929e-07;
    *(undefined1 *)pfVar13 = 0xf;
    pfVar13[8] = *(float *)(param_1 + 4) * local_50;
    fVar1 = *(float *)(param_1 + 4);
    *param_3 = pfVar13 + 0x10;
    pfVar13[9] = fVar1 * local_4c;
    pfVar13[10] = local_54;
    pfVar13[0xb] = local_48;
    pfVar13[0xc] = local_44;
    if (*(float *)(unaff_EDI + 0x10) != *local_1c) {
      *local_1c = *(float *)(unaff_EDI + 0x10);
      return;
    }
  }
  return;
}


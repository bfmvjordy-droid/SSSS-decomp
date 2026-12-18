// rea decompile_all
// name: FUN_00d80710
// address: 0xd80710
// body: available
// range: 0xd80710-0xd8132e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d80710(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,float *param_6)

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
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_00d7f1a0(param_1,param_4,param_4 + 0x70,param_4 + 0x60,param_5,param_5 + 0x70,param_5 + 0x60,
               &local_70,&local_90,&local_50);
  fVar1 = *(float *)(param_3 + 0x2c);
  fVar18 = fVar1 * *(float *)(param_3 + 0x20);
  fVar2 = *(float *)(param_3 + 0x24) * fVar1;
  fVar3 = *(float *)(param_3 + 0x28) * fVar1;
  fVar8 = local_64 * local_64 - _DAT_01b056e0;
  fVar12 = local_68 * fVar3 + local_70 * fVar18 + local_6c * fVar2;
  fVar5 = (local_64 * (local_6c * fVar3 - local_68 * fVar2) + fVar12 * local_70 + fVar8 * fVar18) *
          2.0;
  fVar6 = ((local_68 * fVar18 - fVar3 * local_70) * local_64 + local_6c * fVar12 + fVar2 * fVar8) *
          2.0;
  fVar3 = ((fVar2 * local_70 - local_6c * fVar18) * local_64 + local_68 * fVar12 + fVar3 * fVar8) *
          2.0;
  fVar18 = *(float *)(param_3 + 0x3c);
  fVar2 = *(float *)(param_3 + 0x30) * fVar18;
  fVar7 = *(float *)(param_3 + 0x34) * fVar18;
  fVar15 = *(float *)(param_3 + 0x38) * fVar18;
  fVar14 = local_84 * local_84 - _DAT_01b056e0;
  fVar10 = local_8c * fVar7 + local_90 * fVar2 + local_88 * fVar15;
  fVar4 = (local_84 * (local_8c * fVar15 - local_88 * fVar7) + local_90 * fVar10 + fVar14 * fVar2) *
          2.0;
  fVar9 = ((local_88 * fVar2 - fVar15 * local_90) * local_84 + local_8c * fVar10 + fVar7 * fVar14) *
          2.0;
  fVar7 = ((local_90 * fVar7 - local_8c * fVar2) * local_84 + local_88 * fVar10 + fVar15 * fVar14) *
          2.0;
  fVar16 = (local_60 + fVar5) - (local_80 + fVar4);
  fVar15 = (fVar6 + local_5c) - (fVar9 + local_7c);
  fVar2 = (fVar3 + local_58) - (fVar7 + local_78);
  fVar11 = fVar2 * fVar2 + fVar15 * fVar15 + fVar16 * fVar16;
  if ((NAN(_DAT_01b05800) || NAN(fVar11)) || _DAT_01b05800 < fVar11 == (_DAT_01b05800 == fVar11)) {
    local_94 = DAT_01b055e0;
    local_110 = DAT_01b05790;
    local_10c = DAT_01b05794;
    local_108 = DAT_01b05798;
    local_104 = DAT_01b0579c;
  }
  else {
    fVar13 = fVar11 * 0.5;
    fVar17 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar17 = fVar17 * 1.5 - fVar17 * fVar13 * fVar17 * fVar17;
    fVar17 = fVar17 * 1.5 - fVar17 * fVar13 * fVar17 * fVar17;
    local_94 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar13;
    local_110 = fVar16 * local_94;
    local_10c = fVar15 * local_94;
    local_108 = fVar2 * local_94;
    local_104 = (((local_64 * 0.0 + local_64 * fVar12 + fVar8 * *(float *)(param_3 + 0x2c) * fVar1)
                  * 2.0 + local_54) -
                ((local_84 * 0.0 + fVar10 * local_84 + fVar14 * *(float *)(param_3 + 0x3c) * fVar18)
                 * 2.0 + local_74)) * local_94;
    local_94 = local_94 * fVar11;
  }
  fVar1 = *(float *)(param_3 + 8);
  if (local_94 <= *(float *)(param_3 + 8)) {
    fVar1 = local_94;
  }
  if (local_94 < *(float *)(param_3 + 4)) {
    fVar1 = *(float *)(param_3 + 4);
  }
  fVar18 = local_108 * fVar6 - local_10c * fVar3;
  fVar3 = fVar3 * local_110 - local_108 * fVar5;
  fVar5 = fVar5 * local_10c - fVar6 * local_110;
  fVar6 = local_108 * fVar9 - local_10c * fVar7;
  fVar7 = fVar7 * local_110 - local_108 * fVar4;
  fVar4 = fVar4 * local_10c - fVar9 * local_110;
  fVar17 = fVar3 * local_6c + fVar18 * local_70 + fVar5 * local_68;
  fVar9 = (local_64 * (fVar3 * local_68 - fVar5 * local_6c) + fVar17 * local_70 + fVar8 * fVar18) *
          2.0;
  fVar10 = ((fVar5 * local_70 - local_68 * fVar18) * local_64 + local_6c * fVar17 + fVar3 * fVar8) *
           2.0;
  fVar5 = ((fVar18 * local_6c - fVar3 * local_70) * local_64 + local_68 * fVar17 + fVar5 * fVar8) *
          2.0;
  fVar13 = fVar4 * local_88 + fVar7 * local_8c + fVar6 * local_90;
  fVar11 = (local_84 * (local_88 * fVar7 - fVar4 * local_8c) + local_90 * fVar13 + fVar14 * fVar6) *
           2.0;
  fVar12 = ((fVar4 * local_90 - local_88 * fVar6) * local_84 + local_8c * fVar13 + fVar7 * fVar14) *
           2.0;
  fVar6 = ((local_8c * fVar6 - local_90 * fVar7) * local_84 + local_88 * fVar13 + fVar4 * fVar14) *
          2.0;
  fVar18 = *(float *)(param_5 + 0x3c) + *(float *)(param_4 + 0x3c);
  fVar3 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar18) {
    fVar3 = fVar18;
  }
  fVar3 = fVar10 * fVar10 * *(float *)(param_4 + 0x34) +
          fVar12 * fVar12 * *(float *)(param_5 + 0x34) +
          fVar11 * fVar11 * *(float *)(param_5 + 0x30) + fVar9 * fVar9 * *(float *)(param_4 + 0x30)
          + fVar6 * fVar6 * *(float *)(param_5 + 0x38) + fVar5 * fVar5 * *(float *)(param_4 + 0x38)
          + fVar3;
  fVar18 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3)
  ;
  fVar18 = (2.0 - fVar18 * fVar3) * fVar18;
  fVar18 = (2.0 - fVar18 * fVar3) * fVar18;
  fVar18 = fVar18 * (2.0 - fVar18 * fVar3) * *(float *)(param_3 + 0xc) * (fVar1 - local_94);
  if (*(char *)(param_3 + 0x10) != '\0') {
    fVar2 = (*(float *)(param_3 + 0x18) *
             (fVar12 * local_1c + local_2c * fVar10 + (local_3c - local_4c) * fVar15 +
              fVar11 * local_20 + local_30 * fVar9 + (local_40 - local_50) * fVar16 +
             fVar6 * local_18 + local_28 * fVar5 + (local_38 - local_48) * fVar2) +
            *(float *)(param_3 + 0x14) * (fVar1 - local_94)) * *(float *)(param_1 + 0x124);
    fVar18 = ABS(fVar18);
    fVar1 = -fVar18;
    if (fVar2 < fVar18) {
      fVar18 = fVar2;
    }
    if (fVar18 < fVar1) {
      fVar18 = fVar1;
    }
    fVar1 = *(float *)(param_3 + 4);
    if (fVar1 < *(float *)(param_3 + 8)) {
      fVar1 = (*(float *)(param_3 + 8) - fVar1) * _DAT_01b056e0 + fVar1;
      if (DAT_01b055e0 < fVar18) {
        fVar2 = DAT_01b055e0;
        fVar3 = fVar18;
      }
      else {
        fVar2 = fVar18;
        fVar3 = DAT_01b055e0;
      }
      if (local_94 <= fVar1) {
        fVar2 = DAT_01b055e0;
      }
      else {
      }
      fVar18 = fVar2;
      if (local_94 < fVar1) {
        fVar18 = fVar3;
      }
    }
  }
  if (fVar18 == 0.0) {
    return;
  }
  fVar1 = *(float *)(param_5 + 0x30);
  fVar2 = *(float *)(param_5 + 0x34);
  fVar3 = *(float *)(param_5 + 0x38);
  fVar4 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x20) =
       fVar18 * fVar9 * *(float *)(param_4 + 0x30) + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       fVar10 * fVar18 * *(float *)(param_4 + 0x34) + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       fVar5 * fVar18 * *(float *)(param_4 + 0x38) + *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       (fVar17 * local_64 + fVar8 * 0.0 + local_64 * 0.0) * 2.0 * fVar18 *
       *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) - fVar18 * fVar11 * fVar1;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) - fVar12 * fVar18 * fVar2;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) - fVar6 * fVar18 * fVar3;
  *(float *)(param_5 + 0x2c) =
       *(float *)(param_5 + 0x2c) -
       (local_84 * 0.0 + fVar13 * local_84 + fVar14 * 0.0) * 2.0 * fVar18 * fVar4;
  fVar1 = *(float *)(param_4 + 0x3c);
  fVar2 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x10) = fVar1 * local_110 * fVar18 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = local_10c * fVar18 * fVar1 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = local_108 * fVar18 * fVar1 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = local_104 * fVar18 * fVar1 + *(float *)(param_4 + 0x1c);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar2 * local_110 * fVar18;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - local_10c * fVar18 * fVar2;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - local_108 * fVar18 * fVar2;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar2 * local_104 * fVar18;
  *param_6 = fVar18 + *param_6;
  return;
}


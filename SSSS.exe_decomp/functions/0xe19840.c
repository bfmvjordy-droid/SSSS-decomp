// rea decompile_all
// name: FUN_00e19840
// address: 0xe19840
// body: available
// range: 0xe19840-0xe19e14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e19840(int param_1,float param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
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
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float *local_84;
  int local_80;
  int local_7c;
  int local_74;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  iVar12 = *(int *)(param_1 + 0x1c);
  local_74 = 0;
  if (*(char *)(iVar12 + 0x20) != '\0') {
    local_84 = (float *)(param_6 + 8);
    local_80 = 0;
    local_7c = 0;
    do {
      fVar11 = param_2 * *(float *)(*param_3 + local_74 * 4);
      iVar18 = *(int *)(param_1 + 0x4c) + local_7c;
      iVar13 = *(int *)(iVar18 + 0x24);
      local_60 = *(float *)(iVar18 + 0x10) * fVar11;
      local_5c = *(float *)(iVar18 + 0x14) * fVar11;
      local_58 = *(float *)(iVar18 + 0x18) * fVar11;
      fVar11 = *(float *)(iVar18 + 0x1c) * fVar11;
      if (0.0 < *(float *)(*param_3 + local_74 * 4)) {
        iVar17 = *(int *)(param_1 + 0x18);
        fVar2 = *(float *)(iVar17 + 0x1ac);
        *(float *)(param_5 + 0xe0) = fVar2 * local_60 + *(float *)(param_5 + 0xe0);
        *(float *)(param_5 + 0xe4) = local_5c * fVar2 + *(float *)(param_5 + 0xe4);
        *(float *)(param_5 + 0xe8) = local_58 * fVar2 + *(float *)(param_5 + 0xe8);
        *(float *)(param_5 + 0xec) = fVar2 * fVar11 + *(float *)(param_5 + 0xec);
        fVar5 = *(float *)(iVar18 + 0x50) - *(float *)(iVar17 + 0x140);
        fVar3 = *(float *)(iVar18 + 0x54) - *(float *)(iVar17 + 0x144);
        fVar2 = *(float *)(iVar18 + 0x58) - *(float *)(iVar17 + 0x148);
        fVar4 = fVar3 * local_58 - fVar2 * local_5c;
        fVar2 = fVar2 * local_60 - local_58 * fVar5;
        fVar3 = local_5c * fVar5 - fVar3 * local_60;
        fVar16 = *(float *)(iVar17 + 0x1a0) *
                 (*(float *)(iVar17 + 0xf8) * fVar3 +
                 *(float *)(iVar17 + 0xf4) * fVar2 + *(float *)(iVar17 + 0xf0) * fVar4);
        fVar15 = *(float *)(iVar17 + 0x1a4) *
                 (*(float *)(iVar17 + 0x108) * fVar3 +
                 *(float *)(iVar17 + 0x104) * fVar2 + fVar4 * *(float *)(iVar17 + 0x100));
        fVar14 = *(float *)(iVar17 + 0x1a8) *
                 (*(float *)(iVar17 + 0x110) * fVar4 + *(float *)(iVar17 + 0x114) * fVar2 +
                 *(float *)(iVar17 + 0x118) * fVar3);
        fVar2 = *(float *)(iVar17 + 0xf4);
        fVar3 = *(float *)(iVar17 + 0xf8);
        fVar4 = *(float *)(iVar17 + 0xfc);
        fVar5 = *(float *)(iVar17 + 0x104);
        fVar6 = *(float *)(iVar17 + 0x108);
        fVar7 = *(float *)(iVar17 + 0x10c);
        fVar8 = *(float *)(iVar17 + 0x114);
        fVar9 = *(float *)(iVar17 + 0x118);
        fVar10 = *(float *)(iVar17 + 0x11c);
        *(float *)(param_5 + 0xf0) =
             *(float *)(iVar17 + 0x110) * fVar14 +
             fVar15 * *(float *)(iVar17 + 0x100) + *(float *)(iVar17 + 0xf0) * fVar16 +
             *(float *)(param_5 + 0xf0);
        *(float *)(param_5 + 0xf4) =
             fVar8 * fVar14 + fVar5 * fVar15 + fVar2 * fVar16 + *(float *)(param_5 + 0xf4);
        *(float *)(param_5 + 0xf8) =
             fVar9 * fVar14 + fVar6 * fVar15 + fVar3 * fVar16 + *(float *)(param_5 + 0xf8);
        *(float *)(param_5 + 0xfc) =
             fVar10 * fVar14 + fVar7 * fVar15 + fVar4 * fVar16 + *(float *)(param_5 + 0xfc);
      }
      if ((iVar13 == 0) || (*(char *)(iVar13 + 0xe8) == '\x05')) {
        local_84[-2] = 0.0;
        local_84[-1] = 0.0;
        *local_84 = 0.0;
        local_84[1] = 0.0;
      }
      else {
        iVar17 = (int)*(char *)(local_80 + 0x24 + *(int *)(iVar12 + 0x8c));
        local_54 = -*(float *)(local_80 + 0x1c + *(int *)(iVar12 + 0x8c));
        local_60 = local_54 * local_60;
        local_5c = local_5c * local_54;
        local_58 = local_58 * local_54;
        local_54 = local_54 * fVar11;
        fVar19 = (float10)FUN_00c8bab0();
        fVar19 = fVar19 * (float10)*(float *)(*(int *)(iVar12 + 0x8c) + 0x20 + local_80) *
                 (float10)param_2;
        fVar20 = (float10)local_60;
        fVar21 = (float10)local_5c;
        fVar22 = (float10)local_58;
        fVar24 = fVar22 * fVar22 + fVar21 * fVar21 + fVar20 * fVar20;
        if (fVar19 * fVar19 < fVar24) {
          fVar25 = (float10)0;
          if (fVar25 < fVar24) {
            fVar25 = fVar24 * (float10)0.5;
            fVar24 = (float10)(float)(0x5f375a86U - ((int)(float)fVar24 >> 1) &
                                     (int)(float)fVar24 + 0x7f800000 >> 0x1f);
            fVar24 = (float10)1.5 * fVar24 - fVar24 * fVar25 * fVar24 * fVar24;
            fVar24 = (float10)1.5 * fVar24 - fVar24 * fVar25 * fVar24 * fVar24;
            fVar25 = (float10)1.5 * fVar24 - fVar24 * fVar24 * fVar24 * fVar25;
            fVar19 = (float10)(float)fVar19;
          }
          fVar25 = fVar25 * fVar19;
          fVar20 = fVar25 * fVar20;
          local_60 = (float)fVar20;
          fVar21 = fVar21 * fVar25;
          local_5c = (float)fVar21;
          fVar22 = fVar22 * fVar25;
          local_58 = (float)fVar22;
          local_54 = (float)((float10)local_54 * fVar25);
        }
        if (iVar13 == *(int *)(param_4 + iVar17 * 4)) {
          fVar19 = (float10)*(float *)(iVar13 + 0x1ac);
          piVar1 = (int *)(iVar17 * 0x60 + 0x30 + param_5);
          iVar17 = *piVar1;
          *(float *)(iVar17 + 0x10) = (float)(fVar19 * fVar20 + (float10)*(float *)(iVar17 + 0x10));
          *(float *)(iVar17 + 0x14) = (float)(fVar21 * fVar19 + (float10)*(float *)(iVar17 + 0x14));
          *(float *)(iVar17 + 0x18) = (float)(fVar22 * fVar19 + (float10)*(float *)(iVar17 + 0x18));
          *(float *)(iVar17 + 0x1c) =
               (float)(fVar19 * (float10)local_54 + (float10)*(float *)(iVar17 + 0x1c));
          fVar19 = (float10)*(float *)(iVar18 + 0x50) - (float10)*(float *)(iVar13 + 0x140);
          fVar24 = (float10)*(float *)(iVar18 + 0x54) - (float10)*(float *)(iVar13 + 0x144);
          fVar25 = (float10)*(float *)(iVar18 + 0x58) - (float10)*(float *)(iVar13 + 0x148);
          fVar23 = fVar24 * fVar22 - fVar25 * fVar21;
          fVar25 = (float10)(float)fVar25 * fVar20 - fVar22 * fVar19;
          fVar21 = fVar21 * fVar19 - fVar24 * fVar20;
          fVar19 = (fVar21 * (float10)*(float *)(iVar13 + 0xf8) +
                   fVar25 * (float10)*(float *)(iVar13 + 0xf4) +
                   fVar23 * (float10)*(float *)(iVar13 + 0xf0)) *
                   (float10)*(float *)(iVar13 + 0x1a0);
          fVar22 = (float10)*(float *)(iVar13 + 0x1a4) *
                   ((float10)*(float *)(iVar13 + 0x108) * fVar21 +
                   (float10)*(float *)(iVar13 + 0x104) * fVar25 +
                   fVar23 * (float10)*(float *)(iVar13 + 0x100));
          fVar21 = (float10)*(float *)(iVar13 + 0x1a8) *
                   ((float10)*(float *)(iVar13 + 0x110) * fVar23 +
                    (float10)*(float *)(iVar13 + 0x114) * fVar25 +
                   (float10)*(float *)(iVar13 + 0x118) * fVar21);
          fVar11 = *(float *)(iVar13 + 0xf4);
          fVar2 = *(float *)(iVar13 + 0xf8);
          fVar3 = *(float *)(iVar13 + 0xfc);
          iVar18 = *piVar1;
          fVar4 = *(float *)(iVar13 + 0x104);
          fVar5 = *(float *)(iVar13 + 0x108);
          fVar6 = *(float *)(iVar13 + 0x10c);
          fVar7 = *(float *)(iVar13 + 0x114);
          fVar8 = *(float *)(iVar13 + 0x118);
          fVar9 = *(float *)(iVar13 + 0x11c);
          *(float *)(iVar18 + 0x20) =
               (float)(fVar21 * (float10)*(float *)(iVar13 + 0x110) +
                       fVar22 * (float10)*(float *)(iVar13 + 0x100) +
                       fVar19 * (float10)*(float *)(iVar13 + 0xf0) +
                      (float10)*(float *)(iVar18 + 0x20));
          *(float *)(iVar18 + 0x24) =
               (float)((float10)*(float *)(iVar18 + 0x24) +
                      (float10)fVar7 * fVar21 + (float10)fVar4 * fVar22 + fVar19 * (float10)fVar11);
          *(float *)(iVar18 + 0x28) =
               (float)((float10)*(float *)(iVar18 + 0x28) +
                      (float10)fVar8 * fVar21 + (float10)fVar5 * fVar22 + fVar19 * (float10)fVar2);
          *(float *)(iVar18 + 0x2c) =
               (float)((float10)*(float *)(iVar18 + 0x2c) +
                      (float10)fVar9 * fVar21 + (float10)fVar6 * fVar22 + (float10)fVar3 * fVar19);
          local_84[-2] = 0.0;
          local_84[-1] = 0.0;
          *local_84 = 0.0;
          local_84[1] = 0.0;
        }
        else {
          local_84[-2] = local_60;
          local_84[-1] = local_5c;
          *local_84 = local_58;
          local_84[1] = local_54;
        }
      }
      local_7c = local_7c + 0xe0;
      local_80 = local_80 + 0x28;
      local_84 = local_84 + 4;
      local_74 = local_74 + 1;
    } while (local_74 < (int)(uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x20));
  }
  return;
}


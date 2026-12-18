// rea decompile_all
// name: FUN_00d35960
// address: 0xd35960
// body: available
// range: 0xd35960-0xd371bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d35960(byte *param_1,int param_2,uint param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  byte bVar13;
  float *pfVar14;
  float *pfVar15;
  byte *pbVar16;
  undefined4 uVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  float fVar21;
  uint uVar22;
  float *pfVar23;
  int iVar24;
  uint uVar25;
  float *pfVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  bool bVar30;
  byte local_350;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_320;
  float local_31c;
  float local_318;
  undefined4 local_2e8;
  uint local_2c4;
  
  uVar20 = (uint)param_1[2];
  local_2e8 = 0;
  uVar17 = 0;
  local_2c4 = uVar20;
  if (param_3 < uVar20) {
    do {
      fVar5 = 0.0;
      pfVar4 = (float *)*param_4;
      local_334 = 0.0;
      local_330 = 0.0;
      local_32c = 0.0;
      local_328 = 0.0;
      local_320 = 0.0;
      local_31c = 0.0;
      local_318 = 0.0;
      fVar29 = fVar5;
      fVar27 = fVar5;
      switch((uint)param_1[param_3 * 8 + 5] + (uint)param_1[param_3 * 8 + 4] * 4) {
      default:
        bVar18 = 0;
        bVar30 = false;
        break;
      case 5:
        fVar21 = *(float *)((uint)param_1[param_3 * 8 + 8] + param_2) -
                 *(float *)((uint)param_1[param_3 * 8 + 9] + param_2);
        pfVar14 = (float *)((uint)param_1[param_3 * 8 + 8] + param_2);
        iVar24 = (uint)param_1[param_3 * 8 + 9] + param_2;
        fVar6 = pfVar14[1] - *(float *)(iVar24 + 4);
        fVar28 = pfVar14[2] - *(float *)(iVar24 + 8);
        if (fVar28 * fVar28 + fVar6 * fVar6 + fVar21 * fVar21 <= *(float *)(param_2 + 300)) {
          local_320 = *(float *)(param_2 + 0x100);
          local_31c = *(float *)(param_2 + 0x104);
          local_318 = *(float *)(param_2 + 0x108);
          fVar27 = *pfVar14;
          fVar29 = pfVar14[1];
          fVar5 = pfVar14[2];
          local_334 = pfVar14[3];
          bVar18 = 5;
          bVar30 = true;
          local_330 = fVar21;
          local_32c = fVar6;
          local_328 = fVar28;
        }
        else {
          bVar18 = 0;
          bVar30 = false;
        }
        break;
      case 6:
        pfVar14 = (float *)((uint)param_1[param_3 * 8 + 9] + param_2);
        pfVar15 = (float *)((uint)param_1[param_3 * 8 + 8] + param_2);
        fVar27 = *pfVar15;
        fVar29 = pfVar15[1];
        fVar5 = pfVar15[2];
        local_334 = pfVar15[3];
        local_320 = *(float *)(param_2 + 0x100);
        local_31c = *(float *)(param_2 + 0x104);
        local_318 = *(float *)(param_2 + 0x108);
        pfVar23 = (float *)((uint)param_1[param_3 * 8 + 10] + param_2);
        fVar8 = *(float *)((uint)param_1[param_3 * 8 + 10] + param_2) - *pfVar14;
        fVar10 = pfVar23[1] - pfVar14[1];
        fVar9 = pfVar23[2] - pfVar14[2];
        fVar11 = *pfVar23 - *pfVar15;
        fVar21 = pfVar23[1] - pfVar15[1];
        fVar6 = pfVar23[2] - pfVar15[2];
        fVar2 = fVar6 * fVar10 - fVar21 * fVar9;
        fVar3 = fVar9 * fVar11 - fVar6 * fVar8;
        fVar28 = fVar21 * fVar8 - fVar10 * fVar11;
        fVar21 = fVar6 * fVar9 + fVar21 * fVar10 + fVar11 * fVar8;
        fVar6 = (pfVar15[2] - pfVar14[2]) * fVar9 +
                (pfVar15[1] - pfVar14[1]) * fVar10 + (*pfVar15 - *pfVar14) * fVar8;
        if (fVar28 * fVar28 + fVar3 * fVar3 + fVar2 * fVar2 <=
            (fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) * *(float *)(param_2 + 300)) {
          if (0.0 <= fVar6 && 0.0 <= fVar21) {
            fVar6 = fVar6 + fVar21;
            fVar28 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                            0x7f000000U - (int)fVar6);
            fVar28 = (2.0 - fVar28 * fVar6) * fVar28;
            fVar28 = (2.0 - fVar28 * fVar6) * fVar28;
            fVar21 = fVar28 * (2.0 - fVar28 * fVar6) * fVar21;
            bVar18 = 5;
            bVar30 = true;
            local_330 = *pfVar15 - (fVar21 * (*pfVar14 - *pfVar23) + *pfVar23);
            local_32c = pfVar15[1] - ((pfVar14[1] - pfVar23[1]) * fVar21 + pfVar23[1]);
            local_328 = pfVar15[2] - ((pfVar14[2] - pfVar23[2]) * fVar21 + pfVar23[2]);
          }
          else {
            bVar18 = 6;
            bVar30 = false;
          }
        }
        else {
          bVar18 = 0;
          bVar30 = false;
        }
        break;
      case 7:
        uVar22 = (uint)param_1[param_3 * 8 + 8];
        uVar25 = (uint)param_1[param_3 * 8 + 9];
        local_330 = *(float *)(uVar22 + param_2) - *(float *)(uVar25 + param_2);
        pfVar14 = (float *)((uint)param_1[param_3 * 8 + 10] + param_2);
        pfVar23 = (float *)(uVar22 + param_2);
        pfVar26 = (float *)(uVar25 + param_2);
        pfVar15 = (float *)((uint)param_1[param_3 * 8 + 0xb] + param_2);
        local_334 = pfVar23[3];
        fVar9 = *pfVar15 - *pfVar14;
        fVar3 = pfVar15[1] - pfVar14[1];
        fVar28 = pfVar15[2] - pfVar14[2];
        fVar10 = *pfVar26 - *pfVar15;
        fVar2 = pfVar26[1] - pfVar15[1];
        fVar8 = pfVar26[2] - pfVar15[2];
        fVar6 = fVar8 * fVar3 - fVar2 * fVar28;
        fVar27 = fVar10 * fVar28 - fVar9 * fVar8;
        fVar29 = fVar9 * fVar2 - fVar10 * fVar3;
        fVar21 = fVar29 * fVar29 + fVar6 * fVar6 + fVar27 * fVar27;
        if (NAN(fVar21) || fVar21 < 0.0 == (fVar21 == 0.0)) {
          fVar5 = fVar21 * 0.5;
          fVar21 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
          fVar21 = fVar21 * 1.5 - fVar21 * fVar5 * fVar21 * fVar21;
          fVar21 = fVar21 * 1.5 - fVar21 * fVar5 * fVar21 * fVar21;
          fVar5 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar5;
        }
        local_320 = fVar5 * fVar6;
        local_31c = fVar5 * fVar27;
        local_318 = fVar5 * fVar29;
        if (fVar6 * *(float *)(param_2 + 0x100) + *(float *)(param_2 + 0x104) * fVar27 +
            *(float *)(param_2 + 0x108) * fVar29 < 0.0) {
          local_320 = -local_320;
          local_31c = -local_31c;
          local_318 = -local_318;
        }
        local_350 = 2;
        if (0.0 <= fVar29 * ((*pfVar23 - *pfVar15) * fVar2 - fVar10 * (pfVar23[1] - pfVar15[1])) +
                   fVar27 * (fVar10 * (pfVar23[2] - pfVar15[2]) - (*pfVar23 - *pfVar15) * fVar8) +
                   ((pfVar23[1] - pfVar15[1]) * fVar8 - fVar2 * (pfVar23[2] - pfVar15[2])) * fVar6)
        {
          local_350 = 0;
        }
        if (0.0 <= fVar29 * (local_330 * (pfVar14[1] - pfVar26[1]) -
                            (*pfVar14 - *pfVar26) * (pfVar23[1] - pfVar26[1])) +
                   fVar27 * ((*pfVar14 - *pfVar26) * (pfVar23[2] - pfVar26[2]) -
                            local_330 * (pfVar14[2] - pfVar26[2])) +
                   ((pfVar23[1] - pfVar26[1]) * (pfVar14[2] - pfVar26[2]) -
                   (pfVar14[1] - pfVar26[1]) * (pfVar23[2] - pfVar26[2])) * fVar6) {
          bVar18 = 0;
        }
        else {
          bVar18 = 4;
        }
        bVar30 = (~(((pfVar23[1] - pfVar14[1]) * fVar28 - (pfVar23[2] - pfVar14[2]) * fVar3) * fVar6
                    + fVar27 * ((pfVar23[2] - pfVar14[2]) * fVar9 - (*pfVar23 - *pfVar14) * fVar28)
                    + fVar29 * ((*pfVar23 - *pfVar14) * fVar3 - fVar9 * (pfVar23[1] - pfVar14[1])) <
                    0.0 | bVar18 | local_350) & 7) != 0;
        bVar18 = bVar30 + 0x11;
        bVar30 = !bVar30;
        fVar5 = pfVar23[2];
        fVar29 = pfVar23[1];
        fVar27 = *pfVar23;
        local_32c = *(float *)(uVar22 + 4 + param_2) - *(float *)(uVar25 + 4 + param_2);
        local_328 = pfVar23[2] - pfVar26[2];
        break;
      case 9:
        fVar28 = *(float *)((uint)param_1[param_3 * 8 + 9] + param_2) -
                 *(float *)((uint)param_1[param_3 * 8 + 8] + param_2);
        pfVar15 = (float *)((uint)param_1[param_3 * 8 + 9] + param_2);
        pfVar14 = (float *)((uint)param_1[param_3 * 8 + 8] + param_2);
        pfVar23 = (float *)((uint)param_1[param_3 * 8 + 10] + param_2);
        fVar2 = pfVar15[1] - pfVar14[1];
        local_320 = *(float *)(param_2 + 0x100);
        local_31c = *(float *)(param_2 + 0x104);
        local_318 = *(float *)(param_2 + 0x108);
        fVar9 = pfVar15[2] - pfVar14[2];
        fVar21 = *pfVar15 - *pfVar23;
        fVar6 = pfVar15[1] - pfVar23[1];
        fVar10 = pfVar15[2] - pfVar23[2];
        fVar3 = fVar10 * fVar2 - fVar6 * fVar9;
        fVar8 = fVar9 * fVar21 - fVar28 * fVar10;
        fVar11 = fVar28 * fVar6 - fVar21 * fVar2;
        fVar21 = fVar10 * fVar9 + fVar21 * fVar28 + fVar6 * fVar2;
        fVar6 = (pfVar23[2] - pfVar14[2]) * fVar9 +
                (pfVar23[1] - pfVar14[1]) * fVar2 + (*pfVar23 - *pfVar14) * fVar28;
        if (fVar11 * fVar11 + fVar8 * fVar8 + fVar3 * fVar3 <=
            (fVar9 * fVar9 + fVar2 * fVar2 + fVar28 * fVar28) * *(float *)(param_2 + 300)) {
          if (0.0 <= fVar6 && 0.0 <= fVar21) {
            fVar6 = fVar21 + fVar6;
            fVar29 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                            0x7f000000U - (int)fVar6);
            fVar29 = (2.0 - fVar29 * fVar6) * fVar29;
            fVar29 = (2.0 - fVar29 * fVar6) * fVar29;
            fVar21 = fVar29 * (2.0 - fVar29 * fVar6) * fVar21;
            fVar27 = fVar21 * (*pfVar14 - *pfVar15) + *pfVar15;
            fVar29 = fVar21 * (pfVar14[1] - pfVar15[1]) + pfVar15[1];
            fVar5 = fVar21 * (pfVar14[2] - pfVar15[2]) + pfVar15[2];
            local_334 = fVar21 * (pfVar14[3] - pfVar15[3]) + pfVar15[3];
            bVar18 = 5;
            bVar30 = true;
            local_330 = fVar27 - *pfVar23;
            local_32c = fVar29 - pfVar23[1];
            local_328 = fVar5 - pfVar23[2];
          }
          else {
            bVar18 = 6;
            bVar30 = false;
          }
        }
        else {
          bVar18 = 0;
          bVar30 = false;
        }
        break;
      case 10:
        uVar25 = (uint)param_1[param_3 * 8 + 9];
        uVar22 = (uint)param_1[param_3 * 8 + 8];
        fVar8 = *(float *)(uVar25 + param_2) - *(float *)(uVar22 + param_2);
        fVar28 = *(float *)(uVar25 + 4 + param_2) - *(float *)(uVar22 + 4 + param_2);
        pfVar26 = (float *)(uVar25 + param_2);
        fVar27 = *(float *)(uVar25 + 8 + param_2) - *(float *)(uVar22 + 8 + param_2);
        pfVar15 = (float *)(uVar22 + param_2);
        pfVar23 = (float *)((uint)param_1[param_3 * 8 + 10] + param_2);
        pfVar14 = (float *)((uint)param_1[param_3 * 8 + 0xb] + param_2);
        fVar10 = *(float *)((uint)param_1[param_3 * 8 + 0xb] + param_2) - *pfVar23;
        fVar9 = pfVar14[1] - pfVar23[1];
        fVar6 = pfVar14[2] - pfVar23[2];
        fVar5 = fVar6 * fVar28 - fVar9 * fVar27;
        fVar21 = fVar10 * fVar27 - fVar8 * fVar6;
        fVar29 = fVar8 * fVar9 - fVar10 * fVar28;
        fVar2 = fVar29 * fVar28 - fVar21 * fVar27;
        fVar3 = fVar5 * fVar27 - fVar8 * fVar29;
        local_320 = *(float *)(param_2 + 0x100);
        local_31c = *(float *)(param_2 + 0x104);
        local_318 = *(float *)(param_2 + 0x108);
        fVar28 = fVar8 * fVar21 - fVar5 * fVar28;
        fVar27 = fVar29 * fVar9 - fVar21 * fVar6;
        fVar29 = fVar5 * fVar6 - fVar10 * fVar29;
        fVar5 = fVar10 * fVar21 - fVar5 * fVar9;
        fVar21 = fVar5 * (pfVar15[2] - pfVar23[2]) +
                 fVar27 * (*pfVar15 - *pfVar23) + fVar29 * (pfVar15[1] - pfVar23[1]);
        fVar6 = fVar28 * (pfVar15[2] - pfVar23[2]) +
                fVar2 * (*pfVar15 - *pfVar23) + fVar3 * (pfVar15[1] - pfVar23[1]);
        fVar29 = fVar27 * (*pfVar26 - *pfVar14) + fVar29 * (pfVar26[1] - pfVar14[1]) +
                 fVar5 * (pfVar26[2] - pfVar14[2]);
        fVar5 = fVar2 * (*pfVar26 - *pfVar14) + fVar3 * (pfVar26[1] - pfVar14[1]) +
                fVar28 * (pfVar26[2] - pfVar14[2]);
        bVar18 = 2;
        if (0.0 <= fVar6) {
          bVar18 = 0;
        }
        if (0.0 <= fVar29) {
          bVar19 = 0;
        }
        else {
          bVar19 = 4;
        }
        if (0.0 <= fVar5) {
          bVar13 = 0;
        }
        else {
          bVar13 = 8;
        }
        bVar18 = bVar13 | bVar19 | bVar18 | fVar21 < 0.0;
        if ((bVar18 == 3) || (bVar18 == 0xc)) {
          fVar29 = fVar21 - fVar29;
          fVar27 = (float)((int)((int)fVar29 + 0x7f800000U ^ (uint)fVar29) >> 0x1f &
                          0x7f000000U - (int)fVar29);
          fVar27 = (2.0 - fVar27 * fVar29) * fVar27;
          fVar27 = (2.0 - fVar27 * fVar29) * fVar27;
          fVar21 = fVar27 * (2.0 - fVar27 * fVar29) * fVar21;
          fVar27 = fVar21 * fVar8 + *pfVar15;
          fVar29 = fVar21 * (pfVar26[1] - pfVar15[1]) + pfVar15[1];
          fVar1 = fVar21 * (pfVar26[2] - pfVar15[2]) + pfVar15[2];
          local_334 = fVar21 * (pfVar26[3] - pfVar15[3]) + pfVar15[3];
          fVar5 = fVar6 - fVar5;
          fVar21 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                          0x7f000000U - (int)fVar5);
          fVar21 = (2.0 - fVar21 * fVar5) * fVar21;
          fVar21 = (2.0 - fVar21 * fVar5) * fVar21;
          fVar6 = fVar21 * (2.0 - fVar5 * fVar21) * fVar6;
          bVar18 = 0x11;
          bVar30 = true;
          local_330 = fVar27 - (fVar10 * fVar6 + *pfVar23);
          local_32c = fVar29 - ((pfVar14[1] - pfVar23[1]) * fVar6 + pfVar23[1]);
          local_328 = fVar1 - (fVar6 * (pfVar14[2] - pfVar23[2]) + pfVar23[2]);
        }
        else {
          fVar29 = 0.0;
          fVar1 = 0.0;
          bVar18 = 0x12;
          bVar30 = false;
          fVar27 = 0.0;
        }
        goto LAB_00d36faa;
      case 0xd:
        uVar25 = (uint)param_1[param_3 * 8 + 8];
        uVar22 = (uint)param_1[param_3 * 8 + 0xb];
        local_330 = *(float *)(uVar25 + param_2) - *(float *)(uVar22 + param_2);
        pfVar14 = (float *)((uint)param_1[param_3 * 8 + 9] + param_2);
        local_32c = *(float *)(uVar25 + 4 + param_2) - *(float *)(uVar22 + 4 + param_2);
        pfVar26 = (float *)(uVar25 + param_2);
        pfVar15 = (float *)((uint)param_1[param_3 * 8 + 10] + param_2);
        pfVar23 = (float *)(uVar22 + param_2);
        local_328 = pfVar26[2] - pfVar23[2];
        fVar28 = *pfVar15 - *pfVar14;
        fVar9 = pfVar15[1] - pfVar14[1];
        fVar3 = pfVar15[2] - pfVar14[2];
        fVar11 = *pfVar26 - *pfVar15;
        fVar8 = pfVar26[1] - pfVar15[1];
        fVar10 = pfVar26[2] - pfVar15[2];
        fVar2 = fVar10 * fVar9 - fVar8 * fVar3;
        fVar6 = fVar3 * fVar11 - fVar10 * fVar28;
        fVar21 = fVar8 * fVar28 - fVar9 * fVar11;
        fVar29 = fVar21 * fVar21 + fVar6 * fVar6 + fVar2 * fVar2;
        if (NAN(fVar29) || fVar29 < 0.0 == (fVar29 == 0.0)) {
          fVar27 = fVar29 * 0.5;
          fVar29 = (float)(0x5f375a86U - ((int)fVar29 >> 1) & (int)fVar29 + 0x7f800000 >> 0x1f);
          fVar29 = fVar29 * 1.5 - fVar29 * fVar27 * fVar29 * fVar29;
          fVar29 = fVar29 * 1.5 - fVar29 * fVar27 * fVar29 * fVar29;
          fVar5 = fVar29 * 1.5 - fVar29 * fVar29 * fVar29 * fVar27;
        }
        local_320 = fVar5 * fVar2;
        local_31c = fVar6 * fVar5;
        local_318 = fVar21 * fVar5;
        fVar7 = local_328 * local_318 + local_32c * local_31c + local_330 * local_320;
        fVar27 = fVar7 * local_320 + *pfVar23;
        fVar29 = local_31c * fVar7 + pfVar23[1];
        fVar1 = local_318 * fVar7 + pfVar23[2];
        local_334 = fVar5 * 0.0 * fVar7 + pfVar23[3];
        if (fVar2 * *(float *)(param_2 + 0x100) + *(float *)(param_2 + 0x104) * fVar6 +
            *(float *)(param_2 + 0x108) * fVar21 < 0.0) {
          local_320 = -local_320;
          local_31c = -local_31c;
          local_318 = -local_318;
        }
        if (0.0 <= fVar21 * ((*pfVar23 - *pfVar15) * fVar8 - (pfVar23[1] - pfVar15[1]) * fVar11) +
                   fVar6 * ((pfVar23[2] - pfVar15[2]) * fVar11 - fVar10 * (*pfVar23 - *pfVar15)) +
                   ((pfVar23[1] - pfVar15[1]) * fVar10 - (pfVar23[2] - pfVar15[2]) * fVar8) * fVar2)
        {
          bVar18 = 0;
        }
        else {
          bVar18 = 2;
        }
        if (0.0 <= fVar21 * ((*pfVar23 - *pfVar26) * (pfVar14[1] - pfVar26[1]) -
                            (pfVar23[1] - pfVar26[1]) * (*pfVar14 - *pfVar26)) +
                   fVar6 * ((pfVar23[2] - pfVar26[2]) * (*pfVar14 - *pfVar26) -
                           (pfVar14[2] - pfVar26[2]) * (*pfVar23 - *pfVar26)) +
                   ((pfVar23[1] - pfVar26[1]) * (pfVar14[2] - pfVar26[2]) -
                   (pfVar23[2] - pfVar26[2]) * (pfVar14[1] - pfVar26[1])) * fVar2) {
          bVar19 = 0;
        }
        else {
          bVar19 = 4;
        }
        bVar30 = (~(bVar19 | bVar18 |
                   fVar2 * ((pfVar23[1] - pfVar14[1]) * fVar3 - (pfVar23[2] - pfVar14[2]) * fVar9) +
                   fVar6 * ((pfVar23[2] - pfVar14[2]) * fVar28 - fVar3 * (*pfVar23 - *pfVar14)) +
                   fVar21 * (fVar9 * (*pfVar23 - *pfVar14) - (pfVar23[1] - pfVar14[1]) * fVar28) <
                   0.0) & 7) != 0;
        bVar18 = bVar30 + 0x11;
        bVar30 = !bVar30;
LAB_00d36faa:
        fVar5 = fVar1;
      }
      if (bVar30) {
        fVar6 = local_318 * local_328 + local_31c * local_32c + local_320 * local_330;
        fVar21 = *(float *)(param_2 + 0x124) - fVar6;
        fVar6 = fVar6 - (*(float *)(param_2 + 0x124) + *(float *)(param_2 + 0x120));
        if (*(float *)(param_2 + 0x128) <= fVar6) goto LAB_00d37116;
        fVar28 = *(float *)(param_2 + 0x104);
        fVar2 = *(float *)(param_2 + 0x108);
        fVar3 = *(float *)(param_2 + 0x10c);
        *pfVar4 = *(float *)(param_2 + 0x100) * fVar21 + fVar27;
        pfVar4[1] = fVar28 * fVar21 + fVar29;
        pfVar4[2] = fVar2 * fVar21 + fVar5;
        pfVar4[3] = fVar21 * fVar3 + local_334;
        pfVar4[4] = *(float *)(param_2 + 0x110);
        pfVar4[5] = *(float *)(param_2 + 0x114);
        pfVar4[6] = *(float *)(param_2 + 0x118);
        pfVar4[7] = fVar6;
        pfVar4[8] = (float)(uint)*(ushort *)(param_1 + param_3 * 8 + 6);
        pfVar4[9] = 1.4013e-45;
        *param_4 = *param_4 + 0x30;
      }
      else {
        if ((bVar18 & 0x10) == 0) {
          if ((bVar18 & 4) != 0) {
            local_2e8 = 1;
          }
        }
        else if ((local_318 * local_328 + local_31c * local_32c + local_320 * local_330) -
                 (*(float *)(param_2 + 0x124) + *(float *)(param_2 + 0x120)) <
                 *(float *)(param_2 + 0x128)) {
          local_2e8 = 1;
        }
LAB_00d37116:
        if (*(short *)(param_1 + param_3 * 8 + 6) != -1) {
          (**(code **)(*param_5 + 0x18))(*(undefined2 *)(param_1 + param_3 * 8 + 6),param_4[1]);
        }
        iVar24 = local_2c4 * 8;
        local_2c4 = local_2c4 - 1;
        *(undefined4 *)(param_1 + param_3 * 8 + 4) = *(undefined4 *)(param_1 + iVar24 + -4);
        *(undefined4 *)(param_1 + param_3 * 8 + 8) = *(undefined4 *)(param_1 + local_2c4 * 8 + 8);
        param_3 = param_3 - 1;
      }
      param_3 = param_3 + 1;
    } while (param_3 < local_2c4);
    if (local_2c4 < uVar20) {
      param_1[2] = (byte)local_2c4;
      iVar24 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
      pbVar16 = param_1 + uVar20 * 8 + 4;
      if (-1 < iVar24) {
        iVar12 = (local_2c4 * 8 + 4) - (int)pbVar16;
        do {
          *(undefined4 *)(pbVar16 + (int)(param_1 + iVar12)) = *(undefined4 *)pbVar16;
          pbVar16 = pbVar16 + 4;
          iVar24 = iVar24 + -1;
        } while (-1 < iVar24);
      }
      FUN_00d33390();
    }
    uVar17 = local_2e8;
  }
  return uVar17;
}


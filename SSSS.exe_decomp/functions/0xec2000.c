// rea decompile_all
// name: FUN_00ec2000
// address: 0xec2000
// body: available
// range: 0xec2000-0xec2985 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00ec2000(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  byte bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  byte bVar27;
  undefined4 uVar28;
  float local_100;
  float local_e4;
  
  fVar1 = *param_3 - *param_2;
  fVar7 = param_3[1] - param_2[1];
  fVar9 = param_3[2] - param_2[2];
  fVar24 = *param_4 - *param_3;
  fVar10 = param_4[1] - param_3[1];
  fVar8 = param_4[2] - param_3[2];
  fVar11 = *param_2 - *param_4;
  fVar12 = param_2[1] - param_4[1];
  fVar13 = param_2[2] - param_4[2];
  fVar14 = *param_1 - *param_2;
  fVar15 = param_1[1] - param_2[1];
  fVar16 = param_1[2] - param_2[2];
  fVar17 = *param_1 - *param_3;
  fVar18 = param_1[1] - param_3[1];
  fVar19 = param_1[2] - param_3[2];
  fVar20 = *param_1 - *param_4;
  fVar21 = param_1[1] - param_4[1];
  fVar22 = param_1[2] - param_4[2];
  fVar4 = fVar8 * fVar7 - fVar10 * fVar9;
  fVar5 = fVar9 * fVar24 - fVar8 * fVar1;
  fVar6 = fVar10 * fVar1 - fVar7 * fVar24;
  if ((fVar18 * fVar24 - fVar10 * fVar17) * fVar6 +
      (fVar8 * fVar17 - fVar19 * fVar24) * fVar5 + (fVar19 * fVar10 - fVar18 * fVar8) * fVar4 <=
      DAT_01b055e4) {
    bVar27 = 0;
  }
  else {
    bVar27 = 2;
  }
  if ((fVar13 * fVar20 - fVar22 * fVar11) * fVar5 + (fVar22 * fVar12 - fVar21 * fVar13) * fVar4 +
      (fVar11 * fVar21 - fVar12 * fVar20) * fVar6 <= DAT_01b055e8) {
    bVar23 = 0;
  }
  else {
    bVar23 = 4;
  }
  if ((byte)(bVar23 | bVar27 |
            DAT_01b055e0 <
            (fVar15 * fVar1 - fVar7 * fVar14) * fVar6 +
            (fVar9 * fVar14 - fVar16 * fVar1) * fVar5 + (fVar16 * fVar7 - fVar15 * fVar9) * fVar4)
      == 7) {
    fVar1 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
    if (fVar1 == 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar24 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar24 = (2.0 - fVar24 * fVar1) * fVar24;
      fVar1 = fVar24 * (2.0 - fVar24 * fVar1) * (fVar6 * fVar16 + fVar5 * fVar15 + fVar4 * fVar14);
    }
    uVar28 = 1;
    *param_5 = *param_1 - fVar1 * fVar4;
    param_5[1] = param_1[1] - fVar5 * fVar1;
    param_5[2] = param_1[2] - fVar6 * fVar1;
    fVar1 = fVar1 * 0.0;
  }
  else {
    uVar28 = 0;
    fVar26 = fVar9 * fVar9 + fVar7 * fVar7 + fVar1 * fVar1;
    fVar3 = fVar8 * fVar8 + fVar10 * fVar10 + fVar24 * fVar24;
    fVar2 = fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11;
    if (fVar26 == 0.0) {
      local_100 = 0.0;
    }
    else {
      fVar25 = (float)((int)((int)fVar26 + 0x7f800000U ^ (uint)fVar26) >> 0x1f &
                      0x7f000000U - (int)fVar26);
      fVar25 = (2.0 - fVar25 * fVar26) * fVar25;
      local_100 = fVar25 * (2.0 - fVar25 * fVar26) *
                  (fVar14 * fVar1 + fVar15 * fVar7 + fVar16 * fVar9);
    }
    if (fVar3 == 0.0) {
      fVar3 = 0.0;
    }
    else {
      fVar26 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                      0x7f000000U - (int)fVar3);
      fVar26 = fVar26 * (2.0 - fVar3 * fVar26);
      fVar3 = fVar26 * (2.0 - fVar3 * fVar26) * (fVar19 * fVar8 + fVar10 * fVar18 + fVar17 * fVar24)
      ;
    }
    if (fVar2 == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar26 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                      0x7f000000U - (int)fVar2);
      fVar26 = fVar26 * (2.0 - fVar2 * fVar26);
      fVar2 = (2.0 - fVar2 * fVar26) * fVar26 *
              (fVar21 * fVar12 + fVar20 * fVar11 + fVar22 * fVar13);
    }
    if (DAT_01b055f0 <= local_100) {
      local_100 = DAT_01b055f0;
    }
    if (DAT_01b055f4 <= fVar3) {
      fVar3 = DAT_01b055f4;
    }
    else {
    }
    if (DAT_01b055f8 <= fVar2) {
      fVar2 = DAT_01b055f8;
    }
    else {
    }
    if (local_100 < DAT_01b055e0) {
      local_100 = DAT_01b055e0;
    }
    if (fVar3 < DAT_01b055e4) {
      fVar3 = DAT_01b055e4;
    }
    if (fVar2 < DAT_01b055e8) {
      fVar2 = DAT_01b055e8;
    }
    fVar14 = fVar14 - fVar1 * local_100;
    fVar15 = fVar15 - fVar7 * local_100;
    fVar16 = fVar16 - fVar9 * local_100;
    local_e4 = (param_1[3] - param_2[3]) - (param_3[3] - param_2[3]) * local_100;
    fVar17 = fVar17 - fVar24 * fVar3;
    fVar18 = fVar18 - fVar10 * fVar3;
    fVar19 = fVar19 - fVar8 * fVar3;
    fVar20 = fVar20 - fVar11 * fVar2;
    fVar21 = fVar21 - fVar12 * fVar2;
    fVar22 = fVar22 - fVar13 * fVar2;
    fVar1 = (param_1[3] - param_4[3]) - (param_2[3] - param_4[3]) * fVar2;
    if (fVar19 * fVar19 + fVar18 * fVar18 + fVar17 * fVar17 <=
        fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16) {
      local_e4 = (param_1[3] - param_3[3]) - (param_4[3] - param_3[3]) * fVar3;
      fVar16 = fVar19;
      fVar15 = fVar18;
      fVar14 = fVar17;
    }
    if (fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 <
        fVar22 * fVar22 + fVar21 * fVar21 + fVar20 * fVar20) {
      fVar1 = local_e4;
      fVar22 = fVar16;
      fVar21 = fVar15;
      fVar20 = fVar14;
    }
    *param_5 = *param_1 - fVar20;
    param_5[1] = param_1[1] - fVar21;
    param_5[2] = param_1[2] - fVar22;
  }
  param_5[3] = param_1[3] - fVar1;
  if (param_6 != (float *)0x0) {
    *param_6 = fVar4;
    param_6[1] = fVar5;
    param_6[2] = fVar6;
    param_6[3] = 0.0;
  }
  return uVar28;
}


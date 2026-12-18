// rea decompile_all
// name: FUN_00d7b850
// address: 0xd7b850
// body: available
// range: 0xd7b850-0xd7bde4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d7b850(int param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float local_64;
  
  fVar2 = 0.0;
  fVar16 = param_3[0x1a];
  pfVar17 = *(float **)((int)fVar16 + 0xc);
  if (*(char *)(pfVar17 + 9) == '\0') {
    local_64 = pfVar17[5];
    fVar2 = *(float *)((int)fVar16 + 0x14) * pfVar17[5] * *(float *)(param_1 + 0x124) *
            *(float *)(param_1 + 0x134) + *pfVar17;
  }
  else {
    local_64 = 0.0;
  }
  *pfVar17 = fVar2;
  fVar24 = *(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10);
  fVar6 = *(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14);
  fVar5 = *(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18);
  fVar4 = -(param_3[0xf] -
           (param_3[0x15] * *(float *)(param_5 + 0x24) + param_3[0x11] * *(float *)(param_4 + 0x24)
            + fVar6 * param_3[0xd] +
            *(float *)(param_4 + 0x20) * param_3[0x10] + *(float *)(param_5 + 0x20) * param_3[0x14]
            + fVar24 * param_3[0xc] +
           param_3[0x16] * *(float *)(param_5 + 0x28) + param_3[0x12] * *(float *)(param_4 + 0x28) +
           fVar5 * param_3[0xe]));
  fVar2 = param_3[0xb];
  fVar3 = param_3[0x18] * fVar4;
  fVar24 = *(float *)((int)fVar16 + 8) * *pfVar17 -
           -(param_3[3] -
            (*(float *)(param_4 + 0x20) * param_3[4] + *(float *)(param_5 + 0x20) * param_3[8] +
             *param_3 * fVar24 +
             param_3[9] * *(float *)(param_5 + 0x24) + *(float *)(param_4 + 0x24) * param_3[5] +
             param_3[1] * fVar6 +
            *(float *)(param_5 + 0x28) * param_3[10] + *(float *)(param_4 + 0x28) * param_3[6] +
            param_3[2] * fVar5));
  if (local_64 == 0.0) {
    fVar24 = fVar24 * fVar2 - fVar3;
  }
  else {
    fVar24 = ((fVar24 - fVar3 / fVar2) * pfVar17[6] * fVar2) /
             (*(float *)((int)fVar16 + 8) * fVar2 + pfVar17[6]);
  }
  fVar2 = -(param_3[0x17] * fVar4) - param_3[0x18] * ((fVar3 + fVar24) / fVar2);
  fVar4 = SQRT(fVar24 * fVar24 + fVar2 * fVar2);
  if (fVar4 <= param_3[0x19]) {
    *(float *)((int)fVar16 + 0x18) = *(float *)((int)fVar16 + 0x18) + fVar24;
    *(float *)((int)fVar16 + 0x1c) = fVar2 + *(float *)((int)fVar16 + 0x1c);
  }
  else {
    fVar3 = param_3[0x19];
    fVar5 = (fVar3 / fVar4) * fVar24;
    *(float *)((int)fVar16 + 0x18) = *(float *)((int)fVar16 + 0x18) + fVar5;
    *(float *)((int)fVar16 + 0x20) = (fVar24 - fVar5) + *(float *)((int)fVar16 + 0x20);
    fVar24 = (fVar3 / fVar4) * fVar2;
    *(float *)((int)fVar16 + 0x1c) = fVar24 + *(float *)((int)fVar16 + 0x1c);
    *(float *)((int)fVar16 + 0x24) = (fVar2 - fVar24) + *(float *)((int)fVar16 + 0x24);
    fVar2 = fVar24;
    fVar24 = fVar5;
  }
  uVar18 = *(undefined4 *)(param_5 + 0x30);
  uVar19 = *(undefined4 *)(param_5 + 0x34);
  uVar20 = *(undefined4 *)(param_5 + 0x38);
  uVar21 = *(undefined4 *)(param_5 + 0x3c);
  if (fVar4 != 0.0) {
    fVar3 = pfVar17[7] * fVar4;
    if (pfVar17[8] < fVar3) {
      fVar3 = pfVar17[8];
    }
    fVar3 = fVar3 / fVar4;
    *(float *)(param_5 + 0x30) = *(float *)(param_5 + 0x30) * fVar3;
    *(float *)(param_5 + 0x34) = *(float *)(param_5 + 0x34) * fVar3;
    *(float *)(param_5 + 0x38) = *(float *)(param_5 + 0x38) * fVar3;
    *(float *)(param_5 + 0x3c) = *(float *)(param_5 + 0x3c) * fVar3;
  }
  fVar4 = *(float *)(param_4 + 0x30);
  fVar3 = *(float *)(param_4 + 0x34);
  fVar5 = *(float *)(param_4 + 0x38);
  fVar26 = fVar24 * *(float *)(param_4 + 0x3c);
  fVar6 = *(float *)(param_5 + 0x30);
  fVar7 = *(float *)(param_5 + 0x34);
  fVar8 = *(float *)(param_5 + 0x38);
  fVar25 = *(float *)(param_5 + 0x3c) * fVar24;
  fVar9 = param_3[1];
  fVar10 = param_3[2];
  fVar11 = param_3[3];
  fVar12 = *param_3;
  fVar13 = param_3[1];
  fVar14 = param_3[2];
  fVar15 = param_3[3];
  *(float *)(param_4 + 0x10) = *param_3 * fVar26 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar9 * fVar26;
  *(float *)(param_4 + 0x18) = fVar10 * fVar26 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) + fVar26 * fVar11;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar12 * fVar25;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar13 * fVar25;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar25;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar25 * fVar15;
  fVar9 = param_3[5];
  fVar10 = param_3[6];
  fVar11 = param_3[7];
  fVar12 = param_3[8];
  fVar13 = param_3[9];
  fVar14 = param_3[10];
  fVar15 = param_3[0xb];
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar4 * fVar24 * param_3[4];
  *(float *)(param_4 + 0x24) = fVar24 * fVar3 * fVar9 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar24 * fVar5 * fVar10;
  *(float *)(param_4 + 0x2c) = fVar11 * fVar26 + *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) = fVar12 * fVar6 * fVar24 + *(float *)(param_5 + 0x20);
  *(float *)(param_5 + 0x24) = fVar13 * fVar7 * fVar24 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = fVar8 * fVar24 * fVar14 + *(float *)(param_5 + 0x28);
  *(float *)(param_5 + 0x2c) = fVar15 * fVar25 + *(float *)(param_5 + 0x2c);
  *param_6 = *param_6 + fVar24;
  fVar4 = *(float *)(param_4 + 0x30);
  fVar3 = *(float *)(param_4 + 0x34);
  fVar5 = *(float *)(param_4 + 0x38);
  fVar26 = fVar2 * *(float *)(param_4 + 0x3c);
  fVar6 = *(float *)(param_5 + 0x30);
  fVar7 = *(float *)(param_5 + 0x34);
  fVar8 = *(float *)(param_5 + 0x38);
  fVar25 = *(float *)(param_5 + 0x3c) * fVar2;
  fVar9 = param_3[0xd];
  fVar10 = param_3[0xe];
  fVar11 = param_3[0xf];
  fVar12 = param_3[0xc];
  fVar13 = param_3[0xd];
  fVar14 = param_3[0xe];
  fVar15 = param_3[0xf];
  *(float *)(param_4 + 0x10) = fVar26 * param_3[0xc] + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar26 * fVar9;
  *(float *)(param_4 + 0x18) = fVar26 * fVar10 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) + fVar26 * fVar11;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar25 * fVar12;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar25 * fVar13;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar25 * fVar14;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar25 * fVar15;
  fVar9 = param_3[0x11];
  fVar10 = param_3[0x12];
  fVar11 = param_3[0x13];
  fVar12 = param_3[0x14];
  fVar13 = param_3[0x15];
  fVar14 = param_3[0x16];
  fVar15 = param_3[0x17];
  *(float *)(param_4 + 0x20) = param_3[0x10] * fVar4 * fVar2 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = fVar9 * fVar2 * fVar3 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = fVar10 * fVar2 * fVar5 + *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) = fVar11 * fVar26 + *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar12 * fVar6 * fVar2;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar13 * fVar7 * fVar2;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar14 * fVar8 * fVar2;
  *(float *)(param_5 + 0x2c) = fVar15 * fVar25 + *(float *)(param_5 + 0x2c);
  *(undefined4 *)(param_5 + 0x30) = uVar18;
  param_6[1] = fVar2 + param_6[1];
  *(undefined4 *)(param_5 + 0x34) = uVar19;
  *(undefined4 *)(param_5 + 0x38) = uVar20;
  *(undefined4 *)(param_5 + 0x3c) = uVar21;
  *pfVar17 = *pfVar17 - fVar24 * local_64;
  iVar22 = *(int *)((int)fVar16 + 0xc);
  piVar1 = (int *)(iVar22 + 0xc);
  *piVar1 = *piVar1 + 1;
  iVar23 = *(int *)((int)fVar16 + 0xc);
  if (*(int *)(iVar22 + 0xc) == *(int *)(iVar23 + 0x28) * *(int *)(param_1 + 0x130)) {
    fVar16 = *pfVar17 - pfVar17[1];
    *(int *)(iVar23 + 0x10) = *(int *)(iVar23 + 0x10) + 1;
    if (*(int *)(iVar23 + 0x10) == *(int *)(param_1 + 300)) {
      *pfVar17 = fVar16;
      pfVar17[4] = 0.0;
      pfVar17[3] = 0.0;
      pfVar17[1] = 0.0;
      return;
    }
    fVar2 = *(float *)(param_1 + 0x30);
    pfVar17[3] = 0.0;
    fVar2 = fVar2 * fVar16 + pfVar17[1];
    pfVar17[1] = fVar2;
    *pfVar17 = fVar2 + fVar16;
  }
  return;
}


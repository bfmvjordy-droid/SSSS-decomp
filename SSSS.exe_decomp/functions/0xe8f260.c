// rea decompile_all
// name: FUN_00e8f260
// address: 0xe8f260
// body: available
// range: 0xe8f260-0xe8f58b inclusive
// range: 0xe8f590-0xe8fae0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e8f260(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  bool bVar18;
  int in_ECX;
  float fVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  float *pfVar23;
  float local_104;
  
  bVar18 = false;
  pfVar20 = param_2;
  while( true ) {
    pfVar23 = (float *)pfVar20[4];
    pfVar7 = (float *)pfVar20[8];
    pfVar8 = (float *)pfVar20[0xc];
    fVar2 = (pfVar8[2] - pfVar23[2]) * (pfVar7[1] - pfVar23[1]) -
            (pfVar8[1] - pfVar23[1]) * (pfVar7[2] - pfVar23[2]);
    fVar1 = (pfVar7[2] - pfVar23[2]) * (*pfVar8 - *pfVar23) -
            (pfVar8[2] - pfVar23[2]) * (*pfVar7 - *pfVar23);
    fVar19 = (pfVar8[1] - pfVar23[1]) * (*pfVar7 - *pfVar23) -
             (pfVar7[1] - pfVar23[1]) * (*pfVar8 - *pfVar23);
    fVar3 = *pfVar23 - DAT_01b055e0;
    fVar4 = pfVar23[1] - DAT_01b055e4;
    fVar21 = pfVar23[2] - DAT_01b055e8;
    fVar5 = *pfVar7 - DAT_01b055e0;
    fVar6 = pfVar7[1] - DAT_01b055e4;
    fVar22 = pfVar7[2] - DAT_01b055e8;
    fVar10 = *pfVar8 - DAT_01b055e0;
    fVar11 = pfVar8[1] - DAT_01b055e4;
    fVar16 = pfVar8[2] - DAT_01b055e8;
    fVar17 = (fVar10 * fVar1 - fVar11 * fVar2) * fVar22 +
             (fVar16 * fVar2 - fVar19 * fVar10) * fVar6 + (fVar11 * fVar19 - fVar16 * fVar1) * fVar5
    ;
    fVar16 = (fVar1 * fVar3 - fVar4 * fVar2) * fVar16 +
             (fVar21 * fVar2 - fVar19 * fVar3) * fVar11 + (fVar4 * fVar19 - fVar21 * fVar1) * fVar10
    ;
    fVar21 = (fVar5 * fVar1 - fVar6 * fVar2) * fVar21 +
             fVar4 * (fVar22 * fVar2 - fVar19 * fVar5) + (fVar6 * fVar19 - fVar22 * fVar1) * fVar3;
    fVar22 = fVar16 + fVar17 + fVar21;
    fVar19 = 0.0;
    if (fVar22 != 0.0) {
      fVar19 = (float)((int)((int)fVar22 + 0x7f800000U ^ (uint)fVar22) >> 0x1f &
                      0x7f000000U - (int)fVar22);
      fVar19 = (2.0 - fVar19 * fVar22) * fVar19;
      fVar19 = (2.0 - fVar19 * fVar22) * fVar19;
      fVar19 = fVar19 * (2.0 - fVar19 * fVar22);
    }
    fVar17 = fVar19 * fVar17;
    fVar16 = fVar16 * fVar19;
    fVar21 = fVar21 * fVar19;
    if ((bVar18) || (bVar18 = true, (0.0 <= fVar21 && 0.0 <= fVar16) && 0.0 <= fVar17)) break;
    pfVar23 = (float *)(param_1 + 0xf70);
    iVar9 = *(int *)(param_1 + 0x10);
    local_104 = DAT_01b05820;
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      pfVar20 = (float *)pfVar23[8];
      pfVar7 = (float *)pfVar23[4];
      pfVar8 = (float *)pfVar23[0xc];
      fVar3 = *pfVar20 - *pfVar7;
      fVar16 = pfVar20[1] - pfVar7[1];
      fVar1 = pfVar20[2] - pfVar7[2];
      fVar10 = *pfVar8 - *pfVar20;
      fVar2 = pfVar8[1] - pfVar20[1];
      fVar17 = pfVar8[2] - pfVar20[2];
      fVar19 = fVar17 * fVar16 - fVar2 * fVar1;
      fVar22 = fVar1 * fVar10 - fVar17 * fVar3;
      fVar21 = fVar2 * fVar3 - fVar16 * fVar10;
      fVar6 = fVar21 * fVar16 - fVar22 * fVar1;
      fVar4 = fVar1 * fVar19 - fVar21 * fVar3;
      fVar5 = fVar22 * fVar3 - fVar16 * fVar19;
      fVar3 = fVar2 * fVar21 - fVar22 * fVar17;
      fVar1 = fVar17 * fVar19 - fVar21 * fVar10;
      fVar2 = fVar10 * fVar22 - fVar2 * fVar19;
      fVar17 = (pfVar7[1] - pfVar8[1]) * fVar21 - fVar22 * (pfVar7[2] - pfVar8[2]);
      fVar16 = (pfVar7[2] - pfVar8[2]) * fVar19 - fVar21 * (*pfVar7 - *pfVar8);
      fVar19 = (*pfVar7 - *pfVar8) * fVar22 - (pfVar7[1] - pfVar8[1]) * fVar19;
      fVar22 = fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6;
      fVar21 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
      fVar21 = fVar21 * 1.5 - fVar21 * fVar22 * 0.5 * fVar21 * fVar21;
      fVar10 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar22 * 0.5;
      fVar21 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
      fVar22 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
      fVar22 = fVar22 * 1.5 - fVar22 * fVar21 * 0.5 * fVar22 * fVar22;
      fVar11 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar21 * 0.5;
      fVar21 = fVar19 * fVar19 + fVar16 * fVar16 + fVar17 * fVar17;
      fVar22 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
      fVar22 = fVar22 * 1.5 - fVar22 * fVar21 * 0.5 * fVar22 * fVar22;
      fVar21 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar21 * 0.5;
      fVar22 = fVar10 * fVar5 * pfVar7[2] + pfVar7[1] * fVar4 * fVar10 + *pfVar7 * fVar10 * fVar6;
      fVar1 = fVar11 * fVar2 * pfVar20[2] + fVar1 * fVar11 * pfVar20[1] + fVar11 * fVar3 * *pfVar20;
      fVar21 = fVar21 * fVar17 * *pfVar8 + pfVar8[1] * fVar16 * fVar21 + pfVar8[2] * fVar19 * fVar21
      ;
      if (fVar22 <= fVar1) {
        fVar1 = fVar22;
      }
      fVar22 = DAT_01b055e0;
      if (fVar21 <= DAT_01b055e0) {
        fVar22 = fVar21;
      }
      if (fVar1 <= fVar22) {
        fVar22 = fVar1;
      }
      if (local_104 < fVar22 - pfVar23[0x10]) {
        param_2 = pfVar23;
        local_104 = fVar22 - pfVar23[0x10];
      }
      pfVar23 = pfVar23 + 0x14;
      pfVar20 = param_2;
    }
  }
  fVar10 = pfVar20[4];
  fVar11 = pfVar20[8];
  fVar12 = pfVar20[0xc];
  fVar22 = *(float *)((int)fVar10 + 0x14);
  uVar13 = *(undefined4 *)((int)fVar10 + 0x10);
  fVar19 = *(float *)((int)fVar10 + 0x18);
  fVar1 = *(float *)((int)fVar10 + 0x1c);
  fVar2 = *(float *)((int)fVar11 + 0x14);
  fVar3 = *(float *)((int)fVar11 + 0x18);
  fVar4 = *(float *)((int)fVar11 + 0x1c);
  fVar5 = *(float *)((int)fVar12 + 0x14);
  param_3[8] = fVar21 * *(float *)((int)fVar12 + 0x10) +
               fVar16 * *(float *)((int)fVar11 + 0x10) + *(float *)((int)fVar10 + 0x10) * fVar17;
  fVar6 = *(float *)((int)fVar12 + 0x18);
  param_3[9] = fVar5 * fVar21 + fVar2 * fVar16 + fVar22 * fVar17;
  param_3[10] = fVar6 * fVar21 + fVar3 * fVar16 + fVar19 * fVar17;
  param_3[0xb] = fVar21 * *(float *)((int)fVar12 + 0x1c) + fVar4 * fVar16 + fVar1 * fVar17;
  puVar14 = *(undefined4 **)(in_ECX + 100);
  puVar15 = *(undefined4 **)(in_ECX + 0x68);
  *puVar14 = uVar13;
  puVar14[1] = *(undefined4 *)((int)fVar10 + 0x14);
  puVar14[2] = *(undefined4 *)((int)fVar10 + 0x18);
  puVar14[3] = *(undefined4 *)((int)fVar10 + 0x1c);
  *puVar15 = *(undefined4 *)((int)fVar10 + 0x20);
  puVar15[1] = *(undefined4 *)((int)fVar10 + 0x24);
  puVar15[2] = *(undefined4 *)((int)fVar10 + 0x28);
  puVar15[3] = *(undefined4 *)((int)fVar10 + 0x2c);
  puVar14[4] = *(undefined4 *)((int)fVar11 + 0x10);
  puVar14[5] = *(undefined4 *)((int)fVar11 + 0x14);
  puVar14[6] = *(undefined4 *)((int)fVar11 + 0x18);
  puVar14[7] = *(undefined4 *)((int)fVar11 + 0x1c);
  puVar15[4] = *(undefined4 *)((int)fVar11 + 0x20);
  puVar15[5] = *(undefined4 *)((int)fVar11 + 0x24);
  puVar15[6] = *(undefined4 *)((int)fVar11 + 0x28);
  puVar15[7] = *(undefined4 *)((int)fVar11 + 0x2c);
  puVar14[8] = *(undefined4 *)((int)fVar12 + 0x10);
  puVar14[9] = *(undefined4 *)((int)fVar12 + 0x14);
  puVar14[10] = *(undefined4 *)((int)fVar12 + 0x18);
  puVar14[0xb] = *(undefined4 *)((int)fVar12 + 0x1c);
  puVar15[8] = *(undefined4 *)((int)fVar12 + 0x20);
  puVar15[9] = *(undefined4 *)((int)fVar12 + 0x24);
  puVar15[10] = *(undefined4 *)((int)fVar12 + 0x28);
  puVar15[0xb] = *(undefined4 *)((int)fVar12 + 0x2c);
  fVar21 = *param_2;
  *(undefined4 *)(in_ECX + 0x70) = 3;
  param_3[4] = -fVar21;
  param_3[5] = -param_2[1];
  param_3[6] = -param_2[2];
  param_3[7] = -param_2[3];
  *param_3 = -param_2[0x10];
  return;
}


// rea decompile_all
// name: FUN_00b866b0
// address: 0xb866b0
// body: available
// range: 0xb866b0-0xb86ac1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b866b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint *in_ECX;
  uint uVar18;
  uint uVar19;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar17 = *in_ECX;
  uVar19 = in_ECX[1];
  uVar16 = uVar19;
  uVar18 = uVar17;
  while( true ) {
    iVar1 = *(int *)(uVar18 + 8);
    iVar2 = *(int *)(uVar18 + 0xc);
    fVar8 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x20);
    fVar13 = *(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x24);
    iVar3 = *(int *)(uVar18 + 0x10);
    fVar9 = *(float *)(iVar2 + 0x28) - *(float *)(iVar1 + 0x28);
    fVar14 = *(float *)(iVar3 + 0x20) - *(float *)(iVar1 + 0x20);
    fVar11 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
    fVar12 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
    fVar10 = fVar12 * fVar13 - fVar11 * fVar9;
    fVar9 = fVar9 * fVar14 - fVar12 * fVar8;
    fVar8 = fVar11 * fVar8 - fVar13 * fVar14;
    fVar8 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
    if (0.0 < fVar8) {
      fVar8 = SQRT(fVar8);
    }
    else {
      fVar8 = 0.0;
    }
    *(float *)(param_1 + 0x24) = fVar8 + *(float *)(param_1 + 0x24);
    FUN_00b52430(uVar18,&local_20,1);
    iVar1 = *(int *)(uVar18 + 8 + uVar16 * 4);
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
    uVar5 = *(undefined4 *)(iVar1 + 0x24);
    uVar6 = *(undefined4 *)(iVar1 + 0x28);
    uVar7 = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
    iVar1 = *(int *)(uVar18 + 8);
    iVar2 = *(int *)(uVar18 + 0xc);
    fVar8 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x20);
    fVar13 = *(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x24);
    iVar3 = *(int *)(uVar18 + 0x10);
    fVar9 = *(float *)(iVar2 + 0x28) - *(float *)(iVar1 + 0x28);
    fVar14 = *(float *)(iVar3 + 0x20) - *(float *)(iVar1 + 0x20);
    fVar11 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
    fVar12 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
    fVar10 = fVar12 * fVar13 - fVar11 * fVar9;
    fVar9 = fVar9 * fVar14 - fVar12 * fVar8;
    fVar8 = fVar11 * fVar8 - fVar13 * fVar14;
    fVar8 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
    if (0.0 < fVar8) {
      fVar8 = SQRT(fVar8);
    }
    else {
      fVar8 = 0.0;
    }
    FUN_00b52430(uVar18,&local_30,1);
    iVar1 = *(int *)(uVar18 + 8 + uVar16 * 4);
    *(undefined4 *)(iVar1 + 0x20) = uVar4;
    *(undefined4 *)(iVar1 + 0x24) = uVar5;
    *(undefined4 *)(iVar1 + 0x28) = uVar6;
    *(undefined4 *)(iVar1 + 0x2c) = uVar7;
    if (DAT_01b057f0 < fVar8) {
      fVar9 = local_28 * local_18 + local_2c * local_1c + local_30 * local_20;
      if (*(float *)(param_1 + 0x20) <= fVar9) {
        fVar9 = *(float *)(param_1 + 0x20);
      }
      *(float *)(param_1 + 0x20) = fVar9;
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) + fVar8;
    }
    uVar18 = *(uint *)(uVar18 + 0x14 + (0x12 >> ((char)uVar16 * '\x02' & 0x1fU) & 3U) * 4);
    uVar16 = uVar18 & 3;
    uVar18 = uVar18 & 0xfffffffc;
    if (uVar18 == 0) break;
    if (uVar16 + uVar18 == uVar19 + uVar17) {
      return CONCAT31((int3)(uVar16 + uVar18 >> 8),1);
    }
  }
  uVar17 = *(uint *)(uVar17 + 0x14 + uVar19 * 4);
  bVar15 = (byte)uVar17 & 3;
  uVar17 = uVar17 & 0xfffffffc;
  for (uVar19 = uVar17; uVar19 != 0; uVar19 = uVar19 & 0xfffffffc) {
    uVar17 = 9 >> bVar15 * '\x02' & 3;
    iVar1 = *(int *)(uVar19 + 8);
    iVar2 = *(int *)(uVar19 + 0xc);
    fVar8 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x20);
    fVar13 = *(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x24);
    iVar3 = *(int *)(uVar19 + 0x10);
    fVar9 = *(float *)(iVar2 + 0x28) - *(float *)(iVar1 + 0x28);
    fVar14 = *(float *)(iVar3 + 0x20) - *(float *)(iVar1 + 0x20);
    fVar11 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
    fVar12 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
    fVar10 = fVar12 * fVar13 - fVar11 * fVar9;
    fVar9 = fVar9 * fVar14 - fVar12 * fVar8;
    fVar8 = fVar11 * fVar8 - fVar13 * fVar14;
    fVar8 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
    if (0.0 < fVar8) {
      fVar8 = SQRT(fVar8);
    }
    else {
      fVar8 = 0.0;
    }
    *(float *)(param_1 + 0x24) = fVar8 + *(float *)(param_1 + 0x24);
    FUN_00b52430(uVar19,&local_30,1);
    iVar1 = *(int *)(uVar19 + 8 + uVar17 * 4);
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
    uVar5 = *(undefined4 *)(iVar1 + 0x24);
    uVar6 = *(undefined4 *)(iVar1 + 0x28);
    uVar7 = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
    iVar1 = *(int *)(uVar19 + 8);
    iVar2 = *(int *)(uVar19 + 0xc);
    fVar8 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x20);
    fVar13 = *(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x24);
    iVar3 = *(int *)(uVar19 + 0x10);
    fVar9 = *(float *)(iVar2 + 0x28) - *(float *)(iVar1 + 0x28);
    fVar14 = *(float *)(iVar3 + 0x20) - *(float *)(iVar1 + 0x20);
    fVar11 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
    fVar12 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
    fVar10 = fVar12 * fVar13 - fVar11 * fVar9;
    fVar9 = fVar9 * fVar14 - fVar12 * fVar8;
    fVar8 = fVar11 * fVar8 - fVar13 * fVar14;
    fVar8 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
    if (0.0 < fVar8) {
      fVar8 = SQRT(fVar8);
    }
    else {
      fVar8 = 0.0;
    }
    FUN_00b52430(uVar19,&local_20,1);
    iVar1 = *(int *)(uVar19 + 8 + uVar17 * 4);
    *(undefined4 *)(iVar1 + 0x20) = uVar4;
    *(undefined4 *)(iVar1 + 0x24) = uVar5;
    *(undefined4 *)(iVar1 + 0x28) = uVar6;
    *(undefined4 *)(iVar1 + 0x2c) = uVar7;
    if (DAT_01b057f0 < fVar8) {
      fVar9 = local_18 * local_28 + local_1c * local_2c + local_20 * local_30;
      if (*(float *)(param_1 + 0x20) <= fVar9) {
        fVar9 = *(float *)(param_1 + 0x20);
      }
      *(float *)(param_1 + 0x20) = fVar9;
      *(float *)(param_1 + 0x28) = fVar8 + *(float *)(param_1 + 0x28);
    }
    uVar19 = *(uint *)(uVar19 + 0x14 + uVar17 * 4);
    uVar17 = uVar19 & 3;
    bVar15 = (byte)uVar17;
  }
  return CONCAT31((int3)(uVar17 >> 8),1);
}


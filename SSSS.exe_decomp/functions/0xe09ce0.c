// rea decompile_all
// name: FUN_00e09ce0
// address: 0xe09ce0
// body: available
// range: 0xe09ce0-0xe0a067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e09ce0(int param_1)

{
  float fVar1;
  int *piVar2;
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
  int iVar13;
  float fVar14;
  float unaff_EBX;
  float unaff_ESI;
  int *piVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  uint uStack_a4;
  int iStack_a0;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [12];
  float fStack_74;
  float fStack_70;
  float fStack_64;
  float fStack_60;
  int aiStack_48 [17];
  
  piVar2 = *(int **)(param_1 + 0xc);
  iVar13 = (**(code **)(*piVar2 + 0x10))();
  if ((iVar13 == 1) || (iVar13 == 2)) {
    fVar3 = *(float *)(param_1 + 0x18);
    uStack_a4 = DAT_01b057f0;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0xe0) + 0x30))(auStack_80);
    piVar16 = aiStack_48;
    piVar15 = piVar2 + 8;
    for (iVar13 = 0xc; piVar16 = piVar16 + 1, iVar13 != 0; iVar13 = iVar13 + -1) {
      *piVar16 = *piVar15;
      piVar15 = piVar15 + 1;
    }
    FUN_009cac20();
    FUN_009cd190(aiStack_48 + 1);
    fVar1 = *(float *)((int)fVar3 + 0x1ac);
    if (unaff_EBX < fVar1) {
      uStack_a4 = (int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1;
    }
    (**(code **)(*(int *)(iStack_a0 + 0xe0) + 0x30))(auStack_84);
    piVar16 = piVar2 + 0x18;
    piVar15 = aiStack_48;
    for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
      *piVar15 = *piVar16;
      piVar16 = piVar16 + 1;
      piVar15 = piVar15 + 1;
    }
    FUN_009cac20();
    FUN_009cd190(aiStack_48);
    fVar18 = fStack_60 + fStack_70 + fStack_64 + fStack_74;
    fVar1 = *(float *)(uStack_a4 + 0x1ac);
    if (unaff_ESI < fVar1) {
      fVar14 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
      fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
      fVar18 = (2.0 - fVar14 * fVar1) * fVar14 * fVar18;
    }
    fVar7 = (float)piVar2[0x14] - *(float *)(iStack_a0 + 0x170);
    fVar8 = (float)piVar2[0x15] - *(float *)(iStack_a0 + 0x174);
    fVar9 = (float)piVar2[0x16] - *(float *)(iStack_a0 + 0x178);
    fVar1 = *(float *)(iStack_a0 + 0x17c);
    fVar6 = fVar9 * (float)piVar2[10] + (float)piVar2[9] * fVar8 + (float)piVar2[8] * fVar7;
    fVar10 = (float)piVar2[0x24] - *(float *)(uStack_a4 + 0x170);
    fVar11 = (float)piVar2[0x25] - *(float *)(uStack_a4 + 0x174);
    fVar12 = (float)piVar2[0x26] - *(float *)(uStack_a4 + 0x178);
    fVar14 = *(float *)(uStack_a4 + 0x17c);
    fVar4 = fVar12 * (float)piVar2[0x1a] +
            fVar10 * (float)piVar2[0x18] + (float)piVar2[0x19] * fVar11;
    fVar5 = fVar18 + fVar3;
    fVar17 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                    0x7f000000U - (int)fVar5);
    fVar17 = (2.0 - fVar17 * fVar5) * fVar17;
    fVar17 = (2.0 - fVar17 * fVar5) * fVar17;
    fVar17 = (2.0 - fVar17 * fVar5) * fVar17;
    fVar5 = fVar6 - fVar4;
    fVar6 = fVar5 * fVar18 * fVar17 - fVar6;
    fVar4 = -fVar5 * fVar3 * fVar17 - fVar4;
    piVar2[0x14] = (int)(*(float *)(iStack_a0 + 0x170) + (float)piVar2[8] * fVar6 + fVar7);
    piVar2[0x15] = (int)(*(float *)(iStack_a0 + 0x174) + (float)piVar2[9] * fVar6 + fVar8);
    piVar2[0x16] = (int)(*(float *)(iStack_a0 + 0x178) + fVar6 * (float)piVar2[10] + fVar9);
    piVar2[0x17] = (int)((float)piVar2[0xb] * fVar6 + ((float)piVar2[0x17] - fVar1) +
                        *(float *)(iStack_a0 + 0x17c));
    piVar2[0x24] = (int)(fVar4 * (float)piVar2[0x18] + fVar10 + *(float *)(uStack_a4 + 0x170));
    piVar2[0x25] = (int)(*(float *)(uStack_a4 + 0x174) + (float)piVar2[0x19] * fVar4 + fVar11);
    piVar2[0x26] = (int)(fVar4 * (float)piVar2[0x1a] + fVar12 + *(float *)(uStack_a4 + 0x178));
    piVar2[0x27] = (int)((float)piVar2[0x1b] * fVar4 + ((float)piVar2[0x27] - fVar14) +
                        *(float *)(uStack_a4 + 0x17c));
  }
  return;
}


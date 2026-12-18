// rea decompile_all
// name: FUN_004543a0
// address: 0x4543a0
// body: available
// range: 0x4543a0-0x4546f5 inclusive
// range: 0x454700-0x4548f9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004543a0(void)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_EAX;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_a8;
  int local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  
  sVar3 = *(short *)(in_EAX + 100);
  if ((1 < sVar3) && ((*(int *)(in_EAX + 0x6c) != 0 || (sVar3 != 2)))) {
    if (sVar3 < 1) {
      iVar9 = 0;
    }
    else {
      iVar9 = (((int)*(short *)(in_EAX + 0x66) + (int)*(short *)(in_EAX + 0x68)) %
              (int)*(short *)(in_EAX + 0x68)) * 0x140 + *(int *)(in_EAX + 0x5c);
    }
    if (sVar3 < 2) {
      iVar11 = 0;
    }
    else {
      iVar11 = ((*(short *)(in_EAX + 0x66) + -1 + (int)*(short *)(in_EAX + 0x68)) %
               (int)*(short *)(in_EAX + 0x68)) * 0x140 + *(int *)(in_EAX + 0x5c);
    }
    if (sVar3 < 3) {
      local_a8 = 0;
    }
    else {
      local_a8 = ((*(short *)(in_EAX + 0x66) + -2 + (int)*(short *)(in_EAX + 0x68)) %
                 (int)*(short *)(in_EAX + 0x68)) * 0x140 + *(int *)(in_EAX + 0x5c);
    }
    pfVar13 = (float *)(iVar9 + 0xc0);
    pfVar14 = (float *)(iVar11 + 0x80);
    local_a4 = 2;
    do {
      pfVar1 = (float *)((iVar9 - iVar11) + (int)pfVar14);
      fVar5 = *pfVar1;
      fVar6 = pfVar1[1];
      fVar7 = pfVar1[2];
      fVar8 = pfVar1[3];
      local_90 = *pfVar14 - fVar5;
      fStack_8c = pfVar14[1] - fVar6;
      fStack_88 = pfVar14[2] - fVar7;
      fStack_84 = pfVar14[3] - fVar8;
      if (local_a8 != 0) {
        fVar4 = pfVar14[3];
        pfVar1 = (float *)((local_a8 - iVar11) + (int)pfVar14);
        fVar18 = pfVar1[3];
        fVar17 = *pfVar14 - *pfVar1;
        fVar19 = pfVar14[1] - pfVar1[1];
        fVar20 = pfVar14[2] - pfVar1[2];
        fVar15 = (float10)FUN_004133b0(fStack_8c * fStack_8c + local_90 * local_90 +
                                       fStack_88 * fStack_88);
        fVar16 = (float10)FUN_004133b0(fVar19 * fVar19 + fVar17 * fVar17 + fVar20 * fVar20);
        fVar2 = (float)((float10)(float)fVar15 / (fVar16 + (float10)(float)fVar15));
        local_90 = (fVar17 - local_90) * fVar2 + local_90;
        fStack_8c = (fVar19 - fStack_8c) * fVar2 + fStack_8c;
        fStack_88 = (fVar20 - fStack_88) * fVar2 + fStack_88;
        fStack_84 = ((fVar4 - fVar18) - fStack_84) * fVar2 + fStack_84;
        if (local_90 * local_90 + fStack_8c * fStack_8c + fStack_88 * fStack_88 < 0.01) {
          local_90 = *pfVar14 - fVar5;
          fStack_8c = pfVar14[1] - fVar6;
          fStack_88 = pfVar14[2] - fVar7;
          fStack_84 = pfVar14[3] - fVar8;
        }
      }
      *pfVar13 = local_90;
      pfVar13[1] = fStack_8c;
      pfVar13[2] = fStack_88;
      pfVar13[3] = fStack_84;
      pfVar14 = pfVar14 + 4;
      pfVar13 = pfVar13 + 4;
      local_a4 = local_a4 + -1;
    } while (local_a4 != 0);
    iVar11 = (int)*(short *)(in_EAX + 100);
    iVar9 = iVar11 + -3;
    if ((iVar9 < 0) || (iVar11 <= iVar9)) {
      iVar9 = 0;
    }
    else {
      iVar9 = (((*(short *)(in_EAX + 0x66) - iVar9) + (int)*(short *)(in_EAX + 0x68)) %
              (int)*(short *)(in_EAX + 0x68)) * 0x140 + *(int *)(in_EAX + 0x5c);
    }
    iVar10 = iVar11 + -2;
    if ((iVar10 < 0) || (iVar11 <= iVar10)) {
      iVar10 = 0;
    }
    else {
      iVar10 = (((*(short *)(in_EAX + 0x66) - iVar10) + (int)*(short *)(in_EAX + 0x68)) %
               (int)*(short *)(in_EAX + 0x68)) * 0x140 + *(int *)(in_EAX + 0x5c);
    }
    iVar12 = iVar11 + -1;
    if ((iVar12 < 0) || (iVar11 <= iVar12)) {
      iVar11 = 0;
    }
    else {
      iVar11 = (((*(short *)(in_EAX + 0x66) - iVar12) + (int)*(short *)(in_EAX + 0x68)) %
               (int)*(short *)(in_EAX + 0x68)) * 0x140 + *(int *)(in_EAX + 0x5c);
    }
    iVar12 = iVar9 - iVar11;
    pfVar14 = (float *)(iVar11 + 0xc0);
    pfVar13 = (float *)(iVar10 + 0x80);
    local_a8 = 2;
    do {
      fVar5 = *pfVar13;
      fVar6 = pfVar13[1];
      fVar7 = pfVar13[2];
      fVar8 = pfVar13[3];
      pfVar1 = (float *)((iVar11 - iVar10) + (int)pfVar13);
      local_a0 = *(float *)((iVar11 - iVar10) + (int)pfVar13) - fVar5;
      fStack_9c = pfVar1[1] - fVar6;
      fStack_98 = pfVar1[2] - fVar7;
      fStack_94 = pfVar1[3] - fVar8;
      if (iVar9 != 0) {
        fVar4 = *(float *)((int)pfVar1 + iVar12 + 0xc);
        fVar18 = *(float *)((int)pfVar1 + iVar12) - fVar5;
        fVar17 = *(float *)((int)pfVar1 + iVar12 + 4) - fVar6;
        fVar19 = *(float *)((int)pfVar1 + iVar12 + 8) - fVar7;
        fVar15 = (float10)FUN_004133b0(fStack_9c * fStack_9c + local_a0 * local_a0 +
                                       fStack_98 * fStack_98);
        fVar16 = (float10)FUN_004133b0(fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19);
        fVar2 = (float)((float10)(float)fVar15 / (fVar16 + (float10)(float)fVar15));
        local_a0 = (fVar18 - local_a0) * fVar2 + local_a0;
        fStack_9c = (fVar17 - fStack_9c) * fVar2 + fStack_9c;
        fStack_98 = (fVar19 - fStack_98) * fVar2 + fStack_98;
        fStack_94 = ((fVar4 - fVar8) - fStack_94) * fVar2 + fStack_94;
        if (local_a0 * local_a0 + fStack_9c * fStack_9c + fStack_98 * fStack_98 < 0.01) {
          local_a0 = *pfVar1 - fVar5;
          fStack_9c = pfVar1[1] - fVar6;
          fStack_98 = pfVar1[2] - fVar7;
          fStack_94 = pfVar1[3] - fVar8;
        }
      }
      *pfVar14 = local_a0;
      pfVar14[1] = fStack_9c;
      pfVar14[2] = fStack_98;
      pfVar14[3] = fStack_94;
      pfVar13 = pfVar13 + 4;
      pfVar14 = pfVar14 + 4;
      local_a8 = local_a8 + -1;
    } while (local_a8 != 0);
  }
  return;
}


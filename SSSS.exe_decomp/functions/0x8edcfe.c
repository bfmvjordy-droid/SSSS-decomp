// rea decompile_all
// name: FUN_008edcfe
// address: 0x8edcfe
// body: available
// range: 0x8edcfe-0x8ede52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008edcfe(int *param_1,int *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int iVar36;
  float *pfVar37;
  int iVar38;
  int local_18;
  uint local_14;
  
  local_14 = 0;
  if ((param_3 & 0xfffffff0) != 0) {
    local_18 = ((param_3 & 0xfffffff0) - 1 >> 4) + 1;
    local_14 = local_18 * 0x10;
    iVar36 = 0x20;
    do {
      iVar3 = *param_2;
      iVar4 = param_2[1];
      pfVar37 = (float *)(iVar36 + 0x10 + iVar4);
      fVar28 = *pfVar37;
      fVar29 = pfVar37[1];
      fVar30 = pfVar37[2];
      fVar31 = pfVar37[3];
      pfVar37 = (float *)(iVar36 + -0x20 + iVar4);
      fVar1 = *pfVar37;
      fVar2 = pfVar37[1];
      fVar6 = pfVar37[2];
      fVar7 = pfVar37[3];
      pfVar37 = (float *)(iVar36 + -0x10 + iVar4);
      fVar8 = *pfVar37;
      fVar9 = pfVar37[1];
      fVar10 = pfVar37[2];
      fVar11 = pfVar37[3];
      pfVar37 = (float *)(iVar36 + iVar4);
      fVar32 = *pfVar37;
      fVar33 = pfVar37[1];
      fVar34 = pfVar37[2];
      fVar35 = pfVar37[3];
      pfVar37 = (float *)(iVar36 + -0x20 + iVar3);
      fVar12 = *pfVar37;
      fVar13 = pfVar37[1];
      fVar14 = pfVar37[2];
      fVar15 = pfVar37[3];
      pfVar37 = (float *)(iVar36 + -0x10 + iVar3);
      fVar16 = *pfVar37;
      fVar17 = pfVar37[1];
      fVar18 = pfVar37[2];
      fVar19 = pfVar37[3];
      pfVar37 = (float *)(iVar36 + iVar3);
      fVar20 = *pfVar37;
      fVar21 = pfVar37[1];
      fVar22 = pfVar37[2];
      fVar23 = pfVar37[3];
      pfVar37 = (float *)(iVar36 + 0x10 + iVar3);
      fVar24 = *pfVar37;
      fVar25 = pfVar37[1];
      fVar26 = pfVar37[2];
      fVar27 = pfVar37[3];
      pfVar37 = (float *)(*param_1 + -0x20 + iVar36);
      *pfVar37 = (fVar1 + fVar12) * 0.5;
      pfVar37[1] = (fVar2 + fVar13) * 0.5;
      pfVar37[2] = (fVar6 + fVar14) * 0.5;
      pfVar37[3] = (fVar7 + fVar15) * 0.5;
      pfVar37 = (float *)(param_1[1] + -0x20 + iVar36);
      *pfVar37 = (fVar12 - fVar1) * 0.5;
      pfVar37[1] = (fVar13 - fVar2) * 0.5;
      pfVar37[2] = (fVar14 - fVar6) * 0.5;
      pfVar37[3] = (fVar15 - fVar7) * 0.5;
      pfVar37 = (float *)(*param_1 + -0x10 + iVar36);
      *pfVar37 = (fVar8 + fVar16) * 0.5;
      pfVar37[1] = (fVar9 + fVar17) * 0.5;
      pfVar37[2] = (fVar10 + fVar18) * 0.5;
      pfVar37[3] = (fVar11 + fVar19) * 0.5;
      pfVar37 = (float *)(param_1[1] + -0x10 + iVar36);
      *pfVar37 = (fVar16 - fVar8) * 0.5;
      pfVar37[1] = (fVar17 - fVar9) * 0.5;
      pfVar37[2] = (fVar18 - fVar10) * 0.5;
      pfVar37[3] = (fVar19 - fVar11) * 0.5;
      pfVar37 = (float *)(*param_1 + iVar36);
      *pfVar37 = (fVar32 + fVar20) * 0.5;
      pfVar37[1] = (fVar33 + fVar21) * 0.5;
      pfVar37[2] = (fVar34 + fVar22) * 0.5;
      pfVar37[3] = (fVar35 + fVar23) * 0.5;
      pfVar37 = (float *)(param_1[1] + iVar36);
      *pfVar37 = (fVar20 - fVar32) * 0.5;
      pfVar37[1] = (fVar21 - fVar33) * 0.5;
      pfVar37[2] = (fVar22 - fVar34) * 0.5;
      pfVar37[3] = (fVar23 - fVar35) * 0.5;
      pfVar37 = (float *)(*param_1 + 0x10 + iVar36);
      *pfVar37 = (fVar28 + fVar24) * 0.5;
      pfVar37[1] = (fVar29 + fVar25) * 0.5;
      pfVar37[2] = (fVar30 + fVar26) * 0.5;
      pfVar37[3] = (fVar31 + fVar27) * 0.5;
      pfVar37 = (float *)(param_1[1] + 0x10 + iVar36);
      *pfVar37 = (fVar24 - fVar28) * 0.5;
      pfVar37[1] = (fVar25 - fVar29) * 0.5;
      pfVar37[2] = (fVar26 - fVar30) * 0.5;
      pfVar37[3] = (fVar27 - fVar31) * 0.5;
      iVar36 = iVar36 + 0x40;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  if (local_14 < param_3) {
    iVar36 = param_2[1];
    iVar3 = *param_2;
    iVar4 = *param_1;
    iVar5 = param_1[1];
    iVar38 = param_3 - local_14;
    pfVar37 = (float *)(iVar36 + local_14 * 4);
    do {
      fVar1 = *(float *)((iVar3 - iVar36) + (int)pfVar37);
      fVar2 = *pfVar37;
      *(float *)((iVar4 - iVar36) + (int)pfVar37) = (fVar2 + fVar1) * 0.5;
      *(float *)((iVar5 - iVar36) + (int)pfVar37) = (fVar1 - fVar2) * 0.5;
      pfVar37 = pfVar37 + 1;
      iVar38 = iVar38 + -1;
    } while (iVar38 != 0);
  }
  return;
}


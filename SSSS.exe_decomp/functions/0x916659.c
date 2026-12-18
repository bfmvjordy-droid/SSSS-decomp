// rea decompile_all
// name: FUN_00916659
// address: 0x916659
// body: available
// range: 0x916659-0x9169d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00916659(uint param_1,float param_2,float param_3,void *param_4,void *param_5,void *param_6
                 ,void *param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  int unaff_ESI;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST1;
  float10 fVar17;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined *local_10;
  uint local_c;
  uint local_8;
  
  iVar11 = param_1 * 2;
  if (iVar11 == 0x80) {
    local_8 = 3;
    local_10 = &DAT_01851f88;
  }
  else if (iVar11 == 0x100) {
    local_8 = 5;
    local_10 = &DAT_01851ff0;
  }
  else if (iVar11 == 0x200) {
    local_8 = 7;
    local_10 = &DAT_01852058;
  }
  else if (iVar11 == 0x400) {
    local_8 = 0xd;
    local_10 = &DAT_018520c0;
  }
  else {
    local_8 = 0x1a;
    local_10 = &DAT_01852128;
  }
  local_c = 0;
  if (param_1 != 0) {
    local_1c = -(local_8 / 2);
    local_18 = local_8 - local_8 / 2;
    do {
      fVar3 = 1e-20;
      uVar9 = local_1c;
      if ((int)local_1c < 0) {
        uVar9 = 0;
      }
      local_14 = local_18;
      if ((int)param_1 < (int)local_18) {
        local_14 = param_1;
      }
      if (uVar9 < local_14) {
        pfVar14 = (float *)(local_10 + ((uVar9 - local_14) + local_8) * 4);
        do {
          iVar11 = uVar9 * 4;
          uVar9 = uVar9 + 1;
          fVar2 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          fVar3 = *(float *)((int)param_4 + iVar11) * fVar2 + fVar3;
        } while (uVar9 < local_14);
      }
      uVar9 = local_c + 1;
      *(float *)(unaff_ESI + local_c * 4) = fVar3;
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
      local_c = uVar9;
    } while (uVar9 < param_1);
  }
  uVar9 = 0;
  if (param_1 != 0) {
    pauVar10 = (undefined1 (*) [16])((int)param_4 + 0x10);
    do {
      auVar21 = divps(*pauVar10,*(undefined1 (*) [16])((unaff_ESI - (int)param_4) + (int)pauVar10));
      auVar22 = divps(pauVar10[-1],*(undefined1 (*) [16])(unaff_ESI + uVar9 * 4));
      pauVar10[-1] = auVar22;
      *pauVar10 = auVar21;
      uVar9 = uVar9 + 8;
      pauVar10 = pauVar10 + 2;
    } while (uVar9 < param_1);
  }
  if (param_2 == 1.0) {
    memcpy(param_6,param_4,param_1 << 2);
    memcpy(param_7,param_5,param_1 << 2);
  }
  else {
    FUN_009164d8(param_2,param_4,param_5,param_6);
  }
  if (param_3 == 1.0) {
    uVar9 = 0;
    if (param_1 != 0) {
      pfVar14 = (float *)((int)param_6 + 0x10);
      do {
        pfVar1 = (float *)((unaff_ESI - (int)param_6) + (int)pfVar14);
        fVar3 = *pfVar1;
        fVar2 = pfVar1[1];
        fVar4 = pfVar1[2];
        fVar5 = pfVar1[3];
        pfVar1 = (float *)(unaff_ESI + uVar9 * 4);
        fVar6 = pfVar1[1];
        fVar7 = pfVar1[2];
        fVar8 = pfVar1[3];
        pfVar14[-4] = *pfVar1 * pfVar14[-4];
        pfVar14[-3] = fVar6 * pfVar14[-3];
        pfVar14[-2] = fVar7 * pfVar14[-2];
        pfVar14[-1] = fVar8 * pfVar14[-1];
        *pfVar14 = fVar3 * *pfVar14;
        pfVar14[1] = fVar2 * pfVar14[1];
        pfVar14[2] = fVar4 * pfVar14[2];
        pfVar14[3] = fVar5 * pfVar14[3];
        uVar9 = uVar9 + 8;
        pfVar14 = pfVar14 + 8;
      } while (uVar9 < param_1);
    }
  }
  else {
    param_2 = (float)FUN_00e6bc26();
    if (param_1 <= (uint)param_2) {
      param_2 = (float)param_1;
    }
    local_c = 0;
    if (((uint)param_2 & 0xfffffffc) != 0) {
      local_1c = (((uint)param_2 & 0xfffffffc) - 1 >> 2) + 1;
      local_c = local_1c * 4;
      pfVar14 = (float *)((int)param_6 + 8);
      do {
        iVar11 = FUN_00e6bbf0();
        fVar17 = extraout_ST1 - (float10)iVar11;
        fVar3 = *(float *)(unaff_ESI + iVar11 * 4 + 4);
        fVar18 = extraout_ST0;
        iVar11 = FUN_00e6bbf0();
        fVar2 = *(float *)(unaff_ESI + iVar11 * 4 + 4);
        fVar19 = extraout_ST1_00;
        iVar12 = FUN_00e6bbf0();
        fVar4 = *(float *)(unaff_ESI + iVar12 * 4 + 4);
        fVar16 = extraout_ST0_00;
        fVar20 = extraout_ST1_01;
        iVar13 = FUN_00e6bbf0();
        pfVar1 = (float *)(unaff_ESI + iVar13 * 4);
        fVar15 = (float10)*pfVar1;
        fVar5 = pfVar1[1];
        pfVar14[-2] = (float)((((float10)fVar3 - fVar16) * fVar20 + fVar16) * (float10)pfVar14[-2]);
        pfVar14[-1] = (float)((((float10)fVar2 - extraout_ST1_02) *
                               (float10)(float)(fVar18 - (float10)iVar11) + extraout_ST1_02) *
                             (float10)pfVar14[-1]);
        *pfVar14 = (float)((((float10)fVar4 - extraout_ST0_01) *
                            (float10)(float)(fVar17 - (float10)iVar12) + extraout_ST0_01) *
                          (float10)*pfVar14);
        local_1c = local_1c + -1;
        pfVar14[1] = (float)((((float10)fVar5 - fVar15) * (fVar19 - (float10)iVar13) + fVar15) *
                            (float10)pfVar14[1]);
        pfVar14 = pfVar14 + 4;
      } while (local_1c != 0);
    }
    for (; local_c < (uint)param_2; local_c = local_c + 1) {
      iVar11 = FUN_00e6bbf0();
      pfVar14 = (float *)(unaff_ESI + iVar11 * 4);
      fVar16 = (float10)*pfVar14;
      *(float *)((int)param_6 + local_c * 4) =
           (float)(((extraout_ST1_03 - (float10)iVar11) * ((float10)pfVar14[1] - fVar16) + fVar16) *
                  (float10)*(float *)((int)param_6 + local_c * 4));
    }
    memset((void *)((int)param_6 + (int)param_2 * 4),0,(param_1 - (int)param_2) * 4);
  }
  return;
}


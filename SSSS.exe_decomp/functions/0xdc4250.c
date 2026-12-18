// rea decompile_all
// name: FUN_00dc4250
// address: 0xdc4250
// body: available
// range: 0xdc4250-0xdc4332 inclusive
// range: 0xdc433e-0xdc49a4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc4329 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdc432e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00dc4250(int param_1,float *param_2,int param_3,uint param_4)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ushort uVar17;
  int iVar18;
  float *in_ECX;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  char *pcVar22;
  uint local_224;
  undefined1 local_210 [524];
  
  local_224 = (uint)*(byte *)((int)in_ECX[0x15] + 1 +
                             (uint)*(byte *)((int)in_ECX[0x12] + param_1 * 4) * 2);
  if ((int)param_4 <= (int)local_224) {
    local_224 = param_4;
  }
  puVar1 = (ushort *)((int)in_ECX[0x15] + (uint)*(byte *)((int)in_ECX[0x12] + param_1 * 4) * 2);
  uVar19 = (uint)puVar1[1];
  uVar4 = *puVar1 >> 4;
  uVar17 = uVar4 & 3;
  if ((uVar4 & 3) == 0) {
    iVar18 = (int)in_ECX[0x14] + uVar19 * 8;
    iVar20 = 0;
    if (0 < (int)(local_224 - 1)) {
      fVar14 = in_ECX[7] * 0.0 + in_ECX[3];
      fVar5 = *in_ECX;
      fVar6 = in_ECX[1];
      fVar7 = in_ECX[2];
      fVar8 = in_ECX[4];
      fVar2 = in_ECX[5];
      fVar3 = in_ECX[6];
      pfVar21 = (float *)(param_3 + 0x18);
      do {
        uVar19 = *(uint *)(iVar18 + 4 + iVar20 * 8);
        uVar9 = *(uint *)(iVar18 + iVar20 * 8);
        uVar10 = *(uint *)(iVar18 + 8 + iVar20 * 8);
        uVar11 = *(uint *)(iVar18 + 8 + iVar20 * 8);
        uVar12 = *(uint *)(iVar18 + 0xc + iVar20 * 8);
        pfVar21[-6] = (float)(*(uint *)(iVar18 + iVar20 * 8) & 0x1fffff) * fVar8 + fVar5;
        iVar20 = iVar20 + 2;
        pfVar21[-5] = (float)(uVar9 >> 0x15 | (uVar19 & 0x3ff) << 0xb) * fVar2 + fVar6;
        pfVar21[-4] = (float)(uVar19 >> 10) * fVar3 + fVar7;
        pfVar21[-3] = fVar14;
        pfVar21[-2] = (float)(uVar10 & 0x1fffff) * fVar8 + fVar5;
        pfVar21[-1] = fVar2 * (float)(uVar11 >> 0x15 | (uVar12 & 0x3ff) << 0xb) + fVar6;
        *pfVar21 = (float)(uVar12 >> 10) * fVar3 + fVar7;
        pfVar21[1] = fVar14;
        pfVar21 = pfVar21 + 8;
      } while (iVar20 < (int)(local_224 - 1));
    }
    if (iVar20 < (int)local_224) {
      uVar19 = *(uint *)(iVar18 + iVar20 * 8);
      uVar9 = *(uint *)(iVar18 + 4 + iVar20 * 8);
      pfVar21 = (float *)(iVar20 * 0x10 + param_3);
      *pfVar21 = (float)(*(uint *)(iVar18 + iVar20 * 8) & 0x1fffff) * in_ECX[4] + *in_ECX;
      pfVar21[1] = (float)(uVar19 >> 0x15 | (uVar9 & 0x3ff) << 0xb) * in_ECX[5] + in_ECX[1];
      pfVar21[2] = (float)(uVar9 >> 10) * in_ECX[6] + in_ECX[2];
      pfVar21[3] = in_ECX[7] * 0.0 + in_ECX[3];
      return local_224;
    }
  }
  else {
    if (uVar17 != 1) {
      if (uVar17 != 2) {
        FUN_009b79a0(local_210,0x200);
        pcVar22 = " not implemented";
        uVar19 = *(ushort *)
                  ((int)in_ECX[0x15] + (uint)*(byte *)((int)in_ECX[0x12] + param_1 * 4) * 2) >> 4 &
                 3;
        FUN_009b7f80("Compression method #");
        FUN_009b8040(uVar19);
        FUN_009b7f80(pcVar22);
        iVar18 = FUN_009b7920(0x902f09ed,local_210,
                              "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                              ,499);
        if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar13 = (code *)swi(3);
        uVar19 = (*pcVar13)();
        return uVar19;
      }
      fVar5 = *param_2;
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      fVar2 = (param_2[4] - *param_2) * DAT_01ed3cd0;
      iVar18 = (int)in_ECX[0x14] + uVar19 * 8;
      fVar3 = (param_2[5] - param_2[1]) * DAT_01ed3cd4;
      uVar19 = 0;
      fVar14 = (param_2[6] - param_2[2]) * DAT_01ed3cd8;
      fVar15 = (param_2[7] - param_2[3]) * DAT_01ed3cdc;
      if (0 < (int)(local_224 - 1)) {
        fVar16 = fVar15 * 0.0 + fVar8;
        pfVar21 = (float *)(param_3 + 0x18);
        do {
          uVar4 = *(ushort *)(iVar18 + 6 + ((uVar19 & 0xfffffffc) - (uVar19 & 3)) * 2);
          uVar17 = *(ushort *)(iVar18 + 6 + ((uVar19 + 1 & 0xfffffffc) - (uVar19 + 1 & 3)) * 2);
          pfVar21[-6] = (float)(uVar4 & 0x1f) * fVar2 + fVar5;
          uVar19 = uVar19 + 2;
          pfVar21[-5] = fVar3 * (float)(uVar4 >> 5 & 0x1f) + fVar6;
          pfVar21[-4] = fVar14 * (float)(uVar4 >> 10) + fVar7;
          pfVar21[-3] = fVar16;
          pfVar21[-2] = (float)(uVar17 & 0x1f) * fVar2 + fVar5;
          pfVar21[-1] = fVar3 * (float)(uVar17 >> 5 & 0x1f) + fVar6;
          *pfVar21 = fVar14 * (float)(uVar17 >> 10) + fVar7;
          pfVar21[1] = fVar16;
          pfVar21 = pfVar21 + 8;
        } while ((int)uVar19 < (int)(local_224 - 1));
      }
      if ((int)uVar19 < (int)local_224) {
        pfVar21 = (float *)(param_3 + uVar19 * 0x10);
        uVar4 = *(ushort *)(iVar18 + 6 + ((uVar19 & 0xfffffffc) - (uVar19 & 3)) * 2);
        *pfVar21 = fVar2 * (float)(uVar4 & 0x1f) + fVar5;
        pfVar21[1] = fVar3 * (float)(uVar4 >> 5 & 0x1f) + fVar6;
        pfVar21[2] = fVar14 * (float)(uVar4 >> 10) + fVar7;
        pfVar21[3] = fVar15 * 0.0 + fVar8;
        return local_224;
      }
      return local_224;
    }
    fVar5 = *param_2;
    fVar6 = param_2[1];
    fVar7 = param_2[2];
    fVar8 = param_2[3];
    fVar2 = (param_2[4] - *param_2) * DAT_01ed3cc0;
    iVar18 = (int)in_ECX[0x14] + uVar19 * 8;
    fVar3 = (param_2[5] - param_2[1]) * DAT_01ed3cc4;
    iVar20 = 0;
    fVar14 = DAT_01ed3cc8 * (param_2[6] - param_2[2]);
    fVar15 = DAT_01ed3ccc * (param_2[7] - param_2[3]);
    if (0 < (int)(local_224 - 1)) {
      fVar16 = fVar15 * 0.0 + fVar8;
      pfVar21 = (float *)(param_3 + 0x18);
      do {
        uVar19 = *(uint *)(iVar18 + 4 + iVar20 * 4);
        uVar9 = *(uint *)(iVar18 + 4 + (iVar20 - (iVar20 + 1U & 1)) * 4);
        pfVar21[-6] = (float)(uVar19 & 0x7ff) * fVar2 + fVar5;
        iVar20 = iVar20 + 2;
        pfVar21[-5] = fVar3 * (float)(uVar19 >> 0xb & 0x7ff) + fVar6;
        pfVar21[-4] = (float)(uVar19 >> 0x16) * fVar14 + fVar7;
        pfVar21[-3] = fVar16;
        pfVar21[-2] = (float)(uVar9 & 0x7ff) * fVar2 + fVar5;
        pfVar21[-1] = fVar3 * (float)(uVar9 >> 0xb & 0x7ff) + fVar6;
        *pfVar21 = (float)(uVar9 >> 0x16) * fVar14 + fVar7;
        pfVar21[1] = fVar16;
        pfVar21 = pfVar21 + 8;
      } while (iVar20 < (int)(local_224 - 1));
    }
    if (iVar20 < (int)local_224) {
      pfVar21 = (float *)(param_3 + iVar20 * 0x10);
      uVar19 = *(uint *)(iVar18 + 4 + iVar20 * 4);
      *pfVar21 = fVar2 * (float)(uVar19 & 0x7ff) + fVar5;
      pfVar21[1] = fVar3 * (float)(uVar19 >> 0xb & 0x7ff) + fVar6;
      pfVar21[2] = fVar14 * (float)(uVar19 >> 0x16) + fVar7;
      pfVar21[3] = fVar15 * 0.0 + fVar8;
      return local_224;
    }
  }
  return local_224;
}


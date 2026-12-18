// rea decompile_all
// name: FUN_00d09610
// address: 0xd09610
// body: available
// range: 0xd09610-0xd0a0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd0a07b with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xd0a080 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00d09610(uint param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  code *pcVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  int in_ECX;
  int *piVar23;
  float *pfVar24;
  int iVar25;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  LPVOID local_214;
  int aiStack_210 [131];
  
  local_214 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)local_214 + 4);
  if (puVar4 < *(undefined4 **)((int)local_214 + 0xc)) {
    *puVar4 = "TtSCS::getChildShape";
    uVar13 = rdtsc();
    puVar4[1] = (int)uVar13;
    *(undefined4 **)((int)local_214 + 4) = puVar4 + 3;
  }
  uVar21 = *(uint *)(in_ECX + 8);
  pfVar24 = (float *)((param_1 >> (*(byte *)(in_ECX + 4) & 0x1f)) * 0x40 + *(int *)(in_ECX + 0xc));
  fVar5 = pfVar24[3];
  piVar19 = (int *)pfVar24[0xc];
  if (((uint)fVar5 & 1) == 0) {
    piVar19 = (int *)(**(code **)(*piVar19 + 0x3c))();
    piVar19 = (int *)(**(code **)(*piVar19 + 0x14))(uVar21 & param_1,param_2);
  }
  if (((uint)fVar5 & 2) != 0) {
    cVar3 = (char)piVar19[2];
    piVar23 = piVar19 + 2;
    switch(cVar3) {
    case '\0':
    case '\x01':
    case '\x03':
    case '\x04':
    case '\x05':
    case '\n':
    case '\v':
      if (param_2 == piVar19) {
        piVar20 = aiStack_210 + 2;
        iVar22 = 0x10;
        iVar25 = (int)piVar19 - (int)piVar20;
        do {
          piVar20[-2] = *(int *)(iVar25 + (int)piVar20);
          piVar20[-1] = piVar23[-1];
          *piVar20 = *piVar23;
          piVar20[1] = piVar23[1];
          iVar22 = iVar22 + -1;
          piVar23 = piVar23 + 4;
          piVar20 = piVar20 + 4;
        } while (0 < iVar22);
        piVar19 = aiStack_210;
      }
      if (cVar3 == '\n') {
        fVar8 = pfVar24[8] * (float)piVar19[8];
        fVar11 = pfVar24[9] * (float)piVar19[9];
        fVar9 = pfVar24[10] * (float)piVar19[10];
        fVar5 = pfVar24[7];
        piVar23 = (int *)piVar19[6];
        fVar2 = fVar5 * fVar5 - _DAT_01b056e0;
        fVar10 = fVar9 * pfVar24[6] + fVar11 * pfVar24[5] + fVar8 * pfVar24[4];
        fVar1 = pfVar24[5];
        fVar6 = pfVar24[6];
        fVar7 = pfVar24[4];
        fStack_250 = *pfVar24 +
                     ((fVar9 * pfVar24[5] - fVar11 * pfVar24[6]) * fVar5 +
                     fVar10 * pfVar24[4] + fVar2 * fVar8) * 2.0;
        fStack_24c = pfVar24[1] +
                     ((pfVar24[6] * fVar8 - fVar9 * pfVar24[4]) * fVar5 +
                     fVar10 * pfVar24[5] + fVar11 * fVar2) * 2.0;
        fStack_248 = pfVar24[2] +
                     ((fVar11 * pfVar24[4] - fVar8 * pfVar24[5]) * fVar5 +
                     pfVar24[6] * fVar10 + fVar9 * fVar2) * 2.0;
        fStack_244 = (fVar5 * 0.0 + fVar10 * pfVar24[7] + pfVar24[0xb] * (float)piVar19[0xb] * fVar2
                     ) * 2.0 + pfVar24[3];
        fVar5 = pfVar24[7];
        fStack_240 = DAT_01b057cc * fVar7 +
                     DAT_01b057c0 * fVar5 + (DAT_01b057c8 * fVar1 - DAT_01b057c4 * fVar6);
        fStack_23c = DAT_01b057cc * fVar1 +
                     DAT_01b057c4 * fVar5 + (DAT_01b057c0 * fVar6 - DAT_01b057c8 * fVar7);
        fStack_238 = DAT_01b057cc * fVar6 +
                     DAT_01b057c8 * fVar5 + (DAT_01b057c4 * fVar7 - DAT_01b057c0 * fVar1);
        fStack_234 = DAT_01b057cc * fVar5 -
                     (DAT_01b057c8 * fVar6 + fVar7 * DAT_01b057c0 + DAT_01b057c4 * fVar1);
        fStack_230 = DAT_01b055f0 * pfVar24[8];
        fStack_22c = pfVar24[9] * DAT_01b055f4;
        fStack_228 = pfVar24[10] * DAT_01b055f8;
        fStack_224 = pfVar24[0xb] * DAT_01b055fc;
      }
      else if (cVar3 == '\v') {
        piVar23 = (int *)piVar19[6];
        fVar1 = (float)piVar19[8] * pfVar24[8];
        fVar10 = pfVar24[9] * (float)piVar19[9];
        fVar9 = pfVar24[10] * (float)piVar19[10];
        fVar5 = pfVar24[7];
        fVar2 = fVar5 * fVar5 - _DAT_01b056e0;
        fVar11 = fVar9 * pfVar24[6] + fVar10 * pfVar24[5] + fVar1 * pfVar24[4];
        fStack_250 = *pfVar24 +
                     ((fVar9 * pfVar24[5] - fVar10 * pfVar24[6]) * fVar5 +
                     fVar11 * pfVar24[4] + fVar2 * fVar1) * 2.0;
        fVar6 = pfVar24[4];
        fStack_24c = pfVar24[1] +
                     ((fVar1 * pfVar24[6] - fVar9 * pfVar24[4]) * fVar5 +
                     pfVar24[5] * fVar11 + fVar10 * fVar2) * 2.0;
        fVar7 = pfVar24[5];
        fVar8 = pfVar24[6];
        fStack_248 = pfVar24[2] +
                     ((fVar10 * pfVar24[4] - pfVar24[5] * fVar1) * fVar5 +
                     fVar11 * pfVar24[6] + fVar9 * fVar2) * 2.0;
        fVar9 = (float)piVar19[0xe];
        fVar10 = (float)piVar19[0xc];
        fStack_244 = (fVar5 * 0.0 + fVar11 * pfVar24[7] + pfVar24[0xb] * (float)piVar19[0xb] * fVar2
                     ) * 2.0 + pfVar24[3];
        fVar11 = (float)piVar19[0xd];
        fVar5 = pfVar24[7];
        fVar1 = (float)piVar19[0xf];
        fStack_240 = fVar6 * fVar1 + fVar10 * fVar5 + (fVar9 * fVar7 - fVar11 * fVar8);
        fStack_23c = fVar7 * fVar1 + fVar11 * fVar5 + (fVar8 * fVar10 - fVar9 * fVar6);
        fStack_238 = fVar8 * fVar1 + fVar9 * fVar5 + (fVar6 * fVar11 - fVar7 * fVar10);
        fStack_234 = fVar1 * fVar5 - (fVar9 * fVar8 + fVar7 * fVar11 + fVar6 * fVar10);
        fStack_230 = pfVar24[8] * (float)piVar19[0x10];
        fStack_22c = pfVar24[9] * (float)piVar19[0x11];
        fStack_228 = pfVar24[10] * (float)piVar19[0x12];
        fStack_224 = pfVar24[0xb] * (float)piVar19[0x13];
      }
      else {
        FUN_006108d0(pfVar24);
        piVar23 = piVar19;
      }
      uVar21 = (**(code **)(*piVar23 + 0x4c))();
      uVar21 = uVar21 >> 4;
      if (uVar21 != 0) {
        iVar22 = (int)(param_2 + 0x18) - (int)piVar23;
        do {
          *(int *)((int)piVar23 + iVar22) = *piVar23;
          *(int *)((int)piVar23 + iVar22 + 4) = piVar23[1];
          *(int *)((int)piVar23 + iVar22 + 8) = piVar23[2];
          *(int *)((int)piVar23 + iVar22 + 0xc) = piVar23[3];
          piVar23 = piVar23 + 4;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
      piVar19 = param_2;
      if (param_2 != (int *)0x0) {
        FUN_00bc0700(param_2 + 0x18,&fStack_250,0);
      }
      break;
    case '\x02':
      fVar14 = pfVar24[8] * (float)piVar19[8];
      fVar17 = pfVar24[9] * (float)piVar19[9];
      fVar15 = pfVar24[10] * (float)piVar19[10];
      fVar5 = pfVar24[0xb];
      fVar1 = pfVar24[7];
      fVar18 = fVar1 * fVar1 - _DAT_01b056e0;
      fVar16 = fVar15 * pfVar24[6] + fVar17 * pfVar24[5] + fVar14 * pfVar24[4];
      fVar6 = pfVar24[5];
      fVar7 = pfVar24[6];
      fVar8 = pfVar24[7];
      fVar9 = pfVar24[6];
      fVar10 = pfVar24[4];
      fVar11 = pfVar24[4];
      fVar2 = pfVar24[5];
      piVar19[8] = (int)(((fVar15 * pfVar24[5] - fVar17 * pfVar24[6]) * fVar1 +
                         fVar16 * pfVar24[4] + fVar18 * fVar14) * 2.0 + *pfVar24);
      piVar19[9] = (int)(((fVar9 * fVar14 - fVar15 * fVar10) * fVar1 +
                         fVar16 * fVar6 + fVar17 * fVar18) * 2.0 + pfVar24[1]);
      piVar19[10] = (int)(((fVar17 * fVar11 - fVar14 * fVar2) * fVar1 +
                          fVar16 * fVar7 + fVar15 * fVar18) * 2.0 + pfVar24[2]);
      piVar19[0xb] = (int)((fVar1 * 0.0 + fVar16 * fVar8 + fVar5 * (float)piVar19[0xb] * fVar18) *
                           2.0 + pfVar24[3]);
      fVar15 = (float)piVar19[0xc] * pfVar24[8];
      fVar17 = pfVar24[9] * (float)piVar19[0xd];
      fVar16 = pfVar24[10] * (float)piVar19[0xe];
      fVar5 = pfVar24[0xb];
      fVar1 = pfVar24[7];
      fVar18 = fVar1 * fVar1 - _DAT_01b056e0;
      fVar14 = fVar16 * pfVar24[6] + fVar17 * pfVar24[5] + fVar15 * pfVar24[4];
      fVar6 = pfVar24[5];
      fVar7 = pfVar24[6];
      fVar8 = pfVar24[7];
      fVar9 = pfVar24[6];
      fVar10 = pfVar24[4];
      fVar11 = pfVar24[4];
      fVar2 = pfVar24[5];
      piVar19[0xc] = (int)(((fVar16 * pfVar24[5] - fVar17 * pfVar24[6]) * fVar1 +
                           fVar14 * pfVar24[4] + fVar18 * fVar15) * 2.0 + *pfVar24);
      piVar19[0xd] = (int)(((fVar15 * fVar9 - fVar16 * fVar10) * fVar1 +
                           fVar14 * fVar6 + fVar17 * fVar18) * 2.0 + pfVar24[1]);
      piVar19[0xe] = (int)(((fVar17 * fVar11 - fVar15 * fVar2) * fVar1 +
                           fVar14 * fVar7 + fVar16 * fVar18) * 2.0 + pfVar24[2]);
      piVar19[0xf] = (int)((fVar1 * 0.0 + fVar14 * fVar8 + fVar18 * fVar5 * (float)piVar19[0xf]) *
                           2.0 + pfVar24[3]);
      fVar15 = pfVar24[8] * (float)piVar19[0x10];
      fVar17 = pfVar24[9] * (float)piVar19[0x11];
      fVar16 = pfVar24[10] * (float)piVar19[0x12];
      fVar5 = pfVar24[0xb];
      fVar1 = pfVar24[7];
      fVar18 = fVar1 * fVar1 - _DAT_01b056e0;
      fVar14 = fVar16 * pfVar24[6] + fVar17 * pfVar24[5] + fVar15 * pfVar24[4];
      fVar6 = pfVar24[5];
      fVar7 = pfVar24[6];
      fVar8 = pfVar24[7];
      fVar9 = pfVar24[6];
      fVar10 = pfVar24[4];
      fVar11 = pfVar24[4];
      fVar2 = pfVar24[5];
      piVar19[0x10] =
           (int)(((fVar16 * pfVar24[5] - fVar17 * pfVar24[6]) * fVar1 +
                 fVar14 * pfVar24[4] + fVar18 * fVar15) * 2.0 + *pfVar24);
      piVar19[0x11] =
           (int)(((fVar15 * fVar9 - fVar16 * fVar10) * fVar1 + fVar14 * fVar6 + fVar17 * fVar18) *
                 2.0 + pfVar24[1]);
      piVar19[0x12] =
           (int)(((fVar17 * fVar11 - fVar15 * fVar2) * fVar1 + fVar14 * fVar7 + fVar16 * fVar18) *
                 2.0 + pfVar24[2]);
      piVar19[0x13] =
           (int)((fVar1 * 0.0 + fVar14 * fVar8 + fVar18 * fVar5 * (float)piVar19[0x13]) * 2.0 +
                pfVar24[3]);
      break;
    default:
      FUN_009b79a0(aiStack_210,0x200);
      FUN_009b7f80("Unhandled child shape");
      iVar22 = FUN_009b7920(0x5e986a2d,aiStack_210,
                            "Collide\\StaticCompound\\hkpStaticCompoundShape.cpp",0x2f4);
      if (iVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar12 = (code *)swi(3);
      piVar19 = (int *)(*pcVar12)();
      return piVar19;
    }
  }
  puVar4 = *(undefined4 **)((int)local_214 + 4);
  if (puVar4 < *(undefined4 **)((int)local_214 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar13 = rdtsc();
    puVar4[1] = (int)uVar13;
    *(undefined4 **)((int)local_214 + 4) = puVar4 + 3;
  }
  return piVar19;
}


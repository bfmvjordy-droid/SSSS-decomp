// rea decompile_all
// name: FUN_00d11930
// address: 0xd11930
// body: available
// range: 0xd11930-0xd11e8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd119ba with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xd119bf to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d11930(undefined4 *param_1,float *param_2)

{
  uint uVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  char cVar7;
  char *pcVar8;
  byte bVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  float fVar16;
  float *pfVar17;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined1 local_275;
  uint local_274;
  float local_270 [8];
  undefined4 auStack_250 [4];
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_220;
  undefined1 local_210 [524];
  
  iVar11 = **(int **)(in_ECX + 8);
  pfVar17 = local_270;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar17 = *param_2;
    param_2 = param_2 + 1;
    pfVar17 = pfVar17 + 1;
  }
  puVar19 = param_1;
  puVar15 = param_1;
  while (puVar6 = puVar19, puVar6 != *(undefined4 **)(in_ECX + 0x1c)) {
    if (puVar6 == (undefined4 *)0x0) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80("Parent hkpCdBody not found");
      iVar11 = FUN_009b7920(0x68a784a,local_210,
                            "Y:\\NightlyJobs\\20141121-01\\Source\\Physics2012/Internal/Collide/StaticCompound/hkpStaticCompoundShape_Internals.inl"
                            ,0x224);
      if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    puVar15 = puVar6;
    puVar19 = (undefined4 *)puVar6[3];
  }
  local_274 = puVar15[1];
  if (local_274 == 0xffffffff) {
    local_274 = 0;
  }
  iVar10 = *(int *)(in_ECX + 0xc);
  bVar9 = *(byte *)(iVar11 + 0x18);
  puVar19 = *(undefined4 **)(in_ECX + 0x1c);
  *puVar19 = *puVar15;
  uVar18 = iVar10 << (bVar9 & 0x1f) | local_274;
  puVar19[1] = uVar18;
  puVar19 = *(undefined4 **)(in_ECX + 0x1c);
  *puVar15 = *puVar19;
  puVar15[1] = puVar19[1];
  puVar15[2] = puVar19[2];
  puVar15[3] = puVar19[3];
  if ((*(int **)(in_ECX + 8))[0xd] != 0) {
    iVar11 = **(int **)(in_ECX + 8);
    if (iVar11 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = iVar11 + 0x14;
    }
    pcVar8 = (char *)(**(code **)**(undefined4 **)(*(int *)(in_ECX + 8) + 0x34))
                               (&local_275,*(int *)(in_ECX + 8) + 0x10,iVar11,uVar18);
    if (*pcVar8 == '\0') {
      return;
    }
  }
  if (*(char *)(in_ECX + 0x14) != '\0') {
    iVar11 = *(int *)(in_ECX + 0x10);
    uVar1 = *(uint *)(iVar11 + 0xc);
    if ((uVar1 & 0x10) != 0) {
      return;
    }
    if (local_274 < 0x25) {
      if ((uVar1 & 0x20) == 0) goto LAB_00d11ab3;
      if (local_274 < 0xd) {
        bVar9 = (char)local_274 + 0xb;
      }
      else {
        iVar11 = iVar11 + 0x20;
        bVar9 = (char)local_274 - 0xd;
      }
      bVar20 = (*(uint *)(iVar11 + 0xc) & 1 << (bVar9 & 0x1f) & 0xc0ffffff) == 0;
    }
    else {
      if ((uVar1 & 0x40) == 0) goto LAB_00d11ab3;
      cVar7 = FUN_00d93f40(uVar18);
      bVar20 = cVar7 == '\0';
    }
    if (!bVar20) {
      return;
    }
  }
LAB_00d11ab3:
  if (*(char *)(in_ECX + 0x15) != '\0') {
    puVar15 = *(undefined4 **)(in_ECX + 0x10);
    puVar19 = auStack_250;
    for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar19 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar19 = puVar19 + 1;
    }
    pfVar17 = (float *)param_1[2];
    fVar12 = (float)((int)((int)fStack_230 + 0x7f800000U ^ (uint)fStack_230) >> 0x1f &
                    0x7f000000U - (int)fStack_230);
    fVar12 = (2.0 - fVar12 * fStack_230) * fVar12;
    fVar12 = (2.0 - fVar12 * fStack_230) * fVar12;
    fVar13 = (float)((int)((int)fStack_22c + 0x7f800000U ^ (uint)fStack_22c) >> 0x1f &
                    0x7f000000U - (int)fStack_22c);
    fVar13 = fVar13 * (2.0 - fStack_22c * fVar13);
    fVar13 = (2.0 - fStack_22c * fVar13) * fVar13;
    fVar14 = (float)((int)((int)fStack_228 + 0x7f800000U ^ (uint)fStack_228) >> 0x1f &
                    0x7f000000U - (int)fStack_228);
    fVar14 = (2.0 - fVar14 * fStack_228) * fVar14;
    fVar14 = (2.0 - fVar14 * fStack_228) * fVar14;
    fVar12 = (local_270[0] * *pfVar17 + pfVar17[1] * local_270[1] + pfVar17[2] * local_270[2]) *
             (2.0 - fVar12 * fStack_230) * fVar12;
    fVar13 = fVar13 * (2.0 - fStack_22c * fVar13) *
             (pfVar17[4] * local_270[0] + pfVar17[5] * local_270[1] + pfVar17[6] * local_270[2]);
    fVar14 = fVar14 * (2.0 - fVar14 * fStack_228) *
             (pfVar17[10] * local_270[2] + pfVar17[9] * local_270[1] + pfVar17[8] * local_270[0]);
    fVar16 = fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12;
    fVar3 = 0.0;
    if (0.0 < fVar16) {
      fVar3 = fVar16 * 0.5;
      fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
      fVar16 = fVar16 * 1.5 - fVar16 * fVar3 * fVar16 * fVar16;
      fVar16 = fVar16 * 1.5 - fVar16 * fVar3 * fVar16 * fVar16;
      fVar3 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar3;
    }
    fVar12 = fVar12 * fVar3;
    fVar13 = fVar13 * fVar3;
    fVar14 = fVar14 * fVar3;
    fVar5 = fStack_234 * fStack_234 - _DAT_01b056e0;
    fVar4 = fStack_238 * fVar14 + fStack_23c * fVar13 + fStack_240 * fVar12;
    fStack_220 = fStack_23c * fVar14 - fStack_238 * fVar13;
    fVar16 = (fStack_234 * fStack_220 + fStack_240 * fVar4 + fVar12 * fVar5) * 2.0;
    fVar3 = (fStack_234 * (fStack_238 * fVar12 - fStack_240 * fVar14) +
            fStack_23c * fVar4 + fVar13 * fVar5) * 2.0;
    fVar13 = (fStack_234 * (fStack_240 * fVar13 - fStack_23c * fVar12) +
             fStack_238 * fVar4 + fVar14 * fVar5) * 2.0;
    local_270[0] = pfVar17[8] * fVar13 + fVar3 * pfVar17[4] + fVar16 * *pfVar17;
    local_270[1] = pfVar17[9] * fVar13 + pfVar17[5] * fVar3 + pfVar17[1] * fVar16;
    local_270[2] = pfVar17[10] * fVar13 + pfVar17[6] * fVar3 + pfVar17[2] * fVar16;
    local_270[3] = pfVar17[7] * fVar3 + pfVar17[3] * fVar16 + pfVar17[0xb] * fVar13;
  }
  (**(code **)**(undefined4 **)(in_ECX + 0x18))(param_1,local_270);
  return;
}


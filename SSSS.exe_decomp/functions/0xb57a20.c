// rea decompile_all
// name: FUN_00b57a20
// address: 0xb57a20
// body: available
// range: 0xb57a20-0xb5808e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb57a7e with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb57a83 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b57a20(undefined4 param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  uint uVar10;
  int in_ECX;
  float fVar11;
  float local_29c;
  float local_298 [2];
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float *local_260;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 local_210 [524];
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("assignVertexNormals not called");
    iVar7 = FUN_009b7920(0x672b48d7,local_210,"GeometryProcessing\\Mesh\\hkgpMesh.cpp",0x3c9);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  local_298[0] = DAT_01b057d0;
  local_260 = (float *)0x0;
  local_280 = 0.0;
  local_27c = 0.0;
  local_278 = 0.0;
  local_274 = 0.0;
  if (param_3 == '\0') {
    local_260 = (float *)0x0;
    for (pfVar8 = *(float **)(in_ECX + 0x1c); pfVar8 != (float *)0x0; pfVar8 = (float *)*pfVar8) {
      fVar9 = pfVar8[2];
      local_240 = *(undefined4 *)((int)fVar9 + 0x20);
      local_23c = *(undefined4 *)((int)fVar9 + 0x24);
      local_238 = *(undefined4 *)((int)fVar9 + 0x28);
      local_234 = *(undefined4 *)((int)fVar9 + 0x2c);
      fVar9 = pfVar8[3];
      local_230 = *(undefined4 *)((int)fVar9 + 0x20);
      local_22c = *(undefined4 *)((int)fVar9 + 0x24);
      local_228 = *(undefined4 *)((int)fVar9 + 0x28);
      local_224 = *(undefined4 *)((int)fVar9 + 0x2c);
      fVar9 = pfVar8[4];
      local_220 = *(undefined4 *)((int)fVar9 + 0x20);
      local_21c = *(undefined4 *)((int)fVar9 + 0x24);
      local_218 = *(undefined4 *)((int)fVar9 + 0x28);
      local_214 = *(undefined4 *)((int)fVar9 + 0x2c);
      FUN_00b358c0(&local_29c,param_1,&local_240,&local_230,&local_220,&local_250,&local_290);
      if (local_29c < local_298[0]) {
        local_298[0] = local_29c;
        local_280 = local_250;
        local_27c = local_24c;
        local_278 = local_248;
        local_274 = local_244;
        local_270 = local_290;
        local_26c = local_28c;
        local_268 = local_288;
        local_264 = local_284;
        local_260 = pfVar8;
      }
    }
  }
  else {
    pfVar8 = (float *)FUN_00b8c160(&local_29c,*(undefined4 *)(in_ECX + 0x2c),param_1,&local_280,
                                   local_298);
    local_298[0] = *pfVar8;
  }
  fVar9 = 0.0;
  if (ABS(local_298[0]) < DAT_01b057f0) {
    local_298[0] = fVar9;
  }
  if (local_260 == (float *)0x0) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[4] = 0.0;
    param_2[5] = 0.0;
    param_2[6] = 0.0;
    param_2[7] = 0.0;
    param_2[8] = 0.0;
    param_2[9] = 0.0;
    param_2[10] = 0.0;
    param_2[0xb] = 0.0;
    param_2[0x10] = DAT_01b057d0;
    fVar9 = DAT_01b055f0;
    param_2[0x12] = 0.0;
    param_2[0x11] = fVar9;
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = 0.0;
      DAT_0246d4b4 = 0.0;
    }
    param_2[0x13] = DAT_0246d4b0;
    param_2[0x14] = DAT_0246d4b4;
    return;
  }
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  fVar11 = DAT_01b055d0;
  *param_2 = local_280;
  param_2[0x11] = fVar11;
  param_2[1] = local_27c;
  param_2[0x10] = local_298[0];
  param_2[2] = local_278;
  param_2[3] = local_274;
  param_2[8] = local_270;
  param_2[9] = local_26c;
  param_2[10] = local_268;
  param_2[0xb] = local_264;
  fVar11 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  if (-fVar11 < 0.0) {
    if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
      fVar9 = fVar11 * 0.5;
      fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
      fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
      fVar11 = fVar11 * 1.5 - fVar11 * fVar9 * fVar11 * fVar11;
      fVar9 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar9;
    }
    *param_2 = *param_2 * fVar9;
    param_2[1] = fVar9 * param_2[1];
    param_2[2] = param_2[2] * fVar9;
    param_2[3] = fVar9 * param_2[3];
  }
  bVar5 = 0;
  if (local_26c != 0.0) {
    bVar5 = 2;
  }
  bVar6 = 0;
  if (local_268 != 0.0) {
    bVar6 = 4;
  }
  fVar11 = local_260[2];
  fVar9 = param_2[8];
  fVar1 = local_260[4];
  fVar2 = local_260[3];
  param_2[0xc] = *(float *)((int)fVar11 + 0x20) * fVar9;
  param_2[0xd] = *(float *)((int)fVar11 + 0x24) * fVar9;
  param_2[0xe] = *(float *)((int)fVar11 + 0x28) * fVar9;
  param_2[0xf] = fVar9 * *(float *)((int)fVar11 + 0x2c);
  fVar3 = local_260[3];
  fVar9 = param_2[9];
  param_2[0xc] = fVar9 * *(float *)((int)fVar3 + 0x20) + param_2[0xc];
  param_2[0xd] = *(float *)((int)fVar3 + 0x24) * fVar9 + param_2[0xd];
  param_2[0xe] = *(float *)((int)fVar3 + 0x28) * fVar9 + param_2[0xe];
  param_2[0xf] = fVar9 * *(float *)((int)fVar3 + 0x2c) + param_2[0xf];
  fVar3 = local_260[4];
  fVar9 = param_2[10];
  param_2[0xc] = *(float *)((int)fVar3 + 0x20) * fVar9 + param_2[0xc];
  param_2[0xd] = *(float *)((int)fVar3 + 0x24) * fVar9 + param_2[0xd];
  param_2[0xe] = *(float *)((int)fVar3 + 0x28) * fVar9 + param_2[0xe];
  param_2[0xf] = fVar9 * *(float *)((int)fVar3 + 0x2c) + param_2[0xf];
  param_2[0x11] = DAT_01b055f0;
  param_2[4] = local_260[8];
  param_2[5] = local_260[9];
  param_2[6] = local_260[10];
  param_2[7] = local_260[0xb];
  param_2[0x12] = 1.4013e-45;
  param_2[0x13] = (float)local_260;
  param_2[0x14] = 0.0;
  switch(bVar6 | bVar5 | local_270 != 0.0) {
  case 1:
    param_2[4] = *(float *)((int)fVar11 + 0x30);
    param_2[5] = *(float *)((int)fVar11 + 0x34);
    param_2[6] = *(float *)((int)fVar11 + 0x38);
    param_2[7] = *(float *)((int)fVar11 + 0x3c);
    fVar9 = 0.0;
    goto LAB_00b57ea1;
  case 2:
    param_2[4] = *(float *)((int)fVar2 + 0x30);
    param_2[5] = *(float *)((int)fVar2 + 0x34);
    param_2[6] = *(float *)((int)fVar2 + 0x38);
    param_2[7] = *(float *)((int)fVar2 + 0x3c);
    fVar9 = 1.4013e-45;
    goto LAB_00b57ea1;
  case 3:
    if (((uint)local_260[5] & 0xfffffffc) != 0) {
      uVar10 = (uint)local_260[5] & 0xfffffffc;
      param_2[4] = *(float *)(uVar10 + 0x20) + param_2[4];
      param_2[5] = *(float *)(uVar10 + 0x24) + param_2[5];
      param_2[6] = *(float *)(uVar10 + 0x28) + param_2[6];
      param_2[7] = *(float *)(uVar10 + 0x2c) + param_2[7];
    }
    param_2[0x12] = 2.8026e-45;
    param_2[0x13] = (float)local_260;
    param_2[0x14] = 0.0;
    break;
  case 4:
    param_2[4] = *(float *)((int)fVar1 + 0x30);
    param_2[5] = *(float *)((int)fVar1 + 0x34);
    param_2[6] = *(float *)((int)fVar1 + 0x38);
    param_2[7] = *(float *)((int)fVar1 + 0x3c);
    fVar9 = 2.8026e-45;
LAB_00b57ea1:
    param_2[0x12] = 4.2039e-45;
    param_2[0x13] = (float)local_260;
    param_2[0x14] = fVar9;
    break;
  case 5:
    if (((uint)local_260[7] & 0xfffffffc) != 0) {
      uVar10 = (uint)local_260[7] & 0xfffffffc;
      param_2[4] = param_2[4] + *(float *)(uVar10 + 0x20);
      param_2[5] = *(float *)(uVar10 + 0x24) + param_2[5];
      param_2[6] = *(float *)(uVar10 + 0x28) + param_2[6];
      param_2[7] = *(float *)(uVar10 + 0x2c) + param_2[7];
    }
    param_2[0x12] = 2.8026e-45;
    param_2[0x13] = (float)local_260;
    param_2[0x14] = 2.8026e-45;
    break;
  case 6:
    if (((uint)local_260[6] & 0xfffffffc) != 0) {
      uVar10 = (uint)local_260[6] & 0xfffffffc;
      param_2[4] = *(float *)(uVar10 + 0x20) + param_2[4];
      param_2[5] = *(float *)(uVar10 + 0x24) + param_2[5];
      param_2[6] = *(float *)(uVar10 + 0x28) + param_2[6];
      param_2[7] = *(float *)(uVar10 + 0x2c) + param_2[7];
    }
    param_2[0x12] = 2.8026e-45;
    param_2[0x13] = (float)local_260;
    param_2[0x14] = 1.4013e-45;
    break;
  case 7:
    if (local_298[0] == 0.0) {
      param_2[0x11] = DAT_01b055d0;
    }
  }
  fVar9 = param_2[2] * param_2[6] + param_2[1] * param_2[5] + *param_2 * param_2[4];
  if (!(NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0))) {
    param_2[0x11] = DAT_01b055d0;
    return;
  }
  return;
}


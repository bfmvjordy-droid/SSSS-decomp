// rea decompile_all
// name: FUN_00ee56c0
// address: 0xee56c0
// body: available
// range: 0xee56c0-0xee5a39 inclusive
// range: 0xee5a40-0xee5c5c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xee57a0 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xee57a5 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee56c0(undefined4 param_1,char *param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  bool bVar12;
  int iVar13;
  float *pfVar14;
  LPVOID pvVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar18;
  int iVar19;
  uint3 uVar20;
  int *piStack_278;
  undefined1 local_271;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined4 local_254;
  undefined4 local_250;
  int local_24c;
  undefined4 local_248;
  undefined4 local_244;
  uint local_240;
  uint uStack_228;
  undefined1 local_224 [13];
  undefined2 local_217;
  undefined1 auStack_214 [4];
  undefined1 local_210 [524];
  
  uVar3 = *(undefined4 *)(param_2 + 4);
  in_ECX[1] = 0xffff0001;
  *(undefined2 *)(in_ECX + 2) = 0x405;
  in_ECX[4] = uVar3;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  *in_ECX = hkpConvexVerticesShape::vftable;
  in_ECX[3] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  piVar1 = in_ECX + 0x15;
  *piVar1 = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  FUN_00b05cb0();
  FUN_00b02a40();
  local_224[0] = 1;
  local_217 = 0x101;
  FUN_00b05db0(param_1,local_224);
  iVar13 = FUN_00b02c50();
  if (iVar13 != -1) {
    uVar16 = extraout_ECX;
    if ((3 < *(int *)(param_2 + 8)) &&
       (iVar13 = FUN_00b02c50(), uVar16 = extraout_ECX_00, iVar13 == 3)) {
      uVar20 = (uint3)(extraout_ECX_00 >> 8);
      FUN_00b08540(&local_271,*(undefined4 *)(param_2 + 8),CONCAT31(uVar20,1),(uint)uVar20 << 8);
      uVar16 = extraout_ECX_01;
    }
    FUN_00b08080(0x3f7fff58,uVar16 & 0xffffff00);
    local_254 = 0;
    local_250 = 0;
    local_24c = -0x80000000;
    FUN_00b07e50(1,&local_254);
    FUN_00b03eb0(piVar1);
    FUN_00b07fe0(*(undefined4 *)(param_2 + 0x14),piVar1);
    iVar13 = FUN_00b02c50();
    if (iVar13 == 2) {
      pfVar14 = (float *)FUN_00b02c90();
      fVar4 = *pfVar14;
      fVar5 = pfVar14[1];
      fVar6 = pfVar14[2];
      local_270 = -fVar4;
      fVar7 = pfVar14[3];
      local_26c = -fVar5;
      local_268 = -fVar6;
      local_264 = -fVar7;
      if (in_ECX[0x16] == (in_ECX[0x17] & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x10);
      }
      pfVar14 = (float *)(in_ECX[0x16] * 0x10 + *piVar1);
      *pfVar14 = fVar4;
      pfVar14[1] = fVar5;
      pfVar14[2] = fVar6;
      pfVar14[3] = fVar7;
      in_ECX[0x16] = in_ECX[0x16] + 1;
      if (in_ECX[0x16] == (in_ECX[0x17] & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x10);
      }
      pfVar14 = (float *)(in_ECX[0x16] * 0x10 + *piVar1);
      *pfVar14 = local_270;
      pfVar14[1] = local_26c;
      pfVar14[2] = local_268;
      pfVar14[3] = local_264;
      in_ECX[0x16] = in_ECX[0x16] + 1;
    }
    iVar13 = 0;
    if (0 < (int)in_ECX[0x16]) {
      iVar19 = 0;
      do {
        pfVar14 = (float *)(*piVar1 + 0xc + iVar19);
        pfVar2 = (float *)(*piVar1 + 0xc + iVar19);
        iVar13 = iVar13 + 1;
        iVar19 = iVar19 + 0x10;
        *pfVar2 = *pfVar14 + 1.1920929e-07;
      } while (iVar13 < (int)in_ECX[0x16]);
    }
    FUN_00bbb710(local_254,0x10,local_250);
    if ((param_2[1] == '\0') || (bVar12 = true, *(float *)(param_2 + 4) <= 0.0)) {
      bVar12 = false;
    }
    if ((*param_2 != '\0') || (bVar12)) {
      local_268 = -0.0;
      local_240 = 0x80000000;
      local_270 = 0.0;
      local_26c = 0.0;
      local_248 = 0;
      local_244 = 0;
      pvVar15 = TlsGetValue(DAT_022a13a8);
      piStack_278 = (int *)(**(code **)(**(int **)((int)pvVar15 + 0x2c) + 4))(0x20);
      if (piStack_278 == (int *)0x0) {
        piStack_278 = (int *)0x0;
      }
      else {
        piStack_278[1] = -0xffff;
        *piStack_278 = (int)hkpConvexVerticesConnectivity::vftable;
        piStack_278[2] = 0;
        piStack_278[3] = 0;
        piStack_278[4] = -0x80000000;
        piStack_278[5] = 0;
        piStack_278[6] = 0;
        piStack_278[7] = -0x80000000;
      }
      FUN_00b08000(1,&local_270,&local_248,1);
      FUN_00ee5c90(&local_270);
      FUN_00ce7160(&local_248);
      FUN_00bbcd20(piStack_278,0);
      if (*(short *)((int)piStack_278 + 6) != 0) {
        do {
          uStack_228 = piStack_278[1];
          uVar18 = (uStack_228 - 1 ^ uStack_228) & 0xffff ^ uStack_228;
          LOCK();
          uVar16 = piStack_278[1];
          if (uStack_228 == uVar16) {
            piStack_278[1] = uVar18;
            uVar16 = uStack_228;
          }
          else {
          }
          UNLOCK();
        } while (uVar16 != uStack_228);
        if ((short)uVar18 == 0) {
          (**(code **)(*piStack_278 + 0xc))();
        }
      }
      local_244 = 0;
      if (-1 < (int)local_240) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_248,(local_240 & 0x3fffffff) * 2);
      }
      local_248 = 0;
      local_26c = 0.0;
      local_240 = 0x80000000;
      if (-1 < (int)local_268) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_270,(uint)local_268 & 0x3fffffff);
      }
      if (bVar12) {
        puVar17 = (undefined4 *)FUN_00ee7fd0();
        if ((puVar17 == (undefined4 *)0x0) || (puVar17 == in_ECX)) {
          FUN_00b080b0(auStack_214);
        }
        else {
          uVar3 = puVar17[0xe];
          uVar8 = puVar17[0xc];
          uVar9 = puVar17[0xd];
          uVar10 = puVar17[0xf];
          puVar17[0xc] = in_ECX[0xc];
          puVar17[0xd] = in_ECX[0xd];
          puVar17[0xe] = in_ECX[0xe];
          puVar17[0xf] = in_ECX[0xf];
          in_ECX[0xc] = uVar8;
          in_ECX[0xd] = uVar9;
          in_ECX[0xe] = uVar3;
          in_ECX[0xf] = uVar10;
          uVar3 = puVar17[10];
          uVar8 = puVar17[8];
          uVar9 = puVar17[9];
          uVar10 = puVar17[0xb];
          puVar17[8] = in_ECX[8];
          puVar17[9] = in_ECX[9];
          puVar17[10] = in_ECX[10];
          puVar17[0xb] = in_ECX[0xb];
          in_ECX[8] = uVar8;
          in_ECX[9] = uVar9;
          in_ECX[10] = uVar3;
          in_ECX[0xb] = uVar10;
          uVar3 = puVar17[0x13];
          puVar17[0x13] = in_ECX[0x13];
          in_ECX[0x13] = uVar3;
          uVar3 = puVar17[4];
          uVar8 = in_ECX[0x18];
          uVar9 = puVar17[0x18];
          puVar17[4] = in_ECX[4];
          puVar17[0x18] = uVar8;
          in_ECX[0x18] = uVar9;
          in_ECX[4] = uVar3;
          FUN_00ee5c60(in_ECX + 0x10);
          FUN_00a145b0(piVar1);
        }
        if (puVar17 != (undefined4 *)0x0) {
          FUN_00536040();
        }
      }
    }
    if ((*param_2 == '\0') && ((undefined4 *)in_ECX[0x18] != (undefined4 *)0x0)) {
      (*(code *)**(undefined4 **)in_ECX[0x18])(1);
      in_ECX[0x18] = 0;
    }
    local_250 = 0;
    if (-1 < local_24c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_254,local_24c << 4);
    }
    local_254 = 0;
    local_24c = 0x80000000;
    FUN_00b078f0();
    return;
  }
  FUN_009b79a0(local_210,0x200);
  FUN_009b7f80("Cannot create convex hull");
  iVar13 = FUN_009b7920(0xc28c58e7,local_210,
                        "Shape\\Convex\\ConvexVertices\\hkpConvexVerticesShapeConstructor.cpp",0x36)
  ;
  if (iVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}


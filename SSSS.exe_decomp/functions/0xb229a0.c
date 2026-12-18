// rea decompile_all
// name: FUN_00b229a0
// address: 0xb229a0
// body: available
// range: 0xb229a0-0xb22a2b inclusive
// range: 0xb22a3a-0xb23695 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb22a22 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb22a27 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00b22b88) */
/* WARNING: Removing unreachable block (ram,0x00b22bba) */
/* WARNING: Removing unreachable block (ram,0x00b22b26) */
/* WARNING: Removing unreachable block (ram,0x00b22b58) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00b229a0(float *param_1,int *param_2,int *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  LPVOID pvVar8;
  undefined4 *in_ECX;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int local_2bc;
  uint local_2b8;
  uint local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  char cStack_291;
  int *local_290;
  int *local_28c;
  undefined4 *local_288;
  int *local_284;
  int local_280;
  uint local_27c;
  float local_278;
  float local_274;
  uint local_270;
  uint local_26c;
  undefined4 auStack_260 [2];
  float local_258;
  int local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  undefined4 local_238;
  undefined4 local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  undefined1 local_210 [524];
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  local_288 = in_ECX;
  if (in_ECX[0x66] == 2) {
    piVar9 = (int *)in_ECX[8];
    iVar6 = 0;
    iVar14 = 0;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    do {
      fVar2 = (float)piVar9[6] * param_1[2] +
              *param_1 * (float)piVar9[4] + (float)piVar9[5] * param_1[1] + param_1[3];
      piVar9[0xb] = (int)fVar2;
      fVar1 = ABS(fVar2);
      if ((NAN(fVar1) || NAN((float)param_4)) || fVar1 < (float)param_4 == (fVar1 == (float)param_4)
         ) {
        if (0.0 <= fVar2) {
          iVar14 = iVar14 + 1;
        }
        else {
          iVar6 = iVar6 + 1;
        }
      }
      else {
        piVar9[0xb] = 0;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    if (iVar6 == 0) {
      if (iVar14 == 0) {
        return 0;
      }
      return 1;
    }
    if (iVar14 == 0) {
      return 2;
    }
    uVar7 = 0;
    local_278 = -0.0;
    local_26c = 0x80000000;
    local_290 = (int *)in_ECX[8];
    local_280 = 0;
    local_27c = 0;
    local_274 = 0.0;
    local_270 = 0;
    piVar9 = local_290;
    if (local_290 != (int *)0x0) {
      for (piVar10 = (int *)*local_290; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        piVar9 = piVar10;
      }
    }
    while (local_290 != (int *)0x0) {
      local_2ac = (float)local_290[5];
      local_2b0 = (float)local_290[4];
      local_2a8 = (float)local_290[6];
      local_2a4 = (float)local_290[7];
      if ((float)piVar9[0xb] * (float)local_290[0xb] < 0.0) {
        fVar1 = (float)piVar9[0xb] / ((float)piVar9[0xb] - (float)local_290[0xb]);
        local_250 = fVar1 * (local_2b0 - (float)piVar9[4]) + (float)piVar9[4];
        local_24c = (local_2ac - (float)piVar9[5]) * fVar1 + (float)piVar9[5];
        local_248 = (local_2a8 - (float)piVar9[6]) * fVar1 + (float)piVar9[6];
        local_244 = (local_2a4 - (float)piVar9[7]) * fVar1 + (float)piVar9[7];
        if (uVar7 == ((uint)local_278 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_280,0x10);
          uVar7 = local_27c;
        }
        fVar5 = local_248;
        fVar2 = local_24c;
        fVar1 = local_250;
        pfVar11 = (float *)(uVar7 * 0x10 + local_280);
        *pfVar11 = local_250;
        pfVar11[1] = local_24c;
        pfVar11[2] = local_248;
        pfVar11[3] = local_244;
        local_27c = local_27c + 1;
        if (local_270 == (local_26c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_274,0x10);
        }
        pfVar11 = (float *)(local_270 * 0x10 + (int)local_274);
        *pfVar11 = fVar1;
        pfVar11[1] = fVar2;
        pfVar11[2] = fVar5;
        pfVar11[3] = local_244;
        local_270 = local_270 + 1;
        uVar7 = local_27c;
        in_ECX = local_288;
      }
      piVar9 = local_290;
      fVar1 = local_2b0;
      if ((float)local_290[0xb] <= 0.0) {
        if (uVar7 == ((uint)local_278 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_280,0x10);
          uVar7 = local_27c;
        }
        pfVar11 = (float *)(uVar7 * 0x10 + local_280);
        *pfVar11 = fVar1;
        pfVar11[1] = local_2ac;
        pfVar11[2] = local_2a8;
        pfVar11[3] = local_2a4;
        uVar7 = local_27c + 1;
        local_27c = uVar7;
      }
      fVar2 = (float)piVar9[0xb];
      if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
        if (local_270 == (local_26c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_274,0x10);
        }
        pfVar11 = (float *)(local_270 * 0x10 + (int)local_274);
        *pfVar11 = fVar1;
        pfVar11[1] = local_2ac;
        pfVar11[2] = local_2a8;
        pfVar11[3] = local_2a4;
        local_270 = local_270 + 1;
        uVar7 = local_27c;
      }
      local_290 = (int *)*piVar9;
    }
    if (param_3 != (int *)0x0) {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      iVar6 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_00b05cb0();
      }
      *param_3 = iVar6;
      puVar12 = *(undefined4 **)(iVar6 + 8);
      *puVar12 = *in_ECX;
      puVar12[1] = in_ECX[1];
      puVar12[2] = in_ECX[2];
      puVar12[3] = in_ECX[3];
      iVar6 = *(int *)(*param_3 + 8);
      *(undefined4 *)(iVar6 + 0xd0) = in_ECX[0x34];
      *(undefined4 *)(iVar6 + 0xd4) = in_ECX[0x35];
      *(undefined4 *)(iVar6 + 0xd8) = in_ECX[0x36];
      *(undefined4 *)(iVar6 + 0xdc) = in_ECX[0x37];
      iVar6 = FUN_00b2d750(local_280,local_27c,1,in_ECX);
      if (iVar6 != in_ECX[0x66]) {
        if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*param_3)(1);
        }
        *param_3 = 0;
      }
    }
    if (param_2 != (int *)0x0) {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      iVar6 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_00b05cb0();
      }
      *param_2 = iVar6;
      puVar12 = *(undefined4 **)(iVar6 + 8);
      *puVar12 = *in_ECX;
      puVar12[1] = in_ECX[1];
      puVar12[2] = in_ECX[2];
      puVar12[3] = in_ECX[3];
      iVar6 = *(int *)(*param_2 + 8);
      *(undefined4 *)(iVar6 + 0xd0) = in_ECX[0x34];
      *(undefined4 *)(iVar6 + 0xd4) = in_ECX[0x35];
      *(undefined4 *)(iVar6 + 0xd8) = in_ECX[0x36];
      *(undefined4 *)(iVar6 + 0xdc) = in_ECX[0x37];
      iVar6 = FUN_00b2d750(local_274,local_270,1,in_ECX);
      if (iVar6 != in_ECX[0x66]) {
        if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*param_2)(1);
        }
        *param_2 = 0;
      }
    }
    iVar6 = 1;
    puVar12 = auStack_260;
    do {
      puVar12[-4] = 0;
      if (-1 < (int)puVar12[-3]) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar12[-5],puVar12[-3] << 4);
      }
      iVar6 = iVar6 + -1;
      puVar12[-5] = 0;
      puVar12[-3] = 0x80000000;
      puVar12 = puVar12 + -3;
    } while (-1 < iVar6);
    return 3;
  }
  if (in_ECX[0x66] != 3) {
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Current dimension not implemented for that operation");
    iVar6 = FUN_009b7920(0x3a86e3ef,local_210,
                         "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x983);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar3 = (code *)swi(3);
    uVar7 = (*pcVar3)();
    return uVar7;
  }
  local_290 = param_4;
  local_258 = 0.0;
  local_254 = 0;
  iVar6 = FUN_00b16bb0(param_1,&local_290,&local_258,&local_230);
  if (iVar6 != 3) {
    if ((int)local_258 < local_254) {
      return 2;
    }
    return (uint)(local_258 != 0.0);
  }
  local_284 = (int *)ABS(local_230);
  local_2bc = 0;
  local_2b8 = 0;
  local_2b4 = 0x80000000;
  local_290 = (int *)ABS(local_22c);
  local_2b0 = 0.0;
  local_2ac = 0.0;
  local_2a8 = -0.0;
  local_28c = local_290;
  if ((float)local_284 <= (float)local_290) {
    local_28c = local_284;
  }
  if ((float)local_28c <= (float)param_4 || local_22c - local_230 <= (float)param_4) {
    if (0.0 <= (local_230 + local_22c) * _DAT_01b056e0) {
      return 1;
    }
    return 2;
  }
  iVar6 = ((int)(in_ECX[9] + ((int)in_ECX[9] >> 0x1f & 3U)) >> 2) + (int)local_258;
  if (iVar6 < 1) {
    local_234 = 0;
  }
  else {
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    FUN_009afb80(&local_234,&PTR_vftable_01b05524,&local_2bc,iVar6,0x10);
  }
  iVar6 = ((int)(in_ECX[9] + ((int)in_ECX[9] >> 0x1f & 3U)) >> 2) + local_254;
  if ((int)((uint)local_2a8 & 0x3fffffff) < iVar6) {
    iVar14 = ((uint)local_2a8 & 0x3fffffff) * 2;
    if (iVar6 < iVar14) {
      iVar6 = iVar14;
    }
    FUN_009afb80(&local_238,&PTR_vftable_01b05524,&local_2b0,iVar6,0x10);
  }
  else {
    local_238 = 0;
  }
  piVar9 = (int *)in_ECX[8];
  if (piVar9 != (int *)0x0) {
    do {
      if ((float)piVar9[0xb] == 0.0) {
        if (local_2b8 == (local_2b4 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_2bc,0x10);
        }
        piVar10 = (int *)(local_2b8 * 0x10 + local_2bc);
        *piVar10 = piVar9[4];
        piVar10[1] = piVar9[5];
        piVar10[2] = piVar9[6];
        piVar10[3] = piVar9[7];
        local_2b8 = local_2b8 + 1;
        if (local_2ac == (float)((uint)local_2a8 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
        }
        piVar10 = (int *)((int)local_2ac * 0x10 + (int)local_2b0);
        *piVar10 = piVar9[4];
        piVar10[1] = piVar9[5];
        piVar10[2] = piVar9[6];
        piVar10[3] = piVar9[7];
LAB_00b22de6:
        local_2ac = (float)((int)local_2ac + 1);
      }
      else {
        if ((float)piVar9[0xb] <= 0.0) {
          if (local_2ac == (float)((uint)local_2a8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
          }
          piVar10 = (int *)((int)local_2ac * 0x10 + (int)local_2b0);
          *piVar10 = piVar9[4];
          piVar10[1] = piVar9[5];
          piVar10[2] = piVar9[6];
          piVar10[3] = piVar9[7];
          goto LAB_00b22de6;
        }
        if (local_2b8 == (local_2b4 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_2bc,0x10);
        }
        piVar10 = (int *)(local_2b8 * 0x10 + local_2bc);
        *piVar10 = piVar9[4];
        piVar10[1] = piVar9[5];
        piVar10[2] = piVar9[6];
        piVar10[3] = piVar9[7];
        local_2b8 = local_2b8 + 1;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    in_ECX = local_288;
  }
  uVar7 = local_2b8;
  uVar13 = local_2b4;
  for (local_284 = (int *)in_ECX[0xc]; local_284 != (undefined4 *)0x0; local_284 = (int *)*local_284
      ) {
    local_28c = local_284 + 2;
    local_290 = (int *)0x0;
    do {
      iVar6 = *local_28c;
      fVar1 = *(float *)(iVar6 + 0x2c);
      if (0.0 < fVar1) {
        iVar14 = local_284[(9 >> ((char)local_290 * '\x02' & 0x1fU) & 3U) + 2];
        local_258 = *(float *)(iVar14 + 0x2c);
        if (local_258 * fVar1 < 0.0) {
          local_230 = *(float *)(iVar6 + 0x10);
          local_22c = *(float *)(iVar6 + 0x14);
          local_228 = *(float *)(iVar6 + 0x18);
          local_224 = *(float *)(iVar6 + 0x1c);
          local_220 = *(float *)(iVar14 + 0x10);
          local_21c = *(float *)(iVar14 + 0x14);
          local_218 = *(float *)(iVar14 + 0x18);
          local_214 = *(float *)(iVar14 + 0x1c);
          local_278 = local_218 - local_228;
          local_274 = local_214 - local_224;
          fVar1 = fVar1 / (fVar1 - local_258);
          local_250 = fVar1 * (local_220 - local_230) + local_230;
          local_24c = (local_21c - local_22c) * fVar1 + local_22c;
          local_248 = local_278 * fVar1 + local_228;
          local_244 = fVar1 * local_274 + local_224;
          if (uVar7 == (uVar13 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_2bc,0x10);
            uVar7 = local_2b8;
          }
          fVar5 = local_248;
          fVar2 = local_24c;
          fVar1 = local_250;
          pfVar11 = (float *)(uVar7 * 0x10 + local_2bc);
          *pfVar11 = local_250;
          pfVar11[1] = local_24c;
          pfVar11[2] = local_248;
          pfVar11[3] = local_244;
          local_2b8 = local_2b8 + 1;
          if (local_2ac == (float)((uint)local_2a8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_2b0,0x10);
          }
          pfVar11 = (float *)((int)local_2ac * 0x10 + (int)local_2b0);
          *pfVar11 = fVar1;
          pfVar11[1] = fVar2;
          pfVar11[2] = fVar5;
          pfVar11[3] = local_244;
          local_2ac = (float)((int)local_2ac + 1);
          uVar7 = local_2b8;
          uVar13 = local_2b4;
        }
      }
      local_28c = local_28c + 1;
      local_290 = (int *)((int)local_290 + 1);
    } while ((int)local_290 < 3);
  }
  if (param_2 != (int *)0x0) {
    pvVar8 = TlsGetValue(DAT_022a13a8);
    iVar6 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x14);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00b05cb0();
    }
    *param_2 = iVar6;
    puVar12 = *(undefined4 **)(iVar6 + 8);
    *puVar12 = *local_288;
    puVar12[1] = local_288[1];
    puVar12[2] = local_288[2];
    puVar12[3] = local_288[3];
    uVar7 = local_2b8;
    uVar13 = local_2b4;
  }
  if (param_3 != (int *)0x0) {
    pvVar8 = TlsGetValue(DAT_022a13a8);
    iVar6 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x14);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00b05cb0();
    }
    *param_3 = iVar6;
    puVar12 = *(undefined4 **)(iVar6 + 8);
    *puVar12 = *local_288;
    puVar12[1] = local_288[1];
    puVar12[2] = local_288[2];
    puVar12[3] = local_288[3];
    uVar7 = local_2b8;
    uVar13 = local_2b4;
  }
  if (param_2 == (int *)0x0) {
LAB_00b230f4:
    bVar4 = false;
  }
  else {
    iVar6 = FUN_00b2d750(local_2bc,uVar7,0,local_288);
    uVar13 = local_2b4;
    if (iVar6 != local_288[0x66]) goto LAB_00b230f4;
    bVar4 = true;
  }
  if (param_3 != (int *)0x0) {
    iVar6 = FUN_00b2d750(local_2b0,local_2ac,0,local_288);
    cStack_291 = '\x01';
    uVar13 = local_2b4;
    if (iVar6 == local_288[0x66]) goto LAB_00b2312c;
  }
  cStack_291 = '\0';
LAB_00b2312c:
  if ((!bVar4) && (param_2 != (int *)0x0)) {
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_2)(1);
      uVar13 = local_2b4;
    }
    *param_2 = 0;
  }
  if ((cStack_291 == '\0') && (param_3 != (int *)0x0)) {
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_3)(1);
      uVar13 = local_2b4;
    }
    *param_3 = 0;
  }
  local_2ac = 0.0;
  if (-1 < (int)local_2a8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2b0,(int)local_2a8 << 4);
    uVar13 = local_2b4;
  }
  local_2b0 = 0.0;
  local_2a8 = -0.0;
  local_2b8 = 0;
  if ((int)uVar13 < 0) {
    return 3;
  }
  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2bc,uVar13 << 4);
  return 3;
}


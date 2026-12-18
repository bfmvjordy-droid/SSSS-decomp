// rea decompile_all
// name: FUN_00b58dc0
// address: 0xb58dc0
// body: available
// range: 0xb58dc0-0xb58f2e inclusive
// range: 0xb58f30-0xb597f6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb58e25 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b58dc0(int param_1,int *param_2,char param_3)

{
  float fVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  char *pcVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  int in_ECX;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int local_32c;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  ushort local_304;
  ushort local_300;
  undefined1 local_2f9;
  int local_2f8;
  undefined4 *local_2f4;
  int local_2f0;
  int *local_2ec;
  float local_2e8;
  int local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_248;
  uint local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  undefined1 local_210 [524];
  
  if (param_3 != '\0') {
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Weighted surface sampling not implemented");
    FUN_009b78c0(0xfac164f0,local_210,"GeometryProcessing\\Mesh\\hkgpMesh.cpp",0x7c8);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  local_2e4 = FUN_00b51e10();
  if (*(int *)(param_1 + 0x10) != 0) {
    for (puVar2 = *(undefined4 **)(in_ECX + 0xc); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      local_31c = (float)puVar2[9];
      local_318 = (float)puVar2[10];
      local_320 = (float)puVar2[8];
      uVar12 = 0;
      local_314 = (float)puVar2[0xb];
      cVar9 = FUN_00b58a70(param_1,puVar2 + 0xc,&local_320,8,1);
      if ((cVar9 != '\0') &&
         ((local_2e4 == 0 ||
          (pcVar10 = (char *)FUN_00b043b0(&local_2f9,&local_320,uVar12 & 0xffffff00,0),
          *pcVar10 != '\0')))) {
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,0x10);
        }
        pfVar11 = (float *)(param_2[1] * 0x10 + *param_2);
        *pfVar11 = local_320;
        pfVar11[1] = local_31c;
        pfVar11[2] = local_318;
        pfVar11[3] = local_314;
        param_2[1] = param_2[1] + 1;
      }
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    local_244 = -(uint)(*(int *)(param_1 + 0x18) != 0) & 0xf;
    for (local_2f4 = *(undefined4 **)(in_ECX + 0x1c); local_2f4 != (undefined4 *)0x0;
        local_2f4 = (undefined4 *)*local_2f4) {
      fVar1 = (float)local_2f4[8];
      uVar3 = (ushort)(fVar1 != 0.0) << 10;
      uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
      if (((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) &&
         (fVar1 = (float)local_2f4[9], uVar3 = (ushort)(fVar1 != 0.0) << 10,
         uVar4 = (ushort)(fVar1 == 0.0) << 0xe,
         (ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4))) {
        fVar1 = (float)local_2f4[10];
        uVar3 = (ushort)(fVar1 != 0.0) << 10;
        uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
        local_304 = (ushort)NAN(fVar1) << 8 | uVar3 | uVar4;
        if (((uVar3 | uVar4) == local_304) &&
           (ABS(((float)local_2f4[10] * (float)local_2f4[10] +
                (float)local_2f4[8] * (float)local_2f4[8] +
                (float)local_2f4[9] * (float)local_2f4[9]) - DAT_01b055f0) < 0.0001)) {
          local_2f0 = 0;
          puVar14 = local_2f4 + 5;
          do {
            bVar5 = (char)local_2f0 * '\x02';
            iVar15 = 0;
            local_2ec = local_2f4 + (9 >> (bVar5 & 0x1f) & 3U) + 2;
            pfVar11 = (float *)(*local_2ec + 0x20);
            iVar16 = puVar14[-3] - *local_2ec;
            do {
              if (*(float *)(iVar16 + (int)pfVar11) < *pfVar11) break;
              if (*pfVar11 < *(float *)(iVar16 + (int)pfVar11)) {
                if ((*puVar14 & 0xfffffffc) != 0) goto LAB_00b597c3;
                break;
              }
              iVar15 = iVar15 + 1;
              pfVar11 = pfVar11 + 1;
            } while (iVar15 < 3);
            local_31c = (float)local_2f4[9];
            local_320 = (float)local_2f4[8];
            local_314 = (float)local_2f4[0xb];
            local_318 = (float)local_2f4[10];
            if ((*puVar14 & 0xfffffffc) == 0) goto LAB_00b59425;
            uVar12 = *puVar14 & 0xfffffffc;
            fVar1 = *(float *)(uVar12 + 0x20);
            uVar3 = (ushort)(fVar1 != 0.0) << 10;
            uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
            if (((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) &&
               (fVar1 = *(float *)(uVar12 + 0x24), uVar3 = (ushort)(fVar1 != 0.0) << 10,
               uVar4 = (ushort)(fVar1 == 0.0) << 0xe,
               (ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4))) {
              fVar1 = *(float *)(uVar12 + 0x28);
              uVar3 = (ushort)(fVar1 != 0.0) << 10;
              uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
              local_300 = (ushort)NAN(fVar1) << 8 | uVar3 | uVar4;
              if (((uVar3 | uVar4) == local_300) &&
                 (ABS((*(float *)(uVar12 + 0x28) * *(float *)(uVar12 + 0x28) +
                      *(float *)(uVar12 + 0x20) * *(float *)(uVar12 + 0x20) +
                      *(float *)(uVar12 + 0x24) * *(float *)(uVar12 + 0x24)) - DAT_01b055f0) <
                  0.0001)) {
                uVar12 = *puVar14;
                uVar13 = uVar12 & 0xfffffffc;
                if (*(float *)(uVar13 + 0x28) * (float)local_2f4[10] +
                    *(float *)(uVar13 + 0x20) * (float)local_2f4[8] +
                    *(float *)(uVar13 + 0x24) * (float)local_2f4[9] <= *(float *)(param_1 + 8)) {
                  uVar13 = uVar12 & 0xfffffffc;
                  local_320 = local_320 + *(float *)(uVar13 + 0x20);
                  local_31c = *(float *)(uVar13 + 0x24) + local_31c;
                  local_318 = *(float *)(uVar13 + 0x28) + local_318;
                  local_314 = *(float *)(uVar13 + 0x2c) + local_314;
                  if (*(int *)(param_1 + 0xc) != 0) {
                    uVar13 = puVar14[-3];
                    local_2a0 = *(float *)(uVar13 + 0x20);
                    local_29c = *(float *)(uVar13 + 0x24);
                    local_2cc = DAT_01b057f0;
                    local_298 = *(float *)(uVar13 + 0x28);
                    local_294 = *(float *)(uVar13 + 0x2c);
                    iVar15 = *local_2ec;
                    local_2c0 = *(float *)(iVar15 + 0x20);
                    local_2bc = *(float *)(iVar15 + 0x24);
                    local_240 = local_2c0 - local_2a0;
                    local_2b8 = *(float *)(iVar15 + 0x28);
                    local_2b4 = *(float *)(iVar15 + 0x2c);
                    local_23c = local_2bc - local_29c;
                    iVar15 = local_2f4[(0x12 >> (bVar5 & 0x1f) & 3U) + 2];
                    local_280 = *(float *)(iVar15 + 0x20);
                    local_238 = local_2b8 - local_298;
                    local_27c = *(float *)(iVar15 + 0x24);
                    local_278 = *(float *)(iVar15 + 0x28);
                    local_274 = *(float *)(iVar15 + 0x2c);
                    local_234 = local_2b4 - local_294;
                    local_230 = local_280 - local_2a0;
                    iVar15 = *(int *)((uVar12 & 0xfffffffc) + 8 +
                                     (0x12 >> ((byte)uVar12 & 3) * '\x02' & 3U) * 4);
                    local_22c = local_27c - local_29c;
                    local_260 = *(float *)(iVar15 + 0x20);
                    local_25c = *(float *)(iVar15 + 0x24);
                    local_258 = *(float *)(iVar15 + 0x28);
                    local_228 = local_278 - local_298;
                    local_254 = *(float *)(iVar15 + 0x2c);
                    local_224 = local_274 - local_294;
                    local_220 = local_260 - local_2a0;
                    local_21c = local_25c - local_29c;
                    local_218 = local_258 - local_298;
                    local_214 = local_254 - local_294;
                    FUN_009cad80(&local_2d0);
                    if (local_2d0 < local_2cc) goto LAB_00b597c3;
                  }
LAB_00b59425:
                  fVar1 = 0.0;
                  fVar6 = local_318 * local_318 + local_31c * local_31c + local_320 * local_320;
                  if (-fVar6 < 0.0) {
                    if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
                      fVar1 = fVar6 * 0.5;
                      local_2c8 = (float)((int)fVar6 + 0x7f800000 >> 0x1f &
                                         0x5f375a86U - ((int)fVar6 >> 1));
                      fVar6 = local_2c8 * 1.5 - local_2c8 * fVar1 * local_2c8 * local_2c8;
                      fVar6 = fVar6 * 1.5 - fVar6 * fVar1 * fVar6 * fVar6;
                      fVar1 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar1;
                    }
                    fVar6 = 0.0;
                    local_320 = fVar1 * local_320;
                    iVar15 = *local_2ec;
                    uVar12 = puVar14[-3];
                    local_31c = local_31c * fVar1;
                    local_318 = local_318 * fVar1;
                    local_314 = fVar1 * local_314;
                    fVar8 = *(float *)(uVar12 + 0x20) - *(float *)(iVar15 + 0x20);
                    fVar7 = *(float *)(uVar12 + 0x24) - *(float *)(iVar15 + 0x24);
                    fVar1 = *(float *)(uVar12 + 0x28) - *(float *)(iVar15 + 0x28);
                    fVar1 = fVar8 * fVar8 + fVar7 * fVar7 + fVar1 * fVar1;
                    if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
                      fVar6 = SQRT(fVar1);
                    }
                    fVar1 = *(float *)(param_1 + 4);
                    local_248 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                                       0x7f000000U - (int)fVar1);
                    fVar7 = (2.0 - local_248 * fVar1) * local_248;
                    fVar7 = (2.0 - fVar7 * fVar1) * fVar7;
                    local_2c4 = fVar7 * (2.0 - fVar7 * fVar1) * fVar6 + _DAT_01b056e0;
                    iVar15 = ((uint)local_2c4 >> 0x17 & 0xff) - 0x7f;
                    if (iVar15 < 0) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = (uint)local_2c4 & 0x7fffff | 0x800000;
                      if (iVar15 < 0x18) {
                        iVar15 = (int)uVar12 >> (0x17U - (char)iVar15 & 0x1f);
                      }
                      else {
                        iVar15 = uVar12 << ((char)((uint)local_2c4 >> 0x17) + 0x6aU & 0x1f);
                      }
                      uVar12 = (((-(uint)(((uint)local_2c4 & 0x80000000) != 0) & 0xfffffffe) + 1) *
                                iVar15 ^ (uint)local_2c4) & 0x7fffffff ^ (uint)local_2c4;
                    }
                    local_2f8 = uVar12 + 3;
                    if (0x40 < local_2f8) {
                      local_2f8 = 0x40;
                    }
                    fVar6 = (float)local_2f8;
                    fVar1 = (float)local_2f8;
                    local_264 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                                       0x7f000000U - (int)fVar1);
                    local_32c = 0;
                    local_2a4 = (2.0 - local_264 * fVar6) * local_264;
                    local_2a4 = (2.0 - local_2a4 * fVar6) * local_2a4;
                    local_2a4 = local_2a4 * (2.0 - local_2a4 * fVar6);
                    local_2e8 = 0.0;
                    if (-1 < local_2f8) {
                      iVar15 = local_2f8;
                      do {
                        fVar1 = local_2e8 * local_2a4;
                        if (local_244 != 0) {
                          fVar1 = _DAT_01b056e0;
                        }
                        uVar12 = puVar14[-3];
                        iVar16 = *local_2ec;
                        uVar13 = 0;
                        local_2e0 = (*(float *)(iVar16 + 0x20) - *(float *)(uVar12 + 0x20)) * fVar1
                                    + *(float *)(uVar12 + 0x20);
                        local_2dc = (*(float *)(iVar16 + 0x24) - *(float *)(uVar12 + 0x24)) * fVar1
                                    + *(float *)(uVar12 + 0x24);
                        local_2d8 = (*(float *)(iVar16 + 0x28) - *(float *)(uVar12 + 0x28)) * fVar1
                                    + *(float *)(uVar12 + 0x28);
                        local_2d4 = (*(float *)(iVar16 + 0x2c) - *(float *)(uVar12 + 0x2c)) * fVar1
                                    + *(float *)(uVar12 + 0x2c);
                        cVar9 = FUN_00b58a70(param_1,&local_320,&local_2e0,8,1);
                        if (cVar9 != '\0') {
                          if (local_2e4 != 0) {
                            pcVar10 = (char *)FUN_00b043b0(&local_2f9,&local_2e0,uVar13 & 0xffffff00
                                                           ,0);
                            if (*pcVar10 == '\0') goto LAB_00b5978a;
                          }
                          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                            FUN_009afc20(&PTR_vftable_01b05524,param_2,0x10);
                          }
                          pfVar11 = (float *)(param_2[1] * 0x10 + *param_2);
                          *pfVar11 = local_2e0;
                          pfVar11[1] = local_2dc;
                          pfVar11[2] = local_2d8;
                          pfVar11[3] = local_2d4;
                          param_2[1] = param_2[1] + 1;
                          iVar15 = local_2f8;
                        }
LAB_00b5978a:
                        if (*(int *)(param_1 + 0x18) != 0) break;
                        local_2e8 = local_2e8 + DAT_01b055f0;
                        local_32c = local_32c + 1;
                      } while (local_32c <= iVar15);
                    }
                  }
                }
              }
            }
LAB_00b597c3:
            local_2f0 = local_2f0 + 1;
            puVar14 = puVar14 + 1;
          } while (local_2f0 < 3);
        }
      }
    }
  }
  return;
}


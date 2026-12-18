// rea decompile_all
// name: FUN_00b5f860
// address: 0xb5f860
// body: available
// range: 0xb5f860-0xb5f8ec inclusive
// range: 0xb5f8f0-0xb5f9a9 inclusive
// range: 0xb5f9b0-0xb5f9b7 inclusive
// range: 0xb5f9c0-0xb5fcc8 inclusive
// range: 0xb5fcd0-0xb6070d inclusive
// range: 0xb60710-0xb60f8c inclusive
// range: 0xb60f90-0xb61449 inclusive
// range: 0xb61450-0xb619ee inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb619ea to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5f860(int *param_1)

{
  uint *puVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  LPVOID pvVar18;
  int *piVar19;
  byte bVar20;
  int in_ECX;
  undefined4 *puVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  undefined4 *puVar25;
  float *pfVar26;
  float *pfVar27;
  int iVar28;
  float fVar29;
  float10 fVar30;
  float10 fVar31;
  float10 fVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  float10 fVar36;
  float10 fVar37;
  int local_b48;
  uint local_b44;
  int *local_b3c;
  undefined4 *local_b34;
  int local_b30;
  uint local_b2c;
  uint local_b28;
  int local_b24;
  float local_b20;
  uint local_b1c;
  int *local_b18;
  undefined4 *local_b14;
  int local_b10;
  uint local_b0c;
  float local_b08;
  float local_b04;
  int local_b00;
  float local_afc;
  int local_af8;
  uint local_af4;
  uint local_af0;
  int local_aec;
  uint local_ae8;
  uint local_ae4;
  float local_ae0;
  int local_adc;
  uint local_ad8;
  uint local_ad4;
  float local_ad0;
  float local_acc;
  float local_ac8;
  float local_ac0;
  float local_abc;
  float local_ab8;
  undefined4 local_ab4;
  int local_aa4;
  uint local_aa0;
  uint local_a9c;
  uint local_a98;
  uint *local_a94;
  int *local_a90;
  undefined4 *local_a8c;
  int *local_a88;
  undefined4 *local_a84;
  float local_a80;
  int local_a7c;
  float local_a78;
  uint local_a74;
  uint local_a70;
  int local_a6c;
  int local_a68;
  int local_a64;
  float local_a60;
  float local_a5c;
  float local_a58;
  undefined4 local_a54;
  float local_a50;
  float local_a4c;
  float local_a48;
  undefined4 local_a44;
  float local_a40;
  float local_a3c;
  undefined4 local_a38;
  undefined4 local_a34;
  uint local_a28;
  uint local_a20;
  uint local_a1c;
  int local_a18;
  int local_a14;
  float local_a10;
  float local_a0c;
  float local_a08;
  undefined4 local_a04;
  uint local_a00;
  uint local_9fc;
  undefined4 local_9f8;
  undefined4 local_9f4;
  float local_9f0;
  float local_9ec;
  int *local_9e8;
  undefined4 local_9e4;
  int local_9e0;
  int local_9dc [2];
  uint local_9d4;
  uint local_9d0;
  float local_9cc;
  float local_9c8;
  undefined4 local_9c4;
  undefined4 local_9c0;
  undefined4 local_9bc;
  undefined4 local_9b8;
  undefined4 local_9b4;
  undefined4 local_9b0;
  undefined4 local_9ac;
  undefined4 local_9a8;
  undefined4 local_9a4;
  float local_980;
  float local_97c;
  float local_970;
  float local_96c;
  undefined1 local_954 [4];
  undefined1 local_950 [28];
  float local_934;
  float local_92c;
  float local_914;
  float local_90c;
  float local_8fc;
  float local_8f0;
  undefined **local_8e0;
  undefined4 local_8dc;
  undefined **local_8d8;
  undefined4 local_8d4;
  undefined4 local_8d0;
  undefined4 local_8cc;
  undefined4 local_8c8;
  undefined4 local_8c0;
  undefined4 *local_8bc;
  undefined4 local_8b8;
  undefined1 *local_8b0;
  undefined4 local_8ac;
  uint local_8a8;
  undefined1 local_8a4 [512];
  undefined4 local_6a4;
  undefined4 local_6a0;
  uint local_29c;
  undefined1 local_298;
  float local_250;
  float local_24c;
  float local_244;
  float local_240;
  float local_23c;
  float local_234;
  float local_230;
  float local_22c;
  float local_224;
  float local_220;
  float local_21c;
  float local_214;
  undefined1 local_210 [524];
  
  fVar29 = _DAT_01b05730;
  local_a04 = *(undefined4 *)(in_ECX + 0x20);
  local_9f8 = *(undefined4 *)(in_ECX + 0x10);
  local_a7c = 0;
  local_a6c = 0;
  local_aa4 = 0;
  local_aa0 = 0;
  local_a9c = 0x80000000;
  pfVar27 = (float *)&DAT_01b055e0;
  local_b10 = in_ECX;
  do {
    pfVar26 = (float *)&DAT_01b055e0;
    local_a38 = 0;
    local_a34 = 0;
    local_a3c = *pfVar27 * fVar29;
    do {
      local_a40 = fVar29 * *pfVar26;
      if (local_aa0 == (local_a9c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_aa4,0x10);
      }
      iVar13 = local_aa0 * 0x10;
      local_aa0 = local_aa0 + 1;
      FUN_00b34540(&local_a40,iVar13 + local_aa4);
      pfVar26 = pfVar26 + 4;
    } while ((int)pfVar26 < 0x1b05660);
    pfVar27 = pfVar27 + 4;
  } while ((int)pfVar27 < 0x1b05660);
  if (*param_1 != 0) {
    local_b24 = 0;
    local_b20 = 0.0;
    local_b1c = 0x80000000;
LAB_00b5f990:
    bVar10 = false;
    for (puVar21 = *(undefined4 **)(local_b10 + 0x1c); local_b14 = puVar21,
        puVar21 != (undefined4 *)0x0; puVar21 = (undefined4 *)*puVar21) {
      local_afc = 0.0;
      do {
        fVar29 = local_afc;
        if ((puVar21[(int)local_afc + 5] & 0xfffffffc) == 0) {
          piVar14 = (int *)FUN_00b89b30(puVar21,local_afc);
          if (piVar14 != (int *)0x0) {
            if (piVar14[1] < 3) {
              piVar14[1] = 0;
              if (-1 < piVar14[2]) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(*piVar14,piVar14[2] << 6);
              }
              *piVar14 = 0;
              piVar14[2] = -0x80000000;
              pvVar18 = TlsGetValue(DAT_022a13a8);
              (**(code **)(**(int **)((int)pvVar18 + 0x2c) + 8))(piVar14,0xc);
            }
            else {
              iVar13 = 0;
              local_b20 = 0.0;
              iVar28 = 0;
              if (0 < piVar14[1]) {
                do {
                  local_a94 = (uint *)(*(int *)(*piVar14 + iVar28) + 8 +
                                      *(int *)(*piVar14 + 4 + iVar28) * 4);
                  if (local_b20 == (float)(local_b1c & 0x3fffffff)) {
                    FUN_009afc20(&PTR_vftable_01b05524,&local_b24,4);
                  }
                  *(uint *)(local_b24 + (int)local_b20 * 4) = *local_a94;
                  local_b20 = (float)((int)local_b20 + 1);
                  iVar13 = iVar13 + 1;
                  iVar28 = iVar28 + 0x40;
                } while (iVar13 < piVar14[1]);
              }
              FUN_00b05cb0();
              fVar29 = local_b20;
              local_b08 = 0.0;
              local_b04 = 0.0;
              local_b00 = -0x80000000;
              if ((int)local_b20 < 1) {
                local_9f4 = 0;
              }
              else {
                FUN_009afb80(&local_9f4,&PTR_vftable_01b05524,&local_b08,
                             (uint)local_b20 & ((int)local_b20 < 0) - 1,0x10);
              }
              iVar13 = 0;
              local_b04 = fVar29;
              if (0 < (int)local_b20) {
                iVar28 = 0;
                do {
                  iVar4 = *(int *)(local_b24 + iVar13 * 4);
                  puVar21 = (undefined4 *)((int)local_b08 + iVar28);
                  *puVar21 = *(undefined4 *)(iVar4 + 0x20);
                  puVar21[1] = *(undefined4 *)(iVar4 + 0x24);
                  puVar21[2] = *(undefined4 *)(iVar4 + 0x28);
                  iVar13 = iVar13 + 1;
                  puVar21[3] = *(undefined4 *)(iVar4 + 0x2c);
                  iVar28 = iVar28 + 0x10;
                } while (iVar13 < (int)local_b20);
              }
              FUN_00b02a40();
              local_9cc = local_b08;
              local_950[0] = 1;
              local_9c8 = local_b04;
              local_9c4 = 0x10;
              FUN_00b05db0(&local_9cc,local_950);
              iVar13 = FUN_00b02c50();
              if (1 < iVar13) {
                FUN_00b0c6d0(&local_a40);
                local_b18 = (int *)0x0;
                do {
                  if ((int)(local_aa0 + 1) <= (int)local_b18) break;
                  local_9b0 = 0xbf800000;
                  local_9ac = 0xbf800000;
                  local_8b0 = local_8a4;
                  local_9a8 = 0;
                  local_9a4 = 0;
                  local_8dc = 0xffff0001;
                  local_9c0 = 0x3f800000;
                  local_8d4 = 0xffff0001;
                  local_9bc = 0x3f800000;
                  local_8e0 = hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>
                              ::vftable;
                  local_9b8 = 0;
                  local_8d8 = hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Edge,hkgpTriangulatorType<struct_hkContainerHeapAllocator,struct_hkgpTriangulatorBase::VertexBase,struct_hkgpTriangulatorBase::TriangleBase,struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkgpTriangulatorBase::SparseEdgeDataPolicy<struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkContainerHeapAllocator>,-1,4,15,0>::Vertex,hkgpTriangulatorType<struct_hkContainerHeapAllocator,struct_hkgpTriangulatorBase::VertexBase,struct_hkgpTriangulatorBase::TriangleBase,struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkgpTriangulatorBase::SparseEdgeDataPolicy<struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkContainerHeapAllocator>,-1,4,15,0>::Triangle,hkContainerHeapAllocator>
                              ::vftable;
                  local_9b4 = 0;
                  local_8d0 = 0;
                  local_8cc = 0;
                  local_8c8 = 0;
                  local_8c0 = 0;
                  local_8bc = (undefined4 *)0x0;
                  local_8b8 = 0;
                  local_8ac = 0;
                  local_8a8 = 0x80000040;
                  local_6a4 = 0;
                  local_6a0 = 0;
                  local_298 = 0;
                  FUN_00b8cc90(&local_9b0,&local_9c0,0,1);
                  local_a60 = local_b08;
                  bVar11 = true;
                  local_a5c = local_b04;
                  local_a58 = 2.24208e-44;
                  FUN_00b8df20(&local_a60,&local_a40,1,1,0);
                  local_b48 = 0;
                  if (0 < (int)local_b20) {
                    do {
                      iVar13 = *(int *)(local_b24 + local_b48 * 4);
                      uVar15 = 0x7fff - local_29c;
                      fVar29 = local_230 * *(float *)(iVar13 + 0x28) +
                               local_240 * *(float *)(iVar13 + 0x24) +
                               local_250 * *(float *)(iVar13 + 0x20) + local_220;
                      fVar24 = local_22c * *(float *)(iVar13 + 0x28) +
                               local_23c * *(float *)(iVar13 + 0x24) +
                               *(float *)(iVar13 + 0x20) * local_24c + local_21c;
                      local_90c = fVar24 - _DAT_01b056e0;
                      local_9ec = _DAT_01b056e0 + fVar29;
                      local_92c = _DAT_01b056e0 + fVar24;
                      if (fVar29 < 0.0) {
                        local_9ec = fVar29 - _DAT_01b056e0;
                      }
                      if (0.0 <= fVar24) {
                        local_a0c = local_92c;
                      }
                      else {
                        local_a0c = local_90c;
                      }
                      iVar13 = ((uint)local_9ec >> 0x17 & 0xff) - 0x7f;
                      if (iVar13 < 0) {
                        uVar23 = 0;
                      }
                      else {
                        uVar23 = (uint)local_9ec & 0x7fffff | 0x800000;
                        if (iVar13 < 0x18) {
                          iVar13 = (int)uVar23 >> (0x17U - (char)iVar13 & 0x1f);
                        }
                        else {
                          iVar13 = uVar23 << ((char)((uint)local_9ec >> 0x17) + 0x6aU & 0x1f);
                        }
                        uVar23 = (((-(uint)(((uint)local_9ec & 0x80000000) != 0) & 0xfffffffe) + 1)
                                  * iVar13 ^ (uint)local_9ec) & 0x7fffffff ^ (uint)local_9ec;
                      }
                      iVar13 = ((uint)local_a0c >> 0x17 & 0xff) - 0x7f;
                      if (iVar13 < 0) {
                        uVar16 = 0;
                      }
                      else {
                        uVar16 = (uint)local_a0c & 0x7fffff | 0x800000;
                        if (iVar13 < 0x18) {
                          iVar13 = (int)uVar16 >> (0x17U - (char)iVar13 & 0x1f);
                        }
                        else {
                          iVar13 = uVar16 << ((char)((uint)local_a0c >> 0x17) + 0x6aU & 0x1f);
                        }
                        uVar16 = (((-(uint)(((uint)local_a0c & 0x80000000) != 0) & 0xfffffffe) + 1)
                                  * iVar13 ^ (uint)local_a0c) & 0x7fffffff ^ (uint)local_a0c;
                      }
                      if ((int)uVar23 < (int)local_29c) {
                        uVar22 = local_29c;
                      }
                      else {
                        uVar22 = uVar15;
                        if ((int)uVar23 <= (int)uVar15) {
                          uVar22 = uVar23;
                        }
                      }
                      if ((int)uVar16 < (int)local_29c) {
                        uVar15 = local_29c;
                      }
                      else if ((int)uVar16 <= (int)uVar15) {
                        uVar15 = uVar16;
                      }
                      FUN_00b8a9e0(&local_a90,uVar22,uVar15);
                      FUN_00b915f0(&local_a50,uVar22,uVar15,1,&local_a90,0);
                      if (local_a50 == 0.0) {
                        iVar13 = *(int *)((int)local_a4c + 8 + (int)local_a48 * 4);
                        *(uint *)(iVar13 + 0x10) = *(uint *)(iVar13 + 0x10) & 3 | local_b48 * 4;
                      }
                      else {
                        bVar11 = false;
                      }
                      local_b48 = local_b48 + 1;
                    } while (local_b48 < (int)local_b20);
                  }
                  local_b30 = 0;
                  local_b2c = 0;
                  local_b28 = 0x80000000;
                  local_b34 = (undefined4 *)0x0;
                  if (0 < piVar14[1]) {
                    do {
                      iVar13 = *piVar14;
                      iVar28 = (int)local_b34 * 0x40;
                      if (local_b2c == (local_b28 & 0x3fffffff)) {
                        FUN_009afc20(&PTR_vftable_01b05524,&local_b30,8);
                      }
                      puVar21 = (undefined4 *)(local_b30 + local_b2c * 8);
                      if (puVar21 != (undefined4 *)0x0) {
                        *puVar21 = *(undefined4 *)(iVar13 + iVar28);
                        puVar21[1] = *(undefined4 *)(iVar13 + 4 + iVar28);
                      }
                      local_b2c = local_b2c + 1;
                      uVar5 = *(undefined4 *)(*piVar14 + 4 + iVar28);
                      uVar6 = *(undefined4 *)(*piVar14 + iVar28);
                      if (local_b2c == (local_b28 & 0x3fffffff)) {
                        FUN_009afc20(&PTR_vftable_01b05524,&local_b30,8);
                      }
                      puVar21 = (undefined4 *)(local_b30 + local_b2c * 8);
                      if (puVar21 != (undefined4 *)0x0) {
                        *puVar21 = uVar6;
                        puVar21[1] = 9 >> ((char)uVar5 * '\x02' & 0x1fU) & 3;
                      }
                      local_b2c = local_b2c + 1;
                      uVar5 = *(undefined4 *)(*piVar14 + 4 + iVar28);
                      uVar6 = *(undefined4 *)(*piVar14 + iVar28);
                      if (local_b2c == (local_b28 & 0x3fffffff)) {
                        FUN_009afc20(&PTR_vftable_01b05524,&local_b30,8);
                      }
                      puVar21 = (undefined4 *)(local_b30 + local_b2c * 8);
                      if (puVar21 != (undefined4 *)0x0) {
                        *puVar21 = uVar6;
                        puVar21[1] = 0x12 >> ((char)uVar5 * '\x02' & 0x1fU) & 3;
                      }
                      local_9dc[0] = (int)local_b34;
                      local_9e8 = local_9dc;
                      local_9e0 = -0x7ffffffe;
                      local_b2c = local_b2c + 1;
                      local_9e4 = 1;
                      local_a18 = *(int *)(*piVar14 + iVar28);
                      local_a14 = *(int *)(*piVar14 + 4 + iVar28);
                      iVar13 = *(int *)(local_a18 + 8 + local_a14 * 4);
                      fVar29 = *(float *)(iVar13 + 0x20);
                      fVar24 = *(float *)(iVar13 + 0x24);
                      fVar2 = *(float *)(iVar13 + 0x28);
                      uVar15 = 0x7fff - local_29c;
                      fVar8 = local_230 * fVar2 +
                              fVar24 * local_240 + fVar29 * local_250 + local_220;
                      fVar9 = local_22c * fVar2 +
                              fVar24 * local_23c + fVar29 * local_24c + local_21c;
                      local_934 = fVar2 * local_224 +
                                  fVar24 * local_234 + fVar29 * local_244 + local_214;
                      local_970 = fVar8 - _DAT_01b056e0;
                      local_96c = fVar9 - _DAT_01b056e0;
                      local_980 = _DAT_01b056e0 + fVar8;
                      local_97c = _DAT_01b056e0 + fVar9;
                      if (0.0 <= fVar8) {
                        local_a10 = local_980;
                      }
                      else {
                        local_a10 = local_970;
                      }
                      if (0.0 <= fVar9) {
                        local_9f0 = local_97c;
                      }
                      else {
                        local_9f0 = local_96c;
                      }
                      iVar13 = ((uint)local_a10 >> 0x17 & 0xff) - 0x7f;
                      if (iVar13 < 0) {
                        uVar23 = 0;
                      }
                      else {
                        uVar23 = (uint)local_a10 & 0x7fffff | 0x800000;
                        if (iVar13 < 0x18) {
                          iVar13 = (int)uVar23 >> (0x17U - (char)iVar13 & 0x1f);
                        }
                        else {
                          iVar13 = uVar23 << ((char)((uint)local_a10 >> 0x17) + 0x6aU & 0x1f);
                        }
                        uVar23 = (((-(uint)(((uint)local_a10 & 0x80000000) != 0) & 0xfffffffe) + 1)
                                  * iVar13 ^ (uint)local_a10) & 0x7fffffff ^ (uint)local_a10;
                      }
                      iVar13 = ((uint)local_9f0 >> 0x17 & 0xff) - 0x7f;
                      if (iVar13 < 0) {
                        uVar16 = 0;
                      }
                      else {
                        uVar16 = (uint)local_9f0 & 0x7fffff | 0x800000;
                        if (iVar13 < 0x18) {
                          iVar13 = (int)uVar16 >> (0x17U - (char)iVar13 & 0x1f);
                        }
                        else {
                          iVar13 = uVar16 << ((char)((uint)local_9f0 >> 0x17) + 0x6aU & 0x1f);
                        }
                        uVar16 = (((-(uint)(((uint)local_9f0 & 0x80000000) != 0) & 0xfffffffe) + 1)
                                  * iVar13 ^ (uint)local_9f0) & 0x7fffffff ^ (uint)local_9f0;
                      }
                      if ((int)uVar23 < (int)local_29c) {
                        local_b44 = local_29c;
                      }
                      else {
                        local_b44 = uVar15;
                        if ((int)uVar23 <= (int)uVar15) {
                          local_b44 = uVar23;
                        }
                      }
                      if ((int)uVar16 < (int)local_29c) {
                        local_b0c = local_29c;
                      }
                      else {
                        local_b0c = uVar15;
                        if ((int)uVar16 <= (int)uVar15) {
                          local_b0c = uVar16;
                        }
                      }
                      iVar13 = *(int *)(local_a18 + 8 +
                                       (9 >> ((char)local_a14 * '\x02' & 0x1fU) & 3U) * 4);
                      fVar29 = *(float *)(iVar13 + 0x20);
                      local_914 = fVar29 * local_244 + local_214;
                      fVar24 = local_230 * *(float *)(iVar13 + 0x28) +
                               *(float *)(iVar13 + 0x24) * local_240 +
                               fVar29 * local_250 + local_220;
                      fVar29 = local_22c * *(float *)(iVar13 + 0x28) +
                               *(float *)(iVar13 + 0x24) * local_23c +
                               fVar29 * local_24c + local_21c;
                      local_8f0 = fVar24 - _DAT_01b056e0;
                      local_a80 = fVar29 - _DAT_01b056e0;
                      local_a08 = _DAT_01b056e0 + fVar24;
                      local_8fc = _DAT_01b056e0 + fVar29;
                      if (fVar24 < 0.0) {
                        local_a08 = local_8f0;
                      }
                      if (0.0 <= fVar29) {
                        local_a80 = local_8fc;
                      }
                      iVar13 = ((uint)local_a08 >> 0x17 & 0xff) - 0x7f;
                      if (iVar13 < 0) {
                        uVar23 = 0;
                      }
                      else {
                        uVar23 = (uint)local_a08 & 0x7fffff | 0x800000;
                        if (iVar13 < 0x18) {
                          iVar13 = (int)uVar23 >> (0x17U - (char)iVar13 & 0x1f);
                        }
                        else {
                          iVar13 = uVar23 << ((char)((uint)local_a08 >> 0x17) + 0x6aU & 0x1f);
                        }
                        uVar23 = (((-(uint)(((uint)local_a08 & 0x80000000) != 0) & 0xfffffffe) + 1)
                                  * iVar13 ^ (uint)local_a08) & 0x7fffffff ^ (uint)local_a08;
                      }
                      iVar13 = ((uint)local_a80 >> 0x17 & 0xff) - 0x7f;
                      if (iVar13 < 0) {
                        uVar16 = 0;
                      }
                      else {
                        uVar16 = (uint)local_a80 & 0x7fffff | 0x800000;
                        if (iVar13 < 0x18) {
                          iVar13 = (int)uVar16 >> (0x17U - (char)iVar13 & 0x1f);
                        }
                        else {
                          iVar13 = uVar16 << ((char)((uint)local_a80 >> 0x17) + 0x6aU & 0x1f);
                        }
                        uVar16 = (((-(uint)(((uint)local_a80 & 0x80000000) != 0) & 0xfffffffe) + 1)
                                  * iVar13 ^ (uint)local_a80) & 0x7fffffff ^ (uint)local_a80;
                      }
                      if ((int)uVar23 < (int)local_29c) {
                        uVar22 = local_29c;
                      }
                      else {
                        uVar22 = uVar15;
                        if ((int)uVar23 <= (int)uVar15) {
                          uVar22 = uVar23;
                        }
                      }
                      uVar23 = local_29c;
                      if (((int)uVar16 < (int)local_29c) ||
                         (uVar23 = uVar15, (int)uVar15 < (int)uVar16)) {
                        uVar16 = uVar23;
                      }
                      FUN_00b926b0(&local_ac0,local_b44,local_b0c,uVar22,uVar16,1,&local_9e8);
                      if (local_ac0 != 0.0) {
                        bVar11 = false;
                      }
                      local_9e4 = 0;
                      if (-1 < local_9e0) {
                        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_9e8,local_9e0 * 4);
                      }
                      local_b34 = (undefined4 *)((int)local_b34 + 1);
                    } while ((int)local_b34 < piVar14[1]);
                  }
                  iVar13 = FUN_00b8e3d0();
                  if (iVar13 < 2) {
                    bVar11 = false;
                  }
                  FUN_00b906d0();
                  local_aec = 0;
                  local_ae8 = 0;
                  local_ae4 = 0x80000000;
                  FUN_009afb80(local_954,&PTR_vftable_01b05524,&local_aec,0x80,8);
                  local_b0c = 0;
                  iVar13 = local_b30;
                  puVar21 = local_8bc;
                  do {
                    if (bVar11) {
                      bVar12 = true;
                      do {
                        if (puVar21 == (undefined4 *)0x0) break;
                        if (((*(ushort *)((int)puVar21 + 0x22) & 0xffe0) == 0x20) &&
                           (local_b48 = 0, bVar12)) {
                          do {
                            if (2 < local_b48) break;
                            if ((*(ushort *)((puVar21[local_b48 + 5] & 0xfffffffc) + 0x22) & 0xffe0)
                                == 0x20) {
                              local_a68 = *(int *)(local_b24 +
                                                  (*(uint *)(puVar21[local_b48 + 2] + 0x10) &
                                                  0xfffffffc));
                              bVar7 = (byte)local_b48;
                              uVar15 = 9 >> (bVar7 * '\x02' & 0x1f) & 3;
                              local_a94 = puVar21 + uVar15 + 2;
                              local_a64 = *(int *)(local_b24 +
                                                  (*(uint *)(puVar21[uVar15 + 2] + 0x10) &
                                                  0xfffffffc));
                              local_b34 = (undefined4 *)0x0;
                              if (0 < (int)local_b2c) {
                                do {
                                  bVar12 = bVar11;
                                  iVar28 = *(int *)(iVar13 + 4 + (int)local_b34 * 8);
                                  iVar4 = *(int *)(iVar13 + (int)local_b34 * 8);
                                  if ((*(int *)(iVar4 + 8 + iVar28 * 4) == local_a68) &&
                                     (*(int *)(iVar4 + 8 +
                                              (9 >> ((char)iVar28 * '\x02' & 0x1fU) & 3U) * 4) ==
                                      local_a64)) {
LAB_00b607f5:
                                    uVar15 = puVar21[local_b48 + 5];
                                    if ((uVar15 & 0xfffffffc) != 0) {
                                      local_a98 = *local_a94;
                                      iVar13 = puVar21[local_b48 + 2];
                                      if (*(int *)(iVar13 + 8) < *(int *)(local_a98 + 8)) {
LAB_00b60840:
                                        puVar25 = puVar21;
                                        bVar20 = bVar7;
                                      }
                                      else {
                                        if (*(int *)(iVar13 + 8) <= *(int *)(local_a98 + 8)) {
                                          if ((*(int *)(iVar13 + 0xc) < *(int *)(local_a98 + 0xc))
                                             || (*(int *)(iVar13 + 0xc) <= *(int *)(local_a98 + 0xc)
                                                )) goto LAB_00b60840;
                                        }
                                        bVar20 = (byte)uVar15 & 3;
                                        puVar25 = (undefined4 *)(uVar15 & 0xfffffffc);
                                      }
                                      if (((uint)*(ushort *)((int)puVar25 + 0x22) &
                                           1 << (bVar20 & 0x1f) & 7) == 0) {
                                        local_a1c = uVar15 & 3;
                                        local_a20 = uVar15 & 0xfffffffc;
                                        uVar15 = 0x12 >> (bVar7 * '\x02' & 0x1f) & 3;
                                        local_ae0 = *(float *)(puVar21[uVar15 + 2] + 0xc);
                                        iVar28 = *(int *)(puVar21[uVar15 + 2] + 8);
                                        iVar4 = *(int *)(local_a20 + 8 +
                                                        (0x12 >> (char)local_a1c * '\x02' & 3U) * 4)
                                        ;
                                        if ((0 < (*(int *)(iVar13 + 8) - iVar28) *
                                                 (*(int *)(iVar4 + 0xc) - (int)local_ae0) -
                                                 (*(int *)(iVar13 + 0xc) - (int)local_ae0) *
                                                 (*(int *)(iVar4 + 8) - iVar28)) &&
                                           (iVar13 = *(int *)(local_a20 + 8 + local_a1c * 4),
                                           0 < (*(int *)(puVar21[uVar15 + 2] + 0xc) -
                                               *(int *)(iVar4 + 0xc)) *
                                               (*(int *)(iVar13 + 8) - *(int *)(iVar4 + 8)) -
                                               (*(int *)(puVar21[uVar15 + 2] + 8) -
                                               *(int *)(iVar4 + 8)) *
                                               (*(int *)(iVar13 + 0xc) - *(int *)(iVar4 + 0xc)))) {
                                          iVar13 = 0;
                                          if (0 < (int)local_ae8) {
                                            uVar23 = *(uint *)(puVar21[local_b48 + 2] + 0x10) >> 2;
                                            do {
                                              if (((*(uint *)(local_aec + iVar13 * 8) == uVar23) &&
                                                  (*(uint *)(local_aec + 4 + iVar13 * 8) ==
                                                   *(uint *)(local_a98 + 0x10) >> 2)) ||
                                                 ((*(uint *)(local_aec + 4 + iVar13 * 8) == uVar23
                                                  && (*(uint *)(local_aec + iVar13 * 8) ==
                                                      *(uint *)(local_a98 + 0x10) >> 2))))
                                              goto LAB_00b60ce8;
                                              iVar13 = iVar13 + 1;
                                            } while (iVar13 < (int)local_ae8);
                                          }
                                          if (local_ae8 == (local_ae4 & 0x3fffffff)) {
                                            FUN_009afc20(&PTR_vftable_01b05524,&local_aec,8);
                                          }
                                          puVar1 = (uint *)(local_aec + local_ae8 * 8);
                                          local_ae8 = local_ae8 + 1;
                                          *puVar1 = *(uint *)(puVar21[local_b48 + 2] + 0x10) >> 2;
                                          puVar1[1] = *(uint *)(*local_a94 + 0x10) >> 2;
                                          iVar13 = *(int *)(puVar21[uVar15 + 2] + 8);
                                          iVar28 = *(int *)(puVar21[(9 >> (char)uVar15 * '\x02' & 3U
                                                                    ) + 2] + 8);
                                          if ((iVar13 < iVar28) ||
                                             (((iVar13 <= iVar28 &&
                                               (*(int *)(puVar21[uVar15 + 2] + 0xc) <=
                                                *(int *)(puVar21[(9 >> (char)uVar15 * '\x02' & 3U) +
                                                                 2] + 0xc))) ||
                                              (uVar23 = puVar21[uVar15 + 5],
                                              (uVar23 & 0xfffffffc) == 0)))) {
                                            uVar16 = uVar15;
                                            puVar25 = puVar21;
                                          }
                                          else {
                                            uVar16 = uVar23 & 3;
                                            puVar25 = (undefined4 *)(uVar23 & 0xfffffffc);
                                          }
                                          local_ae0 = (float)(1 << (sbyte)uVar16 &
                                                              (uint)*(ushort *)((int)puVar25 + 0x22)
                                                             & 7);
                                          *(ushort *)((int)puVar25 + 0x22) =
                                               *(ushort *)((int)puVar25 + 0x22) &
                                               (~SUB42(local_ae0,0) | 0xfff8);
                                          uVar23 = puVar21[local_b48 + 5] & 0xfffffffc;
                                          uVar16 = 0x12 >> ((byte)puVar21[local_b48 + 5] & 3) *
                                                           '\x02' & 3;
                                          iVar13 = *(int *)(*(int *)(uVar23 + 8 + uVar16 * 4) + 8);
                                          iVar28 = *(int *)(uVar23 + 8 +
                                                           (9 >> (char)uVar16 * '\x02' & 3U) * 4);
                                          iVar4 = *(int *)(iVar28 + 8);
                                          if (((iVar4 <= iVar13) &&
                                              ((iVar4 < iVar13 ||
                                               (*(int *)(iVar28 + 0xc) <
                                                *(int *)(*(int *)(uVar23 + 8 + uVar16 * 4) + 0xc))))
                                              ) && (uVar22 = *(uint *)(uVar23 + 0x14 + uVar16 * 4),
                                                   (uVar22 & 0xfffffffc) != 0)) {
                                            uVar16 = uVar22 & 3;
                                            uVar23 = uVar22 & 0xfffffffc;
                                          }
                                          local_a98 = 1 << (sbyte)uVar16 &
                                                      (uint)*(ushort *)(uVar23 + 0x22) & 7;
                                          *(ushort *)(uVar23 + 0x22) =
                                               *(ushort *)(uVar23 + 0x22) &
                                               (~(ushort)local_a98 | 0xfff8);
                                          local_a28 = puVar21[local_b48 + 5] & 0xfffffffc;
                                          uVar23 = puVar21[local_b48 + 5] & 3;
                                          uVar16 = 0x12 >> (char)uVar23 * '\x02' & 3;
                                          puVar21[local_b48 + 2] =
                                               *(undefined4 *)(local_a28 + 8 + uVar16 * 4);
                                          *(undefined4 *)(local_a28 + 8 + uVar23 * 4) =
                                               puVar21[uVar15 + 2];
                                          local_9fc = puVar21[uVar15 + 5] & 3;
                                          local_a00 = puVar21[uVar15 + 5] & 0xfffffffc;
                                          *(uint *)(local_a28 + 0x14 + uVar23 * 4) =
                                               local_a00 + local_9fc;
                                          if (local_a00 != 0) {
                                            *(uint *)(local_a00 + 0x14 + local_9fc * 4) =
                                                 local_a28 + uVar23;
                                          }
                                          local_a74 = *(uint *)(local_a28 + 0x14 + uVar16 * 4);
                                          local_a70 = local_a74 & 3;
                                          local_a74 = local_a74 & 0xfffffffc;
                                          puVar21[local_b48 + 5] = local_a74 + local_a70;
                                          if (local_a74 != 0) {
                                            *(int *)(local_a74 + 0x14 + local_a70 * 4) =
                                                 local_b48 + (int)puVar21;
                                          }
                                          puVar21[uVar15 + 5] = local_a28 + uVar16;
                                          if (local_a28 != 0) {
                                            *(uint *)(local_a28 + 0x14 + uVar16 * 4) =
                                                 (int)puVar21 + uVar15;
                                          }
                                          if (local_ae0 != 0.0) {
                                            uVar23 = puVar21[uVar15 + 5] & 0xfffffffc;
                                            uVar16 = 9 >> ((byte)puVar21[uVar15 + 5] & 3) * '\x02' &
                                                     3;
                                            iVar13 = *(int *)(*(int *)(uVar23 + 8 + uVar16 * 4) + 8)
                                            ;
                                            iVar28 = *(int *)(uVar23 + 8 +
                                                             (9 >> (char)uVar16 * '\x02' & 3U) * 4);
                                            iVar4 = *(int *)(iVar28 + 8);
                                            if (((iVar4 <= iVar13) &&
                                                ((iVar4 < iVar13 ||
                                                 (*(int *)(iVar28 + 0xc) <
                                                  *(int *)(*(int *)(uVar23 + 8 + uVar16 * 4) + 0xc))
                                                 ))) && (uVar22 = *(uint *)(uVar23 + 0x14 +
                                                                           uVar16 * 4),
                                                        (uVar22 & 0xfffffffc) != 0)) {
                                              uVar16 = uVar22 & 3;
                                              uVar23 = uVar22 & 0xfffffffc;
                                            }
                                            uVar3 = *(ushort *)(uVar23 + 0x22);
                                            *(ushort *)(uVar23 + 0x22) =
                                                 ((1 << (sbyte)uVar16 | uVar3) ^ uVar3) & 7 ^ uVar3;
                                          }
                                          if (local_a98 != 0) {
                                            uVar15 = 9 >> (char)uVar15 * '\x02' & 3;
                                            iVar13 = *(int *)(puVar21[uVar15 + 2] + 8);
                                            iVar28 = *(int *)(puVar21[(9 >> (char)uVar15 * '\x02' &
                                                                      3U) + 2] + 8);
                                            if ((iVar13 < iVar28) ||
                                               (((iVar13 <= iVar28 &&
                                                 (*(int *)(puVar21[uVar15 + 2] + 0xc) <=
                                                  *(int *)(puVar21[(9 >> (char)uVar15 * '\x02' & 3U)
                                                                   + 2] + 0xc))) ||
                                                (uVar23 = puVar21[uVar15 + 5],
                                                (uVar23 & 0xfffffffc) == 0)))) {
                                              puVar25 = puVar21;
                                            }
                                            else {
                                              uVar15 = uVar23 & 3;
                                              puVar25 = (undefined4 *)(uVar23 & 0xfffffffc);
                                            }
                                            uVar3 = *(ushort *)((int)puVar25 + 0x22);
                                            *(ushort *)((int)puVar25 + 0x22) =
                                                 ((1 << (sbyte)uVar15 | uVar3) ^ uVar3) & 7 ^ uVar3;
                                          }
                                          local_b0c = 0xffffffff;
                                          iVar13 = local_b30;
                                          goto LAB_00b60cf1;
                                        }
                                      }
LAB_00b60ce8:
                                      iVar13 = local_b30;
                                    }
                                    bVar12 = false;
                                  }
                                  else {
                                    iVar28 = *(int *)(iVar13 + 4 + (int)local_b34 * 8);
                                    if ((*(int *)(iVar4 + 8 + iVar28 * 4) == local_a64) &&
                                       (*(int *)(iVar4 + 8 +
                                                (9 >> ((char)iVar28 * '\x02' & 0x1fU) & 3U) * 4) ==
                                        local_a68)) goto LAB_00b607f5;
                                  }
LAB_00b60cf1:
                                  local_b34 = (undefined4 *)((int)local_b34 + 1);
                                  bVar11 = bVar12;
                                } while ((int)local_b34 < (int)local_b2c);
                              }
                            }
                            local_b48 = local_b48 + 1;
                          } while (bVar12);
                        }
                        puVar21 = (undefined4 *)*puVar21;
                      } while (bVar12);
                      puVar21 = local_8bc;
                    }
                    local_b0c = local_b0c + 1;
                  } while ((int)local_b0c < 1);
                  iVar28 = FUN_00b89f60();
                  fVar29 = local_b20;
                  if ((iVar28 != 0) || (!bVar11)) {
LAB_00b610c7:
                    if (local_b18 != (int *)0x0) {
                      local_a40 = *(float *)(local_aa4 + -0x10 + (int)local_b18 * 0x10);
                      iVar28 = local_aa4 + -0x10 + (int)local_b18 * 0x10;
                      local_a3c = *(float *)(iVar28 + 4);
                      local_a38 = *(undefined4 *)(iVar28 + 8);
                      local_a34 = *(undefined4 *)(iVar28 + 0xc);
                    }
                  }
                  else {
                    local_adc = 0;
                    local_ad8 = 0;
                    local_ad4 = 0x80000000;
                    local_af8 = 0;
                    local_af4 = 0;
                    local_af0 = 0x80000000;
                    if (puVar21 != (undefined4 *)0x0) {
                      iVar13 = local_b24;
                      local_b34 = puVar21;
                      do {
                        if ((*(ushort *)((int)local_b34 + 0x22) & 0xffe0) == 0x20) {
                          iVar28 = *(int *)(iVar13 + (*(uint *)(local_b34[2] + 0x10) & 0xfffffffc));
                          local_acc = *(float *)(iVar13 + (*(uint *)(local_b34[3] + 0x10) &
                                                          0xfffffffc));
                          local_ac8 = *(float *)(iVar13 + (*(uint *)(local_b34[4] + 0x10) &
                                                          0xfffffffc));
                          iVar13 = FUN_00b7a740();
                          *(undefined4 *)(iVar13 + 0x30) = local_b14[0xc];
                          *(undefined4 *)(iVar13 + 0x14) = 0;
                          *(undefined4 *)(iVar13 + 0x18) = 0;
                          *(undefined4 *)(iVar13 + 0x1c) = 0;
                          piVar19 = (int *)(iVar13 + 0x14);
                          *(undefined4 *)(iVar13 + 0x38) = local_b14[0xe];
                          *(float *)(iVar13 + 0x10) = local_ac8;
                          *(int *)(iVar13 + 8) = iVar28;
                          *(float *)(iVar13 + 0xc) = local_acc;
                          FUN_00b52270(iVar28 + 0x20,(int)local_acc + 0x20,(int)local_ac8 + 0x20,
                                       iVar13 + 0x20,1);
                          iVar28 = 0;
                          do {
                            local_9d4 = *(uint *)(((int)local_b34 - iVar13) + (int)piVar19);
                            local_9d0 = local_9d4 & 3;
                            local_9d4 = local_9d4 & 0xfffffffc;
                            puVar21 = (undefined4 *)FUN_00b86370(&local_9d4);
                            if (puVar21 == (undefined4 *)0x0) {
                              if (local_ad8 == (local_ad4 & 0x3fffffff)) {
                                FUN_009afc20(&PTR_vftable_01b05524,&local_adc,8);
                              }
                              piVar17 = (int *)(local_adc + local_ad8 * 8);
                              if (piVar17 != (int *)0x0) {
                                *piVar17 = iVar13;
                                piVar17[1] = iVar28;
                              }
                              local_ad8 = local_ad8 + 1;
                            }
                            else {
                              piVar17 = (int *)(*(int *)*puVar21 * 0x40 + *piVar14);
                              *piVar19 = *piVar17 + piVar17[1];
                              if (*piVar17 != 0) {
                                *(int *)(*piVar17 + 0x14 + piVar17[1] * 4) = iVar28 + iVar13;
                              }
                            }
                            iVar28 = iVar28 + 1;
                            piVar19 = piVar19 + 1;
                          } while (iVar28 < 3);
                          if (local_af4 == (local_af0 & 0x3fffffff)) {
                            FUN_009afc20(&PTR_vftable_01b05524,&local_af8,4);
                          }
                          *(int *)(local_af8 + local_af4 * 4) = iVar13;
                          local_af4 = local_af4 + 1;
                          iVar13 = local_b24;
                        }
                        local_b34 = (undefined4 *)*local_b34;
                      } while (local_b34 != (undefined4 *)0x0);
                    }
                    FUN_00b526f0(&local_adc);
                    if (local_ad8 == 0) {
                      local_a7c = local_a7c + 1;
                      bVar10 = true;
                    }
                    else {
                      iVar13 = 0;
                      bVar11 = false;
                      if (0 < (int)local_af4) {
                        do {
                          FUN_00b545c0(*(undefined4 *)(local_af8 + iVar13 * 4));
                          iVar13 = iVar13 + 1;
                        } while (iVar13 < (int)local_af4);
                      }
                      iVar13 = local_b10;
                      fVar24 = fVar29;
                      if ((int)fVar29 < (int)local_b20) {
                        do {
                          piVar19 = *(int **)(local_b24 + (int)fVar24 * 4);
                          iVar28 = *piVar19;
                          piVar17 = (int *)piVar19[1];
                          if (iVar28 != 0) {
                            *(int **)(iVar28 + 4) = piVar17;
                          }
                          if (piVar17 == (int *)0x0) {
                            *(int *)(iVar13 + 0xc) = iVar28;
                          }
                          else {
                            *piVar17 = iVar28;
                          }
                          piVar17 = (int *)(iVar13 + 0x10);
                          *piVar17 = *piVar17 + -1;
                          iVar28 = piVar19[0x18];
                          piVar19 = (int *)(iVar28 + 0xe0c);
                          *piVar19 = *piVar19 + -1;
                          if (*piVar19 == 0) {
                            FUN_00b64340(iVar28);
                          }
                          fVar24 = (float)((int)fVar24 + 1);
                        } while ((int)fVar24 < (int)local_b20);
                      }
                      if ((int)(local_b1c & 0x3fffffff) < (int)fVar29) {
                        fVar24 = (float)((local_b1c & 0x3fffffff) * 2);
                        if ((int)fVar24 <= (int)fVar29) {
                          fVar24 = fVar29;
                        }
                        FUN_009afb80(&local_a78,&PTR_vftable_01b05524,&local_b24,fVar24,4);
                      }
                      else {
                        local_a78 = 0.0;
                      }
                      local_b20 = fVar29;
                    }
                    local_af4 = 0;
                    if ((local_af0 & 0x80000000) == 0) {
                      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_af8,local_af0 * 4);
                    }
                    local_af8 = 0;
                    local_af0 = 0x80000000;
                    local_ad8 = 0;
                    if ((local_ad4 & 0x80000000) == 0) {
                      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_adc,local_ad4 * 8);
                    }
                    local_adc = 0;
                    local_ad4 = 0x80000000;
                    iVar13 = local_b30;
                    if (!bVar11) goto LAB_00b610c7;
                  }
                  local_ae8 = 0;
                  if ((local_ae4 & 0x80000000) == 0) {
                    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_aec,local_ae4 * 8);
                    iVar13 = local_b30;
                  }
                  local_aec = 0;
                  local_ae4 = 0x80000000;
                  local_b2c = 0;
                  if ((local_b28 & 0x80000000) == 0) {
                    (**(code **)(PTR_vftable_01b05524 + 0x10))(iVar13,local_b28 * 8);
                  }
                  local_b30 = 0;
                  local_b28 = 0x80000000;
                  local_8e0 = hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>
                              ::vftable;
                  FUN_00b8c930(1);
                  FUN_00b912f0();
                  local_8ac = 0;
                  if ((local_8a8 & 0x80000000) == 0) {
                    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_8b0,local_8a8 * 8);
                  }
                  local_8b0 = (undefined1 *)0x0;
                  local_8a8 = 0x80000000;
                  local_8d8 = hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Edge,hkgpTriangulatorType<struct_hkContainerHeapAllocator,struct_hkgpTriangulatorBase::VertexBase,struct_hkgpTriangulatorBase::TriangleBase,struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkgpTriangulatorBase::SparseEdgeDataPolicy<struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkContainerHeapAllocator>,-1,4,15,0>::Vertex,hkgpTriangulatorType<struct_hkContainerHeapAllocator,struct_hkgpTriangulatorBase::VertexBase,struct_hkgpTriangulatorBase::TriangleBase,struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkgpTriangulatorBase::SparseEdgeDataPolicy<struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkContainerHeapAllocator>,-1,4,15,0>::Triangle,hkContainerHeapAllocator>
                              ::vftable;
                  FUN_00b73ea0();
                  FUN_00b6def0();
                  FUN_00b73e30();
                  FUN_00b6de80();
                  local_b18 = (int *)((int)local_b18 + 1);
                } while (!bVar10);
              }
              FUN_00b80da0(1);
              local_b04 = 0.0;
              if (bVar10) {
                if (-1 < local_b00) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_b08,local_b00 << 4);
                }
                local_b08 = 0.0;
                local_b00 = 0x80000000;
                FUN_00b078f0();
                goto LAB_00b5f990;
              }
              if (-1 < local_b00) {
                (**(code **)(PTR_vftable_01b05524 + 0x10))(local_b08,local_b00 << 4);
              }
              local_b08 = 0.0;
              local_b00 = 0x80000000;
              FUN_00b078f0();
              puVar21 = local_b14;
              fVar29 = local_afc;
            }
          }
        }
        local_afc = (float)((int)fVar29 + 1);
      } while ((int)local_afc < 3);
    }
    local_b20 = 0.0;
    if (-1 < (int)local_b1c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_b24,local_b1c * 4);
    }
  }
  if (param_1[1] == 0) {
LAB_00b61995:
    *(undefined1 *)(local_b10 + 0x59) = 0;
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("HOLE FILLING STATS:");
    FUN_009b7890(0xffffffff,local_210,"GeometryProcessing\\Mesh\\hkgpMesh.cpp",0xae9);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
LAB_00b61331:
  bVar10 = true;
  do {
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = (int *)0x0;
      DAT_0246d4b4 = (undefined4 *)0x0;
    }
    local_a8c = DAT_0246d4b4;
    local_a90 = DAT_0246d4b0;
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = (int *)0x0;
      DAT_0246d4b4 = (undefined4 *)0x0;
    }
    local_afc = DAT_01b057d0;
    local_b3c = *(int **)(local_b10 + 0x1c);
    local_a88 = DAT_0246d4b0;
    local_a84 = DAT_0246d4b4;
    if (local_b3c != (int *)0x0) {
      do {
        local_b18 = local_b3c + 2;
        local_b14 = (undefined4 *)0x0;
        do {
          if ((local_b18[3] & 0xfffffffcU) == 0) {
            puVar25 = (undefined4 *)(9 >> ((char)local_b14 * '\x02' & 0x1fU) & 3);
            puVar21 = puVar25;
            piVar14 = local_b3c;
            if ((local_b3c[(int)puVar25 + 5] & 0xfffffffcU) != 0) {
              do {
                piVar19 = (int *)(piVar14[(int)puVar21 + 5] & 0xfffffffc);
                puVar21 = (undefined4 *)(9 >> ((byte)piVar14[(int)puVar21 + 5] & 3) * '\x02' & 3);
                piVar14 = piVar19;
              } while ((piVar19[(int)puVar21 + 5] & 0xfffffffcU) != 0);
              if (piVar19 != local_b3c) {
                iVar13 = local_b3c[(int)puVar25 + 2];
                local_a50 = *(float *)(iVar13 + 0x20);
                local_a4c = *(float *)(iVar13 + 0x24);
                local_a48 = *(float *)(iVar13 + 0x28);
                local_a44 = *(undefined4 *)(iVar13 + 0x2c);
                iVar13 = *local_b18;
                local_ac0 = *(float *)(iVar13 + 0x20);
                fVar30 = (float10)local_ac0 - (float10)local_a50;
                local_ab4 = *(undefined4 *)(iVar13 + 0x2c);
                fVar31 = (float10)*(float *)(iVar13 + 0x24) - (float10)local_a4c;
                local_abc = (float)fVar31;
                fVar32 = (float10)*(float *)(iVar13 + 0x28) - (float10)local_a48;
                local_ab8 = (float)fVar32;
                iVar13 = piVar19[(9 >> (char)puVar21 * '\x02' & 3U) + 2];
                local_a60 = *(float *)(iVar13 + 0x20);
                local_a5c = *(float *)(iVar13 + 0x24);
                fVar37 = (float10)local_a60 - (float10)local_a50;
                local_a58 = *(float *)(iVar13 + 0x28);
                fVar36 = (float10)local_a5c - (float10)local_a4c;
                fVar35 = (float10)local_a58 - (float10)local_a48;
                local_a54 = *(undefined4 *)(iVar13 + 0x2c);
                local_ad0 = (float)(fVar35 * fVar31 - fVar36 * fVar32);
                local_acc = (float)(fVar37 * fVar32 - fVar30 * fVar35);
                local_ac8 = (float)(fVar30 * fVar36 - fVar37 * fVar31);
                if (bVar10) {
                  if (((float)local_b3c[8] * local_ad0 + (float)local_b3c[9] * local_acc +
                       (float)local_b3c[10] * local_ac8 <= 0.0) ||
                     (local_ad0 * (float)piVar19[8] + (float)piVar19[9] * local_acc +
                      (float)piVar19[10] * local_ac8 <= 0.0)) goto LAB_00b6185f;
                  fVar32 = (float10)local_ab8;
                }
                fVar33 = fVar32 * fVar32 + fVar31 * fVar31 + fVar30 * fVar30;
                local_a78 = (float)fVar33;
                fVar34 = (float10)0;
                if (-fVar33 < fVar34) {
                  fVar33 = (float10)local_a78;
                  if ((NAN(fVar33) || NAN(fVar34)) || fVar33 < fVar34 == (fVar33 == fVar34)) {
                    fVar33 = fVar33 * (float10)0.5;
                    local_ae0 = (float)(0x5f375a86U - ((int)local_a78 >> 1) &
                                       (int)local_a78 + 0x7f800000 >> 0x1f);
                    fVar32 = (float10)local_ae0;
                    fVar32 = (float10)1.5 * fVar32 - fVar32 * fVar33 * fVar32 * fVar32;
                    fVar32 = (float10)1.5 * fVar32 - fVar32 * fVar33 * fVar32 * fVar32;
                    fVar34 = (float10)1.5 * fVar32 - fVar32 * fVar32 * fVar32 * fVar33;
                    fVar32 = (float10)local_ab8;
                    fVar31 = (float10)local_abc;
                  }
                  else {
                    fVar34 = (float10)0;
                  }
                  local_ac0 = (float)(fVar34 * fVar30);
                  local_abc = (float)(fVar34 * fVar31);
                  local_ab8 = (float)(fVar34 * fVar32);
                  fVar31 = fVar35 * fVar35 + fVar36 * fVar36 + fVar37 * fVar37;
                  fVar32 = (float10)0;
                  if (-fVar31 < fVar32) {
                    if (fVar32 < fVar31) {
                      fVar32 = fVar31 * (float10)0.5;
                      local_a80 = (float)(0x5f375a86U - ((int)(float)fVar31 >> 1) &
                                         (int)(float)fVar31 + 0x7f800000 >> 0x1f);
                      fVar31 = (float10)local_a80;
                      fVar30 = (float10)1.5;
                      fVar31 = fVar31 * fVar30 - fVar31 * fVar32 * fVar31 * fVar31;
                      fVar31 = fVar31 * fVar30 - fVar31 * fVar32 * fVar31 * fVar31;
                      fVar32 = fVar30 * fVar31 - fVar31 * fVar31 * fVar31 * fVar32;
                    }
                    fVar31 = (float10)0;
                    fVar32 = fVar32 * fVar35 * (float10)local_ab8 +
                             fVar32 * fVar36 * (float10)local_abc +
                             fVar32 * fVar37 * (float10)local_ac0;
                    if (ABS(fVar32) < (float10)1.0) {
                      fVar31 = (float10)_CIacos();
                    }
                    else if (fVar32 <= fVar31) {
                      fVar31 = (float10)3.1415927;
                    }
                    if (fVar31 < (float10)local_afc) {
                      local_a90 = local_b3c;
                      local_afc = (float)fVar31;
                      local_a8c = local_b14;
                      local_a88 = piVar19;
                      local_a84 = puVar21;
                    }
                  }
                }
              }
            }
          }
LAB_00b6185f:
          local_b18 = local_b18 + 1;
          local_b14 = (undefined4 *)((int)local_b14 + 1);
        } while ((int)local_b14 < 3);
        local_b3c = (int *)*local_b3c;
      } while (local_b3c != (int *)0x0);
    }
    puVar21 = local_a8c;
    piVar14 = local_a90;
    if (local_a90 != (int *)0x0) break;
    if (!bVar10) goto LAB_00b61995;
    bVar10 = false;
  } while( true );
  local_a74 = local_a90[(int)local_a8c + 2];
  iVar13 = local_a90[(9 >> ((char)local_a8c * '\x02' & 0x1fU) & 3U) + 2];
  local_a70 = local_a88[(9 >> ((char)local_a84 * '\x02' & 0x1fU) & 3U) + 2];
  iVar28 = FUN_00b7a740();
  *(int *)(iVar28 + 0x30) = piVar14[0xc];
  *(undefined4 *)(iVar28 + 0x14) = 0;
  *(undefined4 *)(iVar28 + 0x18) = 0;
  *(undefined4 *)(iVar28 + 0x1c) = 0;
  *(int *)(iVar28 + 0x38) = piVar14[0xe];
  *(int *)(iVar28 + 8) = iVar13;
  *(uint *)(iVar28 + 0x10) = local_a70;
  *(uint *)(iVar28 + 0xc) = local_a74;
  FUN_00b52270(*(int *)(iVar28 + 8) + 0x20,local_a74 + 0x20,local_a70 + 0x20,iVar28 + 0x20,1);
  piVar14[(int)puVar21 + 5] = iVar28;
  *(int *)(iVar28 + 0x14) = (int)piVar14 + (int)puVar21;
  *(int *)(iVar28 + 0x1c) = (int)local_a88 + (int)local_a84;
  if (local_a88 != (int *)0x0) {
    local_a88[(int)local_a84 + 5] = iVar28 + 2;
  }
  local_a6c = local_a6c + 1;
  goto LAB_00b61331;
}


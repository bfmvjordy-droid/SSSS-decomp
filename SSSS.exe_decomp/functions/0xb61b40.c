// rea decompile_all
// name: FUN_00b61b40
// address: 0xb61b40
// body: available
// range: 0xb61b40-0xb61d8d inclusive
// range: 0xb61d90-0xb62c43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b61b40(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int in_ECX;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piStack_874;
  uint *puStack_870;
  uint uStack_868;
  int iStack_864;
  int iStack_860;
  uint uStack_85c;
  int local_858;
  uint local_854;
  uint local_850;
  int iStack_84c;
  uint uStack_848;
  uint uStack_844;
  int local_840;
  int local_83c;
  uint local_838;
  int *piStack_834;
  int local_830;
  uint local_82c;
  float fStack_828;
  float fStack_820;
  float fStack_81c;
  float fStack_818;
  float fStack_814;
  float fStack_810;
  float fStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  float fStack_7f8;
  float fStack_7f4;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e4;
  float fStack_7d8;
  float fStack_7d4;
  float fStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  float fStack_7c4;
  float fStack_7b4;
  float fStack_7b0;
  float fStack_7ac;
  float fStack_7a8;
  float fStack_7a4;
  int **ppiStack_794;
  undefined4 uStack_790;
  int iStack_78c;
  int *apiStack_788 [3];
  float fStack_77c;
  float fStack_778;
  float fStack_774;
  float fStack_76c;
  float fStack_768;
  float fStack_764;
  int iStack_758;
  uint uStack_754;
  undefined4 uStack_750;
  int iStack_74c;
  int iStack_748;
  int iStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  float fStack_71c;
  float fStack_714;
  undefined1 auStack_70c [24];
  float fStack_6f4;
  undefined1 auStack_6ec [12];
  undefined **ppuStack_6e0;
  undefined4 uStack_6dc;
  undefined **ppuStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c0;
  undefined4 *puStack_6bc;
  undefined4 uStack_6b8;
  undefined1 *puStack_6b0;
  undefined4 uStack_6ac;
  uint uStack_6a8;
  undefined1 auStack_6a4 [512];
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  uint uStack_9c;
  undefined1 uStack_98;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar9 = *(uint *)(in_ECX + 0x40);
  if (uVar9 != 0) {
    local_858 = 0;
    local_854 = 0;
    local_850 = 0x80000000;
    local_840 = 0;
    local_83c = 0;
    local_838 = 0x80000000;
    local_82c = uVar9;
    if (0 < (int)uVar9) {
      FUN_009afb80(&local_830,&PTR_vftable_01b05524,&local_858,((int)uVar9 < 0) - 1 & uVar9,0xc);
    }
    iVar20 = (local_854 - uVar9) + -1;
    if (-1 < iVar20) {
      piVar19 = (int *)(local_858 + uVar9 * 0xc + 8 + iVar20 * 0xc);
      do {
        piVar19[-1] = 0;
        if (-1 < *piVar19) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar19[-2],*piVar19 * 8);
        }
        piVar19[-2] = 0;
        *piVar19 = -0x80000000;
        piVar19 = piVar19 + -3;
        iVar20 = iVar20 + -1;
      } while (-1 < iVar20);
    }
    iVar20 = uVar9 - local_854;
    puVar13 = (undefined4 *)(local_858 + local_854 * 0xc);
    if (0 < iVar20) {
      do {
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0x80000000;
        }
        puVar13 = puVar13 + 3;
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
    }
    iVar20 = *(int *)(in_ECX + 0x40);
    local_854 = uVar9;
    if ((int)(local_838 & 0x3fffffff) < iVar20) {
      iVar12 = (local_838 & 0x3fffffff) * 2;
      if (iVar12 <= iVar20) {
        iVar12 = iVar20;
      }
      FUN_009afb80(&local_830,&PTR_vftable_01b05524,&local_840,iVar12,4);
    }
    iVar12 = iVar20 - local_83c;
    puVar13 = (undefined4 *)(local_840 + local_83c * 4);
    if (0 < iVar12) {
      for (; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar13 = 0xffffffff;
        puVar13 = puVar13 + 1;
      }
    }
    piStack_874 = *(int **)(in_ECX + 0x1c);
    local_83c = iVar20;
    if (piStack_874 != (int *)0x0) {
      do {
        iVar20 = piStack_874[0xd];
        if (-1 < iVar20) {
          *(int *)(local_840 + iVar20 * 4) = piStack_874[0xe];
          puStack_870 = (uint *)(piStack_874 + 5);
          iVar12 = 0;
          do {
            if (((*puStack_870 & 0xfffffffc) == 0) ||
               (*(int *)((*puStack_870 & 0xfffffffc) + 0x34) != iVar20)) {
              piVar19 = (int *)(local_858 + iVar20 * 0xc);
              if (piVar19[1] == (*(uint *)(local_858 + 8 + iVar20 * 0xc) & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,piVar19,8);
              }
              puVar13 = (undefined4 *)(*piVar19 + piVar19[1] * 8);
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = piStack_874;
                puVar13[1] = iVar12;
              }
              piVar19[1] = piVar19[1] + 1;
            }
            puStack_870 = puStack_870 + 1;
            iVar12 = iVar12 + 1;
          } while (iVar12 < 3);
        }
        piStack_874 = (int *)*piStack_874;
      } while (piStack_874 != (int *)0x0);
    }
    iStack_860 = 0;
    if (0 < (int)local_854) {
      uStack_750 = 0x10;
      uStack_740 = 0xbf800000;
      uStack_73c = 0xbf800000;
      uStack_738 = 0;
      uStack_734 = 0;
      uStack_730 = 0x3f800000;
      uStack_72c = 0x3f800000;
      uStack_728 = 0;
      uStack_724 = 0;
      do {
        piVar19 = (int *)(local_858 + iStack_860 * 0xc);
        iStack_84c = 0;
        uStack_848 = 0;
        uStack_844 = 0x80000000;
        uVar9 = piVar19[1];
        if ((int)uVar9 < 1) {
          uStack_7fc = 0;
        }
        else {
          FUN_009afb80(&uStack_7fc,&PTR_vftable_01b05524,&iStack_84c,((int)uVar9 < 0) - 1 & uVar9,
                       0x10);
        }
        iVar20 = 0;
        if (0 < piVar19[1]) {
          iVar12 = 0;
          do {
            iVar5 = *(int *)(*(int *)(*piVar19 + iVar20 * 8) + 8 +
                            *(int *)(*piVar19 + 4 + iVar20 * 8) * 4);
            puVar13 = (undefined4 *)(iStack_84c + iVar12);
            *puVar13 = *(undefined4 *)(iVar5 + 0x20);
            puVar13[1] = *(undefined4 *)(iVar5 + 0x24);
            puVar13[2] = *(undefined4 *)(iVar5 + 0x28);
            iVar20 = iVar20 + 1;
            puVar13[3] = *(undefined4 *)(iVar5 + 0x2c);
            iVar12 = iVar12 + 0x10;
          } while (iVar20 < piVar19[1]);
        }
        puStack_6b0 = auStack_6a4;
        uStack_6dc = 0xffff0001;
        uStack_6d4 = 0xffff0001;
        ppuStack_6e0 = hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>
                       ::vftable;
        ppuStack_6d8 = hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Edge,hkgpTriangulatorType<struct_hkContainerHeapAllocator,struct_hkgpTriangulatorBase::VertexBase,struct_hkgpTriangulatorBase::TriangleBase,struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkgpTriangulatorBase::SparseEdgeDataPolicy<struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkContainerHeapAllocator>,-1,4,15,0>::Vertex,hkgpTriangulatorType<struct_hkContainerHeapAllocator,struct_hkgpTriangulatorBase::VertexBase,struct_hkgpTriangulatorBase::TriangleBase,struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkgpTriangulatorBase::SparseEdgeDataPolicy<struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkContainerHeapAllocator>,-1,4,15,0>::Triangle,hkContainerHeapAllocator>
                       ::vftable;
        uStack_6d0 = 0;
        uStack_6cc = 0;
        uStack_6c8 = 0;
        uStack_6c0 = 0;
        puStack_6bc = (undefined4 *)0x0;
        uStack_6b8 = 0;
        uStack_6ac = 0;
        uStack_6a8 = 0x80000040;
        uStack_4a4 = 0;
        uStack_4a0 = 0;
        uStack_98 = 0;
        uStack_848 = uVar9;
        FUN_00b8cc90(&uStack_740,&uStack_730,0,1);
        iStack_758 = iStack_84c;
        uStack_754 = uStack_848;
        local_830 = iStack_860 * 0x10;
        FUN_00b8df20(&iStack_758,*(int *)(in_ECX + 0x3c) + local_830,1,1,0);
        piStack_874 = (int *)0x0;
        if (0 < (int)uStack_848) {
          uStack_868 = 0;
          do {
            fVar2 = *(float *)(uStack_868 + iStack_84c);
            fVar3 = *(float *)(uStack_868 + 4 + iStack_84c);
            fVar4 = *(float *)(uStack_868 + 8 + iStack_84c);
            uVar9 = 0x7fff - uStack_9c;
            fVar6 = fStack_30 * fVar4 + fStack_40 * fVar3 + fStack_50 * fVar2 + fStack_20;
            fVar8 = fStack_2c * fVar4 + fStack_3c * fVar3 + fVar2 * fStack_4c + fStack_1c;
            fVar7 = fStack_28 * fVar4 + fStack_38 * fVar3 + fVar2 * fStack_48 + fStack_18;
            fVar2 = fVar4 * fStack_24 + fVar3 * fStack_34 + fVar2 * fStack_44 + fStack_14;
            fStack_77c = fVar8 - _DAT_01b056e0;
            fStack_778 = fVar7 - _DAT_01b056e0;
            fStack_774 = fVar2 - _DAT_01b056e0;
            fStack_7f4 = _DAT_01b056e0 + fVar6;
            fStack_76c = _DAT_01b056e0 + fVar8;
            fStack_768 = _DAT_01b056e0 + fVar7;
            fStack_764 = _DAT_01b056e0 + fVar2;
            if (fVar6 < 0.0) {
              fStack_7f4 = fVar6 - _DAT_01b056e0;
            }
            if (0.0 <= fVar8) {
              fStack_820 = fStack_76c;
            }
            else {
              fStack_820 = fStack_77c;
            }
            if (0.0 <= fVar7) {
              fStack_818 = fStack_768;
            }
            else {
              fStack_818 = fStack_778;
            }
            if (0.0 <= fVar2) {
              fStack_810 = fStack_764;
            }
            else {
              fStack_810 = fStack_774;
            }
            iVar20 = ((uint)fStack_7f4 >> 0x17 & 0xff) - 0x7f;
            if (iVar20 < 0) {
              uVar17 = 0;
            }
            else {
              uVar17 = (uint)fStack_7f4 & 0x7fffff | 0x800000;
              if (iVar20 < 0x18) {
                iVar20 = (int)uVar17 >> (0x17U - (char)iVar20 & 0x1f);
              }
              else {
                iVar20 = uVar17 << ((char)((uint)fStack_7f4 >> 0x17) + 0x6aU & 0x1f);
              }
              uVar17 = (((-(uint)(((uint)fStack_7f4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20
                       ^ (uint)fStack_7f4) & 0x7fffffff ^ (uint)fStack_7f4;
            }
            iVar20 = ((uint)fStack_820 >> 0x17 & 0xff) - 0x7f;
            if (iVar20 < 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = (uint)fStack_820 & 0x7fffff | 0x800000;
              if (iVar20 < 0x18) {
                iVar20 = (int)uVar10 >> (0x17U - (char)iVar20 & 0x1f);
              }
              else {
                iVar20 = uVar10 << ((char)((uint)fStack_820 >> 0x17) + 0x6aU & 0x1f);
              }
              uVar10 = (((-(uint)(((uint)fStack_820 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20
                       ^ (uint)fStack_820) & 0x7fffffff ^ (uint)fStack_820;
            }
            if ((int)uVar17 < (int)uStack_9c) {
              uVar14 = uStack_9c;
            }
            else {
              uVar14 = uVar9;
              if ((int)uVar17 <= (int)uVar9) {
                uVar14 = uVar17;
              }
            }
            if ((int)uVar10 < (int)uStack_9c) {
              uVar9 = uStack_9c;
            }
            else if ((int)uVar10 <= (int)uVar9) {
              uVar9 = uVar10;
            }
            FUN_00b8a9e0(auStack_70c,uVar14,uVar9);
            FUN_00b915f0(&iStack_74c,uVar14,uVar9,1,auStack_70c,0);
            if (iStack_74c == 0) {
              iVar20 = *(int *)(iStack_748 + 8 + iStack_744 * 4);
              *(uint *)(iVar20 + 0x10) = *(uint *)(iVar20 + 0x10) & 3 | (int)piStack_874 * 4;
            }
            uStack_868 = uStack_868 + 0x10;
            piStack_874 = (int *)((int)piStack_874 + 1);
          } while ((int)piStack_874 < (int)uStack_848);
        }
        iStack_864 = 0;
        if (0 < piVar19[1]) {
          do {
            piStack_834 = (int *)(*piVar19 + iStack_864 * 8);
            iVar20 = *(int *)(*piStack_834 + 8 + piStack_834[1] * 4);
            fVar2 = *(float *)(iVar20 + 0x20);
            fVar3 = *(float *)(iVar20 + 0x24);
            fVar4 = *(float *)(iVar20 + 0x28);
            uVar9 = 0x7fff - uStack_9c;
            fVar6 = fStack_30 * fVar4 + fStack_40 * fVar3 + fVar2 * fStack_50 + fStack_20;
            fVar8 = fStack_2c * fVar4 + fStack_3c * fVar3 + fVar2 * fStack_4c + fStack_1c;
            fVar7 = fStack_28 * fVar4 + fStack_38 * fVar3 + fVar2 * fStack_48 + fStack_18;
            fVar2 = fVar4 * fStack_24 + fVar3 * fStack_34 + fVar2 * fStack_44 + fStack_14;
            fStack_7d0 = fVar6 - _DAT_01b056e0;
            fStack_7cc = fVar8 - _DAT_01b056e0;
            fStack_7c8 = fVar7 - _DAT_01b056e0;
            fStack_7c4 = fVar2 - _DAT_01b056e0;
            fStack_7b0 = _DAT_01b056e0 + fVar6;
            fStack_7ac = _DAT_01b056e0 + fVar8;
            fStack_7a8 = _DAT_01b056e0 + fVar7;
            fStack_7a4 = _DAT_01b056e0 + fVar2;
            if (0.0 <= fVar6) {
              fStack_7f8 = fStack_7b0;
            }
            else {
              fStack_7f8 = fStack_7d0;
            }
            if (0.0 <= fVar8) {
              fStack_81c = fStack_7ac;
            }
            else {
              fStack_81c = fStack_7cc;
            }
            if (0.0 <= fVar7) {
              fStack_7d8 = fStack_7a8;
            }
            else {
              fStack_7d8 = fStack_7c8;
            }
            if (0.0 <= fVar2) {
              fStack_814 = fStack_7a4;
            }
            else {
              fStack_814 = fStack_7c4;
            }
            iVar20 = ((uint)fStack_7f8 >> 0x17 & 0xff) - 0x7f;
            if (iVar20 < 0) {
              uVar17 = 0;
            }
            else {
              uVar17 = (uint)fStack_7f8 & 0x7fffff | 0x800000;
              if (iVar20 < 0x18) {
                iVar20 = (int)uVar17 >> (0x17U - (char)iVar20 & 0x1f);
              }
              else {
                iVar20 = uVar17 << ((char)((uint)fStack_7f8 >> 0x17) + 0x6aU & 0x1f);
              }
              uVar17 = (((-(uint)(((uint)fStack_7f8 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20
                       ^ (uint)fStack_7f8) & 0x7fffffff ^ (uint)fStack_7f8;
            }
            iVar20 = ((uint)fStack_81c >> 0x17 & 0xff) - 0x7f;
            if (iVar20 < 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = (uint)fStack_81c & 0x7fffff | 0x800000;
              if (iVar20 < 0x18) {
                iVar20 = (int)uVar10 >> (0x17U - (char)iVar20 & 0x1f);
              }
              else {
                iVar20 = uVar10 << ((char)((uint)fStack_81c >> 0x17) + 0x6aU & 0x1f);
              }
              uVar10 = (((-(uint)(((uint)fStack_81c & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20
                       ^ (uint)fStack_81c) & 0x7fffffff ^ (uint)fStack_81c;
            }
            if ((int)uVar17 < (int)uStack_9c) {
              uStack_85c = uStack_9c;
            }
            else {
              uStack_85c = uVar9;
              if ((int)uVar17 <= (int)uVar9) {
                uStack_85c = uVar17;
              }
            }
            if ((int)uVar10 < (int)uStack_9c) {
              uStack_868 = uStack_9c;
            }
            else {
              uStack_868 = uVar9;
              if ((int)uVar10 <= (int)uVar9) {
                uStack_868 = uVar10;
              }
            }
            iVar20 = *(int *)(*piStack_834 + 8 +
                             (9 >> ((char)piStack_834[1] * '\x02' & 0x1fU) & 3U) * 4);
            fVar2 = *(float *)(iVar20 + 0x20);
            fStack_6f4 = fVar2 * fStack_44 + fStack_14;
            fVar3 = *(float *)(iVar20 + 0x24);
            fVar4 = *(float *)(iVar20 + 0x28);
            fVar8 = fStack_30 * fVar4 + fStack_40 * fVar3 + fVar2 * fStack_50 + fStack_20;
            fVar7 = fStack_2c * fVar4 + fStack_3c * fVar3 + fVar2 * fStack_4c + fStack_1c;
            fVar6 = fStack_28 * fVar4 + fStack_38 * fVar3 + fVar2 * fStack_48 + fStack_18;
            fVar2 = fVar4 * fStack_24 + fVar3 * fStack_34 + fStack_6f4;
            fStack_7f0 = fVar8 - _DAT_01b056e0;
            fStack_7ec = fVar7 - _DAT_01b056e0;
            fStack_7e8 = fVar6 - _DAT_01b056e0;
            fStack_7e4 = fVar2 - _DAT_01b056e0;
            fStack_7b4 = _DAT_01b056e0 + fVar8;
            fStack_71c = _DAT_01b056e0 + fVar7;
            fStack_7d4 = _DAT_01b056e0 + fVar6;
            fStack_714 = _DAT_01b056e0 + fVar2;
            if (fVar8 < 0.0) {
              fStack_7b4 = fStack_7f0;
            }
            if (0.0 <= fVar7) {
              fStack_80c = fStack_71c;
            }
            else {
              fStack_80c = fStack_7ec;
            }
            if (fVar6 < 0.0) {
              fStack_7d4 = fStack_7e8;
            }
            if (0.0 <= fVar2) {
              fStack_828 = fStack_714;
            }
            else {
              fStack_828 = fStack_7e4;
            }
            iVar20 = ((uint)fStack_7b4 >> 0x17 & 0xff) - 0x7f;
            if (iVar20 < 0) {
              uVar17 = 0;
            }
            else {
              uVar17 = (uint)fStack_7b4 & 0x7fffff | 0x800000;
              if (iVar20 < 0x18) {
                iVar20 = (int)uVar17 >> (0x17U - (char)iVar20 & 0x1f);
              }
              else {
                iVar20 = uVar17 << ((char)((uint)fStack_7b4 >> 0x17) + 0x6aU & 0x1f);
              }
              uVar17 = (((-(uint)(((uint)fStack_7b4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20
                       ^ (uint)fStack_7b4) & 0x7fffffff ^ (uint)fStack_7b4;
            }
            iVar20 = ((uint)fStack_80c >> 0x17 & 0xff) - 0x7f;
            if (iVar20 < 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = (uint)fStack_80c & 0x7fffff | 0x800000;
              if (iVar20 < 0x18) {
                iVar20 = (int)uVar10 >> (0x17U - (char)iVar20 & 0x1f);
              }
              else {
                iVar20 = uVar10 << ((char)((uint)fStack_80c >> 0x17) + 0x6aU & 0x1f);
              }
              uVar10 = (((-(uint)(((uint)fStack_80c & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20
                       ^ (uint)fStack_80c) & 0x7fffffff ^ (uint)fStack_80c;
            }
            if ((int)uVar17 < (int)uStack_9c) {
              uVar14 = uStack_9c;
            }
            else {
              uVar14 = uVar9;
              if ((int)uVar17 <= (int)uVar9) {
                uVar14 = uVar17;
              }
            }
            uVar17 = uStack_9c;
            if (((int)uVar10 < (int)uStack_9c) || (uVar17 = uVar9, (int)uVar9 < (int)uVar10)) {
              uVar10 = uVar17;
            }
            ppiStack_794 = apiStack_788;
            iStack_78c = -0x7ffffffe;
            uStack_790 = 1;
            apiStack_788[0] = piStack_834;
            FUN_00b926b0(auStack_6ec,uStack_85c,uStack_868,uVar14,uVar10,1,&ppiStack_794);
            uStack_790 = 0;
            if (-1 < iStack_78c) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(ppiStack_794,iStack_78c * 4);
            }
            iStack_864 = iStack_864 + 1;
          } while (iStack_864 < piVar19[1]);
        }
        iVar20 = FUN_00b8e3d0();
        if (1 < iVar20) {
          FUN_00b906d0();
          FUN_00b52240(iStack_860,local_82c);
          for (puVar13 = puStack_6bc; puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)*puVar13
              ) {
            if ((*(byte *)((int)puVar13 + 0x22) & 0x20) != 0) {
              iVar20 = *piVar19;
              uVar9 = *(uint *)(puVar13[2] + 0x10) >> 2;
              uStack_808 = *(undefined4 *)
                            (*(int *)(iVar20 + uVar9 * 8) + 8 + *(int *)(iVar20 + 4 + uVar9 * 8) * 4
                            );
              piVar1 = (int *)(iVar20 + (*(uint *)(puVar13[3] + 0x10) >> 2) * 8);
              uStack_804 = *(undefined4 *)(*piVar1 + 8 + piVar1[1] * 4);
              uVar9 = *(uint *)(puVar13[4] + 0x10) >> 2;
              uStack_800 = *(undefined4 *)
                            (*(int *)(iVar20 + uVar9 * 8) + 8 + *(int *)(iVar20 + 4 + uVar9 * 8) * 4
                            );
              iVar20 = *(int *)(in_ECX + 0x18);
              if (((iVar20 == 0) || (*(int *)(iVar20 + 0xc00) == 0)) &&
                 (iVar20 = (**(code **)(PTR_vftable_01b05524 + 4))(0xc10), iVar20 != 0)) {
                iVar12 = 0x1f;
                piVar1 = (int *)(iVar20 + 0xba0);
                piVar18 = (int *)0;
                do {
                  piVar15 = piVar1;
                  *piVar15 = (int)piVar18;
                  iVar12 = iVar12 + -1;
                  piVar1 = piVar15 + -0x18;
                  piVar18 = piVar15;
                } while (-1 < iVar12);
                *(undefined4 *)(iVar20 + 0xc0c) = 0;
                *(int **)(iVar20 + 0xc00) = piVar15;
                *(undefined4 *)(iVar20 + 0xc04) = 0;
                *(undefined4 *)(iVar20 + 0xc08) = *(undefined4 *)(in_ECX + 0x18);
                *(int *)(in_ECX + 0x18) = iVar20;
                if (*(int *)(iVar20 + 0xc08) != 0) {
                  *(int *)(*(int *)(iVar20 + 0xc08) + 0xc04) = iVar20;
                }
              }
              if (iVar20 == 0) {
                puVar11 = (undefined4 *)0x0;
              }
              else {
                puVar11 = *(undefined4 **)(iVar20 + 0xc00);
                *(undefined4 *)(iVar20 + 0xc00) = *puVar11;
                puVar11[0x14] = iVar20;
                *(int *)(iVar20 + 0xc0c) = *(int *)(iVar20 + 0xc0c) + 1;
                puVar11[1] = 0;
                *puVar11 = *(undefined4 *)(in_ECX + 0x1c);
                if (*(int *)(in_ECX + 0x1c) != 0) {
                  *(undefined4 **)(*(int *)(in_ECX + 0x1c) + 4) = puVar11;
                }
                *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
                *(undefined4 **)(in_ECX + 0x1c) = puVar11;
              }
              puVar11[0xc] = 0xffffffff;
              puVar11[5] = 0;
              puVar11[6] = 0;
              puVar11[7] = 0;
              puVar16 = (undefined4 *)(*(int *)(in_ECX + 0x3c) + local_830);
              puVar11[8] = *puVar16;
              puVar11[9] = puVar16[1];
              puVar11[10] = puVar16[2];
              puVar11[0xb] = puVar16[3];
              puVar11[0xd] = iStack_860;
              puVar11[0xe] = *(undefined4 *)(local_840 + iStack_860 * 4);
              puVar11[2] = uStack_808;
              puVar11[3] = uStack_804;
              puVar11[4] = uStack_800;
            }
          }
        }
        ppuStack_6e0 = hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>
                       ::vftable;
        FUN_00b8c930(1);
        FUN_00b912f0();
        uStack_6ac = 0;
        if ((uStack_6a8 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_6b0,uStack_6a8 * 8);
        }
        puStack_6b0 = (undefined1 *)0x0;
        uStack_6a8 = 0x80000000;
        ppuStack_6d8 = hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Edge,hkgpTriangulatorType<struct_hkContainerHeapAllocator,struct_hkgpTriangulatorBase::VertexBase,struct_hkgpTriangulatorBase::TriangleBase,struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkgpTriangulatorBase::SparseEdgeDataPolicy<struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkContainerHeapAllocator>,-1,4,15,0>::Vertex,hkgpTriangulatorType<struct_hkContainerHeapAllocator,struct_hkgpTriangulatorBase::VertexBase,struct_hkgpTriangulatorBase::TriangleBase,struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkgpTriangulatorBase::SparseEdgeDataPolicy<struct_hkgpTriangulatorBase::DefaultEdgeData<struct_hkContainerHeapAllocator>,struct_hkContainerHeapAllocator>,-1,4,15,0>::Triangle,hkContainerHeapAllocator>
                       ::vftable;
        FUN_00b73ea0();
        FUN_00b6def0();
        FUN_00b73e30();
        FUN_00b6de80();
        ppuStack_6d8 = hkBaseObject::vftable;
        ppuStack_6e0 = hkBaseObject::vftable;
        uStack_848 = 0;
        if ((uStack_844 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_84c,uStack_844 << 4);
        }
        iStack_860 = iStack_860 + 1;
        iStack_84c = 0;
        uStack_844 = 0x80000000;
      } while (iStack_860 < (int)local_854);
    }
    FUN_00b54aa0(local_82c);
    FUN_00b528e0();
    FUN_00b5da90(0);
    *(undefined1 *)(in_ECX + 0x59) = 0;
    local_83c = 0;
    if (-1 < (int)local_838) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_840,local_838 * 4);
    }
    iVar20 = local_854 - 1;
    local_840 = 0;
    local_838 = 0x80000000;
    if (-1 < iVar20) {
      piVar19 = (int *)(local_858 + 8 + iVar20 * 0xc);
      do {
        piVar19[-1] = 0;
        if (-1 < *piVar19) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar19[-2],*piVar19 * 8);
        }
        piVar19[-2] = 0;
        *piVar19 = -0x80000000;
        iVar20 = iVar20 + -1;
        piVar19 = piVar19 + -3;
      } while (-1 < iVar20);
    }
    local_854 = 0;
    if (-1 < (int)local_850) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_858,(local_850 & 0x3fffffff) * 0xc);
    }
  }
  return;
}


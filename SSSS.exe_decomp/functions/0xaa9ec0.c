// rea decompile_all
// name: FUN_00aa9ec0
// address: 0xaa9ec0
// body: available
// range: 0xaa9ec0-0xaaab6e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aa9ec0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  wchar_t *pwVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined2 *puVar12;
  short *psVar13;
  int *piVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  char *pcVar22;
  undefined4 uVar23;
  int local_1a4;
  int local_1a0;
  int local_198;
  undefined1 local_190 [8];
  int local_188;
  int local_184;
  int *local_180;
  int local_17c;
  int local_178;
  undefined1 local_174 [8];
  int *local_16c;
  int *local_168;
  int *local_164;
  undefined4 local_158;
  int *local_154;
  undefined4 local_150;
  int *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_134 [8];
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124 [3];
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_118 [8];
  undefined1 local_110 [216];
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  FUN_00e737c0(param_1,"vertexDesc");
  FUN_00e737c0(param_2,&DAT_0186cc10);
  puVar4 = (undefined4 *)FUN_00e73830(0);
  uVar23 = 0;
  pcVar22 = "stride";
  FUN_00e73990("stride",0);
  iVar5 = FUN_009dbca0();
  ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
            (local_38,(wchar_t *)*puVar4,iVar5,(IAtlStringMgr *)pcVar22);
  piVar6 = (int *)FUN_00e73890(uVar23);
  iVar5 = *piVar6;
  puVar4 = (undefined4 *)FUN_00e73830(0);
  pcVar22 = "decls";
  FUN_00e73990();
  iVar7 = FUN_009dbca0();
  ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
            (local_118,(wchar_t *)*puVar4,iVar7,(IAtlStringMgr *)pcVar22);
  pcVar22 = "decls";
  FUN_00e73990();
  iVar7 = FUN_009dbca0();
  pwVar8 = (wchar_t *)FUN_00e73810();
  ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
            (local_134,pwVar8,iVar7,(IAtlStringMgr *)pcVar22);
  FUN_00e73990();
  local_150 = FUN_009dbca0();
  FUN_00e73990();
  local_158 = FUN_009dbca0();
  local_168 = (int *)FUN_00e73960(0);
  FUN_00aa9c00(param_3);
  local_144 = (int *)FUN_00e73960(0);
  FUN_00e737c0(param_1,"vertexData");
  FUN_00e737c0(param_2,&DAT_018639c4);
  iVar9 = FUN_00e73970(0);
  uVar23 = 0;
  iVar7 = *(int *)(iVar9 + 8);
  FUN_00e739a0(local_110,"numVerts");
  piVar6 = (int *)FUN_00e73890(uVar23);
  *piVar6 = iVar7;
  FUN_00e739a0(local_28,"vectorData");
  local_180 = (int *)FUN_00e73810();
  FUN_00e739a0(local_18,"uint8Data");
  piVar6 = (int *)FUN_00e73810();
  local_154 = piVar6;
  FUN_00e739a0(local_30,"uint16Data");
  local_164 = (int *)FUN_00e73810();
  FUN_00e739a0(local_20,"uint32Data");
  local_16c = (int *)FUN_00e73810();
  FUN_00e739a0(local_10,"floatData");
  piVar10 = (int *)FUN_00e73810();
  local_178 = 0;
  if (0 < local_168[1]) {
    do {
      iVar11 = FUN_009bd910();
      FUN_00e739d0(*local_168 + iVar11 * local_178,local_150);
      iVar11 = FUN_009bd910();
      FUN_00e739d0(*local_144 + iVar11 * local_178,local_158);
      FUN_00e737c0(local_174,&DAT_01863bec);
      FUN_00e737c0(local_190,&DAT_01863bec);
      puVar12 = (undefined2 *)FUN_00e738e0(0);
      uVar1 = *puVar12;
      puVar12 = (undefined2 *)FUN_00e738e0(0);
      *puVar12 = uVar1;
      FUN_00e737c0(local_174,"usage");
      FUN_00e737c0(local_190,"usage");
      puVar12 = (undefined2 *)FUN_00e738e0(0);
      uVar1 = *puVar12;
      puVar12 = (undefined2 *)FUN_00e738e0(0);
      *puVar12 = uVar1;
      FUN_00e737c0(local_190,"usage");
      psVar13 = (short *)FUN_00e738e0(0);
      if (*psVar13 == 0x20) {
        FUN_00e737c0(local_190,&DAT_01863bec);
        psVar13 = (short *)FUN_00e738e0(0);
        if (*psVar13 == 4) {
          FUN_00e737c0(local_190,&DAT_01863bec);
          puVar12 = (undefined2 *)FUN_00e738e0(0);
          *puVar12 = 5;
        }
      }
      FUN_00e737c0(local_190,&DAT_01863bec);
      puVar12 = (undefined2 *)FUN_00e738e0(0);
      piVar3 = local_164;
      piVar14 = local_16c;
      switch(*puVar12) {
      case 1:
        iVar11 = piVar6[1];
        FUN_00e737c0(local_190,"byteOffset");
        piVar14 = (int *)FUN_00e73890(0);
        *piVar14 = iVar11;
        FUN_00e737c0(local_190,"byteStride");
        puVar4 = (undefined4 *)FUN_00e73890(0);
        *puVar4 = 4;
        FUN_00e737c0(local_174,"byteOffset");
        piVar14 = (int *)FUN_00e73890(0);
        iVar2 = *piVar14;
        iVar20 = piVar6[1];
        iVar11 = iVar20 + iVar7 * 4;
        if ((int)(piVar6[2] & 0x3fffffffU) < iVar11) {
          iVar16 = (piVar6[2] & 0x3fffffffU) * 2;
          if (iVar11 < iVar16) {
            iVar11 = iVar16;
          }
          FUN_009afb80(&local_128,&PTR_vftable_01b05524,piVar6,iVar11,1);
        }
        else {
          local_128 = 0;
        }
        piVar6[1] = piVar6[1] + iVar7 * 4;
        if (0 < iVar7) {
          iVar11 = 0;
          puVar18 = (undefined1 *)(*piVar6 + iVar20 + 2);
          local_1a0 = iVar7;
          do {
            puVar15 = (undefined1 *)(*(int *)(iVar9 + 4) + iVar11 + iVar2);
            iVar11 = iVar11 + iVar5;
            puVar18[-2] = *puVar15;
            puVar18[-1] = puVar15[1];
            *puVar18 = puVar15[2];
            puVar18[1] = puVar15[3];
            puVar18 = puVar18 + 4;
            local_1a0 = local_1a0 + -1;
          } while (local_1a0 != 0);
        }
        break;
      case 2:
        iVar11 = local_164[1];
        FUN_00e737c0(local_190,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        *piVar6 = iVar11 * 2;
        FUN_00e737c0(local_190,"byteStride");
        puVar4 = (undefined4 *)FUN_00e73890(0);
        *puVar4 = 4;
        FUN_00e737c0(local_174,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        iVar2 = *piVar6;
        iVar20 = piVar3[1];
        iVar11 = iVar20 + iVar7 * 2;
        if ((int)(piVar3[2] & 0x3fffffffU) < iVar11) {
          iVar16 = (piVar3[2] & 0x3fffffffU) * 2;
          if (iVar11 < iVar16) {
            iVar11 = iVar16;
          }
          FUN_009afb80(&local_12c,&PTR_vftable_01b05524,piVar3,iVar11,2);
        }
        else {
          local_12c = 0;
        }
        piVar3[1] = piVar3[1] + iVar7 * 2;
        iVar11 = *piVar3 + iVar20 * 2;
        iVar20 = 0;
        if (0 < iVar7) {
          local_1a0 = 0;
          do {
            puVar12 = (undefined2 *)(*(int *)(iVar9 + 4) + local_1a0 + iVar2);
            iVar20 = iVar20 + 1;
            *(undefined2 *)(iVar11 + -4 + iVar20 * 4) = *puVar12;
            local_1a0 = local_1a0 + iVar5;
            *(undefined2 *)(iVar11 + -2 + iVar20 * 4) = puVar12[1];
          } while (iVar20 < iVar7);
        }
        break;
      case 3:
        iVar11 = local_16c[1];
        FUN_00e737c0(local_190,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        *piVar6 = iVar11 * 4;
        FUN_00e737c0(local_190,"byteStride");
        puVar4 = (undefined4 *)FUN_00e73890(0);
        *puVar4 = 4;
        FUN_00e737c0(local_174,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        iVar2 = *piVar6;
        iVar20 = piVar14[1];
        iVar11 = iVar20 + iVar7;
        if ((int)(piVar14[2] & 0x3fffffffU) < iVar11) {
          iVar16 = (piVar14[2] & 0x3fffffffU) * 2;
          if (iVar11 < iVar16) {
            iVar11 = iVar16;
          }
          FUN_009afb80(&local_140,&PTR_vftable_01b05524,piVar14,iVar11,4);
        }
        else {
          local_140 = 0;
        }
        iVar11 = *piVar14;
        piVar14[1] = piVar14[1] + iVar7;
        iVar16 = 0;
        if (0 < iVar7) {
          iVar19 = 0;
          do {
            iVar21 = *(int *)(iVar9 + 4) + iVar19;
            iVar19 = iVar19 + iVar5;
            *(undefined4 *)(iVar11 + iVar20 * 4 + iVar16 * 4) = *(undefined4 *)(iVar21 + iVar2);
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar7);
        }
        break;
      case 4:
        iVar11 = piVar10[1];
        FUN_00e737c0(local_190,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        *piVar6 = iVar11 * 4;
        FUN_00e737c0(local_190,"byteStride");
        puVar4 = (undefined4 *)FUN_00e73890(0);
        *puVar4 = 4;
        FUN_00e737c0(local_174,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        iVar11 = *piVar6;
        iVar2 = piVar10[1];
        iVar20 = iVar2 + iVar7;
        if ((int)(piVar10[2] & 0x3fffffffU) < iVar20) {
          iVar16 = (piVar10[2] & 0x3fffffffU) * 2;
          if (iVar20 < iVar16) {
            iVar20 = iVar16;
          }
          FUN_009afb80(&local_13c,&PTR_vftable_01b05524,piVar10,iVar20,4);
        }
        else {
          local_13c = 0;
        }
        piVar10[1] = piVar10[1] + iVar7;
        iVar2 = *piVar10 + iVar2 * 4;
        iVar20 = 0;
        if (3 < iVar7) {
          local_1a0 = iVar5 * 3;
          local_188 = iVar5 * 2;
          local_198 = (iVar7 - 4U >> 2) + 1;
          iVar20 = local_198 * 4;
          local_184 = 0;
          puVar4 = (undefined4 *)(iVar2 + 8);
          while( true ) {
            puVar4[-2] = *(undefined4 *)(*(int *)(iVar9 + 4) + local_184 + iVar11);
            puVar4[-1] = *(undefined4 *)(*(int *)(iVar9 + 4) + local_184 + iVar11 + iVar5);
            *puVar4 = *(undefined4 *)(*(int *)(iVar9 + 4) + local_188 + iVar11);
            puVar4[1] = *(undefined4 *)(*(int *)(iVar9 + 4) + local_1a0 + iVar11);
            iVar16 = iVar5 * 4;
            local_184 = local_184 + iVar16;
            local_188 = local_188 + iVar16;
            local_1a0 = local_1a0 + iVar16;
            local_198 = local_198 + -1;
            if (local_198 == 0) break;
            puVar4 = puVar4 + 4;
          }
          local_17c = iVar20;
        }
        if (iVar20 < iVar7) {
          iVar16 = iVar20 * iVar5;
          do {
            puVar4 = (undefined4 *)(*(int *)(iVar9 + 4) + iVar11 + iVar16);
            iVar16 = iVar16 + iVar5;
            *(undefined4 *)(iVar2 + iVar20 * 4) = *puVar4;
            iVar20 = iVar20 + 1;
          } while (iVar20 < iVar7);
        }
        break;
      case 5:
        iVar11 = piVar10[1];
        FUN_00e737c0(local_190,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        *piVar6 = iVar11 * 8;
        FUN_00e737c0(local_190,"byteStride");
        puVar4 = (undefined4 *)FUN_00e73890(0);
        *puVar4 = 8;
        FUN_00e737c0(local_174,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        iVar2 = *piVar6;
        iVar20 = piVar10[1];
        iVar11 = iVar20 + iVar7 * 2;
        if ((int)(piVar10[2] & 0x3fffffffU) < iVar11) {
          iVar16 = (piVar10[2] & 0x3fffffffU) * 2;
          if (iVar11 < iVar16) {
            iVar11 = iVar16;
          }
          FUN_009afb80(local_124,&PTR_vftable_01b05524,piVar10,iVar11,4);
        }
        else {
          local_124[0] = 0;
        }
        piVar10[1] = piVar10[1] + iVar7 * 2;
        local_17c = *piVar10 + iVar20 * 4;
        iVar11 = 0;
        if (3 < iVar7) {
          local_184 = iVar5 * 3;
          local_188 = iVar5 * 2;
          local_1a4 = (iVar7 - 4U >> 2) + 1;
          iVar11 = local_1a4 * 4;
          local_1a0 = 0;
          puVar4 = (undefined4 *)(local_17c + 8);
          while( true ) {
            iVar20 = *(int *)(iVar9 + 4) + iVar2;
            puVar4[-2] = *(undefined4 *)(iVar20 + local_1a0);
            puVar4[-1] = *(undefined4 *)(iVar20 + 4 + local_1a0);
            puVar17 = (undefined4 *)(*(int *)(iVar9 + 4) + iVar2 + local_1a0 + iVar5);
            *puVar4 = *puVar17;
            puVar4[1] = puVar17[1];
            puVar17 = (undefined4 *)(*(int *)(iVar9 + 4) + iVar2 + local_188);
            puVar4[2] = *puVar17;
            puVar4[3] = puVar17[1];
            puVar17 = (undefined4 *)(*(int *)(iVar9 + 4) + iVar2 + local_184);
            puVar4[4] = *puVar17;
            puVar4[5] = puVar17[1];
            iVar20 = iVar5 * 4;
            local_1a0 = local_1a0 + iVar20;
            local_188 = local_188 + iVar20;
            local_184 = local_184 + iVar20;
            local_1a4 = local_1a4 + -1;
            if (local_1a4 == 0) break;
            puVar4 = puVar4 + 8;
          }
        }
        if (iVar11 < iVar7) {
          local_1a4 = iVar11 * iVar5;
          do {
            puVar4 = (undefined4 *)(local_1a4 + iVar2 + *(int *)(iVar9 + 4));
            iVar11 = iVar11 + 1;
            *(undefined4 *)(local_17c + -8 + iVar11 * 8) = *puVar4;
            local_1a4 = local_1a4 + iVar5;
            *(undefined4 *)(local_17c + -4 + iVar11 * 8) = puVar4[1];
          } while (iVar11 < iVar7);
        }
        break;
      case 6:
      case 7:
        iVar11 = local_180[1];
        FUN_00e737c0(local_190,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        *piVar6 = iVar11 << 4;
        FUN_00e737c0(local_190,"byteStride");
        puVar4 = (undefined4 *)FUN_00e73890(0);
        *puVar4 = 0x10;
        FUN_00e737c0(local_174,"byteOffset");
        piVar6 = (int *)FUN_00e73890(0);
        local_17c = *piVar6;
        iVar2 = local_180[1];
        iVar11 = iVar2 + iVar7;
        if ((int)(local_180[2] & 0x3fffffffU) < iVar11) {
          iVar20 = (local_180[2] & 0x3fffffffU) * 2;
          if (iVar11 < iVar20) {
            iVar11 = iVar20;
          }
          FUN_009afb80(&local_138,&PTR_vftable_01b05524,local_180,iVar11,0x10);
        }
        else {
          local_138 = 0;
        }
        local_180[1] = local_180[1] + iVar7;
        puVar4 = (undefined4 *)(iVar2 * 0x10 + *local_180);
        if (0 < iVar7) {
          iVar11 = 0;
          local_1a4 = iVar7;
          do {
            puVar17 = (undefined4 *)(local_17c + iVar11 + *(int *)(iVar9 + 4));
            iVar11 = iVar11 + iVar5;
            *puVar4 = *puVar17;
            puVar4[1] = puVar17[1];
            puVar4[2] = puVar17[2];
            puVar4[3] = puVar17[3];
            puVar4 = puVar4 + 4;
            local_1a4 = local_1a4 + -1;
          } while (local_1a4 != 0);
        }
      }
      local_178 = local_178 + 1;
      piVar6 = local_154;
    } while (local_178 < local_168[1]);
  }
  piVar14 = local_180;
  if (*local_180 != 0) {
    (**(code **)(*param_3 + 0x14))(*local_180,local_180[2] << 4,0x1b);
    piVar14[2] = piVar14[2] | 0x80000000;
  }
  if (*piVar6 != 0) {
    (**(code **)(*param_3 + 0x14))(*piVar6,piVar6[2],0x1b);
    piVar6[2] = piVar6[2] | 0x80000000;
  }
  piVar6 = local_164;
  if (*local_164 != 0) {
    (**(code **)(*param_3 + 0x14))(*local_164,local_164[2] * 2,0x1b);
    piVar6[2] = piVar6[2] | 0x80000000;
  }
  piVar6 = local_16c;
  if (*local_16c != 0) {
    (**(code **)(*param_3 + 0x14))(*local_16c,local_16c[2] * 4,0x1b);
    piVar6[2] = piVar6[2] | 0x80000000;
  }
  if (*piVar10 != 0) {
    (**(code **)(*param_3 + 0x14))(*piVar10,piVar10[2] * 4,0x1b);
    piVar10[2] = piVar10[2] | 0x80000000;
  }
  return;
}


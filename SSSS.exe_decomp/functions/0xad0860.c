// rea decompile_all
// name: FUN_00ad0860
// address: 0xad0860
// body: available
// range: 0xad0860-0xad09da inclusive
// range: 0xad09e0-0xad0cfc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00ad0860(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                  int *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  LPVOID pvVar9;
  uint extraout_ECX;
  uint unaff_EBX;
  undefined **ppuVar10;
  char *pcVar11;
  undefined ***pppuVar12;
  undefined1 uVar13;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined **local_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined **ppuStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> aCStack_134 [8];
  CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_> aCStack_12c [8];
  undefined1 auStack_124 [16];
  undefined1 auStack_114 [8];
  undefined1 auStack_10c [44];
  undefined **appuStack_e0 [49];
  undefined1 uStack_1c;
  
  pppuVar12 = &local_154;
  piVar1 = (int *)(**(code **)(*param_3 + 0x10))(pppuVar12,param_4);
  if (*piVar1 == 0) {
    uVar2 = (**(code **)(*param_3 + 0x2c))("Havok-7.0.0-r1");
    iVar3 = FUN_009ce570(uVar2);
    iVar4 = DAT_0246cda0;
    if (iVar3 < 1) {
      if (DAT_0246cda0 != 0) {
        FUN_0060bc10();
      }
      piVar1 = (int *)FUN_00ad51d0(&uStack_15c,param_3,iVar4,"Havok-7.0.0-r1");
      if (*piVar1 != 0) {
        if ((param_6 != (int *)0x0) && (*param_6 == 0)) {
          *param_6 = 4;
          FUN_009bd0a0(
                      "Unable to version contents. Your assets might be older than HK_SERIALIZE_MIN_COMPATIBLE_VERSION (if defined)."
                      );
        }
        *param_1 = 1;
        if (iVar4 == 0) {
          return param_1;
        }
        FUN_00536040();
        return param_1;
      }
      if (iVar4 != 0) {
        FUN_00536040();
      }
    }
    uStack_150 = 0;
    uVar2 = (**(code **)(*param_3 + 0x2c))("hk_2011.1.0-r1");
    iVar4 = FUN_009ce570(uVar2);
    if (iVar4 < 0) {
      uStack_150 = 1;
    }
    piVar1 = (int *)(**(code **)(*param_3 + 0x34))();
    if (piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*param_3 + 0x20))();
      piStack_14c = piVar5;
      FUN_009dd5b0(unaff_EBX & 0xffffff00);
      uVar13 = (undefined1)((uint)pppuVar12 >> 0x18);
      iVar4 = 0;
      if (0 < piVar5[1]) {
        while( true ) {
          uVar2 = *(undefined4 *)(*piVar5 + 4 + iVar4 * 8);
          puVar8 = (undefined4 *)(*piVar5 + iVar4 * 8);
          uVar6 = FUN_009bd4f0();
          FUN_009dd210(uVar6,uVar2);
          ppuVar10 = &PTR_s_rejectChassisListener_019d340c;
          do {
            iVar3 = (**(code **)(*piVar1 + 0x14))(ppuVar10[-1]);
            if ((iVar3 != 0) &&
               (pcVar11 = (char *)FUN_009bd570(aCStack_134 + -0x2d,puVar8[1]), *pcVar11 != '\0')) {
              ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
              CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                        (aCStack_12c,(wchar_t *)*puVar8,puVar8[1],(IAtlStringMgr *)*ppuVar10);
              FUN_00e73990();
              uStack_15c = FUN_009dbcb0();
              puVar7 = (undefined4 *)FUN_00e73820();
              *puVar7 = uStack_15c;
            }
            ppuVar10 = ppuVar10 + 2;
          } while ((int)ppuVar10 < 0x19d3464);
          iVar3 = (**(code **)(*piVar1 + 0x14))("hkpEntity");
          if ((iVar3 != 0) &&
             (pcVar11 = (char *)FUN_009bd570((int)&uStack_158 + 3,puVar8[1]), *pcVar11 != '\0')) {
            ATL::CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>::
            CStringT<wchar_t,StrTraitMFC<wchar_t,ATL::ChTraitsOS<wchar_t>_>_>
                      (aCStack_134,(wchar_t *)*puVar8,puVar8[1],(IAtlStringMgr *)"motion");
            uVar2 = 0;
            FUN_00e739a0(auStack_114,&DAT_01863bec);
            pcVar11 = (char *)FUN_00e73900(uVar2);
            uVar2 = (**(code **)(*piVar1 + 0x14))(*(undefined4 *)(&DAT_01ecdd5c + *pcVar11 * 4));
            puVar8 = (undefined4 *)FUN_00e73820();
            *puVar8 = uVar2;
          }
          uVar13 = (undefined1)((uint)pppuVar12 >> 0x18);
          iVar4 = iVar4 + 1;
          if (piStack_14c[1] <= iVar4) break;
          piVar5 = piStack_14c;
        }
      }
      FUN_00e40e30(auStack_124);
      uStack_144 = 0xffff0001;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_138 = 0xffffffff;
      ppuStack_148 = hkClassPointerVtable::VtableRegistry::vftable;
      uVar2 = (**(code **)(*param_3 + 0x14))(0,auStack_10c);
      iVar3 = (**(code **)(*param_3 + 0x38))();
      *(undefined4 *)(iVar3 + 0x30) = 0;
      FUN_00e3c6b0(extraout_ECX & 0xffffff00);
      uStack_1c = uStack_158 != 0;
      appuStack_e0[0] = _anon_2D7D2673::DataWorldNative::vftable;
      FUN_00e3c520(piVar1);
      FUN_00e3c550(&uStack_150);
      uVar6 = (**(code **)(*param_3 + 0x1c))();
      uVar6 = FUN_009dd960(uVar6,0);
      FUN_00e3c580(uVar2,uVar6);
      FUN_00e416e0(aCStack_134 + -0x30,param_2,appuStack_e0);
      if (*(int *)(param_5 + 4) < 9) {
        pvVar9 = TlsGetValue(DAT_022a13a8);
        puVar8 = (undefined4 *)(**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0x10);
        if (puVar8 != (undefined4 *)0x0) {
          puVar8[1] = 0xffff0001;
          *puVar8 = _anon_2D7D2673::ClassWrapper::vftable;
          puVar8[2] = 0;
          *(undefined1 *)(puVar8 + 3) = uVar13;
          iVar3 = (**(code **)(*DAT_024804b0 + 0x14))();
          if (iVar3 != 0) {
            FUN_0060bc10();
          }
          if (puVar8[2] != 0) {
            FUN_00536040();
          }
          puVar8[2] = iVar3;
          goto LAB_00ad0c6f;
        }
      }
      else {
        pvVar9 = TlsGetValue(DAT_022a13a8);
        iVar3 = (**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0xc);
        if (iVar3 != 0) {
          puVar8 = (undefined4 *)FUN_00e353d0(0);
          goto LAB_00ad0c6f;
        }
      }
      puVar8 = (undefined4 *)0x0;
LAB_00ad0c6f:
      FUN_00e37aa0(aCStack_134 + -0x2c,param_2,puVar8);
      FUN_00536040();
      if (((iVar4 != 0) && (param_6 != (int *)0x0)) && (*param_6 == 0)) {
        *param_6 = 4;
        FUN_009bd0a0("Unable to version contents, check warning log");
      }
      *param_1 = iVar4;
      FUN_00e3c790();
      FUN_009de110(&PTR_vftable_01b05524);
      FUN_009ddb80();
      local_154 = hkBaseObject::vftable;
      FUN_00e40ef0();
      FUN_009dd5f0();
      return param_1;
    }
    if ((param_6 == (int *)0x0) || (*param_6 != 0)) goto LAB_00ad08a8;
    *param_6 = 4;
    pcVar11 = "File contents are from an unknown SDK version";
  }
  else {
    if ((param_6 == (int *)0x0) || (*param_6 != 0)) goto LAB_00ad08a8;
    *param_6 = 6;
    pcVar11 = "Failed to load file";
  }
  FUN_009bd0a0(pcVar11);
LAB_00ad08a8:
  *param_1 = 1;
  return param_1;
}


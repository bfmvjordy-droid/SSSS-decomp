// rea decompile_all
// name: FUN_006d4af0
// address: 0x6d4af0
// body: available
// range: 0x6d4af0-0x6d4f16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d4af0(void)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  uint uVar10;
  int iVar11;
  short *psVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_10;
  int local_8;
  
  cVar2 = (**(code **)(*in_ECX + 0xb8))();
  if (cVar2 == '\0') {
    uVar13 = 0xffffffff;
    FUN_00607c90(0xffffffff);
    FUN_006d3c00(uVar13);
    FUN_00607c90();
    puVar3 = (undefined4 *)FUN_005141c0();
    iVar4 = FUN_005ef150();
    if (iVar4 != 0) {
      cVar2 = FUN_005ef130();
      if (cVar2 != '\0') {
        iVar4 = FUN_0050a070();
        if (iVar4 != 0) {
          FUN_006d2200(0);
          FUN_007c2860();
          FUN_007c23f0(0);
        }
        iVar4 = FUN_006d3c30();
        if (iVar4 != 0) {
          FUN_0057e670(0xffffffff);
          FUN_006caaa0(0);
        }
        FUN_006bf4a0(0xffffffff);
        FUN_006bf490(0xffffffff);
        FUN_005eee20(9);
        return;
      }
      iVar4 = FUN_006d3c30();
      if (iVar4 != 0) {
        FUN_005eee20(0xe);
        FUN_006bf4a0(0xffffffff);
        FUN_0057e670(0xffffffff);
        FUN_006bf490(0xffffffff);
        FUN_006caaa0(0);
        return;
      }
      iVar4 = FUN_006c8410();
      if ((iVar4 != 4) && (iVar4 = FUN_006c8410(), iVar4 != 6)) {
        uVar13 = FUN_0040e6b0();
        iVar4 = FUN_00508d80(uVar13);
        iVar5 = FUN_006d21c0();
        FUN_006bf490(iVar5 + 1);
        switch(*(undefined4 *)(iVar4 + 0x20)) {
        case 0:
          FUN_006d4370();
          FUN_005eee20(0x12);
          return;
        case 1:
          FUN_005eee20(0x16);
          return;
        case 2:
          uVar10 = 0;
          do {
            uVar6 = FUN_0054c060();
            if ((uVar10 != uVar6) && (iVar4 = FUN_00723ca0(uVar10), iVar4 == 0))
            goto switchD_006d4c41_default;
            uVar10 = uVar10 + 1;
          } while (uVar10 < 4);
          uVar13 = 0x17;
          break;
        case 3:
          uVar13 = FUN_006bf210();
          uVar7 = FUN_006bf230();
          uVar14 = 0x18;
          FUN_00506da0(0x18);
          uVar14 = FUN_00506c10(uVar14);
          iVar4 = FUN_0053c040(uVar14,uVar13,uVar7);
          FUN_00505f00();
          *puVar3 = *(undefined4 *)(iVar4 + 0x14);
          FUN_006ae280(1);
          FUN_006ae290(0xffffffff);
          puVar3[2] = 4;
          puVar3[1] = *(undefined4 *)(iVar4 + 0x38);
          uVar13 = FUN_006bf230();
          uVar7 = 0x18;
          FUN_00506da0(0x18);
          uVar7 = FUN_00506c10(uVar7);
          iVar5 = FUN_0053c040(uVar7,3,uVar13);
          FUN_00505f50(0,*(undefined4 *)(iVar5 + 8));
          FUN_00505f70(0,*(undefined4 *)(iVar5 + 0xc));
          FUN_00505f90(0,*(undefined4 *)(iVar5 + 0x10));
          FUN_00505f50(1,*(undefined4 *)(iVar4 + 8));
          FUN_00505f70(1,*(undefined4 *)(iVar4 + 0xc));
          FUN_00505f90(1,*(undefined4 *)(iVar4 + 0x10));
          FUN_00505fb0(0,0);
          FUN_00505fb0(1,1);
          FUN_00505fd0(0,0);
          FUN_00505fd0(1,8);
          puVar3[0xf] = "MNS_SIS.fev";
          FUN_006bf420();
          FUN_006bf450();
          FUN_006bf460();
          FUN_006bf430();
          FUN_006bf440();
          FUN_00503ba0(in_ECX[0x89]);
          FUN_005031d0();
          uVar13 = FUN_007db800();
          local_8 = 0;
          uVar7 = FUN_005541e0(0);
          uVar14 = FUN_005541c0(0);
          iVar5 = FUN_00723240(uVar14,uVar7);
          iVar11 = 0;
          do {
            iVar8 = (int)*(short *)(iVar5 + iVar11 * 2);
            iVar9 = FUN_00550390(iVar8);
            if (((iVar9 != 0) && (iVar8 = FUN_0051efd0(uVar13,iVar8), iVar8 != 0)) &&
               (0 < *(int *)(iVar8 + 0x30))) {
              FUN_006bf470(local_8,*(int *)(iVar8 + 0x30) + 0x92);
              local_8 = local_8 + 1;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < 8);
          local_8 = 0;
          psVar12 = (short *)(iVar4 + 0x18);
          local_10 = 8;
          do {
            sVar1 = *psVar12;
            iVar4 = FUN_00550390((int)sVar1);
            if (((iVar4 != 0) && (iVar4 = FUN_0051efd0(uVar13,(int)sVar1), iVar4 != 0)) &&
               (0 < *(int *)(iVar4 + 0x30))) {
              FUN_006bf480(local_8,*(int *)(iVar4 + 0x30) + 0x92);
              local_8 = local_8 + 1;
            }
            psVar12 = psVar12 + 2;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
          FUN_00745290();
          FUN_00742330();
          FUN_005eee20(0x12);
          FUN_006bf490(0xffffffff);
          return;
        case 4:
          uVar13 = 7;
          break;
        default:
switchD_006d4c41_default:
          uVar13 = 3;
        }
        FUN_005eee20(uVar13);
        FUN_006bf490(0xffffffff);
        return;
      }
      FUN_006bf4a0(0xffffffff);
      FUN_005eee20(7);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_006c3780
// address: 0x6c3780
// body: available
// range: 0x6c3780-0x6c3eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c3780(void)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  short *psVar11;
  int iVar12;
  int local_14;
  int local_10;
  int local_c;
  
  FUN_00607c90();
  puVar3 = (undefined4 *)FUN_005141c0();
  iVar4 = FUN_005ef150();
  thunk_FUN_005bc7f0();
  FUN_00767720();
  if (iVar4 != 0) {
    cVar2 = FUN_005ef130();
    if (cVar2 != '\0') {
      FUN_006bf260(0);
      FUN_006bf330(0);
      FUN_006b9d70(0);
      FUN_00767310();
      FUN_007670d0();
      FUN_00745290();
      FUN_00742330();
      FUN_00697510();
      FUN_00690d90();
      FUN_005eee20(9);
      return;
    }
    uVar5 = FUN_006be940();
    switch(uVar5) {
    case 0:
switchD_006c3832_caseD_0:
      FUN_00767310();
      FUN_007670d0();
      FUN_00745290();
      FUN_00742330();
      FUN_00697510();
      FUN_00690d90();
      uVar5 = 1;
      FUN_007da600(1);
      FUN_007da630(uVar5);
      FUN_005eee20(2);
      return;
    case 1:
      FUN_006beaf0(0);
      FUN_005ed1c0(2);
      return;
    case 3:
      iVar4 = FUN_005644f0();
      if (iVar4 == 0) {
        iVar4 = FUN_006bf340();
        if (iVar4 != 0) {
          FUN_006bf1e0(4);
          FUN_0054c0e0(*(undefined4 *)(in_ECX + 0x1e0));
          FUN_006bf490(3);
          FUN_005eee20(0x16);
          return;
        }
        iVar4 = FUN_005b06e0();
        if (iVar4 != 0) {
          FUN_00601ab0(7);
          FUN_0055d860(0xf);
          iVar4 = FUN_006bf230();
          uVar5 = 0x18;
          FUN_00506da0(0x18);
          uVar5 = FUN_00506c10(uVar5);
          iVar8 = FUN_0053c040(uVar5,3,iVar4);
          FUN_00505f00();
          FUN_006bf400(0);
          *puVar3 = *(undefined4 *)(iVar8 + 0x14);
          FUN_006ae280(1);
          FUN_006ae290(0xffffffff);
          puVar3[2] = 4;
          puVar3[1] = *(undefined4 *)(iVar8 + 0x38);
          FUN_00505f50(0,iVar4 + 0x4a);
          FUN_00505f70(0,0);
          FUN_00505f90(0,0);
          FUN_00505f50(1,*(undefined4 *)(iVar8 + 8));
          FUN_00505f70(1,*(undefined4 *)(iVar8 + 0xc));
          FUN_00505f90(1,*(undefined4 *)(iVar8 + 0x10));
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
          FUN_00503ba0(*(undefined4 *)(in_ECX + 0x2dc));
          FUN_005031d0();
          uVar5 = FUN_007db800();
          local_10 = 0;
          uVar6 = FUN_005541e0(0);
          uVar7 = FUN_005541c0(0);
          iVar4 = FUN_00723240(uVar7,uVar6);
          iVar10 = 0;
          do {
            iVar12 = (int)*(short *)(iVar4 + iVar10 * 2);
            iVar9 = FUN_00550390(iVar12);
            if (((iVar9 != 0) && (iVar9 = FUN_0051efd0(uVar5,iVar12), iVar9 != 0)) &&
               (0 < *(int *)(iVar9 + 0x30))) {
              FUN_006bf470(local_10,*(int *)(iVar9 + 0x30) + 0x92);
              local_10 = local_10 + 1;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < 8);
          local_10 = 0;
          psVar11 = (short *)(iVar8 + 0x18);
          local_14 = 8;
          do {
            sVar1 = *psVar11;
            iVar4 = FUN_00550390((int)sVar1);
            if (((iVar4 != 0) && (iVar4 = FUN_0051efd0(uVar5,(int)sVar1), iVar4 != 0)) &&
               (0 < *(int *)(iVar4 + 0x30))) {
              FUN_006bf480(local_10,*(int *)(iVar4 + 0x30) + 0x92);
              local_10 = local_10 + 1;
            }
            psVar11 = psVar11 + 2;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          FUN_00745290();
          FUN_00742330();
          FUN_005eee20(0x12);
          FUN_006bf490(0xffffffff);
          return;
        }
      }
      break;
    case 4:
      FUN_00601ab0(7);
      FUN_0055d860(0xf);
      if (*(int *)(in_ECX + 0x1d4) == 0x20) {
        FUN_00767310();
        FUN_007670d0();
        FUN_00745290();
        FUN_00742330();
        FUN_00697510();
        FUN_00690d90();
        uVar5 = FUN_0056fcc0();
        uVar5 = FUN_0056fc90(uVar5);
        FUN_00504870(uVar5);
        uVar5 = FUN_006bf1a0();
        FUN_006bf4b0(uVar5);
        FUN_006b9d70(1);
        FUN_005eee20(5);
        return;
      }
      iVar4 = FUN_005644f0();
      if (iVar4 == 0) {
        uVar5 = 4;
        FUN_00607c90(4);
        FUN_006bf1e0(uVar5);
        uVar5 = *(undefined4 *)(in_ECX + 0x1e0);
        FUN_00607c90(uVar5);
        FUN_0054c0e0(uVar5);
        uVar5 = *(undefined4 *)(in_ECX + 0x1e4);
        FUN_00607c90(uVar5);
        FUN_006bf490(uVar5);
        FUN_005eee20(0x16);
        return;
      }
      uVar5 = *(undefined4 *)(in_ECX + 0x1e4);
      FUN_00607c90(uVar5);
      iVar4 = FUN_006bf3b0(uVar5);
      FUN_00505f00();
      *puVar3 = *(undefined4 *)(iVar4 + 0x18);
      FUN_006ae280(1);
      FUN_006ae290(99);
      puVar3[2] = 4;
      puVar3[1] = *(undefined4 *)(iVar4 + 0x3c);
      uVar5 = FUN_00547200(0);
      FUN_00505f50(0,uVar5);
      uVar5 = FUN_00547230(0);
      FUN_00505f70(0,uVar5);
      uVar5 = FUN_00547260(0);
      FUN_00505f90(0,uVar5);
      FUN_00505f50(1,*(undefined4 *)(iVar4 + 0xc));
      FUN_00505f70(1,*(undefined4 *)(iVar4 + 0x10));
      FUN_00505f90(1,*(undefined4 *)(iVar4 + 0x14));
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
      FUN_006bf400(0);
      FUN_00503ba0(*(undefined4 *)(in_ECX + 0x2dc));
      FUN_005031d0();
      uVar5 = FUN_007db800();
      iVar10 = 0;
      local_10 = 0;
      uVar6 = FUN_005541e0(0);
      uVar7 = FUN_005541c0(0);
      iVar8 = FUN_00723240(uVar7,uVar6);
      do {
        iVar12 = (int)*(short *)(iVar8 + iVar10 * 2);
        iVar9 = FUN_00550390(iVar12);
        if (((iVar9 != 0) && (iVar9 = FUN_0051efd0(uVar5,iVar12), iVar9 != 0)) &&
           (0 < *(int *)(iVar9 + 0x30))) {
          FUN_006bf470(local_10,*(int *)(iVar9 + 0x30) + 0x92);
          local_10 = local_10 + 1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 8);
      local_10 = 0;
      psVar11 = (short *)(iVar4 + 0x1c);
      local_c = 8;
      do {
        sVar1 = *psVar11;
        iVar4 = FUN_00550390((int)sVar1);
        if (((iVar4 != 0) && (iVar4 = FUN_0051efd0(uVar5,(int)sVar1), iVar4 != 0)) &&
           (0 < *(int *)(iVar4 + 0x30))) {
          FUN_006bf480(local_10,*(int *)(iVar4 + 0x30) + 0x92);
          local_10 = local_10 + 1;
        }
        psVar11 = psVar11 + 2;
        local_c = local_c + -1;
      } while (local_c != 0);
      FUN_00767310();
      FUN_007670d0();
      FUN_00745290();
      FUN_00742330();
      FUN_00697510();
      FUN_00690d90();
      FUN_005eee20(0x12);
      return;
    case 6:
      if ((*(int *)(in_ECX + 0x2b4) == 1) ||
         ((*(int *)(in_ECX + 0x2b4) == 7 && (*(int *)(in_ECX + 0x1d4) != 0x10))))
      goto switchD_006c3832_caseD_0;
      break;
    case 0xb:
      if (*(int *)(in_ECX + 0x1fc) != 0) {
        FUN_005ef150();
        FUN_006bf4a0(6);
        FUN_00724450(6);
        FUN_005eee20(0x16);
      }
    }
  }
  return;
}


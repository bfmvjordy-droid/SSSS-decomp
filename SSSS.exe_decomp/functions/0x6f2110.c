// rea decompile_all
// name: FUN_006f2110
// address: 0x6f2110
// body: available
// range: 0x6f2110-0x6f2f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006f2110(void)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  char local_43c [1024];
  undefined4 local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16706;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_005141c0();
  local_1c = 0;
  uVar3 = FUN_006c6ec0();
  switch(uVar3) {
  case 0:
    FUN_005956d0(0,0);
    FUN_006c6eb0(1);
    ExceptionList = local_10;
    return local_1c;
  case 1:
    cVar2 = FUN_006038e0();
    if (cVar2 != '\0') {
      FUN_006c6eb0(2);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 2:
    cVar2 = FUN_00603900();
    if (cVar2 == '\0') {
      FUN_006c6eb0(0x1a);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 5:
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = FUN_006ae260(0);
    uVar5 = FUN_00554200(0);
    uVar6 = FUN_005541e0(0);
    uVar4 = FUN_005541c0(0);
    cVar2 = FUN_005701f0(0,uVar4,uVar6,uVar5,uVar3,uVar9,uVar10);
    if (cVar2 != '\0') {
      FUN_006c6eb0(6);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 6:
    cVar2 = FUN_00570210(0);
    if (cVar2 == '\0') {
      FUN_005956d0(0x3c,0);
      FUN_006c6eb0(7);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 7:
    iVar8 = FUN_00601ad0();
    if ((iVar8 == 2) || (iVar8 = FUN_00601ad0(), iVar8 == 1)) {
      cVar2 = FUN_00604570();
      if (cVar2 == '\0') {
        FUN_006c6eb0(9);
        ExceptionList = local_10;
        return local_1c;
      }
      FUN_006c6eb0(8);
      ExceptionList = local_10;
      return local_1c;
    }
LAB_006f262f:
    FUN_006c6eb0(9);
    ExceptionList = local_10;
    return local_1c;
  case 8:
    cVar2 = FUN_006019b0();
    if (cVar2 == '\0') goto LAB_006f262f;
    break;
  case 9:
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = FUN_006ae260(1);
    uVar5 = FUN_00554200(1);
    uVar6 = FUN_005541e0(1);
    uVar4 = FUN_005541c0(1);
    cVar2 = FUN_005701f0(1,uVar4,uVar6,uVar5,uVar3,uVar9,uVar10);
    if (cVar2 != '\0') {
      FUN_006c6eb0(10);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 10:
    cVar2 = FUN_00570210(1);
    if (cVar2 == '\0') {
      FUN_005956d0(0x46,0);
      FUN_006c6eb0(0xd);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0xb:
    uVar3 = FUN_00515250();
    iVar8 = FUN_005bc810(uVar3);
    if (iVar8 != -1) {
      FUN_006c6eb0(0xc);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0xc:
    cVar2 = FUN_005bc840();
    if (cVar2 == '\0') {
      FUN_005956d0(0x32,0);
      FUN_006c6eb0(5);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0xd:
    iVar8 = thunk_FUN_005bc7f0();
    if (iVar8 != 0) {
      uVar3 = FUN_00515250();
      iVar8 = FUN_00506df0(uVar3);
      uVar3 = FUN_0068f490(iVar8 + 4);
      sprintf(local_43c,"%s\\%s.PEB",uVar3);
      FUN_00692770(local_43c);
      FUN_00547b40(1);
    }
    FUN_006c6eb0(0xe);
    ExceptionList = local_10;
    return local_1c;
  case 0xe:
    local_18 = FUN_00518cc0(0);
    uVar3 = FUN_00554200(0);
    uVar3 = FUN_00526ea0(uVar3);
    uVar3 = FUN_00526e90(uVar3);
    uVar3 = FUN_00504c10(uVar3);
    cVar2 = FUN_00604f80(0,0,uVar3);
    if (cVar2 != '\0') {
      FUN_006c6eb0(0xf);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0xf:
    cVar2 = FUN_00604fb0(0);
    if (cVar2 == '\0') {
      FUN_006c6eb0(0x10);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x10:
    local_18 = FUN_00518cc0(1);
    uVar3 = FUN_00554200(1);
    uVar3 = FUN_00526ea0(uVar3);
    uVar3 = FUN_00526e90(uVar3);
    uVar3 = FUN_00504c10(uVar3);
    cVar2 = FUN_00604f80(1,0,uVar3);
    if (cVar2 != '\0') {
      FUN_006c6eb0(0x11);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x11:
    cVar2 = FUN_00604fb0(1);
    if (cVar2 == '\0') {
      FUN_006c6eb0(0x12);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x12:
    FUN_006f08e0();
    local_3c[0] = FUN_00515250();
    local_30 = FUN_005541c0(0);
    local_28 = FUN_005541e0(0);
    local_2c = FUN_005541c0(1);
    local_24 = FUN_005541e0(1);
    puVar11 = local_3c;
    FUN_00745290(puVar11);
    FUN_00742270(puVar11);
    FUN_006c6eb0(0x13);
    ExceptionList = local_10;
    return local_1c;
  case 0x13:
    FUN_00745290();
    iVar8 = FUN_007423d0();
    if (iVar8 == 1) {
      FUN_005956d0(0x50,0);
      FUN_006c6eb0(0x14);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x14:
    FUN_006c6eb0(0x15);
    ExceptionList = local_10;
    return local_1c;
  case 0x15:
    iVar8 = FUN_00602aa0();
    if ((iVar8 == 0) || (cVar2 = FUN_006dc510(), cVar2 == '\0')) {
      FUN_006c6eb0(0x16);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x16:
    uVar3 = FUN_005541e0(0);
    uVar5 = FUN_005541c0(0);
    local_18 = FUN_00502f50(uVar5,uVar3);
    uVar3 = FUN_005541e0(1);
    uVar5 = FUN_005541c0(1);
    uVar3 = FUN_00502f50(uVar5,uVar3);
    FUN_00604d30(4,2,local_18,0,0xffffffff);
    FUN_00604d30(5,2,uVar3,1,0xffffffff);
    FUN_006c6eb0(0x17);
    ExceptionList = local_10;
    return local_1c;
  case 0x17:
    cVar2 = FUN_006f0930(4);
    if ((cVar2 == '\0') && (cVar2 = FUN_006f0930(5), cVar2 == '\0')) {
      FUN_006c6eb0(0x18);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x18:
    uVar3 = FUN_005541c0(0);
    FUN_006f0960(uVar3);
    uVar3 = FUN_005541c0(1);
    FUN_006f0970(uVar3);
    FUN_006c6eb0(0x19);
    ExceptionList = local_10;
    return local_1c;
  case 0x19:
    cVar2 = FUN_006f0980();
    if ((cVar2 != '\0') && (cVar2 = FUN_006f0990(), cVar2 != '\0')) {
      FUN_005956d0(0x5a,0);
      FUN_006c6eb0(0x1c);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x1a:
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_00602a90(9,"resource\\ui",PTR_s_result_JP_01af499c,uVar3);
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_00602a90(10,"resource\\ui",PTR_s_battle_STEAM_01af49a0,uVar3);
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_00602a90(0xb,"resource\\ui",PTR_s_combo_JP_01af49a4,uVar3);
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_00602a90(0xd,"resource\\ui",PTR_s_command_STEAM_01af49ac,uVar3);
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_00602a90(0x11,"resource\\ui",PTR_s_challenge_JP_01af49bc,uVar3);
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_00602a90(0x12,"resource\\ui",PTR_s_battle_assist_JP_01af49c0,uVar3);
    FUN_00607c90();
    iVar8 = FUN_00601c90();
    if (iVar8 != 0) {
      uVar3 = FUN_007d65c0(0xffffffff);
      FUN_00602a90(0xe,"resource\\ui",PTR_s_on_sel_JP_01af49b0,uVar3);
      uVar3 = FUN_007d65c0(0xffffffff);
      FUN_00602a90(0xf,"resource\\ui",PTR_s_menu_JP_01af49b4,uVar3);
      uVar3 = FUN_007d65c0(0xffffffff);
      FUN_00602a90(0x10,"resource\\ui",PTR_s_rank_txt_JP_01af49b8,uVar3);
    }
    uVar3 = FUN_007d65c0(0xffffffff);
    FUN_00602a90(0xc,"resource\\ui",PTR_s_battle_txt_JP_01af49a8,uVar3);
    FUN_006c6eb0(0x1b);
    ExceptionList = local_10;
    return local_1c;
  case 0x1b:
    cVar2 = FUN_006f0910(9);
    if (((((cVar2 != '\x01') && (cVar2 = FUN_006f0910(10), cVar2 != '\x01')) &&
         (cVar2 = FUN_006f0910(0xb), cVar2 != '\x01')) &&
        ((cVar2 = FUN_006f0910(0xc), cVar2 != '\x01' && (cVar2 = FUN_006f0910(0xd), cVar2 != '\x01')
         ))) && ((cVar2 = FUN_006f0910(0x11), cVar2 != '\x01' &&
                 (cVar2 = FUN_006f0910(0x12), cVar2 != '\x01')))) {
      FUN_00607c90();
      iVar8 = FUN_00601c90();
      if ((iVar8 == 0) || (cVar2 = FUN_006f0910(0xe), cVar2 != '\x01')) {
        FUN_00607c90();
        iVar8 = FUN_00601c90();
        if ((iVar8 == 0) || (cVar2 = FUN_006f0910(0xf), cVar2 != '\x01')) {
          FUN_00607c90();
          iVar8 = FUN_00601c90();
          if ((iVar8 == 0) || (cVar2 = FUN_006f0910(0x10), cVar2 != '\x01')) {
            FUN_005956d0(10,1);
            FUN_006f0920(9);
            FUN_006f0920(10);
            FUN_006f0920(0xb);
            FUN_006f0920(0xc);
            FUN_006f0920(0xd);
            FUN_006f0920(0x11);
            FUN_006f0920(0x12);
            FUN_00607c90();
            iVar8 = FUN_00601c90();
            if (iVar8 != 0) {
              FUN_006f0920(0xe);
              FUN_006f0920(0xf);
              FUN_006f0920(0x10);
            }
            FUN_006c6eb0(0xb);
            ExceptionList = local_10;
            return local_1c;
          }
        }
      }
    }
    break;
  case 0x1c:
    FUN_00607c90();
    FUN_00601c90();
    FUN_006c6eb0(0x1d);
    ExceptionList = local_10;
    return local_1c;
  case 0x1d:
    FUN_00607c90();
    FUN_00601c90();
    FUN_006c6eb0(0x1e);
    ExceptionList = local_10;
    return local_1c;
  case 0x1e:
    iVar8 = FUN_00506ec0();
    if ((iVar8 < 0x3d) && ((&PTR_s_STAGE_AMB_01_01af4880)[iVar8] != (undefined *)0x0)) {
      FUN_00503200(0xf,(&PTR_s_STAGE_AMB_01_01af4880)[iVar8],0);
    }
    iVar8 = FUN_007d7b70(0);
    FUN_00503200(3,(&PTR_s_BT_NAR_SYSTEM_VC_01af485c)[iVar8]);
    FUN_006c6eb0(0x1f);
    ExceptionList = local_10;
    return local_1c;
  case 0x1f:
    cVar2 = FUN_006b0710();
    if (cVar2 == '\0') {
      FUN_006c6eb0(0x20);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x20:
    local_11 = '\x01';
    local_18 = FUN_00602fc0();
    iVar8 = 0;
    if (0 < local_18) {
      do {
        cVar2 = FUN_00605010(iVar8);
        if (cVar2 == '\0') {
          local_11 = '\0';
        }
        cVar2 = FUN_00605110(iVar8);
        if (cVar2 == '\0') {
          local_11 = '\0';
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_18);
    }
    cVar2 = FUN_00606730("BBA/bba_com");
    if (cVar2 == '\0') {
      cVar2 = '\0';
    }
    else {
      cVar2 = local_11;
    }
    cVar1 = FUN_00503200(10,"BT_RUS_SE",0);
    if ((cVar1 != '\0') && (cVar2 != '\0')) {
      FUN_006c6eb0(0x21);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x21:
    local_11 = '\x01';
    local_18 = FUN_00602fc0();
    iVar8 = 0;
    if (0 < local_18) {
      do {
        cVar2 = FUN_00601970(iVar8);
        if (cVar2 != '\0') {
          local_11 = '\0';
        }
        cVar2 = FUN_00601990(iVar8);
        if (cVar2 != '\0') {
          local_11 = '\0';
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_18);
    }
    cVar2 = FUN_006f0900();
    if ((cVar2 == '\0') && (local_11 != '\0')) {
      FUN_005956d0(100,0);
      iVar8 = FUN_00601ad0();
      if ((iVar8 == 1) || (iVar8 == 3)) {
        FUN_00595980();
        FUN_006c6eb0(0x22);
        ExceptionList = local_10;
        return local_1c;
      }
LAB_006f2f18:
      FUN_006c6eb0(0x25);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x22:
    iVar8 = FUN_005956c0();
    if (iVar8 != 0) {
      FUN_005f72e0(5);
      FUN_005f72e0(10);
      FUN_005f72e0(0x17);
      local_18 = FUN_004046a0(0x250,0,0xffffffff,0);
      local_8 = 0;
      if (local_18 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_005d0040();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b0) = uVar3;
      iVar8 = FUN_00601ad0();
      if (iVar8 != 3) {
        uVar3 = FUN_00547b90();
        uVar5 = FUN_00547b90(uVar3);
      }
      else {
        uVar3 = FUN_00547b90();
        uVar5 = FUN_00547b90(uVar3);
      }
      uVar7 = (uint)(iVar8 == 3);
      uVar6 = FUN_00605240(0x11);
      FUN_005d0640(uVar6,uVar7,uVar5,uVar3);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
      local_18 = FUN_004046a0(0x4d0,0,0xffffffff,0);
      local_8 = 1;
      if (local_18 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00569ce0();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1b4) = uVar3;
      uVar3 = FUN_00605240(0);
      FUN_005689e0(uVar3);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
      FUN_00568f90(1);
      uVar3 = FUN_00547b90();
      FUN_0056a920(1,&DAT_01af4858,1,uVar3);
      FUN_006f1b60();
      FUN_006c6eb0(0x23);
      ExceptionList = local_10;
      return local_1c;
    }
    break;
  case 0x23:
    iVar8 = FUN_005d1be0();
    if (iVar8 != 0) {
      iVar8 = FUN_0065c6a0();
      if (iVar8 != 0) {
        iVar8 = FUN_007e1f90();
        if (iVar8 != 0) {
          FUN_007e3510(0,0x13,0,0,0,0,0);
        }
        FUN_005d01e0();
        FUN_00569220();
        FUN_006c6eb0(0x24);
        ExceptionList = local_10;
        return 0;
      }
      uVar7 = FUN_006f0870(0);
      if ((uVar7 & 1) != 0) {
        iVar8 = FUN_007e1f90();
        if (iVar8 != 0) {
          FUN_007e3510(0,0x13,0,0,0,0,0);
        }
        FUN_005d01e0();
        FUN_00569220();
        FUN_006c6eb0(0x24);
        ExceptionList = local_10;
        return local_1c;
      }
    }
    break;
  case 0x24:
    iVar8 = FUN_005d1be0();
    if (iVar8 != 0) goto LAB_006f2f18;
    break;
  case 0x25:
    local_1c = 1;
  }
  ExceptionList = local_10;
  return local_1c;
}


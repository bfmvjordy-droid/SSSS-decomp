// rea decompile_all
// name: FUN_006dfb70
// address: 0x6dfb70
// body: available
// range: 0x6dfb70-0x6e0e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006dfb70(void)

{
  char cVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  undefined1 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_f0 [64];
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined1 local_60 [44];
  undefined *local_34;
  int local_30;
  int *local_2c;
  int local_28;
  CMFCMenuButton *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_60 + 0x5c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f163ef;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_34 = (undefined *)FUN_00607c90();
  cVar1 = (char)in_ECX[0xd18];
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*in_ECX + 0xb8))();
    if (cVar1 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    iVar4 = FUN_00601c90();
    if (iVar4 == 1) {
      FUN_00677f30();
      iVar4 = FUN_00677230();
      if (iVar4 != 0) {
        FUN_00668580(7,1);
      }
    }
    *(undefined1 *)(in_ECX + 0xd18) = 1;
LAB_006dfc0d:
    iVar4 = FUN_00601c90();
    if (iVar4 == 1) {
      FUN_00677f30();
      iVar4 = FUN_00677230();
      if ((iVar4 != 0) && (iVar4 = FUN_006685b0(), iVar4 == 1)) {
        FUN_00660ad0();
        uVar10 = 0;
        FUN_00663260(0);
        FUN_00661df0(uVar10);
        ExceptionList = local_1c;
        return;
      }
    }
    *(undefined1 *)(in_ECX + 0xd12) = 0xff;
    *(undefined2 *)((int)in_ECX + 0x256) = 0;
    iVar4 = FUN_00601c90();
    if (iVar4 == 1) {
      FUN_00663260();
      cVar1 = FUN_00661eb0();
      *(char *)(in_ECX + 0xd12) = cVar1;
      if ('\x01' < cVar1) {
        *(undefined2 *)((int)in_ECX + 0x256) = 0x32;
      }
    }
    *(undefined1 *)(in_ECX + 0xd18) = 2;
LAB_006dfca6:
    if (*(short *)((int)in_ECX + 0x256) != 0) {
      *(short *)((int)in_ECX + 0x256) = *(short *)((int)in_ECX + 0x256) + -1;
      ExceptionList = local_1c;
      return;
    }
    *(undefined1 *)(in_ECX + 0xd18) = 3;
  }
  else {
    if (cVar1 == '\x01') goto LAB_006dfc0d;
    if (cVar1 == '\x02') goto LAB_006dfca6;
  }
  iVar4 = FUN_00601ad0();
  if (iVar4 == 1) {
    if (((in_ECX[0xce4] != 0) && (iVar4 = FUN_007b4060(), iVar4 == 0)) ||
       ((in_ECX[0xce5] != 0 && (iVar4 = FUN_007b4060(), iVar4 == 0)))) goto LAB_006dfcf7;
    cVar1 = FUN_006036a0(0x27);
    if (cVar1 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    cVar1 = FUN_006036a0(0x28);
    if (cVar1 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    if ((-1 < in_ECX[0xce6]) && (cVar1 = FUN_005ef370(in_ECX[0xce6]), cVar1 != '\0')) {
      ExceptionList = local_1c;
      return;
    }
    cVar1 = FUN_005701e0(0xd);
    if (cVar1 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    (**(code **)(*(int *)in_ECX[0xce4] + 4))();
    (**(code **)(*(int *)in_ECX[0xce5] + 4))();
  }
  iVar4 = FUN_00601ad0();
  if (iVar4 == 6) {
    if ((in_ECX[0xcff] != 0) && (iVar4 = FUN_007b4060(), iVar4 == 0)) {
LAB_006dfcf7:
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_1c;
      return;
    }
    cVar1 = FUN_005701e0(0x22);
    if (cVar1 != '\0') {
      ExceptionList = local_1c;
      return;
    }
    iVar4 = FUN_007e1f90();
    if (iVar4 != 0) {
      iVar4 = FUN_007e32f0(0x22,0xffffffff);
      in_ECX[0xd03] = iVar4;
    }
    (**(code **)(*(int *)in_ECX[0xcff] + 4))();
  }
  cVar1 = FUN_005701e0(0x20);
  if (cVar1 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  iVar4 = FUN_00602aa0();
  if ((iVar4 != 0) && (cVar1 = FUN_006dc510(), cVar1 != '\0')) {
    ExceptionList = local_1c;
    return;
  }
  iVar4 = FUN_00601c90();
  if (iVar4 == 1) {
    FUN_00677f30();
    iVar4 = FUN_00677230();
    if ((iVar4 != 0) && (iVar4 = FUN_00667e30(), iVar4 != 0)) {
      FUN_00722050(*(undefined4 *)(iVar4 + 0x34));
      FUN_00721ef0();
    }
  }
  local_24 = (CMFCMenuButton *)thunk_FUN_005bc7f0();
  FUN_006a2c00();
  iVar4 = FUN_006ded80();
  in_ECX[0xd8a] = iVar4;
  FUN_0051e850();
  FUN_0051e730();
  local_28 = 0;
  iVar4 = FUN_00602fc0();
  if (0 < iVar4) {
    do {
      FUN_006dc4f0(local_28);
      local_28 = local_28 + 1;
      iVar4 = FUN_00602fc0();
    } while (local_28 < iVar4);
  }
  iVar4 = FUN_00601ad0();
  if (iVar4 == 0xd) {
    iVar4 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 2;
    goto LAB_006e0108;
  }
  iVar4 = FUN_00601c90();
  if (iVar4 != 1) {
    iVar4 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    goto LAB_006e0108;
  }
  FUN_00677f30();
  local_2c = (int *)FUN_00677230();
  *(undefined2 *)(in_ECX + 0x95) = 2;
  if ((local_2c != (int *)0x0) && (local_28 = FUN_00667e30(), local_28 != 0)) {
    uVar2 = FUN_006680c0(*(undefined4 *)(local_28 + 0x10));
    *(undefined2 *)(in_ECX + 0x95) = uVar2;
    sVar3 = FUN_006680c0(*(undefined4 *)(local_28 + 0x14));
    if (sVar3 < (short)in_ECX[0x95]) {
      uVar2 = FUN_006680c0(*(undefined4 *)(local_28 + 0x14));
      *(undefined2 *)(in_ECX + 0x95) = uVar2;
    }
    if ((char)in_ECX[0xd12] == '\0') {
      FUN_00667870(0,*(undefined4 *)(local_28 + 0x14),(int)(short)in_ECX[0x95]);
      if (*(int *)(local_28 + 0x18) != 0) {
        FUN_00667970(*(int *)(local_28 + 0x18));
      }
      iVar4 = FUN_00668500(*(undefined4 *)(local_28 + 0x10),local_60);
      if (iVar4 == 1) {
        iVar4 = FUN_00601ad0();
        if (iVar4 == 0xb) {
          uVar10 = FUN_0066a0a0();
        }
        else {
          if (iVar4 != 0xc) goto LAB_006dffc5;
          uVar10 = FUN_0066a0e0();
        }
        FUN_006dcb30(uVar10);
      }
LAB_006dffc5:
      iVar4 = FUN_00668500(*(undefined4 *)(local_28 + 0x14),local_60);
      if (iVar4 == 1) {
        iVar4 = FUN_00601ad0();
        if (iVar4 == 0xb) {
          uVar10 = FUN_0066a0a0();
        }
        else {
          if (iVar4 != 0xc) goto LAB_006e0006;
          uVar10 = FUN_0066a0e0();
        }
        FUN_006dcb40(uVar10);
      }
    }
LAB_006e0006:
    if ((char)in_ECX[0xd12] == '\x01') {
      FUN_00667870(1,*(undefined4 *)(local_28 + 0x10),(int)(short)in_ECX[0x95]);
      if (*(int *)(local_28 + 0x1c) != 0) {
        FUN_00667970(*(int *)(local_28 + 0x1c));
      }
      iVar4 = FUN_00668500(*(undefined4 *)(local_28 + 0x14),local_60);
      if (iVar4 == 1) {
        iVar4 = FUN_00601ad0();
        if (iVar4 == 0xb) {
          uVar10 = FUN_0066a0a0();
        }
        else {
          if (iVar4 != 0xc) goto LAB_006e0080;
          uVar10 = FUN_0066a0e0();
        }
        FUN_006dcb30(uVar10);
      }
LAB_006e0080:
      iVar4 = FUN_00668500(*(undefined4 *)(local_28 + 0x10),local_60);
      if (iVar4 == 1) {
        iVar4 = FUN_00601ad0();
        if (iVar4 == 0xb) {
          uVar10 = FUN_0066a0a0();
        }
        else {
          if (iVar4 != 0xc) goto LAB_006e00c1;
          uVar10 = FUN_0066a0e0();
        }
        FUN_006dcb40(uVar10);
      }
    }
  }
LAB_006e00c1:
  if ((char)in_ECX[0xd12] == '\0') {
    iVar4 = (int)(short)in_ECX[0x95];
    uVar12 = 0;
    uVar11 = 1;
    uVar10 = 1;
  }
  else if ((char)in_ECX[0xd12] == '\x01') {
    iVar4 = (int)(short)in_ECX[0x95];
    uVar12 = 1;
    uVar11 = 0;
    uVar10 = 1;
  }
  else {
    iVar4 = (int)(short)in_ECX[0x95];
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 1;
  }
LAB_006e0108:
  FUN_0051e850(uVar10,uVar11,uVar12,iVar4);
  FUN_0051dca0(uVar10,uVar11,uVar12,iVar4);
  local_24 = (CMFCMenuButton *)FUN_00518cc0(0);
  local_30 = FUN_00518cc0(1);
  local_28 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_14 = 0;
  if (local_28 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_007de6a0();
  }
  uVar10 = 0xf;
  local_14 = 0xffffffff;
  in_ECX[0xcd3] = iVar4;
  FUN_005701d0(0xf);
  uVar10 = FUN_00503c10(uVar10);
  FUN_007deff0(uVar10);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x118,0,0xffffffff,0);
  local_14 = 1;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_007de6a0();
  }
  uVar10 = 0xf;
  local_14 = 0xffffffff;
  in_ECX[0xcd4] = iVar4;
  FUN_005701d0(0xf);
  uVar10 = FUN_00503c10(uVar10);
  FUN_007deff0(uVar10);
  FUN_005f72e0(0x12);
  FUN_005f72e0(0x24);
  FUN_005f72e0(5);
  iVar4 = FUN_00601c90();
  if (iVar4 == 1) {
    local_24 = (CMFCMenuButton *)FUN_004046a0(0x2e0,0,0xffffffff,0);
    local_14 = 2;
    if (local_24 == (CMFCMenuButton *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0054de00();
    }
    local_14 = 0xffffffff;
    in_ECX[0xcdf] = iVar4;
    uVar10 = FUN_00605240(0xe);
    uVar11 = FUN_00605240(0xf);
    FUN_0054e440(uVar11,uVar10);
    iVar4 = in_ECX[0xcdf];
  }
  else {
    local_24 = (CMFCMenuButton *)FUN_004046a0(0x210,0,0xffffffff,0);
    local_14 = 3;
    if (local_24 == (CMFCMenuButton *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00564110();
    }
    local_14 = 0xffffffff;
    in_ECX[0xcde] = iVar4;
    uVar10 = FUN_00605240(0xd);
    FUN_00564550(uVar10);
    iVar4 = in_ECX[0xcde];
  }
  FUN_00508110(iVar4);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x180,0,0xffffffff,0);
  local_14 = 4;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = CMFCMenuButton::CMFCMenuButton(local_24);
  }
  local_14 = 0xffffffff;
  in_ECX[0xce1] = iVar4;
  uVar10 = FUN_00605240(3);
  FUN_0056b6d0(uVar10);
  FUN_00508110(in_ECX[0xce1]);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x180,0,0xffffffff,0);
  local_14 = 5;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = CMFCMenuButton::CMFCMenuButton(local_24);
  }
  local_14 = 0xffffffff;
  in_ECX[0xce2] = iVar4;
  uVar10 = FUN_00605240(3);
  FUN_0056b6d0(uVar10);
  FUN_00508110(in_ECX[0xce2]);
  iVar4 = FUN_00601ad0();
  if (iVar4 == 1) {
    local_24 = (CMFCMenuButton *)FUN_004046a0(400,0,0xffffffff,0);
    local_14 = 6;
    if (local_24 == (CMFCMenuButton *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005943b0();
    }
    local_14 = 0xffffffff;
    in_ECX[0xce7] = iVar4;
    uVar10 = FUN_00605240(5);
    FUN_00594680(in_ECX[0xce4],uVar10);
    FUN_00508110(in_ECX[0xce7]);
    local_24 = (CMFCMenuButton *)FUN_004046a0(0x1c0,0,0xffffffff,0);
    local_14 = 7;
    if (local_24 == (CMFCMenuButton *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005937f0();
    }
    local_14 = 0xffffffff;
    in_ECX[0xce8] = iVar4;
    FUN_00593910(in_ECX[0xce5]);
    FUN_00508110(in_ECX[0xce8]);
  }
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x170,0,0xffffffff,0);
  local_14 = 8;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00596930();
  }
  local_14 = 0xffffffff;
  in_ECX[0xd06] = iVar4;
  uVar10 = FUN_00605240(4);
  FUN_005969c0(uVar10);
  FUN_00508110(in_ECX[0xd06]);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_14 = 9;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00553f20();
  }
  local_14 = 0xffffffff;
  in_ECX[0xd0c] = iVar4;
  uVar10 = FUN_00605240(10);
  FUN_005589e0(uVar10);
  FUN_00508110(in_ECX[0xd0c]);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x180,0,0xffffffff,0);
  local_14 = 10;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0055c200();
  }
  local_14 = 0xffffffff;
  in_ECX[0xd0d] = iVar4;
  uVar10 = FUN_00605240(0xb);
  FUN_0055d360(uVar10);
  FUN_00508110(in_ECX[0xd0d]);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_14 = 0xb;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005664d0();
  }
  local_14 = 0xffffffff;
  in_ECX[0xd0e] = iVar4;
  uVar10 = FUN_00605240(0xc);
  FUN_00567f20(uVar10);
  FUN_00508110(in_ECX[0xd0e]);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x170,0,0xffffffff,0);
  local_14 = 0xc;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005cfe90();
  }
  uVar10 = 6;
  local_14 = 0xffffffff;
  in_ECX[0xd25] = iVar4;
  FUN_00607c90(6);
  uVar10 = FUN_00605240(uVar10);
  FUN_005cff00(uVar10);
  FUN_00508110(in_ECX[0xd25]);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x1c0,0,0xffffffff,0);
  local_14 = 0xd;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005d27e0();
  }
  uVar9 = 0;
  uVar12 = 0;
  local_14 = 0xffffffff;
  in_ECX[0xd26] = iVar4;
  uVar10 = FUN_00547b90(0,0);
  uVar11 = 5;
  FUN_00607c90(5,uVar10);
  uVar11 = FUN_00605240(uVar11);
  FUN_005d2a10(uVar11,uVar10,uVar12,uVar9);
  FUN_00508110(in_ECX[0xd26]);
  iVar4 = FUN_00601c90();
  if (iVar4 == 1) {
    local_24 = (CMFCMenuButton *)FUN_004046a0(0x1b0,0,0xffffffff,0);
    local_14 = 0xe;
    if (local_24 == (CMFCMenuButton *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005aef50();
    }
    local_14 = 0xffffffff;
    in_ECX[0xd2b] = iVar4;
    uVar10 = FUN_00605240(0x10);
    FUN_005af010(uVar10);
    FUN_00508110(in_ECX[0xd2b]);
  }
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0xf;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0054ef20();
  }
  local_14 = 0xffffffff;
  in_ECX[0xd28] = iVar4;
  uVar10 = FUN_00605240(0x12);
  FUN_0054f100(uVar10);
  FUN_00508110(in_ECX[0xd28]);
  iVar4 = FUN_00601ad0();
  if (iVar4 == 6) {
    local_24 = (CMFCMenuButton *)FUN_004046a0(0x1d0,0,0xffffffff,0);
    local_14 = 0x10;
    if (local_24 == (CMFCMenuButton *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005d3650();
    }
    uVar9 = 0;
    uVar12 = 0;
    local_14 = 0xffffffff;
    in_ECX[0xcfb] = iVar4;
    uVar10 = FUN_00547b90(0,0);
    uVar11 = FUN_00605240(5);
    FUN_005d38a0(uVar11,uVar10,uVar12,uVar9);
    FUN_00508110(in_ECX[0xcfb]);
    local_24 = (CMFCMenuButton *)FUN_004046a0(0x3b0,0,0xffffffff,0);
    local_14 = 0x11;
    if (local_24 == (CMFCMenuButton *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005d85b0();
    }
    uVar8 = 0;
    uVar9 = 0;
    local_14 = 0xffffffff;
    uVar12 = 7;
    in_ECX[0xcfc] = iVar4;
    uVar10 = FUN_00547b90(7,0,0);
    uVar11 = FUN_00605240(5);
    FUN_005d8c40(uVar11,uVar10,uVar12,uVar9,uVar8);
    FUN_00508110(in_ECX[0xcfc]);
    local_24 = (CMFCMenuButton *)FUN_004046a0(0x310,0,0xffffffff,0);
    local_14 = 0x12;
    if (local_24 == (CMFCMenuButton *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005d65d0();
    }
    uVar8 = 0;
    uVar9 = 0;
    local_14 = 0xffffffff;
    uVar12 = 0;
    in_ECX[0xcfe] = iVar4;
    uVar10 = FUN_00547b90(0,0,0);
    uVar11 = FUN_00605240(5);
    FUN_005d6a50(uVar11,uVar10,uVar12,uVar9,uVar8);
    FUN_00508110(in_ECX[0xcfe]);
  }
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x4d0,0,0xffffffff,0);
  local_14 = 0x13;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00569ce0();
  }
  local_14 = 0xffffffff;
  in_ECX[0xcfd] = iVar4;
  uVar10 = FUN_00605240(0);
  FUN_005689e0(uVar10);
  FUN_00508110(in_ECX[0xcfd]);
  local_24 = (CMFCMenuButton *)FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_14 = 0x14;
  if (local_24 == (CMFCMenuButton *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005d3650();
  }
  uVar9 = 0;
  uVar12 = 0;
  local_14 = 0xffffffff;
  in_ECX[0xd8b] = iVar4;
  uVar10 = FUN_00602110(0x21);
  uVar11 = FUN_00605240(5);
  FUN_005d38a0(uVar11,uVar10,uVar12,uVar9);
  FUN_00508110(in_ECX[0xd8b]);
  FUN_006a8150(&LAB_00608b50);
  FUN_00745290();
  FUN_00745bc0();
  iVar4 = FUN_00757630();
  if (iVar4 != 0) {
    FUN_00755b60(0,0);
  }
  uVar10 = FUN_00506ec0();
  FUN_00602ff0(uVar10);
  uVar10 = FUN_00506ec0();
  piVar5 = (int *)FUN_00506eb0(uVar10);
  local_24 = (CMFCMenuButton *)(**(code **)(*piVar5 + 4))();
  FUN_00506ef0(local_24);
  local_28 = FUN_00619880();
  FUN_00c451b0();
  pcVar7 = "SYS_SmallCol";
  FUN_00506ef0(local_24,"SYS_SmallCol");
  local_30 = FUN_00654620(pcVar7);
  if (local_30 != 0) {
    uVar12 = 0;
    uVar11 = 1;
    uVar10 = FUN_00506ef0(local_24,1,0);
    FUN_006410f0(uVar10,uVar11,uVar12);
  }
  FUN_00c451c0();
  FUN_00746f10();
  thunk_FUN_00746f70();
  FUN_00779810();
  local_24 = (CMFCMenuButton *)0x0;
  iVar4 = FUN_00602fc0();
  if (0 < iVar4) {
    local_30 = 0;
    do {
      local_28 = FUN_00518cc0(local_24);
      if (local_28 != 0) {
        piVar5 = (int *)FUN_0053b000();
        uVar11 = 0;
        uVar10 = 2;
        local_2c = piVar5;
        FUN_006dc100(2,0);
        uVar10 = FUN_00570240(uVar10);
        FUN_00519bc0(uVar10);
        FUN_00775e30(uVar10,uVar11);
        uVar10 = 0x3f800000;
        FUN_00519bc0(0x3f800000);
        FUN_006dba10(uVar10);
        uVar10 = 2;
        FUN_00519bc0(2);
        FUN_00770df0(uVar10);
        FUN_005f6c40();
        uVar11 = 1;
        uVar10 = 8;
        FUN_0052a230(8,1);
        FUN_0052a1d0(uVar10,uVar11);
        FUN_00785de0(&DAT_011acd80 + local_30);
        FUN_007894b0(&DAT_011acda0 + local_30);
        iVar4 = *piVar5;
        uVar10 = FUN_005644c0();
        uVar10 = FUN_005644b0(uVar10);
        uVar10 = FUN_00526ea0(uVar10);
        uVar10 = FUN_00526e90(uVar10);
        (**(code **)(iVar4 + 4))(uVar10);
        iVar4 = FUN_00601c90();
        if (iVar4 != 0) {
          FUN_006dbef0((int)(char)in_ECX[0xd12]);
        }
        uVar10 = 0x3f800000;
        FUN_00519bc0(0x3f800000);
        FUN_006dba10(uVar10);
        (**(code **)(*local_2c + 0x28))();
      }
      local_24 = (CMFCMenuButton *)((int)local_24 + 1);
      local_30 = local_30 + 0x10;
      iVar4 = FUN_00602fc0();
    } while ((int)local_24 < iVar4);
  }
  local_24 = (CMFCMenuButton *)0x0;
  iVar4 = FUN_00602fc0();
  if (0 < iVar4) {
    do {
      iVar4 = FUN_00518cc0(local_24);
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_0053b000();
        (**(code **)(*piVar5 + 0x18))();
      }
      local_24 = (CMFCMenuButton *)((int)local_24 + 1);
      iVar4 = FUN_00602fc0();
    } while ((int)local_24 < iVar4);
  }
  local_30 = FUN_00518cc0(0);
  local_28 = FUN_00518cc0(1);
  local_2c = (int *)FUN_0053b000();
  FUN_006032c0(0);
  FUN_00604c60(2,0,0,1,0);
  FUN_00605ee0(2,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
  FUN_0056b100(3,1,0);
  FUN_0051c760(4);
  local_24 = (CMFCMenuButton *)FUN_0051bd20();
  iVar4 = *(int *)local_24;
  uVar10 = FUN_0053b000();
  (**(code **)(iVar4 + 4))(uVar10);
  FUN_0051c760(5);
  local_24 = (CMFCMenuButton *)FUN_0051bd20();
  iVar4 = *(int *)local_24;
  uVar10 = FUN_0053b000();
  (**(code **)(iVar4 + 4))(uVar10);
  FUN_0056b100(6,3,0);
  FUN_0056b100(7,3,0);
  FUN_0056b100(8,4,0);
  FUN_0056b100(9,4,0);
  local_28 = 0;
  iVar4 = FUN_006dede0();
  if (0 < iVar4) {
    do {
      iVar4 = FUN_0051c760(local_28);
      if ((iVar4 != 0) && (piVar5 = (int *)FUN_0051bd20(), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x1c))(0);
      }
      local_28 = local_28 + 1;
      iVar4 = FUN_006dede0();
    } while (local_28 < iVar4);
  }
  iVar4 = FUN_006a9bf0();
  *(undefined4 *)(iVar4 + 900) = 1;
  FUN_007e0270();
  FUN_007e05d0();
  FUN_00506490(0);
  FUN_00602950();
  local_b0 = 0xc;
  local_a8 = local_2c;
  local_a0 = FUN_00519bc0();
  puVar6 = local_f0;
  FUN_00766b30(puVar6);
  FUN_00765dc0(puVar6);
  iVar4 = FUN_00601c90();
  if (iVar4 == 1) {
    FUN_00677f30();
    local_34 = (undefined *)FUN_00677230();
    if ((local_34 != (undefined *)0x0) &&
       (local_24 = (CMFCMenuButton *)FUN_00667e30(), local_24 != (CMFCMenuButton *)0x0)) {
      local_34 = (undefined *)FUN_00667b90();
      if (*(undefined **)((int)local_24 + 0x10) == local_34) {
        uVar11 = 0;
        uVar10 = 0;
        FUN_0051e850(0,0);
        FUN_006dc170(uVar10,uVar11);
      }
      if (*(undefined **)((int)local_24 + 0x14) == local_34) {
        uVar11 = 0;
        uVar10 = 1;
        FUN_0051e850(1,0);
        FUN_006dc170(uVar10,uVar11);
      }
    }
  }
  FUN_00503f60();
  FUN_0051d630(7,1);
  local_34 = &DAT_01000001;
  FUN_006dc4d0(&local_34);
  FUN_005ed1c0(2);
  ExceptionList = local_1c;
  return;
}


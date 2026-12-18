// rea decompile_all
// name: FUN_0050a080
// address: 0x50a080
// body: available
// range: 0x50a080-0x50a6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050a080(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  char *_Format;
  undefined *puVar3;
  char local_118 [256];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f04e14;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  local_14 = FUN_007e1f90();
  memset(local_118,0,0x100);
  switch(*(undefined4 *)(in_ECX + 0x18)) {
  case 1:
    local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 0;
    if (local_14 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00542710();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar2 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_chara_JP",uVar2);
    FUN_007b4030();
    local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 1;
    if (local_14 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00542710();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x30) = uVar2;
    uVar2 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_ef_cha_JP",uVar2);
    FUN_007b4030();
    sprintf(local_118,"resource\\ui\\event\\%s.emb",
            (&PTR_s_SEY_0_N01_01ad0398)[*(int *)(in_ECX + 0x20)]);
    uVar2 = FUN_007dc290(local_118,0);
    *(undefined4 *)(in_ECX + 0x3c) = uVar2;
    ExceptionList = local_10;
    return;
  case 2:
    local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 2;
    if (local_14 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00542710();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar2 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_bg_JP",uVar2);
    FUN_007b4030();
    local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 3;
    if (local_14 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00542710();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x30) = uVar2;
    uVar2 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_ef_JP",uVar2);
    FUN_007b4030();
    sprintf(local_118,"resource\\ui\\event\\%s.emb",
            (&PTR_s_SAN_01_01ad06b8)[*(int *)(in_ECX + 0x20)]);
    uVar2 = FUN_007dc290(local_118,0);
    *(undefined4 *)(in_ECX + 0x3c) = uVar2;
    ExceptionList = local_10;
    return;
  case 3:
  case 5:
  case 6:
  case 8:
  case 10:
    goto switchD_0050a0d3_caseD_3;
  case 4:
    local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 5;
    if (local_14 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00542710();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar2 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_JP",uVar2);
    FUN_007b4030();
    sprintf(local_118,"resource\\text\\%s.tdb",
            (&PTR_s_TdbScenario020_011604f4)[*(int *)(in_ECX + 0x14) * 4]);
    local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
    local_8 = 6;
    if (local_14 == 0) {
LAB_0050a6a8:
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_007de6b0(local_118);
    }
    break;
  case 7:
    local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 4;
    if (local_14 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00542710();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar2 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_anm_JP",uVar2);
    FUN_007b4030();
    sprintf(local_118,"resource\\ui\\event\\%s.emb",(&PTR_DAT_01ad07b0)[*(int *)(in_ECX + 0x20)]);
    uVar2 = FUN_007dc290(local_118,0);
    *(undefined4 *)(in_ECX + 0x3c) = uVar2;
    ExceptionList = local_10;
    return;
  case 9:
    local_18 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 10;
    if (local_18 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00542710();
    }
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar1 = *(uint *)(in_ECX + 0x20);
    local_8 = 0xffffffff;
    if (uVar1 < 0x11) {
      uVar2 = FUN_007d65c0(0xffffffff);
      FUN_007b3920("resource\\ui","event_title_JP",uVar2);
      puVar3 = (&PTR_s_TXT_title_020_01162a98)[*(int *)(in_ECX + 0x20) * 2];
      _Format = "resource\\ui\\event\\%s.emb";
LAB_0050a640:
      sprintf(local_118,_Format,puVar3);
    }
    else {
      if ((0x10 < uVar1) && (uVar1 < 0x1e)) {
        uVar2 = FUN_007d65c0(0xffffffff);
        FUN_007b3920("resource\\ui","event_title1_JP",uVar2);
        puVar3 = (&PTR_s_TXT_title_020_01162a98)[*(int *)(in_ECX + 0x20) * 2];
        _Format = "resource\\ui\\event\\%s.emb";
        goto LAB_0050a640;
      }
      if ((0x1d < uVar1) && (uVar1 < 0x32)) {
        uVar2 = FUN_007d65c0(0xffffffff);
        FUN_007b3920("resource\\ui","event_title2_JP",uVar2);
        puVar3 = (&PTR_s_TXT_title_020_01162a98)[*(int *)(in_ECX + 0x20) * 2];
        _Format = "resource\\ui\\event\\%s.emb";
        goto LAB_0050a640;
      }
    }
    FUN_007b4030();
    uVar2 = FUN_007dc290(local_118,0);
    *(undefined4 *)(in_ECX + 0x3c) = uVar2;
    sprintf(local_118,"resource\\text\\%s.tdb","TdbChronicle");
    local_18 = FUN_004046a0(0x118,0,0xffffffff,0);
    local_8 = 0xb;
    if (local_18 == 0) goto LAB_0050a6a8;
    uVar2 = FUN_007de6b0(local_118);
    break;
  case 0xb:
    local_18 = FUN_004046a0(0x244,0,0xffffffff,0);
    local_8 = 7;
    if (local_18 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00542710();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2c) = uVar2;
    uVar2 = FUN_007d65c0(0xffffffff);
    FUN_007b3920("resource\\ui","event_JP",uVar2);
    FUN_007b4030();
    sprintf(local_118,"resource\\text\\%s.tdb",
            (&PTR_s_TdbScenario020_011604f4)[*(int *)(in_ECX + 0x14) * 4]);
    local_18 = FUN_004046a0(0x118,0,0xffffffff,0);
    local_8 = 8;
    if (local_18 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_007de6b0(local_118);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x34) = uVar2;
    FUN_007de9a0();
    local_18 = FUN_004046a0(0x118,0,0xffffffff,0);
    local_8 = 9;
    if (local_18 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_007de6b0("resource\\text\\TdbChrName.tdb");
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x38) = uVar2;
    FUN_007de9a0();
    uVar2 = FUN_007dc290((&PTR_s_resource_event_evf020_000_evf_011604f8)
                         [*(int *)(in_ECX + 0x14) * 4],0);
    *(undefined4 *)(in_ECX + 0xb4) = uVar2;
    sprintf(local_118,"EVENT_VC\\%s",(&PTR_s_EV_020_011604fc)[*(int *)(in_ECX + 0x14) * 4]);
    FUN_007e1a70(0x15,local_118,1);
    uVar2 = FUN_007e32f0(0x15,0xffffffff);
    *(undefined4 *)(in_ECX + 0xb8) = uVar2;
    ExceptionList = local_10;
    return;
  default:
    goto switchD_0050a0d3_default;
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x34) = uVar2;
  FUN_007de9a0();
switchD_0050a0d3_caseD_3:
switchD_0050a0d3_default:
  ExceptionList = local_10;
  return;
}


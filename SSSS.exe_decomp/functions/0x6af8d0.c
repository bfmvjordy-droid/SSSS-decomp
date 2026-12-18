// rea decompile_all
// name: FUN_006af8d0
// address: 0x6af8d0
// body: available
// range: 0x6af8d0-0x6afe91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006af8d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  bool bVar4;
  undefined1 local_58 [28];
  undefined1 local_3c [16];
  undefined1 local_2c [20];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1450c;
  local_10 = ExceptionList;
  local_14 = 0;
  DAT_01ee7e44 = 0;
  ExceptionList = &local_10;
  FUN_005ed490();
  FUN_005ed1c0(0);
  FUN_005ee3d0();
  FUN_005eda80();
  FUN_005e4550();
  local_8 = 0;
  FUN_00544b60(&DAT_0118dfb0);
  local_8._0_1_ = 1;
  FUN_006af830(local_58);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00544470();
  FUN_00544b60(&DAT_0118dfd0);
  local_8._0_1_ = 2;
  FUN_006af830(local_58);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00544470();
  FUN_00544b60(&DAT_0118dfe8);
  local_8._0_1_ = 3;
  FUN_006af830(local_58);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00544470();
  FUN_00544b60(&DAT_0118e008);
  local_8._0_1_ = 4;
  FUN_006af830(local_58);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00544470();
  FUN_00544b60(&DAT_0118e020);
  local_8._0_1_ = 5;
  FUN_006af830(local_58);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00544470();
  FUN_00544b60(&DAT_0118e040);
  local_8._0_1_ = 6;
  FUN_006af830(local_58);
  FUN_00544470();
  FUN_005e4550();
  local_8._0_1_ = 7;
  FUN_00544b60(&DAT_0118e058);
  local_8._0_1_ = 8;
  FUN_006af830(local_58);
  local_8._0_1_ = 7;
  FUN_00544470();
  FUN_00544b60(&DAT_0118e060);
  local_8._0_1_ = 9;
  FUN_006af830(local_58);
  local_8._0_1_ = 7;
  FUN_00544470();
  FUN_00544b60(&DAT_0118e068);
  local_8 = CONCAT31(local_8._1_3_,10);
  FUN_006af830(local_58);
  FUN_00544470();
  iVar1 = FUN_004046a0(0x20,0,0xffffffff,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006adb90(in_ECX,FUN_006ae410);
    uVar2 = FUN_006aec20(uVar2);
  }
  *(undefined4 *)(in_ECX + 0x194) = uVar2;
  local_18 = FUN_004046a0(0x30,0,0xffffffff,0);
  local_8._0_1_ = 0xb;
  bVar4 = local_18 == 0;
  if (bVar4) {
    uVar2 = 0;
  }
  else {
    FUN_00544b60(&DAT_0118e074);
    local_8 = CONCAT31(local_8._1_3_,0xc);
    local_14 = 1;
    uVar2 = FUN_006af180(local_58,100,100,2);
  }
  bVar4 = !bVar4;
  uVar3 = (uint)bVar4;
  local_8 = 0xd;
  FUN_006aee80(uVar2);
  local_8 = 7;
  if (bVar4) {
    uVar3 = 0;
    local_14 = 0;
    FUN_00544470();
  }
  local_18 = FUN_004046a0(0x30,0,0xffffffff,0);
  local_8._0_1_ = 0xe;
  if (local_18 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00544b60(&DAT_0118e07c);
    uVar3 = uVar3 | 2;
    local_8 = CONCAT31(local_8._1_3_,0xf);
    local_14 = uVar3;
    uVar2 = FUN_006af180(local_58,100,0x8c,0);
  }
  local_8 = 0x10;
  FUN_006aee80(uVar2);
  local_8 = 7;
  if ((uVar3 & 2) != 0) {
    uVar3 = uVar3 & 0xfffffffd;
    local_14 = uVar3;
    FUN_00544470();
  }
  local_18 = FUN_004046a0(0x30,0,0xffffffff,0);
  local_8._0_1_ = 0x11;
  if (local_18 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00544b60(&DAT_0118e0a4);
    uVar3 = uVar3 | 4;
    local_8 = CONCAT31(local_8._1_3_,0x12);
    local_14 = uVar3;
    uVar2 = FUN_006af180(local_58,100,0xa0,1);
  }
  local_8 = 0x13;
  FUN_006aee80(uVar2);
  local_8 = 7;
  if ((uVar3 & 4) != 0) {
    uVar3 = uVar3 & 0xfffffffb;
    local_14 = uVar3;
    FUN_00544470();
  }
  iVar1 = FUN_004046a0(0x20,0,0xffffffff,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006adb90(in_ECX,FUN_006ae410);
    uVar2 = FUN_006aec20(uVar2);
  }
  *(undefined4 *)(in_ECX + 0x198) = uVar2;
  local_18 = FUN_004046a0(0x60,0,0xffffffff,0);
  local_8._0_1_ = 0x14;
  if (local_18 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00544b60(&DAT_0118e0d0);
    uVar3 = uVar3 | 8;
    local_8 = CONCAT31(local_8._1_3_,0x15);
    local_14 = uVar3;
    uVar2 = FUN_006af4b0(local_2c,local_58,0x78,0x78,4,3);
  }
  local_8 = 0x16;
  FUN_006aee80(uVar2);
  local_8 = 7;
  if ((uVar3 & 8) != 0) {
    uVar3 = uVar3 & 0xfffffff7;
    local_14 = uVar3;
    FUN_00544470();
  }
  local_18 = FUN_004046a0(0x60,0,0xffffffff,0);
  local_8._0_1_ = 0x17;
  if (local_18 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00544b60(&DAT_0118e0e0);
    uVar3 = uVar3 | 0x10;
    local_8 = CONCAT31(local_8._1_3_,0x18);
    local_14 = uVar3;
    uVar2 = FUN_006af4b0(local_2c,local_58,0x78,0x8c,3,3);
  }
  local_8 = 0x19;
  FUN_006aee80(uVar2);
  local_8 = 7;
  if ((uVar3 & 0x10) != 0) {
    uVar3 = uVar3 & 0xffffffef;
    local_14 = uVar3;
    FUN_00544470();
  }
  local_18 = FUN_004046a0(0x60,0,0xffffffff,0);
  local_8._0_1_ = 0x1a;
  if (local_18 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00544b60(&DAT_0118e0f0);
    uVar3 = uVar3 | 0x20;
    local_8 = CONCAT31(local_8._1_3_,0x1b);
    local_14 = uVar3;
    uVar2 = FUN_006af4b0(local_3c,local_58,0x78,0xa0,0,3);
  }
  local_8 = 0x1c;
  FUN_006aee80(uVar2);
  local_8 = 7;
  if ((uVar3 & 0x20) != 0) {
    uVar3 = uVar3 & 0xffffffdf;
    local_14 = uVar3;
    FUN_00544470();
  }
  local_18 = FUN_004046a0(0x30,0,0xffffffff,0);
  local_8._0_1_ = 0x1d;
  if (local_18 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00544b60(&DAT_0118e100);
    uVar3 = uVar3 | 0x40;
    local_8 = CONCAT31(local_8._1_3_,0x1e);
    local_14 = uVar3;
    uVar2 = FUN_006af180(local_58,0x78,0xb4,4);
  }
  local_8 = 0x1f;
  FUN_006aee80(uVar2);
  local_8 = 7;
  if ((uVar3 & 0x40) != 0) {
    FUN_00544470();
  }
  *(undefined4 *)(in_ECX + 400) = 0;
  FUN_00607c90();
  thunk_FUN_00722630();
  local_8 = local_8 & 0xffffff00;
  FUN_005e56f0();
  local_8 = 0xffffffff;
  FUN_005e56f0();
  ExceptionList = local_10;
  return;
}


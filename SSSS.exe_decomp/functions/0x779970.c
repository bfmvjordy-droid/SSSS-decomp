// rea decompile_all
// name: FUN_00779970
// address: 0x779970
// body: available
// range: 0x779970-0x779c26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00779970(void)

{
  undefined *puVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 *puStack_e8;
  undefined *puStack_e4;
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined1 local_40 [28];
  undefined1 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f18c08;
  local_1c = ExceptionList;
  puStack_e4 = (undefined *)0x7799ab;
  ExceptionList = &local_1c;
  FUN_00779490();
  puStack_e4 = (undefined *)0x7799b3;
  iVar2 = FUN_00535370();
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar2 + 0x10);
  puStack_e4 = (undefined *)0x7799c0;
  FUN_00c451b0();
  puStack_e4 = (undefined *)0x7799cb;
  FUN_00779070();
  local_80 = *(undefined4 *)(in_ECX + 0x14);
  puStack_e4 = &DAT_01fd9870;
  local_7c = 0;
  local_14 = 0;
  local_a8 = 8;
  local_78 = 0x45160000;
  local_74 = 0xbf800000;
  puStack_e8 = (undefined1 *)0x779a06;
  FUN_005e83f0();
  local_60 = 0x3f860a92;
  local_5c = 0x447a0000;
  local_54 = 0x447a0000;
  puStack_e4 = (undefined *)0x779a25;
  puStack_e4 = (undefined *)FUN_00513960();
  puStack_e8 = local_d0;
  puStack_e4 = (undefined *)FUN_00635af0();
  puStack_e8 = (undefined1 *)0x779a41;
  FUN_005e83f0();
  puStack_e4 = (undefined *)0x779a48;
  pfVar3 = (float *)FUN_00778be0();
  local_24 = (undefined1 *)pfVar3[1];
  puStack_e4 = (undefined *)0x0;
  puStack_e8 = (undefined1 *)0x0;
  FUN_0060fa00(0,*pfVar3 - pfVar3[1]);
  puStack_e4 = (undefined *)0x0;
  puStack_e8 = (undefined1 *)0x0;
  FUN_0060fa00(0,local_24);
  puStack_e4 = (undefined *)0x40;
  puStack_e8 = (undefined1 *)0x779a9c;
  local_24 = (undefined1 *)FUN_0061b8e0();
  local_14._0_1_ = 1;
  if (local_24 == (undefined1 *)0x0) {
    local_a4 = 0;
  }
  else {
    puStack_e4 = (undefined *)pfVar3[1];
    puStack_e8 = local_c0;
    local_a4 = FUN_00bc7260(local_40);
  }
  puStack_e4 = (undefined *)0x70;
  local_14 = (uint)local_14._1_3_ << 8;
  *(undefined4 *)(in_ECX + 4) = local_a4;
  puStack_e8 = (undefined1 *)0x779adb;
  local_24 = (undefined1 *)FUN_007791c0();
  local_14._0_1_ = 2;
  if (local_24 == (undefined1 *)0x0) {
    uVar4 = 0;
  }
  else {
    puStack_e4 = local_b0;
    puStack_e8 = (undefined1 *)0x779af7;
    uVar4 = FUN_00df1de0();
  }
  local_14 = (uint)local_14._1_3_ << 8;
  *(undefined4 *)(in_ECX + 0xc) = uVar4;
  puStack_e4 = (undefined *)0x779b09;
  puStack_e4 = (undefined *)FUN_007789e0();
  puStack_e8 = (undefined1 *)0x779b11;
  FUN_00df1690();
  puStack_e4 = *(undefined **)(in_ECX + 0x18);
  puStack_e8 = (undefined1 *)0x779b1d;
  FUN_00df1620();
  puStack_e8 = (undefined1 *)0x779b24;
  FUN_007460d0();
  local_24 = (undefined1 *)&puStack_e8;
  FUN_00776390(1);
  uVar4 = 0;
  FUN_00df1620(0);
  FUN_00c6d680(uVar4);
  puStack_e4 = (undefined *)0x779b4b;
  FUN_00778aa0();
  local_14 = 0xffffffff;
  puStack_e4 = (undefined *)0x779b5d;
  FUN_00778ba0();
  puStack_e4 = (undefined *)0x779b64;
  FUN_00c451c0();
  puStack_e4 = (undefined *)0x50;
  puStack_e8 = (undefined1 *)0x779b6b;
  local_24 = (undefined1 *)FUN_00779330();
  local_14 = 3;
  if (local_24 == (undefined1 *)0x0) {
    uVar4 = 0;
  }
  else {
    puStack_e4 = (undefined *)0x0;
    puStack_e8 = (undefined1 *)0x779b85;
    puStack_e8 = (undefined1 *)FUN_007789d0();
    uVar4 = FUN_00dfc100();
  }
  puStack_e4 = (undefined *)0x447a0000;
  local_14 = 0xffffffff;
  puStack_e8 = (undefined1 *)0x45160000;
  *(undefined4 *)(in_ECX + 0x10) = uVar4;
  FUN_00dfc0b0(0x3f800000);
  puStack_e4 = (undefined *)0x1;
  puStack_e8 = (undefined1 *)0x779bc8;
  FUN_00dfc0d0();
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7e14;
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)PTR_DAT_01ed7e14;
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(puVar1 + 8);
  uVar4 = *(undefined4 *)(puVar1 + 0xc);
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = uVar4;
  *(undefined4 *)(in_ECX + 0x50) = 1;
  ExceptionList = local_1c;
  return;
}


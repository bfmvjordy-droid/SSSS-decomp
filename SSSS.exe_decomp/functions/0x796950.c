// rea decompile_all
// name: FUN_00796950
// address: 0x796950
// body: available
// range: 0x796950-0x796d28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00796950(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f190f9;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00795ee0();
  in_ECX[0x2f] = 0;
  *in_ECX = XG::Game::FaCameraDuel::vftable;
  in_ECX[0x2c] = 0xffffffff;
  puVar1 = PTR_DAT_01ed8ea4;
  in_ECX[0x30] = *(undefined4 *)PTR_DAT_01ed8ea4;
  in_ECX[0x31] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x32] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x33] = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed8ea4;
  in_ECX[0x34] = *(undefined4 *)PTR_DAT_01ed8ea4;
  in_ECX[0x35] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x36] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x37] = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  in_ECX[0x38] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x39] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x3a] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x3b] = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  in_ECX[0x3c] = *(undefined4 *)PTR_DAT_01ed7834;
  in_ECX[0x3d] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x3e] = *(undefined4 *)(puVar1 + 8);
  uVar2 = *(undefined4 *)(puVar1 + 0xc);
  in_ECX[0x40] = 0x42340000;
  in_ECX[0x41] = 0;
  local_14 = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x3f] = uVar2;
  in_ECX[0x4a] = 0xffffffff;
  in_ECX[0x43] = 0xbf800000;
  in_ECX[0x4b] = 0;
  in_ECX[0x48] = 0xbf800000;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x50] = 0;
  local_30 = FUN_00607c90();
  local_28 = in_ECX + 0x54;
  in_ECX[0x2d] = param_1;
  in_ECX[0x2e] = param_2;
  puVar4 = in_ECX + 0x4e;
  local_24 = 2;
  do {
    *puVar4 = 0;
    FUN_004134e0(0,0,0,0x3f800000);
    local_28 = local_28 + 4;
    puVar4 = puVar4 + 1;
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  FUN_00796120();
  local_24 = FUN_0061b880(0x20);
  local_14._0_1_ = 1;
  if (local_24 == 0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_00bcc340(0x3dcccccd);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  FUN_00c6a0d0();
  FUN_005e83c0(0,0,0,0x3f800000);
  local_10c = local_2c;
  FUN_0063c390(1);
  local_68 = 0;
  local_70 = 0;
  local_74 = 0;
  local_110 = 6;
  FUN_0063c3b0(5);
  local_80 = 0x42c80000;
  local_78 = 0x3f800000;
  local_24 = FUN_0063db80(0x220);
  local_14._0_1_ = 2;
  if (local_24 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00c58b40(&local_110);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  in_ECX[0x4c] = uVar2;
  local_24 = FUN_0061b880(0x20);
  local_14._0_1_ = 3;
  if (local_24 == 0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_28 = (undefined4 *)FUN_00bcc340(0x424a6666);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  iVar3 = FUN_0063dbe0(0x10);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00796870();
  }
  local_24 = FUN_0063dc00(0x1c);
  local_14._0_1_ = 4;
  if (local_24 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00bcef90(local_28,uVar2);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  FUN_00536040();
  FUN_00536040();
  local_10c = local_24;
  local_28 = (undefined4 *)FUN_0063db80(0x220);
  local_14._0_1_ = 5;
  if (local_28 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00c58b40(&local_110);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  in_ECX[0x4d] = uVar2;
  FUN_00528170();
  FUN_005353d0();
  FUN_007954d0();
  FUN_00c45580(in_ECX[0x4c],1);
  FUN_00c45580(in_ECX[0x4d],1);
  FUN_00795500();
  FUN_00536040();
  FUN_00536040();
  ExceptionList = local_1c;
  return;
}


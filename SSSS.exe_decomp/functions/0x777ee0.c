// rea decompile_all
// name: FUN_00777ee0
// address: 0x777ee0
// body: available
// range: 0x777ee0-0x778178 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00777ee0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_120 [80];
  undefined4 local_d0;
  undefined1 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f18a7b;
  local_1c = ExceptionList;
  local_134 = 0x777f1b;
  ExceptionList = &local_1c;
  FUN_00776c20();
  local_134 = 0x777f26;
  FUN_00c69d50();
  local_14 = 0;
  local_134 = 0x777f32;
  FUN_00607c90();
  local_134 = 0x777f39;
  iVar1 = FUN_00601c90();
  if (iVar1 == 0) {
    local_134 = 3;
  }
  else {
    local_134 = 1;
  }
  local_138 = 0x777f4b;
  FUN_0060a0d0();
  local_d0 = 0x3dcccccd;
  local_134 = 0x42c80000;
  local_138 = 0x777f6c;
  FUN_00c69d20();
  local_134 = 5;
  local_138 = 0x777f79;
  FUN_00c69be0();
  local_134 = 0;
  local_138 = 0;
  local_13c = 0;
  FUN_005e83c0(0);
  local_134 = 1;
  local_138 = 0x777fa5;
  FUN_0060a0c0();
  local_134 = 0x3d0;
  local_138 = 0x777faf;
  local_24 = (undefined1 *)FUN_0060bec0();
  local_14._0_1_ = 1;
  if (local_24 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    local_134 = 0;
    local_138 = 0;
    local_13c = 0;
    uVar2 = FUN_0060ec60(local_120,0);
  }
  local_14 = (uint)local_14._1_3_ << 8;
  *(undefined4 *)(in_ECX + 0x1d020) = uVar2;
  local_134 = 0x777fe8;
  FUN_00c451b0();
  local_134 = 0x777ff3;
  local_134 = FUN_0060fce0();
  local_138 = 0x777ff9;
  FUN_00bcf320();
  local_138 = 0x44;
  local_13c = 0x778000;
  local_24 = (undefined1 *)FUN_007767b0();
  local_14._0_1_ = 2;
  if (local_24 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    local_134 = 0x778015;
    uVar2 = FUN_00c5a870();
  }
  local_134 = 0x44;
  local_14 = (uint)local_14._1_3_ << 8;
  *(undefined4 *)(in_ECX + 0x1d024) = uVar2;
  *(undefined4 *)(in_ECX + 0x1d028) = 0;
  local_138 = 0x778031;
  local_24 = (undefined1 *)FUN_007767b0();
  local_14._0_1_ = 3;
  if (local_24 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    local_134 = 0x778046;
    uVar2 = FUN_00c5a870();
  }
  local_134 = 0x44;
  local_14 = (uint)local_14._1_3_ << 8;
  *(undefined4 *)(in_ECX + 0x1d030) = uVar2;
  local_138 = 0x77805b;
  local_24 = (undefined1 *)FUN_007767b0();
  local_14._0_1_ = 4;
  if (local_24 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    local_134 = 0x778072;
    uVar2 = FUN_00c5a870();
  }
  local_134 = 0x44;
  local_14 = (uint)local_14._1_3_ << 8;
  *(undefined4 *)(in_ECX + 0x1d034) = uVar2;
  *(undefined4 *)(in_ECX + 0x1d038) = 0;
  *(undefined4 *)(in_ECX + 0x1d03c) = 0;
  local_138 = 0x778094;
  local_24 = (undefined1 *)FUN_007767b0();
  local_14._0_1_ = 5;
  if (local_24 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    local_134 = 0x7780a9;
    uVar2 = FUN_00c5a870();
  }
  local_134 = 0x100;
  local_14 = (uint)local_14._1_3_ << 8;
  *(undefined4 *)(in_ECX + 0x1d040) = uVar2;
  *(undefined4 *)(in_ECX + 0x1d044) = 0;
  local_138 = 0x7780c8;
  local_24 = (undefined1 *)FUN_005360a0();
  local_14._0_1_ = 6;
  if (local_24 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    local_134 = 0x7780dd;
    uVar2 = FUN_00ba2010();
  }
  local_134 = 0xfffffffe;
  local_138 = 0xfffffffe;
  local_14 = (uint)local_14._1_3_ << 8;
  local_13c = 0x7780f2;
  FUN_00ba1fd0();
  local_134 = 0x1d;
  local_138 = 0x1c;
  local_13c = 0x7780fd;
  FUN_00ba1f70();
  local_134 = 0x1d;
  local_138 = 0x1e;
  local_13c = 0x778108;
  FUN_00ba1f70();
  local_134 = 0x1e;
  local_138 = 0x1e;
  local_13c = 0x778113;
  FUN_00ba1f70();
  local_134 = 0x1f;
  local_138 = 0x1e;
  local_13c = 0x77811e;
  FUN_00ba1f70();
  local_134 = 1;
  local_138 = 0;
  local_24 = (undefined1 *)&local_13c;
  FUN_00535180(1);
  FUN_00c4b330(uVar2);
  local_134 = 0x778146;
  FUN_00c451c0();
  local_134 = 0x77814d;
  FUN_00536040();
  local_134 = 0x778154;
  FUN_00777120();
  local_14 = 0xffffffff;
  local_134 = 0x778166;
  FUN_0060cf90();
  ExceptionList = local_1c;
  return;
}


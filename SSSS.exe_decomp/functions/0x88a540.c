// rea decompile_all
// name: FUN_0088a540
// address: 0x88a540
// body: available
// range: 0x88a540-0x88a6c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0088a540(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_40 [4];
  undefined1 local_30;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d966;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_40 + 0xf);
  ExceptionList = &local_10;
  if (((param_4 == 0) || (param_4 == -1)) &&
     (iVar2 = FUN_00888750(*(undefined4 *)(param_2 + 8)), -1 < iVar2)) {
    ExceptionList = local_10;
    return iVar2;
  }
  local_40[0] = 0;
  FUN_00820250(&DAT_019f0ff4);
  local_30 = 0;
  local_8 = 0;
  local_24 = 0;
  FUN_00820170(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00820d20(&DAT_019f0ff4);
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_1c = param_3;
  local_8 = 2;
  FUN_00820cd0(param_1);
  FUN_00820cd0(param_2);
  local_20 = iVar3;
  if (((iVar3 == 0) && (iVar3 = FUN_00888aa0(local_40), iVar3 < 0)) && (iVar3 != -0x7fffbfff)) {
    local_8 = 3;
    FUN_008205e0();
    local_8 = 0xffffffff;
    FUN_008205e0();
    ExceptionList = local_10;
    return -1;
  }
  param_2 = FUN_007e94b0(0x48,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp",0x138e,0);
  local_8._0_1_ = 4;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_0088e620(in_ECX,local_40);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0088e9e0(&param_2);
  iVar3 = *(int *)(in_ECX + 0x1a0);
  iVar2 = *(int *)(in_ECX + 0x19c);
  local_8 = 5;
  FUN_008205e0();
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  return (iVar3 - iVar2 >> 2) + -1;
}


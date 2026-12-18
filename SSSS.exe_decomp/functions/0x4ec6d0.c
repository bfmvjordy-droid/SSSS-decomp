// rea decompile_all
// name: FUN_004ec6d0
// address: 0x4ec6d0
// body: available
// range: 0x4ec6d0-0x4ec9e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ec6d0(undefined4 param_1,type_info *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  exception *unaff_ESI;
  type_info *local_c4;
  type_info *local_c0;
  uint local_b8 [4];
  undefined4 local_a8;
  uint local_a4;
  uint local_9c [4];
  undefined4 local_8c;
  uint local_88;
  uint local_80 [4];
  undefined4 local_70;
  uint local_6c;
  uint local_64 [4];
  undefined4 local_54;
  uint local_50;
  uint local_48 [4];
  undefined4 local_38;
  uint local_34;
  uint local_2c [5];
  uint local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f24d72;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_c4;
  ExceptionList = &local_c;
  local_c0 = param_2;
  uVar1 = FUN_004edaf0(local_2c,"NameValuePairs: type mismatch for \'",param_1,
                       DAT_01ed6da0 ^ (uint)(local_b8 + -6));
  local_4 = 0;
  uVar1 = FUN_004ee0b0(local_64,uVar1,"\', stored \'");
  local_4._0_1_ = 1;
  pcVar2 = type_info::_name_internal_method(param_2,(__type_info_node *)&DAT_02480764);
  uVar1 = FUN_004ee0b0(local_9c,uVar1,pcVar2);
  local_4._0_1_ = 2;
  uVar1 = FUN_004ee0b0(local_48,uVar1,"\', trying to retrieve \'");
  local_4._0_1_ = 3;
  pcVar2 = type_info::_name_internal_method(local_c4,(__type_info_node *)&DAT_02480764);
  uVar1 = FUN_004ee0b0(local_b8,uVar1,pcVar2);
  local_4._0_1_ = 4;
  uVar1 = FUN_004ee0b0(local_80,uVar1,&DAT_01a826c4);
  local_4._0_1_ = 5;
  std::exception::exception(unaff_ESI);
  local_4._0_1_ = 6;
  *(undefined ***)unaff_ESI = CryptoPP::Exception::vftable;
  *(undefined4 *)(unaff_ESI + 0xc) = 1;
  *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
  *(undefined4 *)(unaff_ESI + 0x20) = 0;
  unaff_ESI[0x10] = (exception)0x0;
  FUN_0040e860(uVar1,0,0xffffffff);
  local_4._0_1_ = 4;
  *(undefined ***)unaff_ESI = CryptoPP::InvalidArgument::vftable;
  if (0xf < local_6c) {
    if ((&DAT_02480db0)[local_80[0] >> 0x10] == '\0') {
      FUN_00402b90(local_80[0]);
    }
    else {
      FUN_00402af0(local_80[0]);
    }
  }
  local_4._0_1_ = 3;
  local_6c = 0xf;
  local_70 = 0;
  local_80[0] = local_80[0] & 0xffffff00;
  if (0xf < local_a4) {
    if ((&DAT_02480db0)[local_b8[0] >> 0x10] == '\0') {
      FUN_00402b90(local_b8[0]);
    }
    else {
      FUN_00402af0(local_b8[0]);
    }
  }
  local_4._0_1_ = 2;
  local_a4 = 0xf;
  local_a8 = 0;
  local_b8[0] = local_b8[0] & 0xffffff00;
  if (0xf < local_34) {
    if ((&DAT_02480db0)[local_48[0] >> 0x10] == '\0') {
      FUN_00402b90(local_48[0]);
    }
    else {
      FUN_00402af0(local_48[0]);
    }
  }
  local_4._0_1_ = 1;
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = local_48[0] & 0xffffff00;
  if (0xf < local_88) {
    if ((&DAT_02480db0)[local_9c[0] >> 0x10] == '\0') {
      FUN_00402b90(local_9c[0]);
    }
    else {
      FUN_00402af0(local_9c[0]);
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  local_88 = 0xf;
  local_8c = 0;
  local_9c[0] = local_9c[0] & 0xffffff00;
  if (0xf < local_50) {
    if ((&DAT_02480db0)[local_64[0] >> 0x10] == '\0') {
      FUN_00402b90(local_64[0]);
    }
    else {
      FUN_00402af0(local_64[0]);
    }
  }
  local_4 = 0xffffffff;
  local_50 = 0xf;
  local_54 = 0;
  local_64[0] = local_64[0] & 0xffffff00;
  if (0xf < local_18) {
    if ((&DAT_02480db0)[local_2c[0] >> 0x10] == '\0') {
      FUN_00402b90(local_2c[0]);
    }
    else {
      FUN_00402af0(local_2c[0]);
    }
  }
  *(type_info **)(unaff_ESI + 0x2c) = local_c0;
  *(undefined ***)unaff_ESI = CryptoPP::NameValuePairs::ValueTypeMismatch::vftable;
  *(type_info **)(unaff_ESI + 0x30) = local_c4;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_c4);
  return;
}


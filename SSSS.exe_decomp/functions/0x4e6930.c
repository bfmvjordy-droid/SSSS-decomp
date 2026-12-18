// rea decompile_all
// name: FUN_004e6930
// address: 0x4e6930
// body: available
// range: 0x4e6930-0x4e6abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e6930(void)

{
  undefined4 uVar1;
  exception *unaff_ESI;
  uint local_64;
  uint auStack_60 [3];
  undefined4 local_54;
  uint local_50;
  uint local_48 [4];
  undefined4 local_38;
  uint local_34;
  uint local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f25e41;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)(local_48 + -8);
  ExceptionList = &local_c;
  local_50 = 0xf;
  local_54 = 0;
  local_64 = local_64 & 0xffffff00;
  FUN_0040ee20("AlgorithmParametersBase: parameter \"",0x24);
  local_4 = 0;
  uVar1 = FUN_004ee0b0(local_2c,&local_64);
  local_4._0_1_ = 1;
  uVar1 = FUN_004ee0b0(local_48,uVar1,"\" not used");
  local_4._0_1_ = 2;
  std::exception::exception(unaff_ESI);
  local_4._0_1_ = 3;
  *(undefined ***)unaff_ESI = CryptoPP::Exception::vftable;
  *(undefined4 *)(unaff_ESI + 0xc) = 6;
  *(undefined4 *)(unaff_ESI + 0x24) = 0xf;
  *(undefined4 *)(unaff_ESI + 0x20) = 0;
  unaff_ESI[0x10] = (exception)0x0;
  FUN_0040e860(uVar1,0,0xffffffff);
  local_4._0_1_ = 1;
  if (0xf < local_34) {
    if ((&DAT_02480db0)[local_48[0] >> 0x10] == '\0') {
      FUN_00402b90(local_48[0]);
    }
    else {
      FUN_00402af0(local_48[0]);
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = local_48[0] & 0xffffff00;
  if (0xf < local_18) {
    if ((&DAT_02480db0)[local_2c[0] >> 0x10] == '\0') {
      FUN_00402b90(local_2c[0]);
    }
    else {
      FUN_00402af0(local_2c[0]);
    }
  }
  local_4 = 0xffffffff;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = local_2c[0] & 0xffffff00;
  if (0xf < local_50) {
    if ((&DAT_02480db0)[local_64 >> 0x10] == '\0') {
      FUN_00402b90(local_64);
    }
    else {
      FUN_00402af0(local_64);
    }
  }
  *(undefined ***)unaff_ESI = CryptoPP::AlgorithmParametersBase::ParameterNotUsed::vftable;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)(local_48 + -8));
  return;
}


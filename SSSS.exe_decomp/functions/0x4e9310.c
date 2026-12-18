// rea decompile_all
// name: FUN_004e9310
// address: 0x4e9310
// body: available
// range: 0x4e9310-0x4e93fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e9310(uint param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_ESI;
  undefined4 uStack_2c;
  uint uStack_24;
  undefined4 uStack_20;
  void *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f2873e;
  local_14 = ExceptionList;
  local_1c = (void *)(DAT_01ed6da0 ^ (uint)&uStack_24);
  uStack_2c = DAT_01ed6da0 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_14;
  iVar1 = (**(code **)(*in_ECX + 0xa4))();
  if (iVar1 == 0) {
    if ((DAT_026ba068 & 1) == 0) {
      DAT_026ba068 = DAT_026ba068 | 1;
      _DAT_026ba05c = CryptoPP::BitBucket::vftable;
      _DAT_026ba060 = CryptoPP::BitBucket::vftable;
      _atexit((_func_4879 *)&DAT_01129fd0);
      uStack_c = 0xffffffff;
    }
    uStack_24 = param_1;
    uStack_20 = param_2;
    (**(code **)(*in_ECX + 0x7c))(&DAT_026ba05c,&uStack_24,&DAT_01ed9720,1);
  }
  else {
    piVar2 = (int *)(**(code **)(*in_ECX + 0xa4))();
    (**(code **)(*piVar2 + 0x54))(param_1,param_2);
    unaff_ESI = extraout_EDX;
  }
  ExceptionList = local_1c;
  __security_check_cookie(uStack_24 ^ (uint)&uStack_2c,unaff_ESI);
  return;
}


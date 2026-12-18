// rea decompile_all
// name: FUN_004e8fb0
// address: 0x4e8fb0
// body: available
// range: 0x4e8fb0-0x4e9093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e8fb0(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f287de;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)auStack_2c;
  ExceptionList = &local_14;
  iVar1 = (**(code **)(*in_ECX + 0xa0))(DAT_01ed6da0 ^ (uint)(auStack_2c + -4));
  if (iVar1 == 0) {
    if ((DAT_026ba068 & 1) == 0) {
      DAT_026ba068 = DAT_026ba068 | 1;
      _DAT_026ba05c = CryptoPP::BitBucket::vftable;
      _DAT_026ba060 = CryptoPP::BitBucket::vftable;
      _atexit((_func_4879 *)&DAT_01129fd0);
      uStack_c = 0xffffffff;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    (**(code **)(*in_ECX + 0x80))(&DAT_026ba05c,&uStack_28,0xffffffff,0xffffffff,&DAT_01ed9720,1);
    uVar3 = uStack_24;
  }
  else {
    piVar2 = (int *)(**(code **)(*in_ECX + 0xa0))();
    (**(code **)(*piVar2 + 0x3c))();
    uVar3 = extraout_EDX;
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_2c,uVar3);
  return;
}


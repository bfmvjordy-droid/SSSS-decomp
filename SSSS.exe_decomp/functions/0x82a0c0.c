// rea decompile_all
// name: FUN_0082a0c0
// address: 0x82a0c0
// body: available
// range: 0x82a0c0-0x82a243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0082a0c0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined1 local_444 [8];
  undefined4 local_43c;
  int local_42c;
  undefined4 local_424;
  int local_420;
  int local_418;
  char local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1ba4c;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_414 + 0x410);
  ExceptionList = &local_10;
  local_14 = uVar1;
  FUN_00820250(param_2);
  local_8 = 0;
  FUN_008207d0(local_42c + -1);
  local_418 = 0;
  iVar3 = 0;
  if (0 < param_3) {
    do {
      local_420 = iVar3 + 1;
      sprintf(local_414,"%s%d",local_424,local_420,uVar1);
      if (DAT_01b02aeb != '\0') {
        DAT_01b02aeb = '\0';
        DAT_01ff177c = &DAT_011d503b;
        DAT_01ff1780 = "_USNORM";
      }
      FUN_00820250(local_414);
      local_8._0_1_ = 1;
      iVar3 = 0;
      ppuVar4 = &DAT_01ff177c;
      do {
        FUN_00823010(local_444,*ppuVar4);
        local_8._0_1_ = 2;
        iVar2 = FUN_00829ca0(param_1,local_43c);
        if (iVar2 < 0) {
          iVar3 = iVar2;
        }
        local_8._0_1_ = 1;
        FUN_008205e0();
        ppuVar4 = ppuVar4 + 1;
        param_1 = param_1 + 0x268;
      } while ((int)ppuVar4 < 0x1ff1784);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_008205e0();
      if (iVar3 < 0) {
        local_418 = iVar3;
      }
      iVar3 = local_420;
    } while (local_420 < param_3);
  }
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_414 + 0x410));
  return;
}


// rea decompile_all
// name: FUN_006319b0
// address: 0x6319b0
// body: available
// range: 0x6319b0-0x631acd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_006319b0(undefined4 param_1)

{
  char cVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_64 [28];
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f110b8;
  local_10 = ExceptionList;
  iVar5 = 0;
  if (*(int *)(in_ECX + 0xc) == 0) {
    return -1;
  }
  ExceptionList = &local_10;
  FUN_00622b70();
  psVar2 = (short *)FUN_00499cc0();
  if (psVar2 == (short *)0x0) {
    ExceptionList = local_10;
    return -1;
  }
  uVar3 = FUN_0042a4f0();
  FUN_0040e660();
  local_8 = 0;
  if (0 < *psVar2) {
    do {
      uVar4 = FUN_0042a4d0(iVar5,uVar3);
      FUN_0040ef70(uVar4);
      local_8._0_1_ = 1;
      uVar4 = FUN_006316e0(local_64,local_48);
      local_8._0_1_ = 2;
      FUN_0040e620(uVar4);
      FUN_0040e6c0();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_0040e6c0();
      cVar1 = FUN_00627b50(local_2c,param_1);
      if (cVar1 != '\0') {
        FUN_0040e6c0();
        ExceptionList = local_10;
        return iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *psVar2);
  }
  FUN_0040e6c0();
  ExceptionList = local_10;
  return -1;
}


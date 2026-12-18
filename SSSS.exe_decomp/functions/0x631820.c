// rea decompile_all
// name: FUN_00631820
// address: 0x631820
// body: available
// range: 0x631820-0x6319a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00631820(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_68 [28];
  undefined1 local_4c [28];
  undefined1 local_30 [28];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11090;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00622d30();
  if (iVar2 == 0) {
    psVar3 = (short *)FUN_0042a520();
    iVar2 = 0;
    if (psVar3 == (short *)0x0) {
      ExceptionList = local_10;
      return -1;
    }
    uVar4 = FUN_0043bae0();
    FUN_0040e660();
    local_14 = (int)*psVar3;
    local_8 = 0;
    if (0 < local_14) {
      do {
        uVar5 = FUN_0043baf0(iVar2,uVar4);
        FUN_0040ef70(uVar5);
        local_8._0_1_ = 1;
        uVar5 = FUN_006316e0(local_68,local_4c);
        local_8._0_1_ = 2;
        FUN_0040e620(uVar5);
        FUN_0040e6c0();
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_0040e6c0();
        cVar1 = FUN_00627b50(local_30,param_1);
        if (cVar1 != '\0') {
LAB_00631989:
          FUN_0040e6c0();
          ExceptionList = local_10;
          return iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_14);
    }
  }
  else {
    FUN_0040e660();
    local_8 = 3;
    local_14 = FUN_0042a780();
    iVar2 = 0;
    if (0 < local_14) {
      do {
        uVar4 = FUN_0042b9a0(iVar2);
        FUN_0040ef70(uVar4);
        local_8._0_1_ = 4;
        uVar4 = FUN_006316e0(local_68,local_4c);
        local_8._0_1_ = 5;
        FUN_0040e620(uVar4);
        FUN_0040e6c0();
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0040e6c0();
        cVar1 = FUN_00627b50(local_30,param_1);
        if (cVar1 != '\0') goto LAB_00631989;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_14);
    }
  }
  FUN_0040e6c0();
  ExceptionList = local_10;
  return -1;
}


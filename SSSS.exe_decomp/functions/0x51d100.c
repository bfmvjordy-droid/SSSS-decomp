// rea decompile_all
// name: thunk_FUN_0051ce90
// address: 0x51d100
// body: available
// range: 0x51d100-0x51d104 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_0051ce90(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_28 [16];
  int iStack_18;
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_00f0563e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0051ae30();
  iStack_8 = 0;
  iVar1 = FUN_00607c90();
  iVar5 = 0x12f;
  iStack_14 = 0x130;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0051be90();
    if (0 < *piVar2) {
      iVar5 = *piVar2;
    }
    piVar2 = (int *)FUN_0051be60();
    if (0 < *piVar2) {
      iStack_14 = *piVar2;
    }
  }
  FUN_0051ae10();
  FUN_0051adc0(iVar5);
  iStack_18 = FUN_004046a0(0x28,0,0xffffffff,0);
  iStack_8._0_1_ = 1;
  if (iStack_18 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0051b750();
  }
  iStack_8 = (uint)iStack_8._1_3_ << 8;
  FUN_0051bb20(0,auStack_28);
  uVar4 = FUN_00790ea0();
  FUN_0051aeb0(uVar4);
  FUN_0051cbb0(uVar3);
  FUN_0051ae10();
  FUN_0051adc0(iStack_14);
  iStack_18 = FUN_004046a0(0x28,0,0xffffffff,0);
  iStack_8._0_1_ = 2;
  if (iStack_18 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0051b750();
  }
  iStack_8 = (uint)iStack_8._1_3_ << 8;
  FUN_0051bb20(0,auStack_28);
  uVar4 = FUN_00790eb0();
  FUN_0051aeb0(uVar4);
  FUN_0051cbb0(uVar3);
  iStack_8 = 0xffffffff;
  FUN_0051ae20();
  ExceptionList = pvStack_10;
  return;
}


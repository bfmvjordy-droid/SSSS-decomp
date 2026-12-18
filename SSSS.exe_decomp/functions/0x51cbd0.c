// rea decompile_all
// name: FUN_0051cbd0
// address: 0x51cbd0
// body: available
// range: 0x51cbd0-0x51cd62 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_0051cbd0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f055b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_0051bbb0();
  if ((cVar1 != '\0') || (iVar2 = FUN_00790ea0(), iVar2 == 0)) {
    ExceptionList = local_10;
    return false;
  }
  FUN_0051c670();
  local_8 = 0;
  FUN_0051c430();
  FUN_0051c6a0(local_14);
  uVar3 = FUN_0051c6d0(local_18);
  cVar1 = FUN_0051c080(uVar3);
  while (cVar1 != '\0') {
    uVar3 = thunk_FUN_0051c0c0();
    uVar4 = FUN_0051c410();
    iVar2 = FUN_0051aed0(uVar4);
    if (iVar2 != 0) {
      FUN_0051ae50();
      FUN_0051ae60();
      FUN_0051cb30(uVar3);
    }
    FUN_0051c070();
    uVar3 = FUN_0051c6d0(local_18);
    cVar1 = FUN_0051c080(uVar3);
  }
  cVar1 = FUN_0051bbb0();
  if (cVar1 == '\0') {
    FUN_0051c6a0(local_14);
    uVar3 = FUN_0051c6d0(local_18);
    cVar1 = FUN_0051c080(uVar3);
    while (cVar1 != '\0') {
      piVar5 = (int *)thunk_FUN_0051c0c0();
      FUN_0051c480(piVar5);
      if (*piVar5 != 0) {
        if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar5)(1);
        }
        *piVar5 = 0;
      }
      FUN_0051c070();
      uVar3 = FUN_0051c6d0(local_18);
      cVar1 = FUN_0051c080(uVar3);
    }
    FUN_0051c430();
  }
  cVar1 = FUN_0051bbb0();
  FUN_0051c690();
  ExceptionList = local_10;
  return cVar1 == '\0';
}


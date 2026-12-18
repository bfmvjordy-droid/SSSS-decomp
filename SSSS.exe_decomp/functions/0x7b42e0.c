// rea decompile_all
// name: FUN_007b42e0
// address: 0x7b42e0
// body: available
// range: 0x7b42e0-0x7b4423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b42e0(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  while( true ) {
    iVar1 = (**(code **)(*param_1 + 0x48))();
    if (iVar1 != 0) {
      if ((param_2 & 1) == 0) {
        FUN_007b3ee0(1);
      }
      else {
        FUN_00542fe0(1);
      }
      if ((param_2 & 2) == 0) {
        FUN_007b3ee0(2);
      }
      else {
        FUN_00542fe0(2);
      }
      if ((param_2 & 4) == 0) {
        FUN_007b3ee0(4);
      }
      else {
        FUN_00542fe0(4);
      }
      if ((param_2 & 8) == 0) {
        FUN_007b3ee0(8);
      }
      else {
        FUN_00542fe0(8);
      }
      if ((param_2 & 0x10) == 0) {
        FUN_007b3ee0(0x10);
      }
      else {
        FUN_00542fe0(0x10);
      }
      if ((param_2 & 0x20) == 0) {
        FUN_007b3ee0(0x20);
      }
      else {
        FUN_00542fe0(0x20);
      }
      if ((param_2 & 0x40) == 0) {
        FUN_007b3ee0(0x40);
      }
      else {
        FUN_00542fe0(0x40);
      }
      if ((char)param_2 < '\0') {
        FUN_00542fe0(0x80);
      }
      else {
        FUN_007b3ee0(0x80);
      }
      if ((param_2 & 0x100) == 0) {
        FUN_007b3ee0(0x100);
      }
      else {
        FUN_00542fe0(0x100);
      }
    }
    if (param_3 == 0) break;
    iVar1 = (**(code **)(*param_1 + 0x18))(0);
    if (iVar1 != 0) {
      uVar4 = 1;
      uVar3 = param_2;
      uVar2 = (**(code **)(*param_1 + 0x18))(0,param_2,1);
      FUN_007b42e0(uVar2,uVar3,uVar4);
    }
    iVar1 = (**(code **)(*param_1 + 0x30))();
    if (iVar1 == 0) {
      return;
    }
    param_3 = 1;
    param_1 = (int *)(**(code **)(*param_1 + 0x30))();
  }
  return;
}


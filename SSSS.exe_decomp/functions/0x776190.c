// rea decompile_all
// name: FUN_00776190
// address: 0x776190
// body: available
// range: 0x776190-0x7762f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00776190(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (((param_3 & 1) != 0) && (iVar1 = FUN_00503c10(0), iVar1 != 0)) {
      FUN_00772f20(iVar1);
    }
    if ((param_3 & 2) != 0) {
      iVar1 = FUN_00503c10(1);
      if (iVar1 == 0) {
        iVar1 = FUN_00502ee0();
        if (iVar1 != 0) {
          uVar2 = FUN_00502ee0();
          FUN_0076f9f0(uVar2);
        }
      }
      else {
        FUN_0076f9f0(0);
        FUN_0076f8f0(extraout_EDX);
      }
    }
    if (((param_3 & 4) != 0) && (iVar1 = FUN_00503c10(2), iVar1 != 0)) {
      uVar2 = FUN_006c7b80();
      uVar3 = FUN_006c7b70(uVar2);
      FUN_0076f970(iVar1,uVar3,uVar2);
    }
    if ((param_3 & 8) != 0) {
      iVar1 = FUN_0076fe60();
      if (iVar1 == 1) {
        uVar2 = 4;
      }
      else {
        uVar2 = 3;
      }
      iVar1 = FUN_00503c10(uVar2);
      if (iVar1 != 0) {
        FUN_007760e0(iVar1,4);
      }
    }
    if (((param_3 & 0x10) != 0) && (iVar1 = FUN_00503c10(5), iVar1 != 0)) {
      FUN_007760e0(iVar1,5);
    }
    if (((param_3 & 0x20) != 0) && (iVar1 = FUN_00503c10(6), iVar1 != 0)) {
      FUN_00771fa0(iVar1);
    }
    if (((param_3 & 0x40) != 0) && (iVar1 = FUN_00503c10(7), iVar1 != 0)) {
      FUN_00772020(iVar1);
    }
    if (((param_3 & 0x80) != 0) && (iVar1 = FUN_00503c10(8), iVar1 != 0)) {
      FUN_00770400(iVar1,0);
    }
    if (((param_3 & 0x100) != 0) && (iVar1 = FUN_00503c10(9), iVar1 != 0)) {
      FUN_007715f0(iVar1);
    }
  }
  return;
}


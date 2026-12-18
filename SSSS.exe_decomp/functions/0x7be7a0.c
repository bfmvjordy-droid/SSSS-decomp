// rea decompile_all
// name: FUN_007be7a0
// address: 0x7be7a0
// body: available
// range: 0x7be7a0-0x7be839 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007be7a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  float10 fVar2;
  float10 fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar4 = FUN_007bd1e0(0,param_1,param_2);
  uVar5 = FUN_007bd1e0(1,param_1,(int)((ulonglong)uVar4 >> 0x20));
  fVar2 = (float10)FUN_007bd210(2,param_1,(int)((ulonglong)uVar5 >> 0x20));
  uVar6 = FUN_007bd1e0(3,param_1,extraout_EDX);
  fVar3 = (float10)FUN_007bd210(4,param_1,(int)((ulonglong)uVar6 >> 0x20));
  FUN_007c2860();
  iVar1 = FUN_007c1ed0();
  if (iVar1 != 0) {
    iVar1 = FUN_007b9d20((int)uVar4);
    if (iVar1 != 0) {
      iVar1 = FUN_0076ffe0(1);
      if (iVar1 != 0) {
        FUN_00770820((int)uVar5,1,(float)fVar2,(int)uVar6,(float)fVar3);
      }
    }
  }
  return;
}


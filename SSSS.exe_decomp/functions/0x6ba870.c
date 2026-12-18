// rea decompile_all
// name: FUN_006ba870
// address: 0x6ba870
// body: available
// range: 0x6ba870-0x6bab0a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ba870(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    FUN_0056a8c0(0x2007,0,0);
    uVar4 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(2,6,uVar1,uVar4);
    uVar4 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,5,uVar1,uVar4);
    uVar5 = 0;
    uVar1 = FUN_00547b90(0);
    uVar3 = 0x15;
    uVar4 = 4;
  }
  else {
    if (param_1 == 1) {
      FUN_0056a8c0(0x220f,0,0);
      uVar4 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(2,6,uVar1,uVar4);
      uVar4 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(1,5,uVar1,uVar4);
      uVar4 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(4,0x15,uVar1,uVar4);
      uVar4 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(8,0x19,uVar1,uVar4);
      uVar4 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(0x200,0x13,uVar1,uVar4);
      uVar4 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,4,uVar1,uVar4);
      iVar2 = FUN_006b9e90();
      if (iVar2 == 0) {
        FUN_0056a980(0xf0,0,0);
        uVar4 = 1;
        uVar1 = FUN_00547b90(1);
        FUN_0056aeb0(0x20,0x2e,uVar1,uVar4);
        uVar4 = 1;
        uVar1 = FUN_00547b90(1);
        FUN_0056aeb0(0x80,0x31,uVar1,uVar4);
        return;
      }
      FUN_0056a980(0x30,0,0);
      uVar4 = 1;
      uVar1 = FUN_00547b90(1);
      FUN_0056aeb0(0x20,0x2e,uVar1,uVar4);
      return;
    }
    if (param_1 != 2) {
      return;
    }
    if (param_2 == 1) {
      FUN_0056a8c0(3,0,0);
      uVar4 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(1,5,uVar1,uVar4);
      uVar4 = 0;
      uVar1 = FUN_00547b90(0);
      FUN_0056aeb0(2,6,uVar1,uVar4);
      return;
    }
    FUN_0056a8c0(0x2003,0,0);
    uVar4 = 0;
    uVar1 = FUN_00547b90(0);
    FUN_0056aeb0(1,5,uVar1,uVar4);
    uVar5 = 0;
    uVar1 = FUN_00547b90(0);
    uVar3 = 6;
    uVar4 = 2;
  }
  FUN_0056aeb0(uVar4,uVar3,uVar1,uVar5);
  uVar4 = 0;
  uVar1 = FUN_00547b90(0);
  FUN_0056aeb0(0x2000,4,uVar1,uVar4);
  return;
}


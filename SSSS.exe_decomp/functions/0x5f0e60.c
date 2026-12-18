// rea decompile_all
// name: FUN_005f0e60
// address: 0x5f0e60
// body: available
// range: 0x5f0e60-0x5f0ff0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005f0e60(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00607c90();
  if (iVar2 != 0) {
    if (param_1 == 0) {
      sVar1 = FUN_005f0b70();
    }
    else {
      sVar1 = FUN_005f0b70();
    }
    FUN_005f0da0(0,(int)sVar1);
    sVar1 = FUN_005f0bf0();
    FUN_005f0da0(1,(int)sVar1);
    sVar1 = FUN_005f0c90();
    FUN_005f0da0(2,(int)sVar1);
    sVar1 = FUN_005f0c00();
    FUN_005f0da0(3,(int)sVar1);
    sVar1 = FUN_005f0b60();
    FUN_005f0da0(4,(int)sVar1);
    sVar1 = FUN_005f0c70();
    FUN_005f0db0(5,(int)sVar1);
    sVar1 = FUN_005f0be0();
    FUN_005f0db0(5,(int)sVar1);
    sVar1 = FUN_005f0bc0();
    FUN_005f0da0(6,(int)sVar1);
    uVar3 = FUN_005f0bd0();
    FUN_005f0da0(7,uVar3);
    FUN_005f0b00();
    uVar3 = FUN_00e6bbf0();
    FUN_005f0da0(8,uVar3);
    sVar1 = FUN_005f0c40();
    FUN_005f0db0(9,(int)sVar1);
    sVar1 = FUN_005f0c60();
    FUN_005f0db0(10,(int)sVar1);
    sVar1 = FUN_005f0c10();
    FUN_005f0da0(0xb,(int)sVar1);
    sVar1 = FUN_005f0c00();
    FUN_005f0da0(0xc,(int)sVar1);
    sVar1 = FUN_005f0c40();
    FUN_005f0db0(0xe,(int)sVar1);
    sVar1 = FUN_005f0c60();
    FUN_005f0db0(0xf,(int)sVar1);
  }
  return;
}


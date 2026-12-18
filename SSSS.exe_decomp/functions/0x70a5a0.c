// rea decompile_all
// name: FUN_0070a5a0
// address: 0x70a5a0
// body: available
// range: 0x70a5a0-0x70a6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x70a6d1 to 0x5d8740 FUN_005d8740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070a5a0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x200);
  if (uVar1 == 0x10) {
    uVar2 = FUN_005d8850();
    iVar3 = FUN_007d7b80(uVar2);
    if (iVar3 == 1) {
      FUN_005d87b0();
      DAT_01fe4be0 = FUN_005d8850();
      FUN_005ed1c0(5);
    }
    else {
      FUN_007e1f90();
      FUN_007e3510(0,0x17,0,0,0,0,0);
    }
  }
  else if (uVar1 == 0x20) {
    FUN_005ed1c0(5);
    FUN_007e1f90();
    FUN_007e3510(0,1,0,0,0,0,0);
  }
  else if ((uVar1 & 2) == 0) {
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 0x2000) != 0) {
        uVar2 = FUN_005d8850();
        iVar3 = FUN_007d7b80(uVar2);
        if (iVar3 == 1) {
          FUN_00707ed0(uVar2);
        }
        else {
          FUN_007e1f90();
          FUN_007e3510(0,0x17,0,0,0,0,0);
        }
      }
    }
    else {
      FUN_005da830(1);
      FUN_00709110();
    }
  }
  else {
    FUN_005da7b0(1);
    FUN_00709110();
  }
  uVar4 = 0;
  uVar2 = 0;
  FUN_005ee3d0(0,0);
  iVar3 = FUN_005edb40(uVar2,uVar4);
  if (iVar3 == 0) {
    FUN_005d8740();
    return;
  }
  return;
}


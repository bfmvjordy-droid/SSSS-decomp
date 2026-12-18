// rea decompile_all
// name: FUN_006f3770
// address: 0x6f3770
// body: available
// range: 0x6f3770-0x6f38ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6f38a9 to 0x6f1b00 FUN_006f1b00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f3770(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uVar5;
  
  FUN_00607c90();
  iVar2 = FUN_00601c90();
  if (iVar2 != 0) {
    FUN_0065d8f0();
    iVar2 = FUN_006f06e0();
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        if (iVar2 != 4) goto LAB_006f37c6;
        in_ECX[0x8e] = 1;
        FUN_005ed1c0(5);
      }
      return;
    }
    FUN_0065d8b0();
  }
LAB_006f37c6:
  FUN_00607c90();
  FUN_005141c0();
  if (in_ECX[0x72] == 0) {
    cVar1 = (**(code **)(*in_ECX + 0xb0))();
    if (cVar1 == '\0') {
      uVar5 = 0;
      uVar3 = FUN_005644d0(1);
      uVar4 = FUN_005644d0(0);
      FUN_005cfe50(uVar4,uVar3,uVar5);
      iVar2 = FUN_00601ad0();
      if (iVar2 != 6) {
        iVar2 = FUN_007e1f90();
        if (iVar2 != 0) {
          FUN_007e3510(0,0x25,0,0,0,0,0);
        }
      }
      in_ECX[0x72] = 1;
    }
  }
  if (in_ECX[0x73] == 0) {
    iVar2 = FUN_006f2110();
  }
  else {
    iVar2 = FUN_006f2ff0();
  }
  if (iVar2 != 0) {
    iVar2 = FUN_00601ad0();
    if ((iVar2 != 1) && (iVar2 != 3)) {
      FUN_00595980();
    }
    FUN_005cf640();
    FUN_005ed1c0(5);
  }
  FUN_006f1780();
  FUN_006f1880();
  FUN_006f1920();
  FUN_006f1b00();
  return;
}


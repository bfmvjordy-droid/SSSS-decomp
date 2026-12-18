// rea decompile_all
// name: FUN_006e8c50
// address: 0x6e8c50
// body: available
// range: 0x6e8c50-0x6e8d52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e8c50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00607c90();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_00503bb0(2);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_00547b80();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_00506ec0();
  FUN_00506eb0(uVar2);
  uVar2 = 0x1e;
  iVar1 = -1;
  FUN_00506da0(0x1e);
  iVar3 = FUN_00506c10(uVar2);
  if (iVar3 != 0) {
    uVar2 = FUN_005f65c0();
    iVar3 = FUN_0053dc60(iVar3,uVar2);
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 4);
    }
  }
  iVar3 = FUN_00601ad0();
  if (iVar3 == 2) {
    iVar3 = FUN_005c6d30();
    if (iVar3 == 2) {
      iVar1 = 0x8f;
      goto LAB_006e8d0f;
    }
  }
  else {
    iVar3 = FUN_00601ad0();
    if ((iVar3 == 1) && (iVar3 = FUN_006dc6e0(), -1 < iVar3)) {
      iVar1 = FUN_006dc6e0();
    }
  }
  if (iVar1 == -1) {
    return;
  }
LAB_006e8d0f:
  iVar3 = FUN_007e1070();
  if (iVar3 != iVar1) {
    if (param_1 == 1) {
      FUN_007e2dd0(iVar1,500,500,0,0);
      return;
    }
    FUN_007e2c00(iVar1,0,0,0);
  }
  return;
}


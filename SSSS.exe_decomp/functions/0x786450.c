// rea decompile_all
// name: FUN_00786450
// address: 0x786450
// body: available
// range: 0x786450-0x786567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00786450(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  
  *param_1 = 0;
  iVar1 = FUN_0077dbb0();
  if (((iVar1 != 0) && (iVar2 = FUN_0052a000(), 0 < iVar2)) && (iVar2 = FUN_00784990(), iVar2 == 0))
  {
    FUN_0077dbc0();
    fVar5 = (float10)FUN_00780930(2);
    fVar6 = (float10)FUN_00524520();
    if (fVar6 < (float10)(float)fVar5) {
      return 0;
    }
    iVar2 = FUN_00784dd0(0);
    if (iVar2 != 0) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_0077e960();
    uVar4 = *puVar3;
    iVar2 = FUN_0052a020(uVar4);
    if (iVar2 == 0) {
      iVar2 = FUN_007831d0();
      if (iVar2 != 0) {
        return 0;
      }
      iVar2 = FUN_00518a20();
    }
    else {
      iVar2 = FUN_00514b90();
      if (iVar2 != 0) {
        return 0;
      }
      iVar2 = FUN_006dedc0(uVar4);
    }
    if (iVar2 == 0) {
      return 0;
    }
    if ((iVar1 == 2) || (iVar1 == 1)) {
      uVar4 = FUN_0052a970(0x22);
      uVar4 = FUN_00504080(uVar4);
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x34))(uVar4);
      if (iVar2 != 0) {
        return 1;
      }
    }
    if ((iVar1 == 2) && (iVar1 = FUN_0077ffb0(), iVar1 != 0)) {
      *param_1 = 1;
      return 1;
    }
  }
  return 0;
}


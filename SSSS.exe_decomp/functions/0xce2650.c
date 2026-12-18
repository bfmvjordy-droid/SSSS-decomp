// rea decompile_all
// name: FUN_00ce2650
// address: 0xce2650
// body: available
// range: 0xce2650-0xce270a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xce2706 to 0xbea3f0 FUN_00bea3f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ce2650(void)

{
  undefined4 *in_ECX;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *in_ECX = hkpTreeBroadPhase::vftable;
  if (in_ECX[0x4c] != 0) {
    FUN_00536040();
  }
  piVar1 = in_ECX + 10;
  iVar4 = 5;
  do {
    piVar1[-1] = 0;
    if (-1 < *piVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar1[-2],*piVar1 << 5);
    }
    piVar1[-2] = 0;
    *piVar1 = -0x80000000;
    piVar1 = piVar1 + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 1;
  puVar2 = in_ECX + 0x36;
  do {
    puVar3 = puVar2 + -3;
    puVar2[-2] = 0;
    if (-1 < (int)puVar2[-1]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar3,puVar2[-1] * 8);
    }
    iVar4 = iVar4 + -1;
    *puVar3 = 0;
    puVar2[-1] = 0x80000000;
    puVar2 = puVar3;
  } while (-1 < iVar4);
  FUN_00bea3f0();
  return;
}


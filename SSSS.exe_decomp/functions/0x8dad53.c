// rea decompile_all
// name: FUN_008dad53
// address: 0x8dad53
// body: available
// range: 0x8dad53-0x8dae35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8dae1d to 0x8db77d thunk_FUN_008db21f (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008dad53(uint param_1,undefined1 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((param_1 < 8) && (-1 < param_3)) {
    iVar2 = FUN_008da158(param_1);
    if (iVar2 != 0) {
      thunk_FUN_008db20c();
      piVar1 = (int *)(&DAT_01ff3da4)[param_1];
      if (*piVar1 != 0) {
        FUN_008daaa8(piVar1 + 1,piVar1[0x26],piVar1[0x27]);
      }
      if (param_2 == (undefined1 *)0x0) {
        param_2 = &DAT_019f0ff4;
      }
      FUN_0091f178((&DAT_01ff3da4)[param_1] + 0x44,0x40,param_2);
      *piVar1 = 1;
      uVar3 = FUN_0090119c();
      *(undefined8 *)(piVar1 + 0x22) = uVar3;
      uVar3 = __allmul(param_3,param_3 >> 0x1f,1000,0);
      piVar1[0x26] = 0;
      *(undefined8 *)(piVar1 + 0x24) = uVar3;
      thunk_FUN_008db21f();
      return;
    }
    FUN_0091ebbb(0,"E2013122621:It is not attached DSP Bus setting_name.");
  }
  else {
    FUN_0091ec08(0,"E2014122610",0xfffffffe);
  }
  return;
}


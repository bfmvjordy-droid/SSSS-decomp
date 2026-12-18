// rea decompile_all
// name: FUN_009e84c0
// address: 0x9e84c0
// body: available
// range: 0x9e84c0-0x9e8599 inclusive
// range: 0x9e85a0-0x9e85e5 inclusive
// range: 0x9e85f0-0x9e8619 inclusive
// range: 0x9e8620-0x9e8635 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9e84e9 to 0x9e7bb0 FUN_009e7bb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e84c0(void *param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  
  switch(param_2) {
  case 1:
    FUN_009e7bb0();
    return;
  case 2:
    iVar1 = 0;
    if (0 < param_4) {
      do {
        *(undefined1 *)(iVar1 + (int)param_3) = *(undefined1 *)((int)param_1 + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_4);
      return;
    }
    break;
  case 3:
    iVar1 = 0;
    if (0 < param_4) {
      do {
        *(undefined1 *)(iVar1 + (int)param_3) = *(undefined1 *)((int)param_1 + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_4);
      return;
    }
    break;
  case 4:
    iVar1 = 0;
    if (0 < param_4) {
      do {
        *(undefined1 *)(iVar1 + (int)param_3) = *(undefined1 *)((int)param_1 + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_4);
      return;
    }
    break;
  case 5:
    iVar1 = 0;
    if (0 < param_4) {
      do {
        *(undefined2 *)((int)param_3 + iVar1 * 2) = *(undefined2 *)((int)param_1 + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_4);
      return;
    }
    break;
  case 6:
    iVar1 = 0;
    if (0 < param_4) {
      do {
        *(undefined2 *)((int)param_3 + iVar1 * 2) = *(undefined2 *)((int)param_1 + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_4);
      return;
    }
    break;
  case 7:
  case 8:
    memcpy(param_3,param_1,param_4 * 4);
    return;
  case 9:
    iVar1 = 0;
    if (0 < param_4) {
      do {
        *(undefined4 *)((int)param_3 + iVar1 * 8) = *(undefined4 *)((int)param_1 + iVar1 * 4);
        *(undefined4 *)((int)param_3 + iVar1 * 8 + 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_4);
      return;
    }
    break;
  case 10:
    iVar1 = 0;
    if (0 < param_4) {
      do {
        *(undefined4 *)((int)param_3 + iVar1 * 8) = *(undefined4 *)((int)param_1 + iVar1 * 4);
        *(undefined4 *)((int)param_3 + iVar1 * 8 + 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_4);
    }
  }
  return;
}


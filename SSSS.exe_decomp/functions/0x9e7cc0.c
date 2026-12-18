// rea decompile_all
// name: FUN_009e7cc0
// address: 0x9e7cc0
// body: available
// range: 0x9e7cc0-0x9e7da9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e7cc0(void *param_1,int param_2,void *param_3,size_t param_4)

{
  char *pcVar1;
  int iVar2;
  
  if (param_2 == 1) {
    memcpy(param_3,param_1,param_4);
    return;
  }
  iVar2 = FUN_009dbc30(param_2);
  switch(*(undefined2 *)(iVar2 + 8)) {
  case 1:
    if (0 < (int)param_4) {
      iVar2 = (int)param_1 - (int)param_3;
      do {
        *(bool *)param_3 = *(char *)(iVar2 + (int)param_3) != '\0';
        param_3 = (void *)((int)param_3 + 1);
        param_4 = param_4 - 1;
      } while (param_4 != 0);
      return;
    }
    break;
  case 2:
    iVar2 = 0;
    if (0 < (int)param_4) {
      do {
        pcVar1 = (char *)(iVar2 + (int)param_1);
        iVar2 = iVar2 + 1;
        *(ushort *)((int)param_3 + iVar2 * 2 + -2) = (ushort)(*pcVar1 != '\0');
      } while (iVar2 < (int)param_4);
      return;
    }
    break;
  case 3:
  case 5:
  case 6:
  case 7:
    break;
  case 4:
    iVar2 = 0;
    if (0 < (int)param_4) {
      do {
        pcVar1 = (char *)(iVar2 + (int)param_1);
        iVar2 = iVar2 + 1;
        *(uint *)((int)param_3 + iVar2 * 4 + -4) = (uint)(*pcVar1 != '\0');
      } while (iVar2 < (int)param_4);
      return;
    }
    break;
  case 8:
    iVar2 = 0;
    if (0 < (int)param_4) {
      do {
        pcVar1 = (char *)(iVar2 + (int)param_1);
        iVar2 = iVar2 + 1;
        *(uint *)((int)param_3 + iVar2 * 8 + -8) = (uint)(*pcVar1 != '\0');
        *(undefined4 *)((int)param_3 + iVar2 * 8 + -4) = 0;
      } while (iVar2 < (int)param_4);
    }
    break;
  default:
    goto switchD_009e7cfa_default;
  }
switchD_009e7cfa_default:
  return;
}


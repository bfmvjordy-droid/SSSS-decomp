// rea decompile_all
// name: FUN_00497970
// address: 0x497970
// body: available
// range: 0x497970-0x497a0b inclusive
// range: 0x497a10-0x497a41 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00497970(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *unaff_ESI;
  int iVar5;
  int local_8;
  
  iVar1 = *(int *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(unaff_ESI + 0x1c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(unaff_ESI + 0x1e);
  *(undefined4 *)(param_1 + 0x18) = 1;
  local_8 = 0;
  if (*param_2 < 1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  do {
    iVar4 = iVar1 + (int)param_2;
    if (iVar1 + (int)param_2 == 0) {
      iVar4 = *(int *)(param_2 + 6) + (int)param_2;
    }
    iVar4 = *(int *)(iVar4 + local_8 * 4);
    iVar2 = *(int *)(unaff_ESI + 6);
    iVar5 = 0;
    if (0 < *unaff_ESI) {
      do {
        iVar3 = iVar2 + (int)unaff_ESI;
        if (iVar2 + (int)unaff_ESI == 0) {
          iVar3 = *(int *)(unaff_ESI + 6) + (int)unaff_ESI;
        }
        iVar3 = _stricmp((char *)(*(int *)(iVar3 + iVar5 * 4) + (int)unaff_ESI),
                         (char *)(iVar4 + (int)param_2));
        if (iVar3 == 0) goto LAB_004979d7;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *unaff_ESI);
    }
    iVar5 = -1;
LAB_004979d7:
    *(int *)(*(int *)(param_1 + 4) + local_8 * 4) = iVar5;
    if (local_8 != *(int *)(*(int *)(param_1 + 4) + local_8 * 4)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    local_8 = local_8 + 1;
    if (*param_2 <= local_8) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
  } while( true );
}


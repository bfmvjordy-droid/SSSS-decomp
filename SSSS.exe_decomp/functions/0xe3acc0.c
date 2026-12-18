// rea decompile_all
// name: FUN_00e3acc0
// address: 0xe3acc0
// body: available
// range: 0xe3acc0-0xe3acec inclusive
// range: 0xe3acf0-0xe3ad44 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e3acc0(undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar2 = FUN_00e3a260();
  iVar3 = FUN_00e822e0(iVar2);
  if (*(int *)(in_ECX + 0x4c) < iVar3) {
LAB_00e3ad27:
    *param_1 = 0;
    return;
  }
LAB_00e3acf0:
  if (*(int *)(*(int *)(in_ECX + 0x44) + 4 + iVar3 * 8) == param_2) {
    *param_1 = 1;
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x4c);
  iVar3 = iVar3 + 1;
  do {
    if (iVar3 <= iVar1) {
      piVar4 = (int *)(*(int *)(in_ECX + 0x44) + iVar3 * 8);
      do {
        if (*piVar4 == -1) {
          iVar3 = iVar1 + 1;
LAB_00e3ad21:
          if (*(int *)(in_ECX + 0x4c) < iVar3) goto LAB_00e3ad27;
          goto LAB_00e3acf0;
        }
        if (*piVar4 == iVar2) goto LAB_00e3ad21;
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar3 <= iVar1);
    }
    iVar3 = 0;
  } while( true );
}


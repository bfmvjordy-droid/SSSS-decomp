// rea decompile_all
// name: FUN_009d3a20
// address: 0x9d3a20
// body: available
// range: 0x9d3a20-0x9d3ad2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d3a20(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined1 local_11;
  int local_10;
  int local_c;
  int local_8;
  LPCRITICAL_SECTION local_4;
  
  local_4 = (LPCRITICAL_SECTION)(in_ECX + 4);
  EnterCriticalSection(local_4);
  iVar3 = param_1;
  if (param_1 < 1) {
    iVar3 = 1;
  }
  iVar4 = *(int *)(in_ECX + 0xab8);
  local_8 = iVar4;
  do {
    iVar1 = *(int *)(in_ECX + 0x10c + iVar4 * 4);
    local_c = *(int *)(iVar1 + 0x34);
    pcVar2 = (char *)FUN_009e4520(&local_11,iVar3,&local_10);
    if ((*pcVar2 != '\0') && (iVar4 = iVar4 + 1, *(int *)(in_ECX + 0x1b0) <= iVar4)) {
      iVar4 = 0;
    }
    FUN_009e3c50();
    iVar3 = iVar3 - local_10;
    *(int *)(in_ECX + 0x1c) =
         *(int *)(in_ECX + 0x1c) + (*(int *)(iVar1 + 0x34) - local_c) * *(int *)(iVar1 + 4);
  } while ((0 < iVar3) && (iVar4 != local_8));
  *(int *)(in_ECX + 0xab8) = iVar4;
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 8))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x009d3acd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(local_4);
  return;
}


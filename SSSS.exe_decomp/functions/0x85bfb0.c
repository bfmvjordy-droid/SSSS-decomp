// rea decompile_all
// name: FUN_0085bfb0
// address: 0x85bfb0
// body: available
// range: 0x85bfb0-0x85c01c inclusive
// range: 0x85c020-0x85c100 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x85c0fc to 0x881b50 FUN_00881b50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0085bfb0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  (**(code **)(**(int **)(in_ECX + 0x1e8) + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1fc) + 4))();
  (**(code **)(**(int **)(in_ECX + 0x220) + 4))();
  if (*(int **)(in_ECX + 0x224) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x224) + 4))();
  }
  if (*(int **)(in_ECX + 0x228) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x228) + 4))();
  }
  if (*(int **)(in_ECX + 0x22c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x22c) + 4))();
  }
  iVar1 = *(int *)(in_ECX + 0xb8);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x1f8) + iVar2 * 4) + 4))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  if (*(int **)(in_ECX + 0x204) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x204) + 4))();
  }
  if (*(int **)(in_ECX + 0x208) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x208) + 4))();
  }
  if (*(int **)(in_ECX + 0x20c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x20c) + 4))();
  }
  if (*(int **)(in_ECX + 0x210) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x210) + 4))();
  }
  if ((*(int *)(in_ECX + 0x218) != 0) && (uVar3 = 0, *(int *)(in_ECX + 0xd8) != 0)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x218) + uVar3 * 4) + 4))();
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0xd8));
  }
  if (*(int **)(in_ECX + 0x230) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x230) + 4))();
  }
  if (*(int **)(in_ECX + 0x238) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x238) + 4))();
  }
  if (*(int **)(in_ECX + 0x234) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x234) + 4))();
  }
  if (*(int **)(in_ECX + 0x214) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x214) + 4))();
    *(undefined4 *)(in_ECX + 0x214) = 0;
  }
  FUN_00881b50();
  return;
}


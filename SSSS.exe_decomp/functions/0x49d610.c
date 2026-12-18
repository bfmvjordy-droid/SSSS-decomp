// rea decompile_all
// name: FUN_0049d610
// address: 0x49d610
// body: available
// range: 0x49d610-0x49d6c2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0049d67e) */
/* WARNING: Removing unreachable block (ram,0x0049d680) */
/* WARNING: Removing unreachable block (ram,0x0049d68e) */

void FUN_0049d610(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  fVar1 = (float)*(int *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (*(int *)(param_1 + 8) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (*(float *)(param_1 + 0x28) < fVar1 / fVar2) {
    iVar3 = 0;
    do {
      if (0x1ffffffe < uVar4) break;
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 * 2;
    } while (iVar3 < 3);
    local_8 = *(undefined4 *)(param_1 + 4);
    if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14)) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x10);
    }
    FUN_0049ca40(*(undefined4 *)(param_1 + 0x10),uVar4 * 2,&local_8);
    *(uint *)(param_1 + 0x20) = uVar4 - 1;
    *(uint *)(param_1 + 0x24) = uVar4;
    FUN_0049da40(*(undefined4 *)(param_1 + 4));
  }
  return;
}


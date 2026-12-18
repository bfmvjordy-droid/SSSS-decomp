// rea decompile_all
// name: FUN_009e3dd0
// address: 0x9e3dd0
// body: available
// range: 0x9e3dd0-0x9e3e0c inclusive
// range: 0x9e3e10-0x9e3e56 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e3dd0(undefined1 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  
  iVar3 = FUN_009e3af0();
  if ((iVar3 != in_ECX[0xd]) || (iVar3 = FUN_009e3bc0(), iVar3 != in_ECX[0xc])) {
    *param_1 = 0;
    return;
  }
  piVar4 = (int *)*in_ECX;
  if (piVar4 != (int *)0x0) {
    do {
      if (((uint)piVar4 & in_ECX[6] - 1U) != 0) {
LAB_009e3e2a:
        *param_1 = 0;
        return;
      }
      puVar1 = (undefined4 *)in_ECX[3];
      while( true ) {
        if (puVar1 == (undefined4 *)0x0) goto LAB_009e3e2a;
        piVar2 = (int *)puVar1[2];
        if ((piVar2 <= piVar4) && (piVar4 < (int *)(puVar1[3] * in_ECX[1] + (int)piVar2))) break;
        puVar1 = (undefined4 *)*puVar1;
      }
      if ((uint)((int)piVar4 - (int)piVar2) % (uint)in_ECX[1] != 0) goto LAB_009e3e2a;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  *param_1 = 1;
  return;
}


// rea decompile_all
// name: FUN_00454c20
// address: 0x454c20
// body: available
// range: 0x454c20-0x454cb2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00454c20(int param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int unaff_ESI;
  
  in_ECX[1] = *in_ECX;
  in_ECX[0x4c] = in_ECX[0x4c] + param_1;
  if (*(int *)(unaff_ESI + 0x6c) != 0) {
    if ((*(uint *)(unaff_ESI + 0x70) & 0x100) != 0) {
      return true;
    }
    if (*(int *)(unaff_ESI + 0x6c) != 0) goto LAB_00454c96;
  }
  if ((*(byte *)(unaff_ESI + 0x70) & 0x10) != 0) {
    if ((*(short *)(unaff_ESI + 100) < 1) ||
       (piVar2 = (int *)((((int)*(short *)(unaff_ESI + 0x66) + (int)*(short *)(unaff_ESI + 0x68)) %
                         (int)*(short *)(unaff_ESI + 0x68)) * 0x140 + *(int *)(unaff_ESI + 0x5c)),
       piVar2 == (int *)0x0)) {
      *in_ECX = (int)*(short *)(*(int *)(unaff_ESI + 0x7c) + 0xa0) << 0x10;
      return false;
    }
    iVar1 = *piVar2;
    if (iVar1 < *in_ECX) {
      return true;
    }
    *in_ECX = iVar1;
  }
LAB_00454c96:
  *in_ECX = *in_ECX + param_1;
  return (short)((uint)*in_ECX >> 0x10) < *(short *)(*(int *)(unaff_ESI + 0x7c) + 0xa0);
}


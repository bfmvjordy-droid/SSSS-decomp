// rea decompile_all
// name: FUN_004963b0
// address: 0x4963b0
// body: available
// range: 0x4963b0-0x49646f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004963b0(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  int unaff_ESI;
  
  *(undefined4 *)(param_1 + 0x254) = *in_ECX;
  *(undefined4 *)(param_1 + 600) = in_ECX[1];
  *(undefined4 *)(param_1 + 0x260) = in_ECX[4];
  *(undefined4 *)(param_1 + 0x264) = in_ECX[5];
  *(undefined4 *)(param_1 + 0x268) = in_ECX[6];
  *(undefined4 *)(param_1 + 0x26c) = in_ECX[7];
  uVar1 = in_ECX[9];
  *(undefined4 *)(param_1 + 0x270) = in_ECX[8];
  *(undefined4 *)(param_1 + 0x274) = uVar1;
  *(undefined4 *)(param_1 + 0x278) = in_ECX[10];
  uVar1 = in_EDX[1];
  *(undefined4 *)(param_1 + 0x280) = *in_EDX;
  *(undefined4 *)(param_1 + 0x284) = uVar1;
  if ((*(byte *)(in_ECX + 1) & 1) == 0) {
    uVar1 = *(undefined4 *)(unaff_ESI + 0xc);
    *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(unaff_ESI + 8);
  }
  else {
    uVar1 = 0x3f800000;
    *(undefined4 *)(param_1 + 0x288) = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x28c) = uVar1;
  if ((*(byte *)(in_ECX + 1) & 2) == 0) {
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(unaff_ESI + 0x10);
    return;
  }
  *(undefined4 *)(param_1 + 0x290) = 0;
  return;
}


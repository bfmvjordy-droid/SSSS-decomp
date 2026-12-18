// rea decompile_all
// name: FUN_00b9d460
// address: 0xb9d460
// body: available
// range: 0xb9d460-0xb9d519 inclusive
// range: 0xb9d520-0xb9d655 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00b9d5f6) */
/* WARNING: Removing unreachable block (ram,0x00b9d518) */
/* WARNING: Removing unreachable block (ram,0x00b9d520) */
/* WARNING: Removing unreachable block (ram,0x00b9d548) */
/* WARNING: Removing unreachable block (ram,0x00b9d558) */
/* WARNING: Removing unreachable block (ram,0x00b9d580) */
/* WARNING: Removing unreachable block (ram,0x00b9d4f4) */
/* WARNING: Removing unreachable block (ram,0x00b9d4fa) */
/* WARNING: Removing unreachable block (ram,0x00b9d4fc) */
/* WARNING: Removing unreachable block (ram,0x00b9d58e) */
/* WARNING: Removing unreachable block (ram,0x00b9d590) */
/* WARNING: Removing unreachable block (ram,0x00b9d5b0) */
/* WARNING: Removing unreachable block (ram,0x00b9d5c0) */
/* WARNING: Removing unreachable block (ram,0x00b9d5e8) */
/* WARNING: Removing unreachable block (ram,0x00b9d631) */

void FUN_00b9d460(int param_1,undefined4 param_2,int param_3)

{
  int in_ECX;
  
  FUN_00b9bf70(*(int *)(in_ECX + 0xb0) + 0xc + param_1 * 0x30);
  FUN_00b9b7b0(*(int *)(in_ECX + 0xb0) + param_1 * 0x30);
  *(undefined4 *)(param_3 + 4) = 0;
  return;
}


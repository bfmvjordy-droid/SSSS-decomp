// rea decompile_all
// name: FUN_00e6f207
// address: 0xe6f207
// body: available
// range: 0xe6f207-0xe6f30c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 * FUN_00e6f207(undefined4 *param_1,undefined1 *param_2,uint param_3)

{
  if (param_3 < 0x20) {
    return (undefined1 *)0x0;
  }
  *param_2 = *(undefined1 *)((int)param_1 + 3);
  param_2[1] = *(undefined1 *)((int)param_1 + 2);
  param_2[2] = (char)((uint)*param_1 >> 8);
  param_2[3] = *(undefined1 *)param_1;
  param_2[4] = *(undefined1 *)((int)param_1 + 7);
  param_2[5] = *(undefined1 *)((int)param_1 + 6);
  param_2[6] = (char)((uint)param_1[1] >> 8);
  param_2[7] = *(undefined1 *)(param_1 + 1);
  param_2[8] = *(undefined1 *)(param_1 + 2);
  param_2[9] = *(undefined1 *)((int)param_1 + 9);
  param_2[10] = *(undefined1 *)((int)param_1 + 0xb);
  param_2[0xb] = *(undefined1 *)((int)param_1 + 10);
  param_2[0xc] = *(undefined1 *)(param_1 + 3);
  param_2[0xd] = *(undefined1 *)((int)param_1 + 0xe);
  param_2[0xe] = *(undefined1 *)((int)param_1 + 0xd);
  param_2[0xf] = *(char *)(param_1 + 4) << 4 | *(byte *)((int)param_1 + 0xf) & 3;
  param_2[0x10] = *(undefined1 *)((int)param_1 + 0x17);
  param_2[0x11] = *(undefined1 *)((int)param_1 + 0x16);
  param_2[0x12] = (char)((uint)param_1[5] >> 8);
  param_2[0x13] = *(undefined1 *)(param_1 + 5);
  param_2[0x14] = *(undefined1 *)((int)param_1 + 0x1b);
  param_2[0x15] = *(undefined1 *)((int)param_1 + 0x1a);
  param_2[0x16] = (char)((uint)param_1[6] >> 8);
  param_2[0x17] = *(undefined1 *)(param_1 + 6);
  param_2[0x18] = *(undefined1 *)((int)param_1 + 0x1f);
  param_2[0x19] = *(undefined1 *)((int)param_1 + 0x1e);
  param_2[0x1a] = (char)((uint)param_1[7] >> 8);
  param_2[0x1b] = *(undefined1 *)(param_1 + 7);
  param_2[0x1c] = *(undefined1 *)((int)param_1 + 0x23);
  param_2[0x1d] = *(undefined1 *)((int)param_1 + 0x22);
  param_2[0x1e] = (char)((uint)param_1[8] >> 8);
  param_2[0x1f] = *(undefined1 *)(param_1 + 8);
  return param_2 + 0x1c + (4 - (int)param_2);
}


// rea decompile_all
// name: FUN_00c7deb0
// address: 0xc7deb0
// body: available
// range: 0xc7deb0-0xc7df68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7deb0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(byte *)((int)in_ECX + 0x25) = *(byte *)((int)in_ECX + 0x25) & 0xcc;
  in_ECX[6] = param_1;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpSimulationIsland::vftable;
  *(undefined1 *)((int)in_ECX + 0x26) = 5;
  *(undefined2 *)((int)in_ECX + 0x22) = 0xffff;
  in_ECX[10] = 0xfffffff1;
  *(undefined2 *)(in_ECX + 0xc) = 0x8000;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x11] = 0x80000000;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0xc1200000;
  in_ECX[0x14] = 0;
  in_ECX[0x13] = in_ECX + 0x16;
  in_ECX[0x15] = 0x80000001;
  in_ECX[0x1a] = 0x80000001;
  in_ECX[0x19] = 0;
  in_ECX[0x18] = in_ECX + 0x1b;
  *(undefined1 *)((int)in_ECX + 0x5e) = 1;
  *(undefined2 *)(in_ECX + 0x17) = 0x200;
  in_ECX[0x1f] = 0x80000001;
  in_ECX[0x1e] = 0;
  in_ECX[0x1d] = in_ECX + 0x20;
  *(undefined1 *)((int)in_ECX + 0x72) = 2;
  *(undefined2 *)(in_ECX + 0x1c) = 0x200;
  *(byte *)((int)in_ECX + 0x25) = *(byte *)((int)in_ECX + 0x25) & 0x3f;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(byte *)((int)in_ECX + 0x25) = *(byte *)((int)in_ECX + 0x25) & 0xf3;
  in_ECX[7] = 0;
  return;
}


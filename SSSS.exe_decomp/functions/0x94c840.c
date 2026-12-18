// rea decompile_all
// name: FUN_0094c840
// address: 0x94c840
// body: available
// range: 0x94c840-0x94ca3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0094c840(void)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x1a50) = *(undefined4 *)(in_EAX + 0x6c4);
  *(undefined4 *)(in_EAX + 0x1a54) = *(undefined4 *)(in_EAX + 0x6c8);
  *(undefined4 *)(in_EAX + 0x1a58) = *(undefined4 *)(in_EAX + 0x6cc);
  *(undefined4 *)(in_EAX + 0x1a5c) = *(undefined4 *)(in_EAX + 0x6d0);
  *(undefined4 *)(in_EAX + 0x1a60) = *(undefined4 *)(in_EAX + 0x10);
  *(undefined4 *)(in_EAX + 0x1a64) = *(undefined4 *)(in_EAX + 0x2dc);
  *(undefined4 *)(in_EAX + 0x1a68) = *(undefined4 *)(in_EAX + 0x2e0);
  *(undefined4 *)(in_EAX + 0x1a6c) = *(undefined4 *)(in_EAX + 700);
  *(undefined4 *)(in_EAX + 0x1a70) = *(undefined4 *)(in_EAX + 0x2c0);
  *(undefined4 *)(in_EAX + 0x1a74) = *(undefined4 *)(in_EAX + 0x2c4);
  *(undefined4 *)(in_EAX + 0x1a78) = *(undefined4 *)(in_EAX + 0x2c8);
  *(undefined4 *)(in_EAX + 0x1a7c) = *(undefined4 *)(in_EAX + 0x2cc);
  *(undefined4 *)(in_EAX + 0x1a80) = *(undefined4 *)(in_EAX + 0xc88);
  *(undefined4 *)(in_EAX + 0x1a84) = *(undefined4 *)(in_EAX + 0xc78);
  *(undefined4 *)(in_EAX + 0x1a88) = *(undefined4 *)(in_EAX + 0x318);
  *(undefined4 *)(in_EAX + 0x1a8c) = *(undefined4 *)(in_EAX + 0x24c);
  *(undefined4 *)(in_EAX + 0x1a90) = 0;
  *(undefined4 *)(in_EAX + 0x1a94) = 1;
  *(undefined4 *)(in_EAX + 0x1a98) = *(undefined4 *)(in_EAX + 0x6d4);
  *(undefined4 *)(in_EAX + 0x1a9c) = *(undefined4 *)(in_EAX + 0x6d8);
  *(undefined2 *)(in_EAX + 0x1aa0) = *(undefined2 *)(in_EAX + 0x280);
  *(undefined2 *)(in_EAX + 0x1aa2) = *(undefined2 *)(in_EAX + 0x284);
  *(undefined *)(in_EAX + 0x1aa4) =
       (&DAT_0185d410)
       [(*(int *)(in_EAX + 0x334) + *(int *)(in_EAX + 0x248) * 2) * 2 + *(int *)(in_EAX + 0x31c)];
  *(undefined1 *)(in_EAX + 0x1aa5) = *(undefined1 *)(in_EAX + 0x33c);
  *(undefined1 *)(in_EAX + 0x1aa6) = *(undefined1 *)(in_EAX + 0x31c);
  *(undefined1 *)(in_EAX + 0x1aa7) = *(undefined1 *)(in_EAX + 0x334);
  *(undefined1 *)(in_EAX + 0x1aa8) = *(undefined1 *)(in_EAX + 0xc0c);
  *(undefined1 *)(in_EAX + 0x1aa9) = *(undefined1 *)(in_EAX + 0xc);
  *(undefined1 *)(in_EAX + 0x1aaa) = *(undefined1 *)(in_EAX + 0x20);
  *(undefined1 *)(in_EAX + 0x1aab) = *(undefined1 *)(in_EAX + 0x264);
  *(undefined1 *)(in_EAX + 0x1aac) = *(undefined1 *)(in_EAX + 0x268);
  *(undefined1 *)(in_EAX + 0x1aad) = *(undefined1 *)(in_EAX + 0x244);
  *(undefined1 *)(in_EAX + 0x1aae) = *(undefined1 *)(in_EAX + 0x248);
  *(undefined1 *)(in_EAX + 0x1aaf) = *(undefined1 *)(in_EAX + 0x260);
  *(undefined1 *)(in_EAX + 0x1ab0) = *(undefined1 *)(in_EAX + 0x26c);
  *(undefined1 *)(in_EAX + 0x1ab1) = *(undefined1 *)(in_EAX + 0x270);
  *(undefined1 *)(in_EAX + 0x1ab2) = *(undefined1 *)(in_EAX + 0x274);
  *(undefined1 *)(in_EAX + 0x1ab3) = *(undefined1 *)(in_EAX + 0x278);
  *(undefined1 *)(in_EAX + 0x1ab4) = *(undefined1 *)(in_EAX + 0x27c);
  *(undefined4 *)(in_EAX + 0x1ab8) = *(undefined4 *)(in_EAX + 0xcf8);
  return;
}


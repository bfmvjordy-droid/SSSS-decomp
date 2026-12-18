// rea decompile_all
// name: FUN_00ca4cc0
// address: 0xca4cc0
// body: available
// range: 0xca4cc0-0xca4e01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca4cc0(void)

{
  int in_ECX;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [48];
  undefined1 auStack_44 [4];
  undefined1 local_40 [60];
  
  if (*(char *)(in_ECX + 0x78) == '\0') {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(undefined4 *)(in_ECX + 0x48) = 0;
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    *(undefined4 *)(in_ECX + 0x70) = 0;
    return;
  }
  (**(code **)(*(int *)(*(int *)(in_ECX + 0x74) + 0xe0) + 0x30))(local_40);
  FUN_009b6fd0(in_ECX + 0x30);
  FUN_009cc540(auStack_74);
  FUN_009cc540(auStack_44);
  *(undefined4 *)(in_ECX + 0x40) = uStack_a4;
  *(undefined4 *)(in_ECX + 0x44) = uStack_a0;
  *(undefined4 *)(in_ECX + 0x48) = uStack_9c;
  *(undefined4 *)(in_ECX + 0x50) = uStack_94;
  *(undefined4 *)(in_ECX + 0x4c) = uStack_98;
  *(undefined4 *)(in_ECX + 0x54) = uStack_90;
  *(undefined4 *)(in_ECX + 0x58) = uStack_8c;
  *(undefined4 *)(in_ECX + 0x60) = uStack_84;
  *(undefined4 *)(in_ECX + 0x5c) = uStack_88;
  *(undefined4 *)(in_ECX + 100) = uStack_80;
  *(undefined4 *)(in_ECX + 0x68) = uStack_7c;
  *(undefined4 *)(in_ECX + 0x6c) = uStack_78;
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(*(int *)(in_ECX + 0x74) + 0x1ac);
  return;
}


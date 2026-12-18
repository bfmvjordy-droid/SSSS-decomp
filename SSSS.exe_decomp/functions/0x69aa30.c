// rea decompile_all
// name: FUN_0069aa30
// address: 0x69aa30
// body: available
// range: 0x69aa30-0x69ab29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0069aa30(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00698290();
  FUN_004134e0(0,0,0,0x3f800000);
  FUN_00413a50();
  FUN_00413a50();
  FUN_00413a50();
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined1 *)(in_ECX + 0x110) = 1;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  FUN_00692c10(local_8);
  uVar2 = FUN_00692c30(local_c);
  cVar1 = FUN_00692e20(uVar2);
  while (cVar1 != '\0') {
    thunk_FUN_0068f840();
    FUN_006909d0();
    FUN_006913a0();
    uVar2 = FUN_00692c30(local_c);
    cVar1 = FUN_00692e20(uVar2);
  }
  FUN_0069a8a0();
  FUN_00692260();
  *(undefined4 *)(in_ECX + 0x2f0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x260) = 0xffffffff;
  return 0;
}


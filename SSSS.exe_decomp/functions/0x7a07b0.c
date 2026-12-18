// rea decompile_all
// name: FUN_007a07b0
// address: 0x7a07b0
// body: available
// range: 0x7a07b0-0x7a0895 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007a07b0(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 *puVar4;
  
  iVar1 = FUN_00746120();
  if (iVar1 == 0) {
    return 1;
  }
  puVar4 = &param_1;
  uVar2 = FUN_0061e830(0);
  iVar1 = FUN_00655f00(uVar2,puVar4);
  FUN_007a0600(iVar1);
  FUN_007a05c0(0);
  FUN_007a05d0(0);
  FUN_007a05e0(0xffffffff);
  if (iVar1 != 0) {
    iVar1 = FUN_00632c20();
    if (1 < iVar1) {
      uVar2 = FUN_006335e0(1);
      FUN_007a05c0(uVar2);
    }
    iVar1 = FUN_00632c20();
    if (2 < iVar1) {
      fVar3 = (float10)FUN_0061e790(2);
      FUN_007a05d0((float)(fVar3 * (float10)3.141592 * (float10)0.0055555557));
    }
    iVar1 = FUN_00632c20();
    if (3 < iVar1) {
      FUN_00642970(0);
      uVar2 = FUN_0061e830(3);
      uVar2 = FUN_004251d0(uVar2);
      FUN_007a05e0(uVar2);
    }
  }
  return 1;
}


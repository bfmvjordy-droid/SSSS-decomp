// rea decompile_all
// name: FUN_005808d0
// address: 0x5808d0
// body: available
// range: 0x5808d0-0x5809ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005808d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  FUN_00540c90(0x42c80000,0x42dc0000,0);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(0);
  FUN_00540c90(0x42c80000,0x42dc0000,0);
  FUN_0057de00();
  FUN_0057de00();
  FUN_0057dfa0();
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x698)) {
    do {
      FUN_0057ec90();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x698));
  }
  iVar2 = 0x40;
  do {
    FUN_0057dcc0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0x6bc) = 1;
  iVar2 = FUN_00607c90();
  if (iVar2 != 0) {
    uVar1 = FUN_0054c050();
    FUN_0057e670(uVar1);
    FUN_0057e680(*(undefined4 *)(in_ECX + 0x69c));
    FUN_0057e6a0(*(undefined4 *)(in_ECX + 0x6b4));
    FUN_0057e6c0(*(undefined4 *)(in_ECX + 0x6b8));
  }
  return;
}


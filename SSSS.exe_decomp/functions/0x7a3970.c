// rea decompile_all
// name: FUN_007a3970
// address: 0x7a3970
// body: available
// range: 0x7a3970-0x7a3a28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_007a3970(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f193e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00404400(in_ECX + 0x419c);
  local_8 = 0xffffffff;
  if (*(uint *)(in_ECX + 0x4184) < *(uint *)(in_ECX + 0x4180)) {
    uVar2 = *(uint *)(in_ECX + 0x4000 + *(int *)(in_ECX + 0x4194) * 4);
    bVar1 = *(byte *)(uVar2 + 0x4100 + in_ECX);
    *(uint *)(in_ECX + 0x4194) = *(int *)(in_ECX + 0x4194) + 1U & *(uint *)(in_ECX + 0x4180) - 1;
    *(uint *)(in_ECX + 0x4184) = *(uint *)(in_ECX + 0x4184) + 1;
    *(undefined1 *)(uVar2 + 0x4140 + in_ECX) = 1;
    iVar3 = *(int *)(in_ECX + 0x4188);
    FUN_00404430();
    ExceptionList = local_10;
    return (iVar3 << 4 | (uint)bVar1) << 0x14 | uVar2;
  }
  FUN_00404430();
  ExceptionList = local_10;
  return 0xffffffff;
}


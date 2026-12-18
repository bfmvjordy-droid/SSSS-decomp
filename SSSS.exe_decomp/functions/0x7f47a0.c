// rea decompile_all
// name: FUN_007f47a0
// address: 0x7f47a0
// body: available
// range: 0x7f47a0-0x7f48df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007f47a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,int param_6)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  
  *(undefined4 *)(in_ECX + 0x9b4) = param_1;
  *(undefined1 *)(in_ECX + 0x9bc) = param_4;
  *(undefined4 *)(in_ECX + 0x9b8) = param_3;
  *(undefined4 *)(in_ECX + 0x9b0) = param_2;
  *(undefined4 *)(in_ECX + 0x9c0) = param_5;
  if (param_6 == 0) {
    *(undefined4 *)(in_ECX + 0x9fc) = 0;
    *(undefined4 *)(in_ECX + 0x9f8) = 0;
    *(undefined4 *)(in_ECX + 0x9f4) = 0;
    *(undefined4 *)(in_ECX + 0x9f0) = 0;
    *(undefined4 *)(in_ECX + 0x9e8) = 0;
    *(undefined4 *)(in_ECX + 0x9e4) = 0;
    *(undefined4 *)(in_ECX + 0x9e0) = 0;
    *(undefined4 *)(in_ECX + 0x9dc) = 0;
    *(undefined4 *)(in_ECX + 0x9d4) = 0;
    *(undefined4 *)(in_ECX + 0x9d0) = 0;
    *(undefined4 *)(in_ECX + 0x9cc) = 0;
    *(undefined4 *)(in_ECX + 0x9c8) = 0;
    *(undefined4 *)(in_ECX + 0xa00) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x9ec) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x9d8) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x9c4) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xa40) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xa2c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xa18) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xa04) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xa3c) = 0;
    *(undefined4 *)(in_ECX + 0xa38) = 0;
    *(undefined4 *)(in_ECX + 0xa34) = 0;
    *(undefined4 *)(in_ECX + 0xa30) = 0;
    *(undefined4 *)(in_ECX + 0xa28) = 0;
    *(undefined4 *)(in_ECX + 0xa24) = 0;
    *(undefined4 *)(in_ECX + 0xa20) = 0;
    *(undefined4 *)(in_ECX + 0xa1c) = 0;
    *(undefined4 *)(in_ECX + 0xa14) = 0;
    *(undefined4 *)(in_ECX + 0xa10) = 0;
    *(undefined4 *)(in_ECX + 0xa0c) = 0;
    *(undefined4 *)(in_ECX + 0xa08) = 0;
    return 0;
  }
  FUN_0080b380(param_6);
  FUN_0080bb50(local_44,in_ECX + 0x9c4);
  puVar2 = local_44;
  puVar3 = (undefined4 *)(in_ECX + 0xa04);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return 0;
}


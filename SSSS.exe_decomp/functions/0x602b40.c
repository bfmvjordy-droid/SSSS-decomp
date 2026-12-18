// rea decompile_all
// name: FUN_00602b40
// address: 0x602b40
// body: available
// range: 0x602b40-0x602c66 inclusive
// range: 0x602c70-0x602ca2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00602b40(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 0x1d34) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d38) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d2c) = 0;
  *(undefined4 *)(in_ECX + 0x1d30) = 0;
  *(undefined4 *)(in_ECX + 0x1d3c) = 0;
  *(undefined4 *)(in_ECX + 0x1ef0) = 0;
  *(undefined4 *)(in_ECX + 0x1e60) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e64) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e68) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e6c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e70) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e78) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e7c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e80) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e88) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e8c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e90) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e94) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e98) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e9c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ea0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ea4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ea8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1eac) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1eb0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1eb4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1eb8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ebc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ec0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ec4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ec8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ecc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ed0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ed4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ed8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1edc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ee0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ee4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ee8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1eec) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ef4) = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x1f08);
  puVar2 = (undefined4 *)(in_ECX + 0x1d40);
  iVar1 = 3;
  do {
    iVar4 = 0xc;
    do {
      *puVar2 = 0xffffffff;
      puVar2[1] = 0;
      puVar2 = puVar2 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(in_ECX + 0x1ef8) = 0;
  *(undefined4 *)(in_ECX + 0x1efc) = 0;
  *(undefined4 *)(in_ECX + 0x1f00) = 0;
  *(undefined4 *)(in_ECX + 0x1f04) = 0;
  return;
}


// rea decompile_all
// name: FUN_00422e20
// address: 0x422e20
// body: available
// range: 0x422e20-0x422f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00422e20(int param_1)

{
  float fVar1;
  uint *puVar2;
  uint uVar3;
  int in_ECX;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) ||
     (*(char *)(*(int *)(param_1 + 8) + 8) != '\x01')) {
    return 0;
  }
  puVar2 = (uint *)**(int **)(param_1 + 0x2c);
  if ((*puVar2 & 0x10001) != 0) {
    *(uint *)(in_ECX + 0x90) = puVar2[4];
    *(uint *)(in_ECX + 0x94) = puVar2[5];
    *(uint *)(in_ECX + 0x98) = puVar2[6];
    uVar3 = puVar2[7];
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 1;
    *(uint *)(in_ECX + 0x9c) = uVar3;
  }
  if ((*puVar2 & 0x20002) != 0) {
    *(uint *)(in_ECX + 0xa0) = puVar2[8];
    *(uint *)(in_ECX + 0xa4) = puVar2[9];
    *(uint *)(in_ECX + 0xa8) = puVar2[10];
    uVar3 = puVar2[0xb];
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 1;
    *(uint *)(in_ECX + 0xac) = uVar3;
  }
  if ((*puVar2 & 0x40004) != 0) {
    fVar1 = (float)puVar2[0xc];
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 1;
    *(float *)(in_ECX + 0xc0) = fVar1 * 0.017453292;
    fVar1 = (float)puVar2[0xd];
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 6;
    *(float *)(in_ECX + 0xe8) = fVar1 * 0.017453292;
  }
  FUN_004134b0(0,0x3f800000,0,0);
  return 1;
}


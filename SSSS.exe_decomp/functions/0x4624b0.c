// rea decompile_all
// name: FUN_004624b0
// address: 0x4624b0
// body: available
// range: 0x4624b0-0x46257a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004624b0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *in_ECX;
  
  if (((param_1 == 0) || (iVar2 = *(int *)(param_1 + 8), iVar2 == 0)) ||
     (*(char *)(iVar2 + 8) != '\x02')) {
    return 0;
  }
  puVar3 = (uint *)**(int **)(param_1 + 0x2c);
  in_ECX[0x10] = (uint)*(byte *)(iVar2 + 9);
  if ((*puVar3 & 0x10001) != 0) {
    *in_ECX = puVar3[4];
    in_ECX[1] = puVar3[5];
    in_ECX[2] = puVar3[6];
    in_ECX[3] = puVar3[7];
  }
  if ((*puVar3 & 0x20002) != 0) {
    in_ECX[4] = puVar3[8];
    in_ECX[5] = puVar3[9];
    in_ECX[6] = puVar3[10];
    in_ECX[7] = puVar3[0xb];
  }
  if ((*puVar3 & 0x40004) != 0) {
    in_ECX[8] = puVar3[0xc];
    in_ECX[9] = puVar3[0xd];
    in_ECX[10] = puVar3[0xe];
    in_ECX[0xb] = puVar3[0xf];
  }
  if ((*puVar3 & 0x80008) != 0) {
    uVar1 = puVar3[0x11];
    in_ECX[0x15] = puVar3[0x10];
    in_ECX[0x16] = uVar1;
    uVar1 = puVar3[0x13];
    in_ECX[0x17] = puVar3[0x12];
    in_ECX[0x18] = uVar1;
  }
  return 1;
}


// rea decompile_all
// name: FUN_00435d60
// address: 0x435d60
// body: available
// range: 0x435d60-0x435dfe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00435d60(byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x50) == 0) || ((param_1 & 1) != 0)) {
    puVar1 = *(undefined4 **)(in_ECX + 0x1c + *(int *)(in_ECX + 0x4c) * 4);
    *(undefined4 **)(in_ECX + 0x2c) = puVar1;
    memset((void *)*puVar1,0,puVar1[2] * puVar1[1] * 0x10);
    *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
    if (*(int *)(in_ECX + 8) != 0) {
      if ((*(byte *)(*(int *)(in_ECX + 8) + 10) & 1) == 0) {
        FUN_004379d0(in_ECX);
      }
      else {
        FUN_004377d0(in_ECX);
      }
      FUN_00436620();
    }
    iVar2 = *(int *)(in_ECX + 0x30);
    if ((((iVar2 != 0) && (iVar2 != 1)) && (iVar2 == 2)) &&
       (puVar3 = (uint *)**(int **)(in_ECX + 0x2c), (*puVar3 & 0x20002) != 0)) {
      puVar3[8] = (uint)((float)puVar3[8] - (float)puVar3[4]);
      puVar3[9] = (uint)((float)puVar3[9] - (float)puVar3[5]);
      puVar3[10] = (uint)((float)puVar3[10] - (float)puVar3[6]);
      puVar3[0xb] = (uint)((float)puVar3[0xb] - (float)puVar3[7]);
    }
    *(undefined4 *)(in_ECX + 0x50) = 1;
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  return 1;
}


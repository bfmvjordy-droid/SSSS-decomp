// rea decompile_all
// name: FUN_00e2cb00
// address: 0xe2cb00
// body: available
// range: 0xe2cb00-0xe2cbec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2cb00(int param_1,char param_2)

{
  char cVar1;
  int in_ECX;
  uint uVar2;
  
  cVar1 = FUN_00e2c110(param_1 + 0x5c);
  if (param_2 != '\0') {
    FUN_00e2c7d0(*(undefined4 *)(param_1 + 0x44),in_ECX + 0x5c);
  }
  if (cVar1 == '\0') {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x44) != 0) {
      do {
        FUN_00e2c310(param_1,uVar2,uVar2);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x44));
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x44);
    if (*(uint *)(in_ECX + 0x44) <= *(uint *)(param_1 + 0x44)) {
      uVar2 = *(uint *)(in_ECX + 0x44);
    }
    if (*(int *)(in_ECX + 0x58) != 0) {
      memcpy(*(void **)(in_ECX + 0x38),*(void **)(param_1 + 0x38),*(int *)(in_ECX + 0x58) * uVar2);
    }
    if (*(int *)(in_ECX + 0x54) != 0) {
      memcpy(*(void **)(in_ECX + 0x2c),*(void **)(param_1 + 0x2c),*(int *)(in_ECX + 0x54) * uVar2);
    }
    if (*(int *)(in_ECX + 0x50) != 0) {
      memcpy(*(void **)(in_ECX + 0x20),*(void **)(param_1 + 0x20),*(int *)(in_ECX + 0x50) * uVar2);
    }
    if (*(int *)(in_ECX + 0x4c) != 0) {
      memcpy(*(void **)(in_ECX + 0x14),*(void **)(param_1 + 0x14),*(int *)(in_ECX + 0x4c) * uVar2);
    }
    if (*(int *)(in_ECX + 0x48) != 0) {
      memcpy(*(void **)(in_ECX + 8),*(void **)(param_1 + 8),*(int *)(in_ECX + 0x48) * uVar2);
      return;
    }
  }
  return;
}


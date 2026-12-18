// rea decompile_all
// name: FUN_0085bde0
// address: 0x85bde0
// body: available
// range: 0x85bde0-0x85bfa4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0085bde0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  
  if ((((*(uint *)(in_ECX + 0x98) < 0x10) || (*(uint *)(in_ECX + 0x9c) < 0x10)) ||
      ((iVar2 = *(int *)(in_ECX + 0xb8), iVar2 != 0 && ((iVar2 < 1 || (0x10 < iVar2)))))) ||
     ((((-1 < *(int *)(in_ECX + 0xcc) && (0x10 < *(int *)(in_ECX + 0xcc))) ||
       (((*(char *)(in_ECX + 0xdc) != '\0' &&
         ((*(int *)(in_ECX + 0x90) == 0 || (*(int *)(in_ECX + 0x94) == 0)))) ||
        (*(int *)(*(int *)(in_ECX + 0x1e8) + 0x24) == 0)))) ||
      ((((((*(int *)(*(int *)(in_ECX + 0x1e8) + 0x2c) == 0 ||
           (*(int *)(*(int *)(in_ECX + 0x1fc) + 0x2c) == 0)) ||
          (*(int *)(*(int *)(in_ECX + 0x220) + 0x2c) == 0)) ||
         ((*(int *)(in_ECX + 0x22c) != 0 && (*(int *)(*(int *)(in_ECX + 0x22c) + 0x2c) == 0)))) ||
        ((*(int *)(in_ECX + 0x228) != 0 && (*(int *)(*(int *)(in_ECX + 0x228) + 0x2c) == 0)))) ||
       ((*(int *)(in_ECX + 0x224) != 0 && (*(int *)(*(int *)(in_ECX + 0x224) + 0x2c) == 0)))))))) {
    return 0;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0xb8)) {
    piVar3 = *(int **)(in_ECX + 0x1f8);
    do {
      if (*(int *)(*piVar3 + 0x24) == 0) {
        return 0;
      }
      if (*(int *)(*piVar3 + 0x2c) == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xb8));
  }
  iVar2 = *(int *)(in_ECX + 0x204);
  if ((((iVar2 != 0) && ((*(int *)(iVar2 + 0x24) == 0 || (*(int *)(iVar2 + 0x2c) == 0)))) ||
      ((*(int *)(in_ECX + 0x208) != 0 && (*(int *)(*(int *)(in_ECX + 0x208) + 0x2c) == 0)))) ||
     ((*(int *)(in_ECX + 0x20c) != 0 && (*(int *)(*(int *)(in_ECX + 0x20c) + 0x2c) == 0)))) {
    return 0;
  }
  if ((*(int *)(in_ECX + 0x210) != 0) && (cVar1 = FUN_008585e0(), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int *)(in_ECX + 0x218) != 0) && (uVar4 = 0, *(int *)(in_ECX + 0xd8) != 0)) {
    do {
      cVar1 = FUN_008585e0();
      if (cVar1 == '\0') {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(in_ECX + 0xd8));
  }
  if (((*(int *)(in_ECX + 0x230) != 0) && (*(int *)(*(int *)(in_ECX + 0x230) + 0x2c) == 0)) ||
     ((*(int *)(in_ECX + 0x238) != 0 && (*(int *)(*(int *)(in_ECX + 0x238) + 0x2c) == 0)))) {
    return 0;
  }
  if ((*(int *)(in_ECX + 0x234) == 0) || (cVar1 = FUN_008585e0(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


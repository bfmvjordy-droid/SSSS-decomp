// rea decompile_all
// name: FUN_009d50e0
// address: 0x9d50e0
// body: available
// range: 0x9d50e0-0x9d5250 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d50e0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  undefined1 uStack_1;
  
  FUN_009d4d20();
  piVar4 = *(int **)(in_ECX + 0xbc);
  while (piVar4 != (int *)(in_ECX + 0xb8)) {
    iVar5 = piVar4[4];
    if (((*(uint *)(iVar5 + 4) >> 1 & 1) == 0) &&
       ((*(uint *)(iVar5 + 4) & 0xfffffffc) + iVar5 == piVar4[5] + -0x10)) {
      piVar2 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar2;
      *(int *)piVar4[1] = *piVar4;
      if (iVar5 == *(int *)(in_ECX + 0x10)) {
        *(int *)(in_ECX + 0x10) = in_ECX + 0xb0;
        *(undefined4 *)(in_ECX + 0x14) = 0;
      }
      else {
        FUN_009d4a50(iVar5);
      }
      (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(piVar4,piVar4[3]);
      piVar4 = piVar2;
    }
    else {
      piVar4 = (int *)piVar4[1];
    }
  }
  if (*(int *)(in_ECX + 0xbc) == in_ECX + 0xb8) {
    *(int *)(in_ECX + 0x10) = in_ECX + 0xb0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x9c) == 0) {
    iVar1 = in_ECX + 0xb0;
    if (*(int *)(in_ECX + 0x10) != iVar1) {
      FUN_009d4990(*(int *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14));
      *(int *)(in_ECX + 0x10) = iVar1;
      *(undefined4 *)(in_ECX + 0x14) = 0;
    }
    piVar4 = *(int **)(in_ECX + 0xbc);
    if (piVar4 != (int *)(in_ECX + 0xb8)) {
      do {
        piVar2 = (int *)(piVar4[5] + -0x10);
        if (((*(byte *)(piVar4[5] + -0xc) & 1) == 0) &&
           ((iVar3 = (int)piVar2 - *piVar2, iVar5 == 0 ||
            ((*(uint *)(iVar5 + 4) & 0xfffffffc) < (*(uint *)(iVar3 + 4) & 0xfffffffc))))) {
          iVar5 = iVar3;
        }
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != (int *)(in_ECX + 0xb8));
      if (iVar5 != 0) {
        FUN_009d4a50(iVar5);
        *(int *)(in_ECX + 0x10) = iVar5;
        *(uint *)(in_ECX + 0x14) = *(uint *)(iVar5 + 4) & 0xfffffffc;
        return;
      }
    }
    *(int *)(in_ECX + 0x10) = iVar1;
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  else if (0x7fff < *(uint *)(in_ECX + 0x14)) {
    FUN_009d4d80(&uStack_1,
                 (*(int *)(in_ECX + 0x10) - *(int *)(*(int *)(in_ECX + 0xbc) + 0x10)) + 0x120);
    return;
  }
  return;
}


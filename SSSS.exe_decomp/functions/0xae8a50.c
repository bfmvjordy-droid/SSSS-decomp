// rea decompile_all
// name: FUN_00ae8a50
// address: 0xae8a50
// body: available
// range: 0xae8a50-0xae8b34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ae8a50(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  byte *pbVar4;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  if (*(char *)(in_ECX + 0x138) != '\0') {
    if (*(int **)(in_ECX + 0x118) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x118) + 0x1c))();
      iStack_14 = *(int *)(in_ECX + 0x110);
      if (0 < iStack_14) {
        iVar3 = 0;
        do {
          pbVar4 = (byte *)(*(int *)(in_ECX + 0x10c) + iVar3);
          if (((pbVar4[4] & 2) != 0) && (-1 < (char)pbVar4[6])) {
            FUN_00aef750((int)(char)pbVar4[6],auStack_10);
            FUN_00af6e80(auStack_10,
                         (uint)pbVar4[2] * 0x10 +
                         *(int *)(*(int *)(in_ECX + 0x128) + 4 + (uint)*pbVar4 * 0xc),uVar2);
          }
          iVar3 = iVar3 + 7;
          iStack_14 = iStack_14 + -1;
        } while (iStack_14 != 0);
      }
      if (*(int *)(in_ECX + 0x118) != 0) {
        FUN_00536040();
      }
      *(undefined4 *)(in_ECX + 0x118) = 0;
    }
    FUN_00ae89d0();
    if (*(char *)(in_ECX + 0x140) != '\0') {
      piVar1 = (int *)(in_ECX + 0x13c);
      *piVar1 = *piVar1 + 1;
      if (*piVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x13c) = 1;
      }
    }
    *(undefined1 *)(in_ECX + 0x138) = 0;
  }
  return;
}


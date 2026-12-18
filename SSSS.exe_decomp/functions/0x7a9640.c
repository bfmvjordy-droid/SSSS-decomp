// rea decompile_all
// name: FUN_007a9640
// address: 0x7a9640
// body: available
// range: 0x7a9640-0x7a9722 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a9640(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(int *)(param_2 + 0xa8) != 0) {
    FUN_00449880();
    if ((*(byte *)(param_2 + 0xa8) & 1) != 0) {
      FUN_007a9580();
    }
    if ((*(byte *)(param_2 + 0xa8) & 1) != 0) {
      FUN_007a95c0(0);
    }
    if ((*(byte *)(param_2 + 0xa8) & 2) != 0) {
      FUN_007a9550();
    }
    if ((*(byte *)(param_2 + 0xa8) & 4) != 0) {
      puVar5 = local_8;
      puVar4 = local_c;
      FUN_00412980(puVar4,puVar5);
      FUN_004138b0(puVar4,puVar5);
      iVar1 = FUN_007a30a0();
      if (((iVar1 == 0) || (iVar1 = FUN_007a24d0(), iVar1 == 0)) ||
         ((*(int *)(param_2 + 0x24) == 0 &&
          ((*(int *)(param_2 + 0x28) == 0 || (iVar1 = FUN_007a24e0(), iVar1 == 0)))))) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      FUN_007a2550(uVar6);
      if ((*(int *)(param_2 + 0x2c) != 0) && (uVar2 = 0, *(int *)(param_2 + 0x2c) != 0)) {
        puVar3 = (undefined4 *)(param_2 + 0x30);
        do {
          FUN_00449640(param_1,puVar3[1],*puVar3);
          uVar2 = uVar2 + 1;
          puVar3 = puVar3 + 3;
        } while (uVar2 < *(uint *)(param_2 + 0x2c));
      }
    }
  }
  return;
}


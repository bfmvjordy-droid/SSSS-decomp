// rea decompile_all
// name: FUN_00402440
// address: 0x402440
// body: available
// range: 0x402440-0x402519 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00402440(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  
  piVar4 = (int *)(param_1 + 0x58);
  local_8 = 10;
  do {
    uVar1 = piVar4[9];
    if (uVar1 != 0) {
      if (*(int *)(uVar1 + 4) != 0) {
        FUN_00401740(piVar4 + -5,*(int *)(uVar1 + 4));
      }
      if (piVar4[-5] == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)(0xffe8 / (ulonglong)(uint)piVar4[-5]);
      }
      iVar2 = *(int *)(uVar1 + 8);
      *piVar4 = *piVar4 - iVar3;
      piVar4[-4] = piVar4[-4] + -0x10000;
      piVar4[-1] = piVar4[-1] + iVar2 * iVar3 + -0x10000;
      (&DAT_02480db0)[uVar1 >> 0x10] = 0;
      if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
        FUN_00402b90(uVar1 & 0xffff0000);
      }
      else {
        FUN_00402af0(uVar1 & 0xffff0000);
      }
      piVar4[9] = 0;
      piVar4[10] = 0;
    }
    piVar4 = piVar4 + 0x10;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    free(*(void **)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    DAT_026b5e24 = 0;
    DAT_026b5e28 = 0;
  }
  return;
}


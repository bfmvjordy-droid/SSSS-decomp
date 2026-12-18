// rea decompile_all
// name: FUN_0049c6b0
// address: 0x49c6b0
// body: available
// range: 0x49c6b0-0x49c7d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049c6b0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  piVar1 = (int *)*param_1;
  piVar3 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*param_1 + 4) = *param_1;
  param_1[1] = 0;
  if (piVar3 != (int *)*param_1) {
    do {
      piVar1 = (int *)*piVar3;
      if (0xf < (uint)piVar3[7]) {
        uVar2 = piVar3[2];
        if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
          FUN_00402b90(uVar2);
        }
        else {
          FUN_00402af0(uVar2);
        }
      }
      piVar3[7] = 0xf;
      piVar3[6] = 0;
      *(undefined1 *)(piVar3 + 2) = 0;
      if ((&DAT_02480db0)[(uint)piVar3 >> 0x10] == '\0') {
        if (DAT_026b5e20 == 0) {
          if ((piVar3 < DAT_026b5e24) || (DAT_026b5e28 <= piVar3)) {
            free((void *)((int)piVar3 + (-0x10 - piVar3[-1])));
          }
        }
        else {
          piVar3 = (int *)((int)piVar3 + (-0x10 - piVar3[-1]));
          if ((piVar3 < DAT_026b5e24) || (DAT_026b5e28 <= piVar3)) {
            FUN_00402220();
          }
          else {
            FUN_00402090();
          }
        }
      }
      else if (DAT_026b5e20 != 0) {
        uVar2 = 4;
        uVar4 = 0x10;
        do {
          if (*(uint *)(((uint)piVar3 & 0xffff0000) + 0xfff0) <= uVar4) break;
          uVar2 = uVar2 + 1;
          uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
        } while (uVar2 < 0xd);
        FUN_00401890(piVar3);
      }
      piVar3 = piVar1;
    } while (piVar1 != (int *)*param_1);
  }
  return;
}


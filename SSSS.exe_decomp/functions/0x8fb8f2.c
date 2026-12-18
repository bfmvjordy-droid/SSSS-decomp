// rea decompile_all
// name: FUN_008fb8f2
// address: 0x8fb8f2
// body: available
// range: 0x8fb8f2-0x8fba06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fb8f2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int local_8;
  
  if (DAT_01ff49e4 == (int *)0x0) {
    FUN_0091ebbb(1,"W2012010602:criAtomExCategroy is already removed or finalized.");
  }
  else if ((param_1 != 1) || (DAT_01ff49e4 != (int *)&DAT_01ff49a8)) {
    local_8 = 0;
    piVar6 = DAT_01ff49e4;
    if (0 < DAT_01ff49e4[10]) {
      iVar7 = 0;
      do {
        FUN_008ebac8(*(undefined4 *)(piVar6[3] + 0xc + iVar7));
        piVar6 = DAT_01ff49e4;
        while (piVar2 = *(int **)(piVar6[3] + 0xa0 + iVar7), piVar2 != (int *)0x0) {
          piVar1 = (int *)(piVar6[3] + 0xa0 + iVar7);
          *piVar1 = *(int *)(*piVar1 + 4);
          if (*(int *)(piVar6[3] + 0xa0 + iVar7) == 0) {
            *(undefined4 *)(piVar6[3] + 0xa4 + iVar7) = 0;
          }
          piVar2[1] = 0;
          piVar1 = (int *)(piVar6[3] + 0xa8 + iVar7);
          *piVar1 = *piVar1 + -1;
          if (piVar2 == (int *)0x0) break;
          iVar3 = *piVar2;
          *piVar2 = 0;
          iVar4 = *(int *)(iVar3 + 0xc);
          if (iVar4 != 0) {
            FUN_008ebac8(iVar4);
            *(undefined4 *)(iVar3 + 0xc) = 0;
            piVar6 = DAT_01ff49e4;
          }
        }
        local_8 = local_8 + 1;
        iVar7 = iVar7 + 0xc4;
      } while (local_8 < piVar6[10]);
    }
    while (piVar2 = (int *)*piVar6, piVar2 != (int *)0x0) {
      iVar7 = piVar2[1];
      *piVar6 = iVar7;
      if (iVar7 == 0) {
        piVar6[1] = 0;
      }
      piVar2[1] = 0;
      piVar6[2] = piVar6[2] + -1;
      if (piVar2 == (int *)0x0) break;
      iVar7 = *piVar2;
      while (puVar5 = *(undefined4 **)(iVar7 + 8), puVar5 != (undefined4 *)0x0) {
        iVar3 = puVar5[1];
        *(int *)(iVar7 + 8) = iVar3;
        if (iVar3 == 0) {
          *(undefined4 *)(iVar7 + 0xc) = 0;
        }
        puVar5[1] = 0;
        *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + -1;
        if (puVar5 == (undefined4 *)0x0) break;
        *puVar5 = 0;
      }
      *piVar2 = 0;
    }
    DAT_01ff49e4 = (int *)&DAT_01ff49a8;
  }
  return;
}


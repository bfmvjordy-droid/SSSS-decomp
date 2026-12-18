// rea decompile_all
// name: FUN_007b8650
// address: 0x7b8650
// body: available
// range: 0x7b8650-0x7b8713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007b8650(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  
  FUN_007b0780();
  iVar4 = FUN_00437fa0();
  if (iVar4 != 0) {
    uVar5 = FUN_00437e70();
    iVar11 = 0;
    if (*(short *)(iVar4 + 0x10) != 0) {
      do {
        FUN_00437e80(iVar11,uVar5);
        iVar6 = FUN_00437e40();
        if (iVar6 != 0) {
          pcVar8 = (char *)(iVar6 + 0xb);
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          if ((int)pcVar8 - (iVar6 + 0xc) == 0xd) {
            uVar9 = 10;
            piVar2 = (int *)(iVar6 + 0xe);
            piVar3 = (int *)"_CAM_THROW";
            do {
              piVar10 = piVar3;
              piVar7 = piVar2;
              if (*piVar10 != *piVar7) goto LAB_007b86f8;
              uVar9 = uVar9 - 4;
              piVar2 = piVar7 + 1;
              piVar3 = piVar10 + 1;
            } while (3 < uVar9);
            if ((uVar9 == 0) ||
               (((char)piVar7[1] == (char)piVar10[1] &&
                ((uVar9 < 2 ||
                 ((*(char *)((int)piVar7 + 5) == *(char *)((int)piVar10 + 5) &&
                  ((uVar9 < 3 || (*(char *)((int)piVar7 + 6) == *(char *)((int)piVar10 + 6))))))))))
               ) {
              return iVar11;
            }
          }
        }
LAB_007b86f8:
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)(uint)*(ushort *)(iVar4 + 0x10));
    }
  }
  return -1;
}


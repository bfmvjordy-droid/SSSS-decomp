// rea decompile_all
// name: FUN_008a7060
// address: 0x8a7060
// body: available
// range: 0x8a7060-0x8a715c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a7060(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (param_1[1] != 0) {
    do {
      piVar5 = *(int **)(param_1[3] + uVar7 * 8);
      if (*(int *)(param_1[3] + 4 + uVar7 * 8) != 0) {
        piVar6 = piVar5;
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == piVar5) goto LAB_008a7152;
        } while (piVar6[9] == piVar5[9]);
        piVar5 = (int *)piVar6[1];
        piVar3 = piVar5;
        do {
          while( true ) {
            piVar4 = piVar3;
            do {
              piVar4 = (int *)piVar4[1];
              if (piVar4 == piVar5) goto LAB_008a70e1;
            } while (piVar4[9] == piVar3[9]);
            iVar1 = piVar3[9];
            if (*(int *)((int)piVar6 + 0x24) < iVar1) break;
            if (iVar1 < piVar4[9]) goto LAB_008a70d0;
LAB_008a70db:
            piVar6 = (int *)*piVar4;
            piVar3 = piVar4;
          }
          if (piVar4[9] < iVar1) {
LAB_008a70d0:
            do {
              piVar3[4] = piVar3[4] | 0x40;
              piVar3 = (int *)piVar3[1];
            } while (piVar3 != piVar4);
            goto LAB_008a70db;
          }
          piVar6 = (int *)*piVar4;
          piVar3 = piVar4;
        } while( true );
      }
LAB_008a70e1:
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_1[1]);
  }
  uVar7 = 0;
  do {
    if (*param_1 <= uVar7) {
      return;
    }
    piVar3 = (int *)(uVar7 * 0x30 + param_1[2]);
    uVar2 = piVar3[4];
    piVar5 = piVar3;
    piVar6 = piVar3;
    if ((uVar2 & 0x40) != 0) {
      do {
        piVar5 = (int *)*piVar5;
        if (piVar5 == piVar3) goto LAB_008a7152;
      } while (piVar5[10] == piVar3[10]);
      do {
        piVar6 = (int *)piVar6[1];
        if (piVar6 == piVar3) goto LAB_008a7152;
      } while (piVar6[10] == piVar3[10]);
    }
    iVar1 = piVar3[10];
    if ((piVar5[10] < iVar1) && (iVar1 < piVar6[10])) {
      piVar3[4] = uVar2 | 0x80;
      uVar7 = uVar7 + 1;
    }
    else {
      if ((iVar1 < piVar5[10]) && (piVar6[10] < iVar1)) {
        piVar3[4] = uVar2 | 0x100;
      }
LAB_008a7152:
      uVar7 = uVar7 + 1;
    }
  } while( true );
}


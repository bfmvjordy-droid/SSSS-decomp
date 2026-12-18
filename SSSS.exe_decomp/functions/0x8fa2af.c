// rea decompile_all
// name: FUN_008fa2af
// address: 0x8fa2af
// body: available
// range: 0x8fa2af-0x8fa378 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_008fa2af(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar5 = param_1;
  param_1 = 0;
  piVar4 = *(int **)(iVar5 + 0x14);
  do {
    while( true ) {
      if (piVar4 == (int *)0x0) {
        *param_4 = param_1;
        return *(int *)(iVar5 + 0x1c) != 0;
      }
      iVar1 = *piVar4;
      iVar6 = FUN_008f998b(iVar1,iVar5,param_2,param_3,&param_1);
      if (iVar6 == 0) break;
      piVar4 = (int *)piVar4[1];
    }
    piVar2 = (int *)piVar4[1];
    piVar7 = *(int **)(iVar5 + 0x14);
    if (piVar4 == piVar7) {
      iVar6 = piVar7[1];
      *(int *)(iVar5 + 0x14) = iVar6;
      if (iVar6 == 0) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
      }
    }
    else if (piVar7 != (int *)0x0) {
      do {
        piVar3 = (int *)piVar7[1];
        if (piVar3 == piVar4) break;
        piVar7 = piVar3;
      } while (piVar3 != (int *)0x0);
      if ((piVar7 != (int *)0x0) &&
         (piVar7[1] = *(int *)(piVar7[1] + 4), piVar4 == *(int **)(iVar5 + 0x18))) {
        *(int **)(iVar5 + 0x18) = piVar7;
      }
    }
    piVar4[1] = 0;
    *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + -1;
    if (*(int *)(iVar5 + 0x24) == iVar1) {
      if (*(int *)(iVar5 + 0x1c) != 0) {
        FUN_0091ebbb(1,"W2012021700:Some sounds are still playing when current block was gone.");
      }
      *(undefined4 *)(iVar5 + 0x24) = 0;
    }
    FUN_008f6a18(iVar1);
    piVar4 = piVar2;
  } while( true );
}


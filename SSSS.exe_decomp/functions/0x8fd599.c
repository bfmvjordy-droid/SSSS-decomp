// rea decompile_all
// name: FUN_008fd599
// address: 0x8fd599
// body: available
// range: 0x8fd599-0x8fd68e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fd599(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[1];
    *(int *)(param_1 + 0xc) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    piVar1[1] = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    while (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      if (*piVar1 == 2) {
        iVar3 = FUN_008f46a5(piVar1[3]);
        if (iVar3 != 0) {
          FUN_008f4f44(iVar3,0);
        }
      }
      else if (*piVar1 == 6) {
        iVar3 = FUN_008f46a5(piVar1[3]);
        if (iVar3 != 0) {
          FUN_008f4781(iVar3,piVar1[5],0);
        }
        *(undefined4 *)(piVar1[5] + 0x18) = 0;
      }
      FUN_008fd323(piVar1);
      piVar1 = *(int **)(param_1 + 0xc);
      if (piVar1 == (int *)0x0) break;
      iVar3 = piVar1[1];
      *(int *)(param_1 + 0xc) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      piVar1[1] = 0;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
  }
  do {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    if (puVar2 == (undefined4 *)0x0) {
LAB_008fd659:
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + 1U & 0xffff;
      iVar3 = DAT_01ff4a08;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      DAT_01ff4a08 = param_1;
      if (iVar3 == 0) {
        DAT_01ff4a04 = param_1;
      }
      else {
        *(undefined4 *)(param_1 + 4) = 0;
        *(int *)(iVar3 + 4) = param_1;
      }
      DAT_01ff4a0c = DAT_01ff4a0c + 1;
      return;
    }
    iVar3 = puVar2[1];
    *(int *)(param_1 + 0x18) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    puVar2[1] = 0;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    if (puVar2 == (undefined4 *)0x0) goto LAB_008fd659;
    FUN_008fd29e(*puVar2);
  } while( true );
}


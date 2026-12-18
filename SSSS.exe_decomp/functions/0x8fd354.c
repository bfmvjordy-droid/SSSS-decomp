// rea decompile_all
// name: FUN_008fd354
// address: 0x8fd354
// body: available
// range: 0x8fd354-0x8fd41e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fd354(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1;
  param_1 = *(int *)(param_1 + 0x14);
  if (0 < param_1) {
    do {
      piVar2 = *(int **)(iVar3 + 0xc);
      if (piVar2 != (int *)0x0) {
        iVar4 = piVar2[1];
        *(int *)(iVar3 + 0xc) = iVar4;
        if (iVar4 == 0) {
          *(undefined4 *)(iVar3 + 0x10) = 0;
        }
        piVar2[1] = 0;
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
      }
      piVar2 = (int *)*piVar2;
      iVar4 = *piVar2;
      if (*param_2 != iVar4) goto LAB_008fd392;
      if (iVar4 == 1) {
LAB_008fd3aa:
        iVar4 = FUN_008f46a5(piVar2[3]);
        if (iVar4 != 0) {
          FUN_008f4f44(iVar4,0);
        }
LAB_008fd3c1:
        FUN_008fd323(piVar2);
      }
      else {
        if (iVar4 == 6) {
          if (*(short *)(piVar2[5] + 0x14) == *(short *)(param_2[5] + 0x14)) {
            *(undefined4 *)(piVar2[5] + 0x18) = 0;
            goto LAB_008fd3c1;
          }
        }
        else if (iVar4 == 7) goto LAB_008fd3aa;
LAB_008fd392:
        piVar1 = piVar2 + 1;
        if (*(int *)(iVar3 + 0x10) == 0) {
          *(int **)(iVar3 + 0xc) = piVar1;
        }
        else {
          piVar2[2] = 0;
          *(int **)(*(int *)(iVar3 + 0x10) + 4) = piVar1;
        }
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
        *(int **)(iVar3 + 0x10) = piVar1;
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  piVar2 = param_2 + 1;
  if (*(int *)(iVar3 + 0x10) == 0) {
    *(int **)(iVar3 + 0xc) = piVar2;
  }
  else {
    param_2[2] = 0;
    *(int **)(*(int *)(iVar3 + 0x10) + 4) = piVar2;
  }
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  *(int **)(iVar3 + 0x10) = piVar2;
  return;
}


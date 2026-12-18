// rea decompile_all
// name: FUN_008d8437
// address: 0x8d8437
// body: available
// range: 0x8d8437-0x8d8516 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d8437(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  
  for (iVar1 = param_1[2]; iVar1 != 0; iVar1 = iVar1 + -1) {
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      iVar5 = piVar2[1];
      *param_1 = iVar5;
      if (iVar5 == 0) {
        param_1[1] = 0;
      }
      piVar2[1] = 0;
      param_1[2] = param_1[2] + -1;
    }
    puVar3 = (undefined4 *)*piVar2;
    FUN_00901eca(*puVar3);
    FUN_00e6bc26();
    uVar4 = FUN_00e6bc26();
    if (uVar4 < 3) {
      uVar4 = 2;
    }
    iVar5 = puVar3[1] - uVar4;
    puVar3[2] = iVar5;
    if (iVar5 < 1) {
      if (iVar5 < 0) {
        if (*(int *)(unaff_EBX + 0x48) == 0) {
          *(int **)(unaff_EBX + 0x44) = piVar2;
        }
        else {
          piVar2[1] = 0;
          *(int **)(*(int *)(unaff_EBX + 0x48) + 4) = piVar2;
        }
        *(int *)(unaff_EBX + 0x4c) = *(int *)(unaff_EBX + 0x4c) + 1;
        *(int **)(unaff_EBX + 0x48) = piVar2;
      }
      else {
        if (*(int *)(unaff_EBX + 0x54) == 0) {
          *(int **)(unaff_EBX + 0x50) = piVar2;
        }
        else {
          piVar2[1] = 0;
          *(int **)(*(int *)(unaff_EBX + 0x54) + 4) = piVar2;
        }
        *(int *)(unaff_EBX + 0x58) = *(int *)(unaff_EBX + 0x58) + 1;
        *(int **)(unaff_EBX + 0x54) = piVar2;
      }
    }
    else {
      if (*(int *)(unaff_EBX + 0x3c) == 0) {
        *(int **)(unaff_EBX + 0x38) = piVar2;
      }
      else {
        piVar2[1] = 0;
        *(int **)(*(int *)(unaff_EBX + 0x3c) + 4) = piVar2;
      }
      *(int *)(unaff_EBX + 0x40) = *(int *)(unaff_EBX + 0x40) + 1;
      *(int **)(unaff_EBX + 0x3c) = piVar2;
    }
  }
  return;
}


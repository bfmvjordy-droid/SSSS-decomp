// rea decompile_all
// name: FUN_008d8521
// address: 0x8d8521
// body: available
// range: 0x8d8521-0x8d8640 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008d8521(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  
  uVar1 = *unaff_EBX;
  while (puVar2 = *(undefined4 **)(unaff_ESI + 0x20), puVar2 != (undefined4 *)0x0) {
    iVar5 = puVar2[1];
    *(int *)(unaff_ESI + 0x20) = iVar5;
    if (iVar5 == 0) {
      *(undefined4 *)(unaff_ESI + 0x24) = 0;
    }
    else {
      *(undefined4 *)(iVar5 + 8) = 0;
    }
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(int *)(unaff_ESI + 0x28) = *(int *)(unaff_ESI + 0x28) + -1;
    if (puVar2 == (undefined4 *)0x0) break;
    FUN_00902a14(uVar1,*puVar2);
    unaff_EBX[2] = unaff_EBX[2] + 1;
    unaff_EBX[1] = unaff_EBX[1] + 1;
    if (unaff_EBX[2] == 0) {
      return param_1;
    }
  }
  do {
    if (param_1 == 0) {
      return 0;
    }
    if (*(int **)(unaff_ESI + 0x38) == (int *)0x0) {
      return param_1;
    }
    puVar2 = (undefined4 *)**(int **)(unaff_ESI + 0x38);
    uVar3 = *puVar2;
    do {
      if (puVar2[2] == 0) {
        iVar5 = *(int *)(unaff_ESI + 0x38);
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 4);
          *(int *)(unaff_ESI + 0x38) = iVar4;
          if (iVar4 == 0) {
            *(undefined4 *)(unaff_ESI + 0x3c) = 0;
          }
          *(undefined4 *)(iVar5 + 4) = 0;
          *(int *)(unaff_ESI + 0x40) = *(int *)(unaff_ESI + 0x40) + -1;
        }
        if (*(int *)(unaff_ESI + 0x54) == 0) {
          *(int *)(unaff_ESI + 0x50) = iVar5;
        }
        else {
          *(undefined4 *)(iVar5 + 4) = 0;
          *(int *)(*(int *)(unaff_ESI + 0x54) + 4) = iVar5;
        }
        *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + 1;
        *(int *)(unaff_ESI + 0x54) = iVar5;
LAB_008d862e:
        param_1 = param_1 + -1;
        break;
      }
      iVar5 = FUN_00902a3d(uVar3);
      if (iVar5 == 0) {
        iVar5 = *(int *)(unaff_ESI + 0x38);
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 4);
          *(int *)(unaff_ESI + 0x38) = iVar4;
          if (iVar4 == 0) {
            *(undefined4 *)(unaff_ESI + 0x3c) = 0;
          }
          *(undefined4 *)(iVar5 + 4) = 0;
          *(int *)(unaff_ESI + 0x40) = *(int *)(unaff_ESI + 0x40) + -1;
        }
        if (*(int *)(unaff_ESI + 0x3c) == 0) {
          *(int *)(unaff_ESI + 0x38) = iVar5;
        }
        else {
          *(undefined4 *)(iVar5 + 4) = 0;
          *(int *)(*(int *)(unaff_ESI + 0x3c) + 4) = iVar5;
        }
        *(int *)(unaff_ESI + 0x40) = *(int *)(unaff_ESI + 0x40) + 1;
        *(int *)(unaff_ESI + 0x3c) = iVar5;
        goto LAB_008d862e;
      }
      puVar2[2] = puVar2[2] + -1;
      puVar2[1] = puVar2[1] + -1;
      FUN_00902a14(uVar1,iVar5);
      unaff_EBX[2] = unaff_EBX[2] + 1;
      unaff_EBX[1] = unaff_EBX[1] + 1;
    } while (unaff_EBX[2] != 0);
  } while( true );
}


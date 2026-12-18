// rea decompile_all
// name: FUN_004baea0
// address: 0x4baea0
// body: available
// range: 0x4baea0-0x4baebc inclusive
// range: 0x4baec0-0x4bb041 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004baea0(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int unaff_EDI;
  int local_14;
  
  iVar6 = 0;
  if (*(char *)(unaff_EDI + 0x655) != '\0') {
    local_14 = 0;
    do {
      piVar1 = (int *)(local_14 + 0x60 + *(int *)(unaff_EDI + 0xa68));
      piVar2 = (int *)(*(int *)(unaff_EDI + 0xa6c) + 0x60 + local_14);
      if (piVar2[1] != piVar1[1]) {
        piVar2[1] = piVar1[1];
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,1,(char)piVar1[1]);
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,2,*(undefined1 *)((int)piVar1 + 5));
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,3,*(undefined1 *)((int)piVar1 + 6));
      }
      if (*piVar2 != *piVar1) {
        *piVar2 = *piVar1;
        uVar3 = *(undefined1 *)((int)piVar1 + 1);
        uVar4 = *(undefined1 *)((int)piVar1 + 2);
        uVar5 = (undefined1)*piVar1;
        if (*(char *)((int)piVar1 + 3) != '\0') {
          uVar5 = 3;
          uVar3 = 2;
          uVar4 = 2;
        }
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,6,uVar5);
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,5,uVar3);
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,7,uVar4);
      }
      if (piVar2[2] != piVar1[2]) {
        piVar2[2] = piVar1[2];
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,10,piVar1[2]);
      }
      if ((float)piVar1[3] != (float)piVar2[3]) {
        piVar2[3] = piVar1[3];
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,8,piVar1[3]);
      }
      if (piVar2[4] != piVar1[4]) {
        piVar2[4] = piVar1[4];
        (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x114))
                  (*(int **)(unaff_EDI + 0x49c),iVar6,4,piVar1[4]);
      }
      iVar6 = iVar6 + 1;
      local_14 = local_14 + 0x14;
    } while (iVar6 < (int)(uint)*(byte *)(unaff_EDI + 0x655));
  }
  return;
}


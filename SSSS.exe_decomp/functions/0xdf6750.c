// rea decompile_all
// name: FUN_00df6750
// address: 0xdf6750
// body: available
// range: 0xdf6750-0xdf68a4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df6750(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int unaff_EBX;
  int *unaff_EDI;
  undefined4 uVar4;
  undefined1 uStack_6;
  undefined1 uStack_5;
  int iStack_4;
  
  if (*(int *)(*(int *)(in_ECX + 0x20) + 8) != 0) {
    iVar2 = *param_1;
    iVar1 = iVar2;
    for (iVar3 = *(int *)(iVar2 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
      iVar2 = iVar1;
      iVar1 = iVar3;
    }
    uVar4 = *(undefined4 *)(iVar2 + 4);
    if (*(int *)(in_ECX + 8) + 0x10 != iVar1) {
      iVar2 = param_1[1];
      iVar1 = iVar2;
      for (iVar3 = *(int *)(iVar2 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
        iVar2 = iVar1;
        iVar1 = iVar3;
      }
      uVar4 = *(undefined4 *)(iVar2 + 4);
    }
    iVar2 = (**(code **)(*(int *)param_1[9] + 0x38))();
    if (iVar2 == 0) {
      iStack_4 = *(int *)(in_ECX + 8);
      iVar2 = *(int *)(param_1[9] + 0x58);
      if (iVar2 == iStack_4) {
        iVar1 = *(int *)(param_1[9] + 0x5c);
        iStack_4 = in_ECX + -8;
        FUN_00df8f30(&uStack_5,uVar4,iVar1);
        iVar3 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x20) + 0x28) + 0x10))
                          (iVar2,iVar1,uVar4,&uStack_5);
        if ((iVar3 == 1) || (iVar3 != 2)) {
          (**(code **)(*unaff_EDI + 0x10))
                    ((int)register0x00000010 + -0x15,
                     *(uint *)(iVar2 + 0xd0) < *(uint *)(iVar1 + 0xd0),
                     *(undefined4 *)(unaff_EBX + 0x18));
          return;
        }
      }
      else {
        FUN_00df8f30(&uStack_5,uVar4,iVar2);
        iVar1 = iStack_4;
        iVar3 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x20) + 0x28) + 0x10))
                          (iStack_4,iVar2,uVar4,&uStack_5);
        if ((iVar3 == 1) || (iVar3 != 2)) {
          (**(code **)(*(int *)(in_ECX + -8) + 0x10))
                    ((int)register0x00000010 + -0x15,
                     *(uint *)(iVar1 + 0xd0) < *(uint *)(iVar2 + 0xd0),
                     *(undefined4 *)(unaff_EBX + 0x18));
        }
      }
    }
  }
  return;
}


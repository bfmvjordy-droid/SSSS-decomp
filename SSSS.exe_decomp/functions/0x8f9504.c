// rea decompile_all
// name: FUN_008f9504
// address: 0x8f9504
// body: available
// range: 0x8f9504-0x8f9646 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f9504(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined2 *in_EAX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  
  if ((*(short *)(in_ECX + 0xe4) != -1) &&
     (iVar3 = FUN_008e848a(*(undefined4 *)(*(int *)(in_EAX + 0x20) + 0x4c),
                           *(undefined4 *)(in_ECX + 0xdc)), iVar3 != 0)) {
    piVar2 = *(int **)(in_ECX + 0x20);
    iVar3 = 0;
    piVar6 = piVar2;
    if (piVar2 != (int *)0x0) {
      do {
        piVar1 = piVar6 + 1;
        if (*(int *)(*piVar6 + 8) == 2) {
          iVar3 = iVar3 + 1;
        }
        piVar6 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
      if (0 < iVar3) {
        while (piVar2 != (int *)0x0) {
          iVar3 = *piVar2;
          piVar2 = (int *)piVar2[1];
          if (((*(int *)(iVar3 + 8) == 2) &&
              (iVar3 = FUN_008f7b47(*(undefined4 *)(iVar3 + 0x10)), iVar3 != 0)) &&
             (*(char *)(*(int *)(iVar3 + 4) + 0x7f) == '\0')) {
            FUN_008fd41f(*(undefined4 *)(*(int *)(in_EAX + 0x20) + 0x74));
          }
        }
        return;
      }
    }
    iVar3 = FUN_008dbce1(*(undefined4 *)(*(int *)(in_EAX + 0x20) + 0x78));
    if ((iVar3 == 0) &&
       (((iVar3 = FUN_008f4c15(*(undefined4 *)(in_EAX + 0x20)), iVar3 == 0 ||
         (iVar4 = FUN_008f6359(*(undefined4 *)(iVar3 + 0x50)), iVar4 == 0)) ||
        ((iVar4 = FUN_008f658b(iVar4), iVar4 == 0 || (iVar4 = FUN_008f7c36(iVar4), iVar4 < 2)))))) {
      uVar5 = FUN_008f4679(iVar3);
      iVar3 = FUN_008d5cab(uVar5);
      if (iVar3 != 0) {
        iVar4 = FUN_008f10bd();
        if (iVar4 != 0) {
          FUN_008e7a92(*(undefined4 *)(*(int *)(in_EAX + 0x14) + 0xc),0x73,iVar3);
        }
        *in_EAX = *(undefined2 *)(in_ECX + 0xe4);
        *(int *)(in_EAX + 0xe) = in_ECX;
        *(undefined1 *)((int)in_EAX + 5) = 0;
        in_EAX[0x3c] = *(undefined2 *)(in_ECX + 0xd4);
        FUN_008f7f0f(0,param_1,*(undefined4 *)(in_ECX + 0xe0));
      }
    }
  }
  return;
}


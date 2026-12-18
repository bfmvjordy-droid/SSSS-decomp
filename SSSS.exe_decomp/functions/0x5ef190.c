// rea decompile_all
// name: FUN_005ef190
// address: 0x5ef190
// body: available
// range: 0x5ef190-0x5ef291 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ef190(void)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    iVar4 = *(int *)(in_ECX + 0x18);
    if (iVar4 != -1) {
      if (*(int *)(in_ECX + 0x14) != 0) {
        cVar2 = FUN_005ef130();
        if ((cVar2 != '\0') &&
           ((iVar4 = *(int *)(in_ECX + 0x20), iVar4 != -1 ||
            (iVar4 = *(int *)(in_ECX + 0x24), iVar4 != -1)))) {
          FUN_005eee20(iVar4);
        }
        (**(code **)(**(int **)(in_ECX + 0x14) + 8))();
        if (*(undefined4 **)(in_ECX + 0x14) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(in_ECX + 0x14))(1);
        }
        *(undefined4 *)(in_ECX + 0x14) = 0;
        *(undefined4 *)(in_ECX + 0x1c) = 2;
        return;
      }
      *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x10);
      *(int *)(in_ECX + 0x10) = iVar4;
      *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
      if (((iVar4 != -1) && (*(int *)(in_ECX + 4) != 0)) && (uVar5 = 0, *(int *)(in_ECX + 8) != 0))
      {
        do {
          if ((*(int *)(in_ECX + 0x10) == *(int *)(*(int *)(in_ECX + 4) + uVar5 * 8)) &&
             (pcVar1 = *(code **)(*(int *)(in_ECX + 4) + uVar5 * 8 + 4), pcVar1 != (code *)0x0)) {
            piVar3 = (int *)(*pcVar1)();
            *(int **)(in_ECX + 0x14) = piVar3;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))();
              break;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(in_ECX + 8));
      }
    }
    if (*(int *)(in_ECX + 0x14) != 0) {
      FUN_00720040();
      FUN_00720400();
      FUN_005ee3d0();
      FUN_005ee440();
                    /* WARNING: Could not recover jumptable at 0x005ef277. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(in_ECX + 0x14) + 0xc))();
      return;
    }
  }
  else {
    FUN_007da600();
    iVar4 = FUN_007d8fc0();
    if (iVar4 == 0) {
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
      return;
    }
  }
  return;
}


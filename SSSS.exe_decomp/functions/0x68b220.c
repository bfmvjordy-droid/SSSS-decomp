// rea decompile_all
// name: FUN_0068b220
// address: 0x68b220
// body: available
// range: 0x68b220-0x68b3a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068b220(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  piVar2 = (int *)FUN_00680ef0();
  piVar3 = (int *)FUN_00681d30();
  if (*(int **)(in_ECX + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x78) + 4))();
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  if (*(int **)(in_ECX + 0x74) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x74) + 0x1c))();
    if (iVar4 == 0) {
      (**(code **)(**(int **)(in_ECX + 0x74) + 0x18))();
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x74) + 4))();
    *(undefined4 *)(in_ECX + 0x74) = 0;
    return;
  }
  if (*(int **)(in_ECX + 0x70) == (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x3c))();
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*piVar3 + 0x38))();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 0x34))();
        return;
      }
    }
    else {
      if ((*(int *)(in_ECX + 0x1f8) == 0) && (iVar4 = (**(code **)(*piVar2 + 0x38))(), iVar4 == 0))
      {
        iVar4 = (**(code **)(*piVar2 + 0x34))();
        if (iVar4 == 0) {
          (**(code **)(*piVar2 + 0x30))();
          return;
        }
        return;
      }
      puVar1 = *(undefined4 **)(in_ECX + 0x84);
      *(undefined4 *)(in_ECX + 0x58) = 0;
      *(undefined4 *)(in_ECX + 0x6c) = 0;
      *(undefined4 *)(in_ECX + 0x7c) = 0;
      *(undefined4 *)(in_ECX + 0x80) = 0;
      if (puVar1 != (undefined4 *)0x0) {
        if (puVar1[-1] == 0) {
          FUN_00404860(puVar1 + -1);
        }
        else {
          (**(code **)*puVar1)(3);
        }
        *(undefined4 *)(in_ECX + 0x84) = 0;
      }
      *(undefined4 *)(in_ECX + 0x88) = 0;
      FUN_0068d870(0);
      FUN_0068d2e0(0);
      *(undefined4 *)(in_ECX + 0x138) = 0;
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
      FUN_0068a9d0(&LAB_0068a300);
      *(undefined4 *)(in_ECX + 0x1e4) = 9;
    }
  }
  else {
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x2c))();
    if (iVar4 != 0) {
      (**(code **)(**(int **)(in_ECX + 0x70) + 4))();
      *(undefined4 *)(in_ECX + 0x70) = 0;
      return;
    }
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x28))();
    if (iVar4 == 0) {
      (**(code **)(**(int **)(in_ECX + 0x70) + 0x24))();
      return;
    }
  }
  return;
}


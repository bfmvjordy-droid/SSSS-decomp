// rea decompile_all
// name: FUN_00e47a10
// address: 0xe47a10
// body: available
// range: 0xe47a10-0xe47abc inclusive
// range: 0xe47ac0-0xe47baa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e47a10(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  undefined8 uVar6;
  
  param_1 = *(int *)(in_ECX + 0x14) * param_1;
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 4))();
  switch(*puVar1) {
  case 2:
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x14)) {
      do {
        uVar2 = (**(code **)(*param_2 + 0x44))(iVar4);
        (**(code **)(**(int **)(in_ECX + 0x10) + 0x48))(param_1 + iVar4,uVar2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x14));
      return;
    }
    break;
  case 3:
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x14)) {
      do {
        fVar5 = (float10)(**(code **)(*param_2 + 0x3c))(iVar4);
        (**(code **)(**(int **)(in_ECX + 0x10) + 0x40))(param_1 + iVar4,(float)fVar5);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x14));
      return;
    }
    break;
  case 4:
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x14)) {
      do {
        iVar3 = (**(code **)(*param_2 + 0x9c))();
        if (iVar3 == 0) {
          uVar2 = (**(code **)(*param_2 + 0x44))();
          (**(code **)(**(int **)(in_ECX + 0x10) + 0x48))(param_1 + iVar4,uVar2);
        }
        else {
          uVar6 = (**(code **)(*param_2 + 0x4c))(iVar4);
          (**(code **)(**(int **)(in_ECX + 0x10) + 0x50))(param_1 + iVar4,uVar6);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x14));
    }
    break;
  case 5:
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x14)) {
      do {
        uVar2 = (**(code **)(*param_2 + 0x34))(iVar4);
        (**(code **)(**(int **)(in_ECX + 0x10) + 0x38))(param_1 + iVar4,uVar2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x14));
      return;
    }
    break;
  case 6:
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x14)) {
      do {
        uVar2 = (**(code **)(*param_2 + 0x54))(iVar4);
        (**(code **)(**(int **)(in_ECX + 0x10) + 0x58))(param_1 + iVar4,uVar2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x14));
      return;
    }
    break;
  case 7:
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x14)) {
      do {
        uVar2 = (**(code **)(*param_2 + 0x54))(iVar4);
        (**(code **)(**(int **)(in_ECX + 0x10) + 0x58))(param_1 + iVar4,uVar2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x14));
      return;
    }
  }
  return;
}


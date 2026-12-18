// rea decompile_all
// name: FUN_007b5550
// address: 0x7b5550
// body: available
// range: 0x7b5550-0x7b5742 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b5550(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  switch(param_2) {
  case 0:
    FUN_007b5230(&param_1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x40))();
    uVar3 = (**(code **)(*param_1 + 0x9c))();
    if ((uVar3 & 0x10000) != 0) {
      return;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*piVar2 + 0x98))();
    if (iVar4 == 0) {
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x38) + 4))(param_1,0xffffffff,0,0);
    uVar1 = (**(code **)(*piVar2 + 0x1c))();
    FUN_007b4e90(uVar1);
    FUN_004639b0();
    return;
  case 1:
    FUN_007b5230(&param_1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x40))();
    uVar3 = (**(code **)(*param_1 + 0x9c))();
    if ((uVar3 & 0x10000) != 0) {
      return;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*piVar2 + 0x98))();
    if (iVar4 == 0) {
      return;
    }
    piVar2 = *(int **)(in_ECX + 0x24);
    break;
  case 2:
    FUN_007b5230(&param_1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x40))();
    uVar3 = (**(code **)(*param_1 + 0x9c))();
    if ((uVar3 & 0x10000) != 0) {
      return;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*piVar2 + 0x98))();
    if (iVar4 == 0) {
      return;
    }
    piVar2 = *(int **)(in_ECX + 0x4c);
    break;
  case 3:
    FUN_007b5230(&param_1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x40))();
    uVar3 = (**(code **)(*param_1 + 0x9c))();
    if ((uVar3 & 0x10000) != 0) {
      return;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*piVar2 + 0x98))();
    if (iVar4 == 0) {
      return;
    }
    piVar2 = *(int **)(in_ECX + 0x60);
    break;
  case 4:
    FUN_007b5230(&param_1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x40))();
    uVar3 = (**(code **)(*param_1 + 0x9c))();
    if ((uVar3 & 0x10000) != 0) {
      return;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*piVar2 + 0x98))();
    if (iVar4 == 0) {
      return;
    }
    piVar2 = *(int **)(in_ECX + 0x74);
    break;
  default:
    goto switchD_007b5569_default;
  }
  (**(code **)(*piVar2 + 4))(param_1,0xffffffff,0,0);
switchD_007b5569_default:
  return;
}


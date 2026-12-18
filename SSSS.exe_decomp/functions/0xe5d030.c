// rea decompile_all
// name: FUN_00e5d030
// address: 0xe5d030
// body: available
// range: 0xe5d030-0xe5d141 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5d030(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  float10 fVar5;
  int *unaff_retaddr;
  
  puVar2 = (undefined4 *)FUN_00e3ea10();
  switch(*puVar2) {
  case 2:
  case 4:
    uVar3 = (**(code **)(*(int *)*param_3 + 0x30))(param_3[1]);
    (**(code **)(*unaff_retaddr + 0x44))(param_1,uVar3);
    return;
  case 3:
    fVar5 = (float10)(**(code **)(*(int *)*param_3 + 0x3c))(param_3[1]);
    (**(code **)(*unaff_retaddr + 0x50))(param_1,(float)fVar5);
    return;
  case 5:
    uVar3 = (**(code **)(*(int *)*param_3 + 0x2c))(param_3[1]);
    (**(code **)(*unaff_retaddr + 0x54))(param_1,uVar3);
    break;
  case 6:
  case 7:
    puVar2 = (undefined4 *)(**(code **)(*(int *)*param_3 + 0x34))(param_3[1]);
    if (puVar2 != (undefined4 *)0x0) {
      *(short *)(puVar2 + 1) = *(short *)(puVar2 + 1) + 1;
      puVar2[2] = puVar2[2] + 1;
    }
    (**(code **)(*unaff_retaddr + 0x5c))(param_1,puVar2);
    if (puVar2 != (undefined4 *)0x0) {
      *(short *)(puVar2 + 1) = *(short *)(puVar2 + 1) + -1;
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
        return;
      }
    }
    break;
  case 8:
    break;
  case 9:
    if (*(int *)puVar2[1] == 3) {
      uVar3 = FUN_00e3a200();
      uVar4 = (**(code **)(*(int *)*param_3 + 0x38))(param_3[1],uVar3);
      (**(code **)(*unaff_ESI + 0x48))(unaff_retaddr,uVar4,uVar3);
      return;
    }
    break;
  default:
    goto switchD_00e5d04b_default;
  }
switchD_00e5d04b_default:
  return;
}


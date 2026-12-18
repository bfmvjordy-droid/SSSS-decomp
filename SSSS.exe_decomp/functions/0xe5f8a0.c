// rea decompile_all
// name: FUN_00e5f8a0
// address: 0xe5f8a0
// body: available
// range: 0xe5f8a0-0xe5fa05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5f8a0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 *unaff_EDI;
  float10 fVar6;
  undefined8 uVar7;
  int *unaff_retaddr;
  undefined1 auStack_2 [2];
  
  puVar5 = param_3;
  puVar2 = (undefined4 *)FUN_00e3ea10();
  switch(*puVar2) {
  case 2:
  case 4:
    uVar7 = (**(code **)(*(int *)*puVar5 + 0x30))(puVar5[1]);
    (**(code **)(*unaff_retaddr + 0x40))(param_1,uVar7);
    return;
  case 3:
    fVar6 = (float10)(**(code **)(*(int *)*puVar5 + 0x3c))(puVar5[1]);
    (**(code **)(*unaff_retaddr + 0x50))(param_1,(float)fVar6);
    return;
  case 5:
    uVar3 = (**(code **)(*(int *)*puVar5 + 0x2c))(puVar5[1]);
    (**(code **)(*unaff_retaddr + 0x54))(param_1,uVar3);
    break;
  case 6:
  case 7:
    puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar5 + 0x34))(puVar5[1]);
    if (puVar5 != (undefined4 *)0x0) {
      *(short *)(puVar5 + 1) = *(short *)(puVar5 + 1) + 1;
      puVar5[2] = puVar5[2] + 1;
    }
    param_2 = puVar5;
    puVar2 = (undefined4 *)FUN_00e5ee30(auStack_2 + -6,&param_2);
    (**(code **)(*unaff_retaddr + 0x5c))(param_1,*puVar2);
    if (unaff_EDI != (undefined4 *)0x0) {
      *(short *)(unaff_EDI + 1) = *(short *)(unaff_EDI + 1) + -1;
      piVar1 = unaff_EDI + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*unaff_EDI)(1);
      }
    }
    if (puVar5 != (undefined4 *)0x0) {
      *(short *)(puVar5 + 1) = *(short *)(puVar5 + 1) + -1;
      piVar1 = puVar5 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar5)(1);
        return;
      }
    }
    break;
  case 9:
    if (*(int *)puVar2[1] == 3) {
      uVar3 = FUN_00e3a200();
      uVar3 = (**(code **)(*(int *)*puVar5 + 0x38))(puVar5[1],uVar3);
      uVar4 = FUN_00e3a200();
      (**(code **)(*in_ECX + 0x48))(unaff_retaddr,uVar3,uVar4);
      return;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00e5e600
// address: 0xe5e600
// body: available
// range: 0xe5e600-0xe5e83d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5e600(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *unaff_retaddr;
  undefined1 auStack_24 [4];
  undefined1 local_10 [2];
  undefined1 auStack_e [6];
  undefined4 *puStack_8;
  int *piStack_4;
  
  iVar2 = *(int *)param_3[2];
  if ((iVar2 == 9) && (*(int *)((int *)param_3[2])[1] != 3)) {
    piVar4 = (int *)*param_3;
    (**(code **)(*(int *)*param_2 + 0xc))(local_10);
    puVar3 = (undefined4 *)(**(code **)(*unaff_EBP + 0x28))(unaff_EBX);
    if (puVar3 != (undefined4 *)0x0) {
      *(short *)(puVar3 + 1) = *(short *)(puVar3 + 1) + 1;
      puVar3[2] = puVar3[2] + 1;
    }
    piStack_4 = puVar3;
    (**(code **)(*(int *)*puStack_8 + 0xc))(auStack_24 + 8,*param_3);
    piVar4 = (int *)(**(code **)(*piVar4 + 0x28))(unaff_EDI);
    if (piVar4 != (int *)0x0) {
      *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
      piVar4[2] = piVar4[2] + 1;
    }
    uVar5 = FUN_00e3a200();
    (**(code **)(*piVar4 + 0x10))(uVar5);
    uVar5 = FUN_00e3a200();
    FUN_00e5df70(local_10 + -8,local_10 + -4,uVar5);
    *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
    piVar6 = piVar4 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*piVar4)(1);
    }
    if (puVar3 != (undefined4 *)0x0) {
      *(short *)(puVar3 + 1) = *(short *)(puVar3 + 1) + -1;
      piVar4 = puVar3 + 2;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)*puVar3)(1);
        return;
      }
    }
  }
  else {
    piVar4 = (int *)*param_3;
    if (iVar2 == 8) {
      (**(code **)(*(int *)*param_2 + 0xc))();
      piVar6 = (int *)(**(code **)(*unaff_EBP + 0x28))(unaff_EBX);
      if (piVar6 != (int *)0x0) {
        *(short *)(piVar6 + 1) = (short)piVar6[1] + 1;
        piVar6[2] = piVar6[2] + 1;
      }
      piStack_4 = piVar6;
      (**(code **)(*(int *)*puStack_8 + 0xc))(auStack_24 + 8,*param_3);
      piVar4 = (int *)(**(code **)(*piVar4 + 0x28))(unaff_EDI);
      if (piVar4 != (int *)0x0) {
        *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
        piVar4[2] = piVar4[2] + 1;
      }
      uVar5 = (**(code **)(*piVar6 + 0x14))();
      (**(code **)(*piVar4 + 0x10))(uVar5);
      uVar5 = (**(code **)(*piVar6 + 0x14))();
      FUN_00e5df70(local_10 + -8,local_10 + -4,uVar5);
      *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
      piVar1 = piVar4 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar4)(1);
      }
      *(short *)(piVar6 + 1) = (short)piVar6[1] + -1;
      piVar4 = piVar6 + 2;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)*piVar6)(1);
        return;
      }
    }
    else {
      (**(code **)(*(int *)*param_1 + 0xc))(local_10);
      (**(code **)(*(int *)*unaff_retaddr + 0xc))(local_10,*param_3);
      FUN_00e5f8a0(unaff_EDI,unaff_ESI,local_10 + -8);
    }
  }
  return;
}


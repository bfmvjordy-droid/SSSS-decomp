// rea decompile_all
// name: FUN_00ac1110
// address: 0xac1110
// body: available
// range: 0xac1110-0xac1292 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac1110(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  int iVar6;
  int *unaff_ESI;
  undefined4 *puVar7;
  char *pcStack_40;
  int iStack_3c;
  int *piStack_38;
  char *pcStack_34;
  undefined4 uStack_24;
  int local_20 [2];
  int *piStack_18;
  int *piStack_8;
  
  pcStack_34 = "localFromRootTransforms_old";
  piStack_38 = local_20;
  iStack_3c = 0xac112d;
  (**(code **)(*(int *)*param_1 + 0xc))();
  iStack_3c = uStack_24;
  pcStack_40 = (char *)0xac113d;
  piVar2 = (int *)(**(code **)(*unaff_EBX + 0x28))();
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  pcStack_40 = "localFromRootTransforms";
  puVar7 = &uStack_24;
  piStack_8 = piVar2;
  (**(code **)(*(int *)*param_1 + 0xc))(puVar7);
  piVar3 = (int *)(**(code **)(*unaff_ESI + 0x28))();
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  iVar4 = (**(code **)(*piVar2 + 0x14))();
  iStack_3c = iVar4;
  (**(code **)(*piVar3 + 0x10))(iVar4 * 2);
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x54))(iVar6);
      if (piVar2 != (int *)0x0) {
        *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
        piVar2[2] = piVar2[2] + 1;
      }
      (**(code **)(*piVar2 + 0xc))(local_20 + -4,"rotation");
      uVar5 = (**(code **)(*piStack_38 + 0x38))(pcStack_34,4);
      (**(code **)(*piVar3 + 0x30))(iVar6 * 2,uVar5);
      (**(code **)(*piVar2 + 0xc))(&pcStack_40,"translation");
      uVar5 = (**(code **)(*unaff_EBX + 0x38))(puVar7,4);
      (**(code **)(*piVar3 + 0x30))(iVar6 * 2 + 1,uVar5);
      *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
      piVar1 = piVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar2)(1);
      }
      iVar6 = iVar6 + 1;
      piVar2 = piStack_18;
    } while (iVar6 < (int)pcStack_40);
  }
  *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
  piVar1 = piVar3 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*piVar3)(1);
  }
  *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
  piVar3 = piVar2 + 2;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    (**(code **)*piVar2)(1);
  }
  return;
}


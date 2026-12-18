// rea decompile_all
// name: FUN_00abed70
// address: 0xabed70
// body: available
// range: 0xabed70-0xabef2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abed70(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  float10 fVar6;
  char *pcVar7;
  int *piStack_38;
  undefined1 *puStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  char *pcStack_24;
  undefined1 local_10 [2];
  undefined1 auStack_e [14];
  
  pcStack_24 = "floatDataOld";
  puStack_28 = local_10;
  piStack_2c = (int *)0xabed8f;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_30 = (char *)0xabed9f;
  piStack_2c = unaff_EBX;
  piVar2 = (int *)(**(code **)(*unaff_EBP + 0x28))();
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  pcStack_30 = "floatData";
  puStack_34 = local_10 + -4;
  piStack_38 = (int *)0xabedc5;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_38 = unaff_EBP;
  piVar3 = (int *)(**(code **)(*unaff_ESI + 0x28))();
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  iVar4 = (**(code **)(*piVar2 + 0x14))();
  iVar5 = iVar4;
  (**(code **)(*piVar3 + 0x10))(iVar4);
  iVar4 = iVar4 + -1;
  if (-1 < iVar4) {
    do {
      fVar6 = (float10)(**(code **)(*piVar2 + 0x3c))(iVar4);
      (**(code **)(*piVar3 + 0x48))(iVar4,(float)fVar6);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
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
  pcVar7 = "vectorDataOld";
  (**(code **)(*(int *)*param_1 + 0xc))(&pcStack_24);
  piVar2 = (int *)(**(code **)(*piStack_2c + 0x28))(puStack_28);
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  (**(code **)(*(int *)*param_1 + 0xc))(&piStack_38,"vectorData");
  piVar3 = (int *)(**(code **)(*(int *)pcVar7 + 0x28))(iVar5);
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  iVar5 = (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar3 + 0x10))(iVar5);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    fVar6 = (float10)(**(code **)(*piVar2 + 0x3c))(iVar5);
    piStack_38 = (int *)(float)fVar6;
    (**(code **)(*piVar3 + 0x48))(iVar5,piStack_38);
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


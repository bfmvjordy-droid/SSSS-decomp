// rea decompile_all
// name: FUN_00ac7e70
// address: 0xac7e70
// body: available
// range: 0xac7e70-0xac800f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac7e70(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  char **ppcVar5;
  undefined *puStack_68;
  char *pcStack_64;
  int *piStack_60;
  undefined4 *puStack_5c;
  char *apcStack_58 [2];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  char *pcStack_2c;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  int aiStack_14 [5];
  
  pcStack_2c = "setupStabilization";
  puStack_30 = local_18;
  uStack_34 = 0xac7e8e;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_38 = (char *)0xac7e9e;
  piVar2 = (int *)(**(code **)(*unaff_EBP + 0x34))();
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  pcStack_38 = "ballSocket";
  piStack_3c = (int *)(local_18 + -4);
  uStack_40 = 0xac7ec3;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_44 = (char *)0xac7ed3;
  piVar3 = (int *)(**(code **)(*unaff_ESI + 0x34))();
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  pcStack_44 = "enabled";
  puStack_48 = local_18 + -8;
  piStack_4c = (int *)0xac7ef3;
  (**(code **)(*piVar2 + 0xc))();
  piStack_4c = (int *)0x0;
  uStack_50 = 0;
  apcStack_58[0] = (char *)0xac7f07;
  (**(code **)(*unaff_EDI + 0x40))();
  apcStack_58[0] = "maxAngle";
  puStack_5c = &uStack_34;
  piStack_60 = (int *)0xac7f1a;
  (**(code **)(*piVar2 + 0xc))();
  piStack_60 = (int *)0x5f7ffff0;
  pcStack_64 = pcStack_38;
  puStack_68 = (undefined *)0xac7f34;
  (**(code **)(*piStack_3c + 0x50))();
  puStack_68 = &DAT_01863bec;
  ppcVar5 = &pcStack_44;
  (**(code **)(*piVar2 + 0xc))(ppcVar5);
  (**(code **)(*piStack_4c + 0x44))(puStack_48);
  iVar4 = (**(code **)(*piVar3 + 0x10))("solvingMethod");
  if (iVar4 != 0) {
    (**(code **)(*piVar3 + 0xc))(apcStack_58,"solvingMethod");
    (**(code **)(*piStack_60 + 0x44))(puStack_5c,1);
  }
  (**(code **)(*(int *)*param_1 + 0xc))(apcStack_58,"setupStabilization");
  (**(code **)(*piStack_60 + 0x5c))(puStack_5c,piVar2);
  (**(code **)(*(int *)*param_1 + 0xc))(&puStack_68,"ballSocket");
  (**(code **)(iRam00000017 + 0x5c))(ppcVar5,piVar3);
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


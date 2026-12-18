// rea decompile_all
// name: FUN_00ac2910
// address: 0xac2910
// body: available
// range: 0xac2910-0xac2a4a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ac2910(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 uStack_4c;
  undefined1 *puStack_38;
  char *pcStack_34;
  undefined1 local_20 [2];
  undefined1 auStack_1e [30];
  
  pcStack_34 = "maxLinearVelocity_tmp";
  puStack_38 = local_20;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piVar1 = (int *)(**(code **)(*unaff_EBP + 0x34))();
  if (piVar1 != (int *)0x0) {
    *(short *)(piVar1 + 1) = (short)piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
  }
  (**(code **)(*(int *)*param_1 + 0xc))();
  uStack_4c = (char *)0xac2973;
  piVar2 = (int *)(**(code **)(*unaff_ESI + 0x30))();
  uStack_4c = "value";
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*unaff_EDI + 0x44))(unaff_ESI);
  (**(code **)(*(int *)*param_1 + 0xc))(&puStack_38,"maxAngularVelocity_tmp");
  piVar3 = (int *)(*pcRam4c7861a1)(unaff_EBX);
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  (**(code **)(*(int *)*param_1 + 0xc))(&uStack_4c,"maxAngularVelocity");
  uVar4 = (**(code **)(*piVar2 + 0x30))(local_20 + -8);
  (**(code **)(*piVar3 + 0xc))(local_20 + -0x28,"value");
  (*(code *)unaff_EBP[0x11])(uStack_4c,uVar4);
  *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
  piVar2 = piVar3 + 2;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)*piVar3)(1);
  }
  *(short *)(piVar1 + 1) = (short)piVar1[1] + -1;
  piVar2 = piVar1 + 2;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)*piVar1)(1);
  }
  return;
}


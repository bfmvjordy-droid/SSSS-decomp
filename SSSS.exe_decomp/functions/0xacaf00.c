// rea decompile_all
// name: FUN_00acaf00
// address: 0xacaf00
// body: available
// range: 0xacaf00-0xacb03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00acaf00(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  int iVar7;
  int *unaff_ESI;
  int *piVar8;
  char *pcVar9;
  undefined4 local_18;
  
  pcVar9 = "old_strings";
  piVar8 = &local_18;
  (**(code **)(*(int *)*param_1 + 0xc))(piVar8,"old_strings");
  piVar2 = (int *)(**(code **)(*unaff_EBP + 0x28))(unaff_EBX);
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  (**(code **)(*(int *)*param_1 + 0xc))((int)register0x00000010 + -0x1c,"strings");
  piVar3 = (int *)(**(code **)(*unaff_ESI + 0x28))(unaff_EBP);
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  uVar4 = (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar3 + 0x10))(uVar4);
  iVar7 = 0;
  iVar5 = (**(code **)(*piVar2 + 0x14))();
  if (0 < iVar5) {
    do {
      piVar6 = (int *)(**(code **)(*piVar2 + 0x54))(iVar7);
      if (piVar6 != (int *)0x0) {
        *(short *)(piVar6 + 1) = (short)piVar6[1] + 1;
        piVar6[2] = piVar6[2] + 1;
      }
      (**(code **)(*piVar6 + 0xc))((int)register0x00000010 + -0x28,"string");
      uVar4 = (**(code **)(*piVar8 + 0x2c))(pcVar9);
      (**(code **)(*piVar3 + 0x38))(iVar7,uVar4);
      *(short *)(piVar6 + 1) = (short)piVar6[1] + -1;
      piVar1 = piVar6 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar6)(1);
      }
      iVar7 = iVar7 + 1;
      iVar5 = (**(code **)(*piVar2 + 0x14))();
    } while (iVar7 < iVar5);
  }
  *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
  piVar8 = piVar3 + 2;
  *piVar8 = *piVar8 + -1;
  if (*piVar8 == 0) {
    (**(code **)*piVar3)(1);
  }
  *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
  piVar8 = piVar2 + 2;
  *piVar8 = *piVar8 + -1;
  if (*piVar8 == 0) {
    (**(code **)*piVar2)(1);
  }
  return;
}


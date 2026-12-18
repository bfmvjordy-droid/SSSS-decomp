// rea decompile_all
// name: FUN_00ac9db0
// address: 0xac9db0
// body: available
// range: 0xac9db0-0xac9ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac9db0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  int iVar7;
  int *unaff_ESI;
  int *piVar8;
  char *pcVar9;
  undefined4 local_18;
  int iStack_14;
  
  pcVar9 = "mapping";
  piVar8 = &local_18;
  (**(code **)(*(int *)*param_1 + 0xc))(piVar8,"mapping");
  piVar2 = (int *)(**(code **)(*unaff_EBP + 0x28))(unaff_EBX);
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  (**(code **)(*(int *)*param_1 + 0xc))((int)register0x00000010 + -0x1c,"nodeNames");
  piVar3 = (int *)(**(code **)(*unaff_ESI + 0x28))(unaff_EBP);
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  iVar4 = (**(code **)(*piVar2 + 0x14))();
  iStack_14 = iVar4;
  (**(code **)(*piVar3 + 0x10))(iVar4);
  iVar7 = 0;
  if (0 < iVar4) {
    do {
      piVar5 = (int *)(**(code **)(*piVar2 + 0x54))(iVar7);
      if (piVar5 != (int *)0x0) {
        *(short *)(piVar5 + 1) = (short)piVar5[1] + 1;
        piVar5[2] = piVar5[2] + 1;
        (**(code **)(*piVar5 + 0xc))((int)register0x00000010 + -0x24,&DAT_0185b024);
        uVar6 = (**(code **)(*piVar8 + 0x2c))(pcVar9);
        (**(code **)(*piVar3 + 0x38))(iVar7,uVar6);
        *(short *)(piVar5 + 1) = (short)piVar5[1] + -1;
        piVar1 = piVar5 + 2;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*piVar5)(1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_18);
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


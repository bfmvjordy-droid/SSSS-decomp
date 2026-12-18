// rea decompile_all
// name: FUN_00abf5a0
// address: 0xabf5a0
// body: available
// range: 0xabf5a0-0xabf6ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abf5a0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  int iVar6;
  int *unaff_EBP;
  undefined4 unaff_EDI;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 local_8 [8];
  
  uStack_1c = "data_old";
  puStack_20 = local_8;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piVar2 = (int *)(**(code **)(*unaff_EBP + 0x28))(unaff_EBX);
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  (**(code **)(*(int *)*param_1 + 0xc))(local_8 + -0xc);
  piVar3 = (int *)(**(code **)(*(int *)uStack_1c + 0x28))(unaff_EDI);
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  (**(code **)(*(int *)*param_1 + 0xc))(&puStack_20,&DAT_018639c4);
  piVar4 = (int *)(*pcRam7274788d)(unaff_EBX);
  if (piVar4 != (int *)0x0) {
    *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
  }
  (**(code **)(*piVar4 + 0x10))(8);
  iVar6 = 0;
  do {
    uVar5 = (**(code **)(*piVar2 + 0x44))(iVar6);
    (**(code **)(*piVar4 + 0x48))(iVar6,uVar5);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 6);
  uVar5 = (**(code **)(*piVar3 + 0x44))(0);
  (**(code **)(*piVar4 + 0x48))(6,uVar5);
  uVar5 = (**(code **)(*piVar3 + 0x44))(1);
  (**(code **)(*piVar4 + 0x48))(7,uVar5);
  *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
  piVar1 = piVar4 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*piVar4)(1);
  }
  *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
  piVar4 = piVar3 + 2;
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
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


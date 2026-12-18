// rea decompile_all
// name: FUN_00abea20
// address: 0xabea20
// body: available
// range: 0xabea20-0xabeabb inclusive
// range: 0xabeac0-0xabec14 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abea20(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_EDI;
  int *piVar6;
  int *piVar7;
  int *piStack_68;
  int **ppiStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 local_38 [52];
  
  uStack_54 = param_3;
  piStack_58 = (int *)local_38;
  piStack_5c = (int *)0xabea41;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_5c = piStack_3c;
  piStack_60 = (int *)0xabea51;
  piVar1 = (int *)(**(code **)(*piStack_40 + 0x28))();
  if (piVar1 != (int *)0x0) {
    *(short *)(piVar1 + 1) = (short)piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
  }
  piStack_60 = param_2;
  ppiStack_64 = &piStack_3c;
  piStack_68 = (int *)0xabea79;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_68 = piStack_40;
  piVar2 = (int *)(**(code **)(*piStack_44 + 0x28))();
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  piStack_58 = piVar2;
  piVar3 = (int *)(**(code **)(*piVar1 + 0x14))();
  piVar7 = piVar3;
  (**(code **)(*piVar2 + 0x10))(piVar3);
  piStack_60 = piVar3;
  while (piVar3 = (int *)((int)piStack_60 + -1), piStack_60 = piVar3, -1 < (int)piVar3) {
    piVar6 = piVar3;
    piVar4 = (int *)(**(code **)(*piVar1 + 0x54))();
    if (piVar4 != (int *)0x0) {
      *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
      piVar4[2] = piVar4[2] + 1;
    }
    piVar1 = (int *)(**(code **)(*piVar2 + 0x54))(piVar3);
    if (piVar1 != (int *)0x0) {
      *(short *)(piVar1 + 1) = (short)piVar1[1] + 1;
      piVar1[2] = piVar1[2] + 1;
    }
    (**(code **)(*piVar4 + 0xc))(local_38 + -0x14,"translation");
    uVar5 = (**(code **)(*uStack_54 + 0x38))(unaff_EDI,4);
    (**(code **)(*piVar1 + 0xc))(&uStack_54,"translation");
    (**(code **)(*piStack_5c + 0x48))(piStack_58,uVar5,4);
    (**(code **)(*piVar4 + 0xc))(&piStack_60,"rotation");
    uVar5 = (**(code **)(*piStack_68 + 0x38))(ppiStack_64,4);
    (**(code **)(*piVar1 + 0xc))(&piStack_68,"rotation");
    (**(code **)(*piVar6 + 0x48))(piVar7,uVar5,4);
    *(short *)(piVar1 + 1) = (short)piVar1[1] + -1;
    piVar2 = piVar1 + 2;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*piVar1)(1);
    }
    *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
    piVar3 = piVar4 + 2;
    *piVar3 = *piVar3 + -1;
    piVar1 = piStack_58;
    piVar2 = piStack_5c;
    if (*piVar3 == 0) {
      (**(code **)*piVar4)(1);
      piVar1 = piStack_58;
      piVar2 = piStack_5c;
    }
  }
  *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
  piVar7 = piVar2 + 2;
  *piVar7 = *piVar7 + -1;
  if (*piVar7 == 0) {
    (**(code **)*piVar2)(1);
  }
  *(short *)(piVar1 + 1) = (short)piVar1[1] + -1;
  piVar2 = piVar1 + 2;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)*piVar1)(1);
  }
  return;
}


// rea decompile_all
// name: FUN_0063ea10
// address: 0x63ea10
// body: available
// range: 0x63ea10-0x63ec85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0063ea10(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined1 local_11;
  
  if (*(int *)(in_ECX + 0x3c) == 0) {
    return;
  }
  if (param_1 == 0) {
    FUN_00c451b0();
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
    fVar4 = (float10)FUN_00413400();
    if ((float10)0 != fVar4) {
      FUN_0063e440(param_2,param_3,param_1,0);
    }
    uVar6 = 0;
    iVar3 = param_1;
    uVar1 = FUN_00619890(0,param_1);
    FUN_0063e760(uVar1,uVar6,iVar3);
  }
  if (*(int *)(in_ECX + 0x40) != 0) {
    if (param_1 == 0) {
      FUN_00c45710(&local_11,*(undefined4 *)(in_ECX + 0x48));
    }
    else {
      FUN_0060dd40(*(undefined4 *)(in_ECX + 0x48));
    }
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  iVar3 = *(int *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  if ((iVar3 != 0) && (uVar2 = FUN_0063c7f0(), (uVar2 & 0x2000000) != 0)) {
    uVar1 = FUN_00619890(iVar3,0x20,*(undefined4 *)(in_ECX + 8));
    FUN_006345c0(uVar1);
  }
  if ((*(int **)(in_ECX + 0x74) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)(in_ECX + 0x74) + 8))(), iVar3 != 0)) {
    if (*(int **)(in_ECX + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x78) + 8))();
    }
    if (*(float *)(in_ECX + 0x4c) == 0.0) {
      FUN_0063c8e0();
      FUN_0063c8f0();
      if (*(int *)(in_ECX + 0x1c) != 0) {
        FUN_0063d330(1);
        FUN_0063d3c0(1);
      }
      goto LAB_0063ec63;
    }
  }
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(int *)(in_ECX + 0x2c) == 0)) {
    fVar5 = (float10)FUN_00413400();
    fVar4 = (float10)0;
    if (param_1 == 0) {
      if (fVar4 < fVar5) {
        uVar1 = FUN_0060fa00(*param_2,param_2[1],param_2[2],(float)fVar4);
        uVar6 = FUN_0060fa00(*param_3,param_3[1],param_3[2],0);
        FUN_0060a8d0(uVar6,uVar1);
      }
      FUN_00c45580(*(undefined4 *)(in_ECX + 0x34),1);
    }
    else {
      if (fVar4 < fVar5) {
        uVar1 = FUN_0060fa00(*param_2,param_2[1],param_2[2],(float)fVar4);
        uVar6 = FUN_0060fa00(*param_3,param_3[1],param_3[2],0);
        FUN_0060e150(*(undefined4 *)(in_ECX + 0x34),uVar6,uVar1);
      }
      FUN_0060dc60(*(undefined4 *)(in_ECX + 0x34),1,0);
    }
    *(undefined4 *)(in_ECX + 0x2c) = 1;
  }
LAB_0063ec63:
  if (param_1 == 0) {
    FUN_00c451c0();
  }
  FUN_00632d90(0);
  return;
}


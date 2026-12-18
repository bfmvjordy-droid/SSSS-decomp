// rea decompile_all
// name: FUN_00ac0f70
// address: 0xac0f70
// body: available
// range: 0xac0f70-0xac1107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac0f70(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar5;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 **ppuStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  undefined1 *puStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 local_18 [2];
  undefined1 auStack_16 [22];
  
  uStack_28 = "sweptTransform_old";
  puStack_2c = local_18;
  uStack_30 = 0xac0f8d;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_34 = (char *)0xac0f9d;
  piVar2 = (int *)(**(code **)(*unaff_ESI + 0x34))();
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  pcStack_34 = "sweptTransform";
  puStack_38 = local_18 + -4;
  piStack_3c = (int *)0xac0fc2;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_40 = (int *)0xac0fd2;
  piStack_3c = unaff_ESI;
  piVar3 = (int *)(**(code **)(*unaff_EDI + 0x28))();
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  piStack_40 = (int *)0x1864214;
  puStack_44 = local_18 + -8;
  uStack_48 = 0xac0ff2;
  (**(code **)(*piVar2 + 0xc))();
  uStack_48 = 4;
  auStack_50[0] = 0xac1004;
  auStack_50[0] = (**(code **)(*(int *)uStack_28 + 0x38))();
  uStack_54 = 0;
  piStack_58 = (int *)0xac1010;
  (**(code **)(*piVar3 + 0x30))();
  piStack_58 = (int *)0x1864204;
  ppuStack_5c = &puStack_38;
  uStack_60 = 0xac1023;
  (**(code **)(*piVar2 + 0xc))();
  uStack_60 = 4;
  piStack_64 = piStack_3c;
  uStack_68 = 0xac1035;
  uStack_68 = (**(code **)(*piStack_40 + 0x38))();
  uStack_6c = 1;
  piStack_70 = (int *)0xac1040;
  (**(code **)(*piVar3 + 0x30))();
  piStack_70 = (int *)0x18641f8;
  puStack_74 = auStack_50;
  uStack_78 = 0xac1053;
  (**(code **)(*piVar2 + 0xc))();
  uStack_78 = 4;
  uStack_7c = uStack_54;
  uStack_80 = 0xac1065;
  uStack_80 = (**(code **)(*piStack_58 + 0x38))();
  uVar5 = 2;
  (**(code **)(*piVar3 + 0x30))(2);
  (**(code **)(*piVar2 + 0xc))(&uStack_68);
  uVar4 = (**(code **)(*piStack_70 + 0x38))(uStack_6c,4);
  (**(code **)(*piVar3 + 0x30))(3,uVar4);
  (**(code **)(*piVar2 + 0xc))(&uStack_80,"centerOfMassLocal");
  uVar4 = (*pcRam61746faa)(uVar5,4);
  (**(code **)(*piVar3 + 0x30))(4,uVar4);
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


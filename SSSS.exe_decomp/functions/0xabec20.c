// rea decompile_all
// name: FUN_00abec20
// address: 0xabec20
// body: available
// range: 0xabec20-0xabed62 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abec20(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar5;
  char *apcStack_5c [2];
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined1 local_20 [2];
  undefined1 auStack_1e [26];
  undefined4 uStack_4;
  
  uStack_30 = param_3;
  puStack_34 = local_20;
  piStack_38 = (int *)0xabec3d;
  (**(code **)(*(int *)*param_1 + 0xc))();
  uStack_3c = 0xabec4d;
  piStack_38 = unaff_EBP;
  piVar2 = (int *)(**(code **)(*unaff_ESI + 0x34))();
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  uStack_3c = uStack_4;
  puStack_40 = local_20 + -4;
  uStack_44 = 0xabec72;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piVar3 = (int *)(**(code **)(*unaff_EDI + 0x34))();
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  piStack_4c = (int *)0x1864864;
  puStack_50 = local_20 + -8;
  uStack_54 = 0xabeca3;
  (**(code **)(*piVar2 + 0xc))();
  uStack_54 = 4;
  apcStack_5c[0] = (char *)0xabecb5;
  uVar4 = (**(code **)(*uStack_30 + 0x38))();
  apcStack_5c[0] = "translation";
  puVar5 = &uStack_30;
  (**(code **)(*piVar3 + 0xc))(puVar5);
  (**(code **)(*piStack_38 + 0x48))(puStack_34,uVar4);
  (**(code **)(*piVar2 + 0xc))(&uStack_44,"rotation");
  uVar4 = (**(code **)(*piStack_4c + 0x38))(unaff_EBX,4);
  (**(code **)(*piVar3 + 0xc))(apcStack_5c,"rotation");
  (**(code **)(_DAT_00000004 + 0x48))(puVar5,uVar4,4);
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


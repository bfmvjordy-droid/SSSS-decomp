// rea decompile_all
// name: FUN_00ac8680
// address: 0xac8680
// body: available
// range: 0xac8680-0xac8946 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac8680(undefined4 *param_1)

{
  undefined2 uVar1;
  int *unaff_ESI;
  int **ppiVar2;
  undefined *puVar3;
  int *piStack_9c;
  undefined4 *puStack_98;
  int *piStack_94;
  int *piStack_8c;
  undefined4 local_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [32];
  
  piStack_94 = (int *)&DAT_01863bec;
  puStack_98 = &local_88;
  piStack_9c = (int *)0xac86a3;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_9c = piStack_8c;
  uVar1 = (**(code **)(*unaff_ESI + 0x30))();
  switch(uVar1) {
  case 0:
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_44,&DAT_01863bec);
    (**(code **)(*piStack_4c + 0x44))(uStack_48,0);
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_4c,"numElements");
    (**(code **)(*piStack_54 + 0x44))(uStack_50,0);
    return;
  case 1:
    (**(code **)(*(int *)*param_1 + 0xc))(auStack_24,&DAT_01863bec);
    (**(code **)(*piStack_2c + 0x44))(uStack_28,1);
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_2c,"numElements");
    (**(code **)(*piStack_34 + 0x44))(uStack_30,4);
    break;
  case 2:
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_54,&DAT_01863bec);
    (**(code **)(*piStack_5c + 0x44))(uStack_58,2);
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_5c,"numElements");
    (**(code **)(*piStack_64 + 0x44))(uStack_60,2);
    return;
  case 3:
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_34,&DAT_01863bec);
    (**(code **)(*piStack_3c + 0x44))(uStack_38,3);
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_3c,"numElements");
    (**(code **)(*piStack_44 + 0x44))(uStack_40,1);
    return;
  case 4:
    puVar3 = &DAT_01863bec;
    ppiVar2 = &piStack_94;
    (**(code **)(*(int *)*param_1 + 0xc))(ppiVar2,&DAT_01863bec);
    (**(code **)(*piStack_9c + 0x44))(puStack_98,4);
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_9c,"numElements");
    (*(code *)(*ppiVar2)[0x11])(puVar3,1);
    return;
  case 5:
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_84,&DAT_01863bec);
    (**(code **)(*piStack_8c + 0x44))(local_88,4);
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_8c,"numElements");
    (**(code **)(*piStack_94 + 0x44))(unaff_ESI,2);
    return;
  case 6:
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_74,&DAT_01863bec);
    (**(code **)(*piStack_7c + 0x44))(uStack_78,4);
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_7c,"numElements");
    (**(code **)(*piStack_84 + 0x44))(uStack_80,3);
    return;
  case 7:
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_64,&DAT_01863bec);
    (**(code **)(*piStack_6c + 0x44))(uStack_68,4);
    (**(code **)(*(int *)*param_1 + 0xc))(&piStack_6c,"numElements");
    (**(code **)(*piStack_74 + 0x44))(uStack_70,4);
    return;
  }
  return;
}


// rea decompile_all
// name: FUN_00e5d420
// address: 0xe5d420
// body: available
// range: 0xe5d420-0xe5d578 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5d420(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int in_ECX;
  int *piVar6;
  undefined4 uVar7;
  int local_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar1 = param_4;
  }
  else {
    uVar1 = FUN_00e5d340();
    uVar1 = FUN_00e5d380(param_4,uVar1);
  }
  FUN_00e835d0();
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar2 = FUN_009bd4f0("hkClass");
    iVar3 = FUN_009ce570(uVar2);
    if (iVar3 == 0) {
      uVar1 = FUN_00e5d340();
      uVar1 = FUN_00e5d380(&DAT_022a2024,uVar1);
      uVar2 = FUN_00e5d340();
      uVar2 = FUN_00e5d380(param_3,uVar2);
      piVar6 = param_2;
      uVar7 = 0;
      uVar4 = (**(code **)(*param_2 + 0x24))(0);
      FUN_00e83610(&param_2,uVar4,uVar7);
      uStack_2c = 0x80000000;
      uStack_20 = 0x80000000;
      uStack_14 = 0x80000000;
      uStack_8 = 0x80000000;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_1c = 0;
      puStack_18 = (uint *)0x0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_4 = 0;
      (**(code **)(**(int **)(in_ECX + 8) + 0x10))(&param_2,uVar2,param_4,piVar6,uVar1,&uStack_34);
      FUN_00e51750();
      piVar6 = local_44;
      goto LAB_00e5d534;
    }
  }
  piVar6 = param_2;
LAB_00e5d534:
  (**(code **)(**(int **)(in_ECX + 8) + 0x10))(&param_4,param_3,param_4,piVar6,uVar1,param_5);
  pcVar5 = (char *)(**(code **)(*piVar6 + 0x10))(&uStack_8);
  *puStack_18 = (uint)(*pcVar5 == '\0');
  return;
}


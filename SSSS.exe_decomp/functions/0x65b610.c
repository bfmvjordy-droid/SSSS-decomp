// rea decompile_all
// name: FUN_0065b610
// address: 0x65b610
// body: available
// range: 0x65b610-0x65b72c inclusive
// range: 0x65b730-0x65b7f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0065b610(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  code *pcVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  *(undefined4 *)(in_ECX + 0x44) = param_4;
  *(undefined4 *)(in_ECX + 0x48) = param_5;
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  *(undefined4 *)(in_ECX + 0x40) = param_3;
  *(undefined4 *)(in_ECX + 0x4c) = param_6;
  *(undefined4 *)(in_ECX + 0x50) = param_7;
  if (param_2 == 0) {
    FUN_00412980();
    FUN_00404980(0);
  }
  param_3 = FUN_00404940();
  uVar2 = FUN_0064ffc0();
  local_1c = param_8;
  local_18 = FUN_00434fa0();
  local_14 = FUN_00434f90();
  local_10 = 0;
  FUN_00659630(&local_1c);
  if (param_9 != (undefined4 *)0x0) {
    iVar3 = FUN_0064ffe0(uVar2);
    *(undefined4 *)(iVar3 + 0x10) = *param_9;
    *(undefined1 *)(iVar3 + 0x14) = *(undefined1 *)(param_9 + 1);
    iVar3 = FUN_0064ffe0(uVar2);
    param_9 = (undefined4 *)(iVar3 + 0x10);
    iVar3 = FUN_0064ffe0(uVar2);
    *(undefined4 **)(iVar3 + 0xc) = param_9;
  }
  if ((*(uint *)(in_ECX + 0x88) & 0x80000000) != 0) {
    FUN_0065a900(0);
    *(uint *)(in_ECX + 0x88) = *(uint *)(in_ECX + 0x88) & 0x7fffffff;
  }
  iVar3 = FUN_00650000();
  if (iVar3 == 0) {
    param_9 = (undefined4 *)FUN_00653b40(&param_9);
    param_9 = (undefined4 *)*param_9;
    uVar4 = FUN_00653b60(&param_3);
    cVar1 = FUN_00653c00(uVar4);
    while (cVar1 != '\0') {
      pcVar6 = FUN_00642e50;
      uVar4 = uVar2;
      puVar5 = (undefined4 *)FUN_006500a0(FUN_00642e50,uVar2);
      FUN_006429e0(*puVar5,pcVar6,uVar4);
      FUN_006500b0();
      uVar4 = FUN_00653b60(&param_3);
      cVar1 = FUN_00653c00(uVar4);
    }
  }
  else {
    param_9 = (undefined4 *)FUN_00653ae0(&param_9);
    param_9 = (undefined4 *)*param_9;
    uVar4 = FUN_00653b00(&param_3);
    cVar1 = FUN_00653be0(uVar4);
    if (cVar1 != '\0') {
      while( true ) {
        iVar3 = FUN_00650070();
        if (*(int *)(iVar3 + 4) == 0) break;
        FUN_006429e0(*(int *)(iVar3 + 4),FUN_00643020,uVar2);
        FUN_00650080();
        uVar4 = FUN_00653b00(&param_3);
        cVar1 = FUN_00653be0(uVar4);
        if (cVar1 == '\0') {
          return;
        }
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_006fe310
// address: 0x6fe310
// body: available
// range: 0x6fe310-0x6fe4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006fe310(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  local_8 = 0;
  if ((0 < *(int *)(in_ECX + 600)) && (*(int *)(in_ECX + 600) != param_3)) {
    return 0;
  }
  switch(*(undefined4 *)(in_ECX + 0x25c)) {
  case 0:
    if (param_2 == param_3) {
      *(int *)(in_ECX + 0x260) = param_2;
      *(int *)(in_ECX + 600) = param_3;
      FUN_005d7b00(param_4);
      FUN_005d84b0(param_1,&DAT_01af51dc,2,*(undefined4 *)(in_ECX + 0x1f0),2);
      iVar2 = *(int *)(in_ECX + 0x8d54);
      uVar5 = 0;
      fVar3 = (float10)FUN_00546d60(0);
      iVar1 = *(int *)(in_ECX + 0x8d50);
      fVar4 = (float)((float10)(iVar2 / 2) - fVar3 * (float10)0.5);
      fVar3 = (float10)FUN_00546d50(fVar4);
      FUN_00546d20((float)((float10)(iVar1 / 2) - fVar3 * (float10)0.5),fVar4,uVar5);
      *(int *)(in_ECX + 0x25c) = *(int *)(in_ECX + 0x25c) + 1;
      return 0;
    }
    break;
  case 1:
    iVar2 = FUN_005d6790();
    if (param_2 == param_3) {
      if (param_4 != iVar2) {
        FUN_005d7b00(param_4);
        FUN_007e1f90();
        FUN_007e3510(0,0,0,0,0,0,0);
        *(int *)(in_ECX + 0x260) = param_2;
        return 0;
      }
    }
    else if (param_2 != *(int *)(in_ECX + 0x260)) {
      iVar2 = FUN_006f9ff0(0);
      if (iVar2 == 0x10) {
        FUN_005d66f0();
      }
      *(int *)(in_ECX + 0x25c) = *(int *)(in_ECX + 0x25c) + 1;
      local_8 = 1;
    }
    *(int *)(in_ECX + 0x260) = param_2;
    return local_8;
  case 2:
    iVar2 = FUN_00547d00();
    if (iVar2 == 0) {
      return 0;
    }
    FUN_005d79b0();
    *(int *)(in_ECX + 0x25c) = *(int *)(in_ECX + 0x25c) + 1;
    return 0;
  case 3:
    iVar2 = FUN_00547d20();
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(in_ECX + 0x25c) = 0;
    *(undefined4 *)(in_ECX + 600) = 0;
  }
  return 0;
}


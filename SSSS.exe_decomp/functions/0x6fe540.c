// rea decompile_all
// name: FUN_006fe540
// address: 0x6fe540
// body: available
// range: 0x6fe540-0x6fe6f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006fe540(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  
  uVar2 = FUN_006f9ff0(0);
  switch(*(undefined4 *)(in_ECX + 0x264)) {
  case 0:
    FUN_005d84b0(param_1,&DAT_01af51dc,2,*(undefined4 *)(in_ECX + 0x1f0),1);
    iVar4 = *(int *)(in_ECX + 0x8d54);
    uVar3 = 0;
    fVar5 = (float10)FUN_00546d60(0);
    iVar1 = *(int *)(in_ECX + 0x8d50);
    fVar6 = (float)((float10)(iVar4 / 2) - fVar5 * (float10)0.5);
    fVar5 = (float10)FUN_00546d50(fVar6);
    FUN_00546d20((float)((float10)(iVar1 / 2) - fVar5 * (float10)0.5),fVar6,uVar3);
    FUN_005d7b00(1);
    *(int *)(in_ECX + 0x264) = *(int *)(in_ECX + 0x264) + 1;
    *(undefined4 *)(in_ECX + 0x268) = 1;
    return 0xffffffff;
  case 1:
    iVar4 = FUN_0065c6a0();
    if ((iVar4 == 1) || ((param_2 != 0 && (uVar2 == 0x20)))) {
      *(int *)(in_ECX + 0x264) = *(int *)(in_ECX + 0x264) + 1;
      *(undefined4 *)(in_ECX + 0x268) = 1;
      return 0xffffffff;
    }
    if (uVar2 == 0x10) {
      FUN_005d66f0();
      uVar3 = FUN_005d6790();
      *(int *)(in_ECX + 0x264) = *(int *)(in_ECX + 0x264) + 1;
      *(undefined4 *)(in_ECX + 0x268) = uVar3;
    }
    else {
      if ((uVar2 & 1) != 0) {
        FUN_005d7cc0(1);
        return 0xffffffff;
      }
      if ((uVar2 & 2) != 0) {
        FUN_005d7c80(1);
        return 0xffffffff;
      }
    }
    break;
  case 2:
    iVar4 = FUN_00547d00();
    if (iVar4 != 0) {
      FUN_005d79b0();
      *(int *)(in_ECX + 0x264) = *(int *)(in_ECX + 0x264) + 1;
      return 0xffffffff;
    }
    break;
  case 3:
    iVar4 = FUN_00547d20();
    if (iVar4 != 0) {
      *(undefined4 *)(in_ECX + 0x264) = 0;
      return *(undefined4 *)(in_ECX + 0x268);
    }
  }
  return 0xffffffff;
}


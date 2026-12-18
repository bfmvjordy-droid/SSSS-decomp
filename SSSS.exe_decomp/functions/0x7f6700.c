// rea decompile_all
// name: FUN_007f6700
// address: 0x7f6700
// body: available
// range: 0x7f6700-0x7f6851 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f6700(int param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 *in_ECX;
  undefined4 uVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  in_ECX[2] = 0;
  FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
  if (param_5 != '\0') {
    in_ECX[0x83c] = 0;
  }
  *in_ECX = 0;
  uVar4 = 0;
  cVar2 = FUN_0087e350();
  if ((cVar2 != '\0') || (param_4 != '\0')) {
    uVar4 = 6;
  }
  iVar3 = FUN_007f05d0(uVar4,0,param_2,param_3,*(undefined4 *)(in_ECX + 4));
  if (((iVar3 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x6fc8);
    FUN_007e7290("CPostEffect::EndTemporaryFilter(): Failed to re-begin (BeginPostEffectScene).\n");
  }
  iVar3 = *(int *)(in_ECX + 0x3b0);
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar3 == -1) {
    iVar3 = *(int *)(iVar1 + 0x5c);
  }
  if (iVar3 < *(int *)(iVar1 + 0x24)) {
    iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar3 * 4);
  }
  else {
    iVar3 = 0;
  }
  if (*(int *)(param_1 + 0x88) != *(int *)(iVar3 + 0x8c + *(int *)(iVar3 + 0x80) * 4)) {
    uVar4 = 0;
    if (in_ECX[0x36f] == '\0') {
      if (in_ECX[0x370] != '\0') {
        uVar4 = *(undefined4 *)(in_ECX + 0x43c);
      }
    }
    else {
      uVar4 = FUN_007ebe00();
      uVar4 = FUN_0080aee0(uVar4);
    }
    local_8 = 0x3f800000;
    local_c = 0x3f800000;
    local_10 = 0x3f800000;
    local_14 = 0x3f800000;
    FUN_007f65a0(param_1,uVar4,&local_14);
  }
  if (in_ECX[1] == '\0') {
    return 1;
  }
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x14))(*(int **)(in_ECX + 0xc));
  in_ECX[1] = 0;
  return 0;
}


// rea decompile_all
// name: FUN_007fd260
// address: 0x7fd260
// body: available
// range: 0x7fd260-0x7fd413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007fd260(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 0xb2f) == '\0') {
    return 0;
  }
  FUN_0080c120();
  FUN_0080c1e0();
  *(undefined4 *)(*(int *)(in_ECX + 0xa4) + 0x5c) = *(undefined4 *)(in_ECX + 0x3cc);
  FUN_007fc980();
  fVar1 = *(float *)(in_ECX + 0x5e0);
  iVar4 = *(int *)(in_ECX + 0x44c);
  local_c = *(undefined4 *)(in_ECX + 0x5fc);
  local_8 = *(float *)(in_ECX + 0x600);
  if (fVar1 != 1.0) {
    if (iVar4 == 0) {
      local_c = 0x3f800000;
      iVar4 = 0xb;
      local_8 = 1.0 / fVar1;
    }
    else {
      local_8 = local_8 / fVar1;
    }
  }
  FUN_00868d40(iVar4,0xffffffff,0xffffffff);
  FUN_00830450(local_c,local_8);
  if (*(char *)(in_ECX + 0x370) == '\0') {
    fVar1 = *(float *)(in_ECX + 0x5a8);
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x5ac) * *(float *)(in_ECX + 0x5f0);
  }
  *(float *)(*(int *)(in_ECX + 0xac) + 0x2d8) = *(float *)(in_ECX + 0x5f0) / fVar1;
  iVar4 = *(int *)(in_ECX + 0x3cc);
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar4 == -1) {
    iVar4 = *(int *)(iVar2 + 0x5c);
  }
  if (iVar4 < *(int *)(iVar2 + 0x24)) {
    uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar4 * 4);
  }
  else {
    uVar6 = 0;
  }
  iVar4 = *(int *)(in_ECX + 0x3c8);
  if (iVar4 == -1) {
    iVar4 = *(int *)(iVar2 + 0x5c);
  }
  if (iVar4 < *(int *)(iVar2 + 0x24)) {
    uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar4 * 4);
  }
  else {
    uVar5 = 0;
  }
  iVar4 = *(int *)(in_ECX + 0x3c4);
  if (iVar4 == -1) {
    iVar4 = *(int *)(iVar2 + 0x5c);
  }
  if (iVar4 < *(int *)(iVar2 + 0x24)) {
    uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar4 * 4);
  }
  else {
    uVar3 = 0;
  }
  iVar4 = FUN_0087aca0(uVar3,uVar5,uVar6,1);
  if (((iVar4 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x5383);
    uVar6 = FUN_0081f7d0(iVar4);
    FUN_007e7290("CPostEffect::ApplyEffects_DepthOfField(): m_pDepthOfField->ApplyDepthOfField() failed (0x%x: %s).\n"
                 ,iVar4,uVar6);
  }
  *(undefined1 *)(in_ECX + 0x42a) = 1;
  return iVar4;
}


// rea decompile_all
// name: FUN_008015b0
// address: 0x8015b0
// body: available
// range: 0x8015b0-0x8016aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008015b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *in_ECX;
  undefined1 local_14 [4];
  int *local_10;
  char *local_c;
  char *local_8;
  
  if (*in_ECX != '\0') {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x6d88);
      FUN_007e7290(
                  "CPostEffect::UnregisterDeviceSurface(): Cannot call while BeginPostEffectScene() and EndPostEffectScene().\n"
                  );
    }
    return 0x80004005;
  }
  local_8 = in_ECX + 0x6c;
  piVar3 = (int *)FUN_0080f390(&local_10,&param_1);
  iVar2 = *piVar3;
  if (iVar2 == *(int *)(in_ECX + 0x70)) {
    return 0x80070057;
  }
  local_10 = *(int **)(iVar2 + 0x10);
  local_c = in_ECX + 0x7c;
  piVar3 = (int *)FUN_0080f450(local_14,&param_1);
  param_1 = *piVar3;
  piVar3 = (int *)0x0;
  if (param_1 != *(int *)(in_ECX + 0x80)) {
    piVar3 = *(int **)(param_1 + 0x10);
  }
  FUN_0080e2c0(local_14,iVar2);
  if (piVar3 != (int *)0x0) {
    FUN_0080e5c0(&param_1,param_1);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))();
  }
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*piVar3 + 0x10))(0);
      FUN_007e9450(piVar3);
    }
  }
  return 0;
}


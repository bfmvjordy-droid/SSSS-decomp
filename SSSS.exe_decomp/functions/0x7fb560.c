// rea decompile_all
// name: FUN_007fb560
// address: 0x7fb560
// body: available
// range: 0x7fb560-0x7fb664 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007fb560(byte param_1)

{
  char cVar1;
  char *in_ECX;
  int iVar2;
  undefined4 uVar3;
  
  if (*in_ECX == '\0') {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x6f26);
      FUN_007e7290(
                  "CPostEffect::BeginTemporaryFilter(): Call while BeginPostEffectScene() and EndPostEffectScene().\n"
                  );
    }
    return -0x7fffbffb;
  }
  FUN_007f8f20();
  iVar2 = -1;
  if (*(int *)(in_ECX + 0x3b0) != *(int *)(in_ECX + 0x3a0)) {
    iVar2 = *(int *)(in_ECX + 0x3b0) - *(int *)(in_ECX + 0x3a4);
  }
  *(int *)(in_ECX + 4) = iVar2;
  if (((param_1 & 1) != 0) && (*(char *)(*(int *)(in_ECX + 0x10) + 0x1a1) != '\0')) {
    (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(*(int **)(in_ECX + 0xc));
    in_ECX[1] = '\x01';
  }
  cVar1 = DAT_01ff1688;
  in_ECX[0xb2e] = DAT_01ff1688;
  if (cVar1 == '\0') {
    uVar3 = 1;
  }
  else {
    uVar3 = 0x1f;
  }
  iVar2 = FUN_00825b20(uVar3,0,0,0,0,0x3f800000,0,0,0);
  if (-1 < iVar2) {
    in_ECX[2] = '\x01';
    return 0;
  }
  if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x6f7e);
    FUN_007e7290("CPostEffect::BeginTemporaryFilter(): Failed.\n");
  }
  return iVar2;
}


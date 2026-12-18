// rea decompile_all
// name: FUN_007e8450
// address: 0x7e8450
// body: available
// range: 0x7e8450-0x7e8601 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007e8450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1abb6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x1a50,DAT_01ed6da0 ^ (int)register0x00000010 - 4U
                );
    FUN_007e7290("==== ppfxInitialize() ====\n");
  }
  if (DAT_01ff0a98 != 0) {
    FUN_007e81e0();
  }
  iVar2 = FUN_007e94b0(0xb84,"..\\src\\ppfx.cpp",0x1a56,0);
  local_8 = 0;
  if (iVar2 == 0) {
    DAT_01ff0a98 = 0;
  }
  else {
    DAT_01ff0a98 = FUN_00808280();
  }
  local_8 = 0xffffffff;
  iVar2 = FUN_00801820(param_1,param_2,param_3,param_4,param_5);
  if (iVar2 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1a69);
      uVar3 = FUN_0081f7d0();
      FUN_007e7290("ppfxInitialize(): s_pSinglePostEffect->Initialize() failed (0x%x: %s).\n",iVar2,
                   uVar3);
    }
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = *(int *)(*(int *)(DAT_01ff0a98 + 0x10) + 0x224);
  fVar1 = (float)iVar2 * 0.0009765625;
  if (DAT_01b01adc != 0) {
    if (DAT_01ff0a88 != 0) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x1a75);
      FUN_007e7290("GPU Memory allocated: %d bytes (%.2f KB / %.2f MB) \n",iVar2,(double)fVar1,
                   (double)(fVar1 * 0.0009765625));
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x1a7a);
      FUN_007e7290();
    }
  }
  ExceptionList = local_10;
  return 1;
}


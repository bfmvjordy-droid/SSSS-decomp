// rea decompile_all
// name: FUN_007e7e90
// address: 0x7e7e90
// body: available
// range: 0x7e7e90-0x7e8048 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007e7e90(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (DAT_01b01adc != 0) {
    if (DAT_01ff0a8c != 0) {
      FUN_007e7290("PPFX: ");
      FUN_007e7290("==== IPfxBaseContext::Uninitialize() ====\n");
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x3ec);
      FUN_007e7290("==== IPfxBaseContext::Uninitialize() ====\n");
    }
  }
  if (DAT_01ff0a98 != 0) {
    if (DAT_01ff0a9c != (int *)0x0) {
      (**(code **)(*DAT_01ff0a9c + 4))(DAT_01ff0a9c);
      DAT_01ff0a9c = (int *)0x0;
    }
    if (DAT_01ff0aa0 != (int *)0x0) {
      (**(code **)(*DAT_01ff0aa0 + 4))(DAT_01ff0aa0);
      DAT_01ff0aa0 = (int *)0x0;
    }
    iVar2 = FUN_008000a0(0);
    if (iVar2 < 0) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\ppfx.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x417);
        uVar3 = FUN_0081f7d0(iVar2);
        FUN_007e7290("IPfxBaseContext::Uninitialize(): s_pSinglePostEffect->Uninitialize() failed (0x%x: %s).\n"
                     ,iVar2,uVar3);
      }
    }
    else if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x41b);
      FUN_007e7290(
                  "IPfxBaseContext::Uninitialize(): s_pSinglePostEffect->Uninitialize() succeeded.\n"
                  );
    }
    iVar1 = DAT_01ff0a98;
    if (iVar2 < 0) {
      return iVar2;
    }
    if (DAT_01ff0a98 != 0) {
      FUN_00808090();
      FUN_007e9450(iVar1);
      DAT_01ff0a98 = 0;
    }
    puVar4 = (undefined4 *)FUN_00810260(param_1);
    *puVar4 = 0;
  }
  if (DAT_01b01adc != 0) {
    if (DAT_01ff0a88 != 0) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x429);
      FUN_007e7290("==== IPfxBaseContext::Uninitialize() succeeded. ====\n");
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a8c != 0)) {
      FUN_007e7290("PPFX: ");
      FUN_007e7290("==== IPfxBaseContext::Uninitialize() succeeded. ====\n");
    }
  }
  return 0;
}


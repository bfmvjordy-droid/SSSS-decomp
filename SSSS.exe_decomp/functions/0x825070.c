// rea decompile_all
// name: FUN_00825070
// address: 0x825070
// body: available
// range: 0x825070-0x825253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00825070(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_01ff1688 == '\0') {
    iVar2 = 0;
    bVar3 = DAT_01ff1674 != 0;
    iVar1 = 0;
    if (bVar3) {
      iVar1 = DAT_01ff1674;
    }
    _DAT_01ff1690 = (uint)bVar3;
    if (DAT_01ff1678 != 0) {
      _DAT_01ff1690 = bVar3 + 1;
      if (iVar1 == 0) {
        iVar2 = 1;
        iVar1 = DAT_01ff1678;
      }
    }
    if (DAT_01ff167c != 0) {
      _DAT_01ff1690 = _DAT_01ff1690 + 1;
      if (iVar1 == 0) {
        iVar2 = 2;
        iVar1 = DAT_01ff167c;
      }
    }
    if (DAT_01ff1680 != 0) {
      _DAT_01ff1690 = _DAT_01ff1690 + 1;
      if (iVar1 == 0) {
        iVar2 = 3;
        iVar1 = DAT_01ff1680;
      }
    }
    if (_DAT_01ff1690 == 0) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPURenderTexture.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x10e0);
        FUN_007e7290("CRenderTexture::BeginTiling(): Any render target textures not found.\n");
        return 0x8000ffff;
      }
    }
    else {
      if (((*(uint *)(iVar1 + 0x20) & 0x80000000) == 0) &&
         (*(int *)(*(int *)(iVar1 + 0xa0 + *(int *)(iVar1 + 0x80) * 4) +
                  *(int *)(&DAT_01b02970 + iVar2 * 4) * 4) != 0)) {
        _DAT_01ff168c = param_1;
        if (param_2 == (undefined4 *)0x0) {
          _DAT_01ff16a0 = 0;
          _DAT_01ff16a4 = 0;
          _DAT_01ff16a8 = 0;
          _DAT_01ff16ac = 0;
        }
        else {
          _DAT_01ff16a0 = *param_2;
          _DAT_01ff16a4 = param_2[1];
          _DAT_01ff16a8 = param_2[2];
          _DAT_01ff16ac = param_2[3];
        }
        DAT_01ff1688 = 1;
        _DAT_01b02954 = param_3;
        _DAT_01ff1694 = param_4;
        return 0;
      }
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPURenderTexture.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x10ec);
        FUN_007e7290(
                    "CRenderTexture::BeginTiling(): Current render texture(s) must have tiling informations.\n"
                    );
        return 0x8000ffff;
      }
    }
  }
  else if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPURenderTexture.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x10c7);
    FUN_007e7290(
                "CRenderTexture::BeginTiling(): CRenderTexture::BeginTiling() has already been called.\nYou have to call EndTiling() before next BeginTiling().\n"
                );
  }
  return 0x8000ffff;
}


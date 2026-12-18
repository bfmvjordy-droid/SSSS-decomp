// rea decompile_all
// name: FUN_007e7ce0
// address: 0x7e7ce0
// body: available
// range: 0x7e7ce0-0x7e7e86 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007e7ce0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f1ab02;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *in_ECX = PPFX::IPfxBaseContext::vftable;
  local_8 = 0;
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x23a,uVar2);
    FUN_007e7290("==== IPfxBaseContext::~IPfxBaseContext() ====\n");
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
    iVar3 = FUN_008000a0(0);
    if (iVar3 < 0) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\ppfx.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x24c);
        uVar4 = FUN_0081f7d0(iVar3);
        FUN_007e7290("IPfxBaseContext::~IPfxBaseContext(): s_pSinglePostEffect->Uninitialize() failed (0x%x: %s).\n"
                     ,iVar3,uVar4);
      }
    }
    else if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x250);
      FUN_007e7290(
                  "IPfxBaseContext::~IPfxBaseContext(): s_pSinglePostEffect->Uninitialize() succeeded.\n"
                  );
    }
    iVar1 = DAT_01ff0a98;
    if (DAT_01ff0a98 != 0) {
      FUN_00808090();
      FUN_007e9450(iVar1);
      DAT_01ff0a98 = 0;
    }
    puVar5 = (undefined4 *)FUN_00810260(in_ECX);
    *puVar5 = 0;
    if (iVar3 < 0) goto LAB_007e7e67;
  }
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x25a,uVar2);
    FUN_007e7290("==== IPfxBaseContext::~IPfxBaseContext() succeeded. ====\n");
  }
LAB_007e7e67:
  local_8 = 0xffffffff;
  FUN_00810200();
  ExceptionList = local_10;
  return;
}


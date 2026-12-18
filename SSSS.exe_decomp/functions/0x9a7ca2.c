// rea decompile_all
// name: FUN_009a7ca2
// address: 0x9a7ca2
// body: available
// range: 0x9a7ca2-0x9a7dc6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009a7ca2(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  _DAT_022a12d8 = "\nCriFsGroupLoader/PCx86 Ver.1.00.75 Build:Feb  6 2015 20:33:24\n";
  if (DAT_022a12dc != 0) {
    FUN_0091ebbb(0,"E2008121502:CriFsGroupLoader is initialized twice.");
    return 0xffffffff;
  }
  DAT_022a12dc = 1;
  if (param_1 == 0) {
    DAT_022a12dc = 1;
    return 0;
  }
  if (DAT_022a12e8 != (undefined *)0x0) {
    DAT_022a12dc = 1;
    return 0xffffffff;
  }
  if ((param_1 < 1) || (param_2 < 1)) {
    pcVar3 = "E2008082624:CriFsGroupLoader can not create(invalied max_h, max_loader).";
  }
  else {
    iVar1 = FUN_00e70999(0x290,param_1);
    iVar2 = FUN_00e70999(0x10,param_2);
    if (iVar2 + iVar1 <= param_4) {
      DAT_022a12f4 = FUN_00e70bda(0x290,param_1,param_3,iVar1);
      _DAT_022a12ec = param_1;
      _DAT_022a12f8 = FUN_00e70bda(0x10,param_2,param_3 + iVar1,iVar2);
      _DAT_022a12f0 = param_2;
      _DAT_022a12fc = 0;
      _DAT_022a1300 = 0;
      _DAT_022a1304 = 1;
      if ((DAT_022a12f4 == 0) || (_DAT_022a12f8 == 0)) {
        FUN_009a7c76();
        return 0xffffffff;
      }
      DAT_022a12e8 = &DAT_022a12ec;
      _DAT_022a12fc = 0;
      _DAT_022a1300 = 0;
      _DAT_022a1304 = 1;
      return 0;
    }
    pcVar3 = "E2008082625:Not enough memory for create CriFsGroupLoader.";
  }
  FUN_0091ebbb(0,pcVar3);
  return 0xffffffff;
}


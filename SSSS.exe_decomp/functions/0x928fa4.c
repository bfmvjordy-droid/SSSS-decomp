// rea decompile_all
// name: FUN_00928fa4
// address: 0x928fa4
// body: available
// range: 0x928fa4-0x929075 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00928fa4(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined1 local_c [4];
  uint local_8;
  
  local_8 = 0;
  _DAT_01ffd258 = "\nCRI ADX Decoder/PCx86 Ver.1.00.08 Build:Feb  6 2015 20:33:16\n";
  iVar1 = FUN_0092899b(param_1,param_2,param_3,param_3 + 1);
  if (((iVar1 < 0) ||
      (iVar1 = FUN_009289fd(param_1,param_2,&local_8,param_3 + 2,param_3 + 3,param_3 + 4,param_3 + 5
                            ,param_3 + 8,param_3 + 0xc,param_3 + 0x10), iVar1 < 0)) ||
     (param_2 < (local_8 & 0xffff))) {
    return 0;
  }
  FUN_00928adc(param_1,param_2,param_3 + 0x16,param_3 + 0x26);
  FUN_00928bed(param_1,param_2,param_3 + 0x38,param_3 + 0x3c,param_3 + 0x3e,param_3 + 0x40,
               param_3 + 0x44,param_3 + 0x48,param_3 + 0x4c);
  FUN_00928d8a(param_1,param_2,local_c,param_3 + 0x50,param_3 + 0x60,param_3 + 0x62);
  FUN_00928ef5(param_1,param_2,param_3 + 0x14);
  return local_8 & 0xffff;
}


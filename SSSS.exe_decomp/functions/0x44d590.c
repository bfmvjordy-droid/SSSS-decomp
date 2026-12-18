// rea decompile_all
// name: FUN_0044d590
// address: 0x44d590
// body: available
// range: 0x44d590-0x44d690 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0044d590(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0044efd0();
  if ((_DAT_026b9f40 & 1) == 0) {
    _DAT_026b9f40 = _DAT_026b9f40 | 1;
    _DAT_026b9ef8 = &PTR_LAB_01a7f35c;
    FUN_0044f640();
    DAT_026b9f2c = 0;
    _atexit((_func_4879 *)&LAB_01129c10);
  }
  iVar3 = 0;
  if (DAT_026b9f2c == 0) {
    if ((uVar1 >> 0x18 == *(uint *)(in_EAX + 0x1c)) &&
       (*(byte *)((uVar1 & 0xfffff) + *(int *)(in_EAX + 0xc)) == ((byte)(uVar1 >> 0x14) & 0xf))) {
      iVar3 = *(int *)(in_EAX + 4) + (uVar1 & 0xfffff) * 0x14;
    }
    iVar2 = FUN_0044d110(param_1,param_3,0);
    if (iVar2 != 0) {
      FUN_00412980();
      FUN_00404600(iVar3);
      FUN_0044f040();
      return 0xffffffff;
    }
  }
  else if (DAT_026b9f2c == 1) {
    FUN_0044f780();
  }
  return uVar1;
}


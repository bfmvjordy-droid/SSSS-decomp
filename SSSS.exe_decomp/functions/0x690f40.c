// rea decompile_all
// name: FUN_00690f40
// address: 0x690f40
// body: available
// range: 0x690f40-0x691024 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00690f40(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_007342c0();
  if (iVar1 == 0) {
    param_1 = param_1 & 0xffffff00;
  }
  uVar2 = 0;
  if (DAT_01ee7a4c != 0) {
    uVar2 = FUN_007e4310(DAT_01ee7a4c,param_1);
    if (uVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x1e0) = param_2;
      local_14 = param_2;
      *(undefined4 *)(in_ECX + 0x1e4) = param_3;
      local_10 = param_3;
      *(undefined4 *)(in_ECX + 0x1e8) = param_4;
      local_c = param_4;
      *(undefined4 *)(in_ECX + 0x1ec) = param_5;
      local_8 = param_5;
      *(undefined4 *)(in_ECX + 0x1f0) = param_6;
      *(undefined4 *)(in_ECX + 500) = param_7;
      *(undefined4 *)(in_ECX + 0x1f8) = param_8;
      *(undefined4 *)(in_ECX + 0x1fc) = param_9;
      *(undefined4 *)(in_ECX + 0x200) = param_10;
      *(undefined4 *)(in_ECX + 0x204) = param_11;
      uVar2 = FUN_007e4360(DAT_01ee7a4c,&local_14,param_6,param_7,param_8,0,param_9,param_10,
                           param_11);
      if (uVar2 == 0) {
        *(undefined1 *)(in_ECX + 0x1d2) = (undefined1)param_1;
        return 1;
      }
    }
  }
  return uVar2 & 0xffffff00;
}


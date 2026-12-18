// rea decompile_all
// name: FUN_004678f0
// address: 0x4678f0
// body: available
// range: 0x4678f0-0x4679d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004678f0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 auStack_c [8];
  
  uVar1 = DAT_01ed6da0 ^ (uint)(auStack_c + 8);
  if ((_DAT_026b7b04 & 1) == 0) {
    _DAT_026b7b04 = _DAT_026b7b04 | 1;
    FUN_004397d0();
    _atexit((_func_4879 *)&LAB_01129ba0);
  }
  if (DAT_026b77a4 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_026b77a4 + 8))();
    if (iVar2 != 0) {
      if (DAT_026b5e20 == 0) {
        puVar3 = (undefined4 *)FUN_00401290();
      }
      else {
        puVar3 = (undefined4 *)(*DAT_026b62ec)(0x30,0x10,0,0xffffffff,0);
      }
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        *puVar3 = &PTR_FUN_01a7f6c8;
        puVar3[8] = 0xffffffff;
        puVar3[9] = 0;
      }
      puVar3[8] = local_14;
      puVar3[9] = local_1c;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[5] = local_10;
      puVar3[4] = 0;
      __security_check_cookie(uVar1 ^ (uint)(auStack_c + 8));
      return;
    }
  }
  __security_check_cookie(uVar1 ^ (uint)(auStack_c + 8));
  return;
}


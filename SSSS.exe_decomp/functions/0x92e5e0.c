// rea decompile_all
// name: FUN_0092e5e0
// address: 0x92e5e0
// body: available
// range: 0x92e5e0-0x92e76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0092e5e0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  _DAT_01ffd278 = "\nCRI Mana/PCx86 Ver.2.04.00 Build:May 20 2015 10:41:47\n";
  FUN_0092f630();
  DAT_01ffd358 = FUN_0091ee36(&DAT_01ffd360,0x48);
  if (DAT_01ffd358 == 0) {
    FUN_0091ebbb(0,"E2015040219M:Failed to create a mutex object.");
    uVar1 = 0;
  }
  else {
    FUN_0092e890();
    DAT_01ffd348 = *param_1;
    if (param_4 != 0) {
      DAT_01ffd294 = param_4;
    }
    FUN_00e6dd7b();
    FUN_0092e8e0();
    iVar2 = FUN_0091f539();
    if (iVar2 == 0) {
      if (*param_1 == 0) {
        local_1c = 0;
      }
      else {
        local_1c = 2;
      }
      local_18 = 1;
      FUN_0091fab5(&local_1c);
      iVar2 = FUN_0091f5f4();
      if (iVar2 == 0) {
        FUN_0091f604(0x42700000);
        DAT_01ffd350 = 1;
      }
    }
    FUN_00935eb0();
    local_8 = FUN_0092f650();
    if (0 < local_8) {
      local_10 = FUN_0091f285(param_3,local_8,8);
      FUN_0092f680(local_10,local_8);
    }
    if (*param_1 == 0) {
      local_14 = FUN_009407b0();
      local_c = FUN_0091f285(param_3,local_14,8);
      DAT_01ffd34c = FUN_009407e0(param_2,local_c,local_14);
      if (DAT_01ffd34c == 0) {
        FUN_0091ebbb(0,"E2015040220M:Failed to create a thread.");
        DAT_01ffd290 = 1;
        FUN_0092e770();
        return 0;
      }
    }
    FUN_00931180(1);
    DAT_01ffd290 = 1;
    uVar1 = 1;
  }
  return uVar1;
}


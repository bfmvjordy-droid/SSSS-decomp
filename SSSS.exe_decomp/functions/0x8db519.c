// rea decompile_all
// name: FUN_008db519
// address: 0x8db519
// body: available
// range: 0x8db519-0x8db6e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008db519(undefined4 *param_1)

{
  undefined1 local_a0 [20];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined *local_44;
  undefined *local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (param_1 == (undefined4 *)0x0) {
    local_88 = 0x42700000;
    local_5c = 0x45160000;
    local_80 = 0x10;
    local_78 = 0x10;
    local_74 = 0x10;
    local_6c = 0x10;
    local_68 = 0x20;
    local_64 = 0x20;
    local_8c = 0;
    local_84 = 1;
    local_7c = 0x400;
    local_70 = 4;
    local_60 = 0;
    local_58 = 4;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = &DAT_02070000;
    local_40 = &DAT_02070000;
    param_1 = &local_8c;
  }
  if ((((float)param_1[1] < 0.0) || ((int)param_1[3] < 0)) || (0x7fff < (int)param_1[3])) {
    FUN_0091ec08(0,"E2010021519",0xfffffffe);
  }
  else {
    FUN_008db09b();
    local_28 = FUN_008e0a3f();
    local_34 = FUN_009034a6(local_a0);
    local_3c = param_1[6] * 0x2ce +
               ((param_1[6] + 2) * (param_1[7] + 0x71) + 0x348 + param_1[7] * 4) * 4;
    FUN_0091f259(&local_18,0x10);
    local_10 = param_1[3];
    local_18 = param_1[8] + local_10;
    local_14 = param_1[9] + local_10;
    local_10 = param_1[10] + local_10;
    local_c = param_1[7];
    local_30 = FUN_008f5a0c(&local_18);
    local_20 = param_1[3];
    local_1c = param_1[7];
    local_24 = 0x40;
    local_2c = FUN_0090a0d6(&local_24);
    local_38 = param_1[3] * 0x94 + 0x18;
    FUN_008efa09(param_1[0xf]);
    FUN_008efa28();
    FUN_008e6644(param_1[4]);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


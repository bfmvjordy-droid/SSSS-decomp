// rea decompile_all
// name: FUN_007beab0
// address: 0x7beab0
// body: available
// range: 0x7beab0-0x7bebb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007beab0(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  float10 fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined2 local_3c;
  undefined2 local_3a;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  uVar4 = FUN_007bd1e0(0,param_1,param_2);
  local_8 = (undefined4)uVar4;
  uVar1 = FUN_007bd1e0(1,param_1,(int)((ulonglong)uVar4 >> 0x20));
  uVar4 = FUN_007bd1e0(2,param_1,extraout_EDX);
  local_14 = (int)uVar4;
  fVar3 = (float10)FUN_007bd210(3,param_1,(int)((ulonglong)uVar4 >> 0x20));
  local_c = (float)fVar3;
  uVar4 = FUN_007bd1e0(4,param_1,extraout_EDX_00);
  uVar5 = FUN_007bd1e0(5,param_1,(int)((ulonglong)uVar4 >> 0x20));
  local_18 = (int)uVar5;
  fVar3 = (float10)FUN_007bd210(6,param_1,(int)((ulonglong)uVar5 >> 0x20));
  local_10 = (float)fVar3;
  local_1c = FUN_007bd1e0(7,param_1,extraout_EDX_01);
  FUN_007c2860();
  iVar2 = FUN_007c1ed0();
  if (iVar2 != 0) {
    local_20 = FUN_007b9d20(local_8);
    if (local_20 != 0) {
      FUN_00570020();
      local_28 = local_c;
      local_3c = 4;
      local_34 = (int)uVar4 << 0x10;
      local_24 = local_10;
      if (local_14 == 1) {
        local_2c = local_34;
      }
      if (local_18 != 0) {
        local_30 = local_18 << 0x10;
      }
      if (local_1c == 1) {
        local_38 = local_38 | 0x400;
      }
      local_3a = uVar1;
      FUN_00775e30(&local_3c,0);
      FUN_007bb0d0(local_8);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0061b0f0
// address: 0x61b0f0
// body: available
// range: 0x61b0f0-0x61b363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0061b0f0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 uVar3;
  undefined1 local_70 [68];
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_70 + 0x6c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1041c;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_0061a510(local_70,in_stack_00000010);
  local_24 = FUN_0061a520();
  if (local_24 == 0) {
    ExceptionList = local_1c;
    return;
  }
  iVar1 = FUN_0061ae80(PTR_DAT_01ed8c6c,0x34000000);
  if (((iVar1 == 0) || (iVar1 = FUN_0061ae80(PTR_DAT_01ed8d0c,0x34000000), iVar1 == 0)) ||
     (iVar1 = FUN_0061ae80(PTR_DAT_01ed8ea4,0x34000000), iVar1 == 0)) {
    iVar1 = FUN_0061b6b0();
    if (iVar1 == 0) {
      local_28 = FUN_0061ab90(0x70);
      local_14 = 3;
      if (local_28 == 0) {
        local_28 = 0;
      }
      else {
        local_28 = FUN_00bc0dd0(local_24,local_70);
      }
      local_14 = 0xffffffff;
      FUN_0061b060(&local_28);
LAB_0061b318:
      local_28 = 1;
      goto LAB_0061b31c;
    }
    local_28 = FUN_0061a980(0x60);
    local_14 = 2;
    if (local_28 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00bbee40(local_24,local_70,1);
    }
  }
  else {
    iVar1 = FUN_0061ae80(PTR_DAT_01ed9538,0x34000000);
    if (iVar1 != 0) {
      FUN_0061b060(&local_24);
      local_28 = 0;
      goto LAB_0061b31c;
    }
    iVar1 = FUN_0061b6b0();
    if (iVar1 == 0) {
      local_28 = FUN_0061ab90(0x70);
      local_14 = 1;
      if (local_28 == 0) {
        local_28 = 0;
      }
      else {
        local_28 = FUN_00bc0dd0(local_24,local_70);
      }
      local_14 = 0xffffffff;
      FUN_0061b060(&local_28);
      goto LAB_0061b318;
    }
    local_28 = FUN_0061a9e0(0x30);
    iVar1 = 0;
    local_14 = 0;
    if (local_28 != 0) {
      uVar3 = 1;
      uVar2 = FUN_006170c0(1);
      iVar1 = FUN_0061aa40(local_24,uVar2,uVar3);
    }
  }
  local_14 = 0xffffffff;
  local_28 = iVar1;
  FUN_0061b060(&local_28);
  local_28 = 1;
LAB_0061b31c:
  FUN_00521a80(&local_28);
  if (uStack00000014 == -1) {
    local_2c = FUN_0061a530();
    FUN_00616c00(&local_2c);
  }
  else {
    FUN_0061afd0(&uStack00000014);
  }
  ExceptionList = local_1c;
  return;
}


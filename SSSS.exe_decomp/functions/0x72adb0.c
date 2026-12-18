// rea decompile_all
// name: FUN_0072adb0
// address: 0x72adb0
// body: available
// range: 0x72adb0-0x72afc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0072adb0(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  undefined4 local_60;
  float local_58;
  int local_38 [4];
  byte local_28;
  int local_1c;
  int *local_18;
  float local_14;
  
  piVar2 = (int *)FUN_00460ec0();
  piVar4 = local_38;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  FUN_0072ab40();
  local_14 = 0.05;
  FUN_00460e80();
  cVar1 = FUN_0072ac80();
  if (cVar1 != '\0') {
    local_14 = 0.5;
  }
  FUN_00460e80();
  cVar1 = FUN_0072ac70();
  if (cVar1 != '\0') {
    local_14 = local_14 * 0.1;
  }
  if (param_1 == 0) {
    local_60 = 0;
    if ((local_28 & 1) != 0) {
      local_80 = (float)local_38[2] * -0.5 * local_14;
      local_7c = (float)local_38[3] * 0.5 * local_14;
    }
    if ((local_28 & 2) != 0) {
      local_70 = (float)local_38[2] * 0.05;
      local_6c = (float)local_38[3] * 0.05;
    }
    if ((local_28 & 4) != 0) {
      local_78 = (float)local_38[2] * -0.5 + (float)local_38[3];
    }
    if (local_1c != 0) {
      local_58 = local_14 * (float)local_1c;
    }
    goto LAB_0072afaa;
  }
  if (param_1 != 1) goto LAB_0072afaa;
  local_60 = 1;
  iVar3 = FUN_00460e30(0x45);
  if (iVar3 == 0) {
    iVar3 = FUN_00460e30(0x43);
    if (iVar3 != 0) {
      local_7c = local_14 * -10.0;
    }
  }
  else {
    local_7c = local_14 * 10.0;
  }
  iVar3 = FUN_00460e30(0x57);
  if (iVar3 == 0) {
    iVar3 = FUN_00460e30(0x53);
    if (iVar3 != 0) {
      local_78 = local_14 * -10.0;
    }
  }
  else {
    local_78 = local_14 * 10.0;
  }
  iVar3 = FUN_00460e30(0x41);
  if (iVar3 == 0) {
    iVar3 = FUN_00460e30(0x44);
    if (iVar3 != 0) {
      local_80 = 10.0;
      goto LAB_0072aed7;
    }
  }
  else {
    local_80 = -10.0;
LAB_0072aed7:
    local_80 = local_80 * local_14;
  }
  if ((local_28 & 2) != 0) {
    local_70 = (float)local_38[2] * 0.05;
    local_6c = (float)local_38[3] * 0.05;
  }
  if ((local_28 & 1) != 0) {
    local_80 = (float)local_38[2] * -0.5 * local_14;
    local_7c = (float)local_38[3] * 0.5 * local_14;
  }
  if ((local_28 & 4) != 0) {
    local_78 = (float)local_38[3] * local_14 + (float)local_38[2] * -0.5 * local_14;
  }
  if (local_1c != 0) {
    local_78 = local_14 * (float)local_1c + local_78;
  }
LAB_0072afaa:
  (**(code **)(*local_18 + 0x1c))(&local_80,param_2);
  return;
}


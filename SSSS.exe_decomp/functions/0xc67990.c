// rea decompile_all
// name: FUN_00c67990
// address: 0xc67990
// body: available
// range: 0xc67990-0xc67c09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c67990(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined1 local_4c [4];
  float local_48;
  float local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_2c;
  float local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_14;
  
  local_20 = param_2[1];
  iVar1 = param_2[4];
  iVar2 = param_2[3];
  local_1c = 0x3dcccccd;
  local_18 = param_3;
  uVar3 = FUN_00e80690(*(undefined1 *)(param_2 + 9));
  local_2c = (uVar3 + 0x3b800) * 0x1000;
  if (uVar3 == 0) {
    local_2c = 0;
  }
  local_28 = (float)*(byte *)((int)param_2 + 0x25) * 0.0078125;
  if (*(char *)((int)param_2 + 0x26) == '\0') {
    local_24 = 0x7f7fffee;
  }
  else {
    uVar3 = FUN_00e80690(*(char *)((int)param_2 + 0x26));
    local_24 = (uVar3 + 0x3b800) * 0x1000;
    if (uVar3 == 0) {
      local_24 = 0;
    }
  }
  FUN_00c9ed70(param_2 + 0x14,*param_2,&local_2c,iVar2 + 0xe0,iVar1 + 0xe0,param_2[5],local_4c);
  if (local_14 != '\0') {
    local_34 = param_2 + 0x14;
    local_3c = param_2[5] + 0x44;
    local_38 = param_2 + 6;
    local_40 = 0x10002;
    FUN_00c75270(param_1,&local_40,1);
    return;
  }
  if (local_48 < 0.0) {
    if (local_44 < 0.0) {
      if ((*(char *)(iVar2 + 0xe8) != '\x05') && (*(char *)(iVar2 + 0xe8) != '\x04')) {
        *(int *)(*param_4 + param_4[1] * 4) = iVar2;
        param_4[1] = param_4[1] + 1;
      }
      if (*(char *)(iVar1 + 0xe8) == '\x05') {
        return;
      }
      if (*(char *)(iVar1 + 0xe8) == '\x04') {
        return;
      }
      *(int *)(*param_4 + param_4[1] * 4) = iVar1;
      param_4[1] = param_4[1] + 1;
      return;
    }
    if (0.0 <= local_44) {
      if ((*(char *)(iVar2 + 0xe8) != '\x05') && (*(char *)(iVar2 + 0xe8) != '\x04')) {
        *(int *)(*param_4 + param_4[1] * 4) = iVar2;
        param_4[1] = param_4[1] + 1;
        return;
      }
      goto LAB_00c67bf3;
    }
  }
  if ((local_48 < 0.0) || (0.0 <= local_44)) {
    if ((*(char *)(iVar2 + 0xe8) != '\x05') && (*(char *)(iVar2 + 0xe8) != '\x04')) {
      if ((*(char *)(iVar1 + 0xe8) == '\x05') || (*(char *)(iVar1 + 0xe8) == '\x04')) {
        *(int *)(*param_4 + param_4[1] * 4) = iVar2;
        param_4[1] = param_4[1] + 1;
        return;
      }
      if (local_48 <= local_44) {
        *(int *)(*param_4 + param_4[1] * 4) = iVar2;
        param_4[1] = param_4[1] + 1;
        return;
      }
    }
  }
  else if ((*(char *)(iVar1 + 0xe8) == '\x05') || (*(char *)(iVar1 + 0xe8) == '\x04')) {
    *(int *)(*param_4 + param_4[1] * 4) = iVar2;
    param_4[1] = param_4[1] + 1;
    return;
  }
LAB_00c67bf3:
  *(int *)(*param_4 + param_4[1] * 4) = iVar1;
  param_4[1] = param_4[1] + 1;
  return;
}


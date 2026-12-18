// rea decompile_all
// name: FUN_00cbd8b0
// address: 0xcbd8b0
// body: available
// range: 0xcbd8b0-0xcbda85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cbd8b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 uint param_5)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  int *local_3c;
  int local_38;
  uint local_34;
  int local_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = param_1[1];
  local_20 = *param_1;
  local_18 = param_1[2];
  local_14 = param_1[3];
  iVar2 = (param_4[2] & 0x3fffffffU) + 1;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = -0x80000000;
  local_3c = param_4;
  if (iVar2 != 0) {
    FUN_009afb80(&local_50,&PTR_vftable_01b05524,&local_38,iVar2,0x10);
  }
  param_4[1] = 0;
  iVar2 = 1;
  local_50 = in_ECX + 0x40;
  uVar4 = 2;
  do {
    local_40 = *(undefined4 *)(in_ECX + ((uint)(iVar2 == 4) * 3 + 0x30) * 4);
    if ((param_5 & uVar4) != 0) {
      FUN_00cd9610(local_50,param_2,param_3,&local_40);
    }
    uVar1 = local_34;
    local_50 = local_50 + 0x20;
    iVar2 = iVar2 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
  } while (iVar2 < 5);
  local_50 = local_50 & 0xffffff00;
  if (1 < (int)local_34) {
    FUN_00cbf4b0(local_38,0,local_34 - 1,local_50);
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(&local_50,&PTR_vftable_01b05524,&local_4c,((int)uVar1 < 0) - 1 & uVar1,4);
  }
  iVar2 = 0;
  local_48 = uVar1;
  if (0 < (int)uVar1) {
    iVar3 = 0;
    do {
      *(undefined4 *)(local_4c + iVar2 * 4) =
           *(undefined4 *)(*param_4 + (*(uint *)(iVar3 + 0xc + local_38) & 0xc0ffffff) * 4);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < (int)uVar1);
  }
  FUN_00cbddb0(&local_4c);
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 * 4);
  }
  local_4c = 0;
  local_44 = 0x80000000;
  local_34 = 0;
  if (-1 < local_30) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_38,local_30 << 4);
  }
  return;
}


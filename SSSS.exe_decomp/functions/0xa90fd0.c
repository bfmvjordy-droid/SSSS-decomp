// rea decompile_all
// name: FUN_00a90fd0
// address: 0xa90fd0
// body: available
// range: 0xa90fd0-0xa9112d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00a90fd0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  uint uVar4;
  undefined4 local_5c;
  undefined4 *local_58;
  int local_54 [4];
  int local_44;
  undefined4 *local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = 0;
  local_5c = param_4;
  local_58 = param_1;
  local_30 = *param_3;
  local_40[0] = &local_5c;
  local_2c = param_3[1];
  local_28 = param_3[2];
  local_24 = param_3[3];
  local_20 = param_3[4];
  local_1c = param_3[5];
  local_18 = param_3[6];
  local_14 = param_3[7];
  local_54[0] = 0;
  local_54[1] = 0;
  local_54[2] = 0x80000000;
  local_44 = 0x40;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  local_54[3] = *(int *)((int)pvVar3 + 0xc);
  if ((*(int *)((int)pvVar3 + 8) < 0xc00) || (*(uint *)((int)pvVar3 + 0x10) < local_54[3] + 0xc00U))
  {
    local_54[3] = FUN_009bc150(0xc00);
  }
  else {
    *(uint *)((int)pvVar3 + 0xc) = local_54[3] + 0xc00U;
  }
  local_54[2] = 0x80000040;
  local_54[0] = local_54[3];
  FUN_00a8b950(param_2,local_54,local_40);
  iVar2 = local_44;
  iVar1 = local_54[3];
  if (local_54[3] == local_54[0]) {
    local_54[1] = 0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar4 = iVar2 * 0x30 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar4) || (uVar4 + iVar1 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar4);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar1;
  }
  local_54[1] = 0;
  if (-1 < local_54[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_54[0],(local_54[2] & 0x3fffffffU) * 0x30);
  }
  return param_1;
}


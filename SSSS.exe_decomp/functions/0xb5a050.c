// rea decompile_all
// name: FUN_00b5a050
// address: 0xb5a050
// body: available
// range: 0xb5a050-0xb5a247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b5a050(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  int in_ECX;
  uint uVar5;
  int local_b4 [4];
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80 [4];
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
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_6c = param_1[1];
  local_70 = *param_1;
  local_68 = param_1[2];
  local_64 = param_1[3];
  local_60 = *param_2;
  local_5c = param_2[1];
  local_58 = param_2[2];
  local_54 = param_2[3];
  local_50 = *param_3;
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_44 = param_3[3];
  local_80[0] = 0;
  FUN_00e77df0(&local_70,3,&local_a0);
  uVar1 = *(undefined4 *)(in_ECX + 0x2c);
  local_40 = local_80;
  local_28 = local_98;
  local_30 = local_a0;
  local_2c = local_9c;
  local_1c = local_8c;
  local_24 = local_94;
  local_20 = local_90;
  local_3c = 1;
  local_18 = local_88;
  local_14 = local_84;
  local_b4[0] = 0;
  local_b4[1] = 0;
  local_b4[2] = 0x80000000;
  local_a4 = 0x40;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_b4[3] = *(int *)((int)pvVar4 + 0xc);
  if ((*(int *)((int)pvVar4 + 8) < 0x100) || (*(uint *)((int)pvVar4 + 0x10) < local_b4[3] + 0x100U))
  {
    local_b4[3] = FUN_009bc150(0x100);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = local_b4[3] + 0x100U;
  }
  local_b4[2] = -0x7fffffc0;
  local_b4[0] = local_b4[3];
  FUN_00b88dc0(uVar1,local_b4,&local_40);
  iVar3 = local_a4;
  iVar2 = local_b4[3];
  if (local_b4[3] == local_b4[0]) {
    local_b4[1] = 0;
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar3 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar5) || (uVar5 + iVar2 != *(int *)((int)pvVar4 + 0xc)))
     || (*(int *)((int)pvVar4 + 0x14) == iVar2)) {
    FUN_009bc380(iVar2,uVar5);
  }
  else {
    *(int *)((int)pvVar4 + 0xc) = iVar2;
  }
  local_b4[1] = 0;
  if (-1 < local_b4[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_b4[0],local_b4[2] * 4);
  }
  return local_80[0];
}


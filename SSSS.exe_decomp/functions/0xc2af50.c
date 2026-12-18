// rea decompile_all
// name: FUN_00c2af50
// address: 0xc2af50
// body: available
// range: 0xc2af50-0xc2b0e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte * FUN_00c2af50(int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6,
                   int param_7,int *param_8,undefined4 param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int local_70;
  int local_6c;
  undefined4 local_68;
  int *local_64;
  undefined4 local_60;
  
  iVar4 = *param_8;
  pbVar5 = (byte *)FUN_00c2aec0();
  *(undefined4 *)(pbVar5 + 8) = param_9;
  bVar3 = *(byte *)(param_1 + 2);
  *(int *)(pbVar5 + 0x10) = param_2;
  pbVar5[0xe] = bVar3;
  *(int *)(pbVar5 + 0x14) = param_4;
  *(undefined2 *)(pbVar5 + 4) = *(undefined2 *)(param_2 + 0x54);
  *(undefined2 *)(pbVar5 + 6) = *(undefined2 *)(param_4 + 0x54);
  if (*(uint *)(param_2 + 0x54) == (*(uint *)(param_2 + 0x58) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_2 + 0x50),8);
  }
  puVar1 = (undefined4 *)(*(int *)(param_2 + 0x50) + *(int *)(param_2 + 0x54) * 8);
  *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
  if (*(uint *)(param_4 + 0x54) == (*(uint *)(param_4 + 0x58) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_4 + 0x50),8);
  }
  puVar2 = (undefined4 *)(*(int *)(param_4 + 0x50) + *(int *)(param_4 + 0x54) * 8);
  *(int *)(param_4 + 0x54) = *(int *)(param_4 + 0x54) + 1;
  *puVar1 = pbVar5;
  *puVar2 = pbVar5;
  puVar1[1] = param_4;
  puVar2[1] = param_2;
  local_60 = *(undefined4 *)(pbVar5 + 8);
  local_6c = param_5;
  local_68 = 0;
  local_70 = param_3;
  local_64 = param_8;
  FUN_009adf80(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_5 + 8));
  bVar3 = *(byte *)((int)*(char *)(param_4 + 0x1a) + *(char *)(param_2 + 0x1a) * 10 + 0x1e60 +
                   *param_8);
  pbVar5[0xc] = bVar3;
  param_8[0x18] = (char)bVar3 * 0x40 + 0x1ed0 + *param_8;
  pbVar5[1] = (byte)param_7;
  if (*(int *)(param_7 * 0x40 + 0x1a04 + iVar4) == 0) {
    *pbVar5 = param_6 | 2;
    pbVar6 = pbVar5 + 0x20;
  }
  else {
    pbVar5[0x18] = 0;
    pbVar5[0x19] = 0;
    pbVar5[0x1a] = 0x80;
    pbVar5[0x1b] = 0xbf;
    *pbVar5 = param_6 | 4;
    pbVar5[0x20] = 0;
    pbVar5[0x21] = 0;
    pbVar5[0x22] = 0;
    pbVar5[0x23] = 0;
    pbVar6 = pbVar5 + 0x30;
    pbVar5[0x24] = 0;
    pbVar5[0x25] = 0;
    pbVar5[0x26] = 0;
    pbVar5[0x27] = 0;
    pbVar5[0x28] = 0;
    pbVar5[0x29] = 0;
    pbVar5[0x2a] = 0;
    pbVar5[0x2b] = 0;
    pbVar5[0x2c] = 0;
    pbVar5[0x2d] = 0;
    pbVar5[0x2e] = 0;
    pbVar5[0x2f] = 0;
  }
  (**(code **)((uint)pbVar5[1] * 0x40 + 0x19e0 + iVar4))(&local_70,pbVar5,pbVar6);
  pbVar5[3] = *(char *)(param_1 + 2) << 6;
  return pbVar5;
}


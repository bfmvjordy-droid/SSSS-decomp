// rea decompile_all
// name: FUN_00e173f0
// address: 0xe173f0
// body: available
// range: 0xe173f0-0xe1759e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e173f0(undefined1 *param_1,undefined4 param_2,byte param_3,undefined4 *param_4)

{
  undefined ***pppuVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined2 local_9e;
  undefined4 local_9c;
  undefined2 local_98;
  undefined1 local_96;
  undefined4 local_94;
  undefined4 local_64;
  undefined **local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar2 = (uint)param_3 * 0x60 + *(int *)(in_ECX + 0x10);
  local_b0 = *(undefined4 *)(iVar2 + 4);
  local_a8 = iVar2 + 0x10;
  local_a4 = 0;
  local_ac = 0xffffffff;
  local_a0 = 0;
  local_9c = 0;
  local_94 = 0;
  local_96 = 0xff;
  local_98 = 0x7f00;
  FUN_00bb7020();
  local_94 = *(undefined4 *)(in_ECX + 0xc);
  local_64 = 0xbf800000;
  local_9e = 0;
  local_c0 = *(undefined4 *)(in_ECX + 0x2c);
  local_98 = CONCAT11((char)&local_b0 - (char)&local_9c,(undefined1)local_98);
  local_9f = 8;
  local_d0 = *(undefined4 *)(iVar2 + 0x50);
  local_cc = *(undefined4 *)(iVar2 + 0x54);
  local_c8 = *(undefined4 *)(iVar2 + 0x58);
  local_c4 = *(undefined4 *)(iVar2 + 0x5c);
  pppuVar1 = (undefined ***)0x0;
  local_bc = *(undefined4 *)(in_ECX + 0x30);
  local_60 = hkpClosestCdPointCollector::vftable;
  local_30 = 0;
  local_34 = DAT_01b057d0;
  local_5c = 0x7f7fffee;
  if (*(char *)(in_ECX + 0x34) != '\0') {
    pppuVar1 = &local_60;
  }
  FUN_00c70990(&local_b0,&local_d0,&local_60,pppuVar1);
  if (local_30 == 0) {
    *param_1 = 0;
    return;
  }
  *param_4 = local_50;
  param_4[1] = local_4c;
  param_4[2] = local_48;
  param_4[3] = local_44;
  param_4[4] = local_40;
  param_4[5] = local_3c;
  param_4[6] = local_38;
  param_4[8] = local_30;
  param_4[7] = local_34;
  param_4[9] = local_2c;
  param_4[10] = local_28;
  param_4[0xb] = local_24;
  *param_1 = 1;
  return;
}


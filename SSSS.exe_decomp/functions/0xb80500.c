// rea decompile_all
// name: FUN_00b80500
// address: 0xb80500
// body: available
// range: 0xb80500-0xb805ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b80500(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(*(int *)(param_4 + 0x20) + 0x28);
  iVar2 = *(int *)(iVar1 + 8);
  local_40 = *(undefined4 *)(iVar2 + 0x20);
  local_3c = *(undefined4 *)(iVar2 + 0x24);
  local_38 = *(undefined4 *)(iVar2 + 0x28);
  local_34 = *(undefined4 *)(iVar2 + 0x2c);
  iVar2 = *(int *)(iVar1 + 0xc);
  local_30 = *(undefined4 *)(iVar2 + 0x20);
  local_2c = *(undefined4 *)(iVar2 + 0x24);
  local_28 = *(undefined4 *)(iVar2 + 0x28);
  local_24 = *(undefined4 *)(iVar2 + 0x2c);
  iVar2 = *(int *)(iVar1 + 0x10);
  puVar3 = (undefined4 *)*param_3;
  local_20 = *(undefined4 *)(iVar2 + 0x20);
  local_1c = *(undefined4 *)(iVar2 + 0x24);
  local_18 = *(undefined4 *)(iVar2 + 0x28);
  local_14 = *(undefined4 *)(iVar2 + 0x2c);
  FUN_00b358c0(&local_64,param_3 + 4,&local_40,&local_30,&local_20,&local_60,&local_50);
  if (local_64 < (float)param_3[8]) {
    param_3[8] = (int)local_64;
    *puVar3 = local_60;
    puVar3[1] = local_5c;
    puVar3[2] = local_58;
    puVar3[4] = local_50;
    puVar3[3] = local_54;
    puVar3[5] = local_4c;
    puVar3[6] = local_48;
    puVar3[7] = local_44;
    puVar3[8] = iVar1;
    return;
  }
  return;
}


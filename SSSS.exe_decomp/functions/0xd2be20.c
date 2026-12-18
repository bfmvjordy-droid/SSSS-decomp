// rea decompile_all
// name: FUN_00d2be20
// address: 0xd2be20
// body: available
// range: 0xd2be20-0xd2befa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2be20(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *in_ECX;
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  local_20 = 1.0 / *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = 0x10;
  in_ECX[4] = local_20;
  local_30 = 0;
  fVar4 = param_2[1];
  local_2c = 0;
  local_28 = 0;
  fVar5 = param_2[2];
  local_24 = 0;
  local_20 = local_20 * 16777216.0;
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar6 = param_2[3] * DAT_01b05600;
  in_ECX[0xc] = (*param_2 - *(float *)(param_1 + 0x10)) * 2.0;
  in_ECX[0xd] = (fVar4 - fVar1) * 2.0;
  in_ECX[0xe] = (fVar5 - fVar2) * 2.0;
  in_ECX[0xf] = fVar6;
  in_ECX[8] = param_4;
  local_1c = local_20;
  local_18 = local_20;
  local_14 = local_20;
  FUN_00d2a4e0(&local_48,uVar3,&local_30);
  return;
}


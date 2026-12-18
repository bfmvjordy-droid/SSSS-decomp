// rea decompile_all
// name: FUN_00bd6770
// address: 0xbd6770
// body: available
// range: 0xbd6770-0xbd6923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd6770(int param_1,float *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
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
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = DAT_01b057c4;
  local_30 = DAT_01b057c0;
  local_20 = DAT_01b055f0;
  local_24 = DAT_01b057cc;
  local_28 = DAT_01b057c8;
  local_14 = DAT_01b055fc;
  local_18 = DAT_01b055f8;
  local_1c = DAT_01b055f4;
  if (*(ushort *)(param_1 + 0x46) != 0xffff) {
    puVar2 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x46) * 0x30 + *(int *)(in_ECX + 0x54));
    local_40 = *puVar2;
    local_3c = puVar2[1];
    local_38 = puVar2[2];
    local_34 = puVar2[3];
    local_30 = puVar2[4];
    local_2c = puVar2[5];
    local_28 = puVar2[6];
    local_24 = puVar2[7];
    local_20 = puVar2[8];
    local_1c = puVar2[9];
    local_18 = puVar2[10];
    local_14 = puVar2[0xb];
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  FUN_00bd6530(*(undefined4 *)(in_ECX + 0x90),&local_40,&local_4c);
  FUN_00e77df0(local_4c,local_48,param_2);
  fVar1 = *(float *)(in_ECX + 0x28);
  local_48 = 0;
  param_2[4] = param_2[4] + fVar1;
  param_2[5] = param_2[5] + fVar1;
  param_2[6] = fVar1 + param_2[6];
  param_2[7] = param_2[7] + fVar1;
  *param_2 = *param_2 - fVar1;
  param_2[1] = param_2[1] - fVar1;
  param_2[2] = param_2[2] - fVar1;
  param_2[3] = param_2[3] - fVar1;
  if (-1 < local_44) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 << 4);
  }
  return;
}


// rea decompile_all
// name: FUN_00ca3120
// address: 0xca3120
// body: available
// range: 0xca3120-0xca3299 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca3120(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int in_ECX;
  byte bVar2;
  byte bVar3;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [5];
  float local_5c;
  float local_48;
  undefined1 local_40 [60];
  
  local_80 = *(float *)(in_ECX + 0x20);
  local_7c = *(float *)(in_ECX + 0x24);
  local_78 = *(float *)(in_ECX + 0x28);
  local_74 = *(float *)(in_ECX + 0x2c);
  local_88 = 2;
  do {
    *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) * local_80;
    *(float *)(param_2 + 0x44) = *(float *)(param_2 + 0x44) * local_7c;
    *(float *)(param_2 + 0x48) = *(float *)(param_2 + 0x48) * local_78;
    *(float *)(param_2 + 0x4c) = *(float *)(param_2 + 0x4c) * local_74;
    if (local_80 == local_7c) {
      bVar3 = 2;
    }
    else {
      bVar3 = 0;
    }
    if (local_80 == local_78) {
      bVar2 = 4;
    }
    else {
      bVar2 = 0;
    }
    if ((byte)(bVar2 | bVar3 | !NAN(local_80)) == 7) {
      local_84 = local_80;
      FUN_009cb140(&local_84);
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0x50);
      FUN_009cb090(uVar1,param_2 + 0x10);
      FUN_009cc2f0(local_40,uVar1);
      local_70[0] = local_70[0] * local_80;
      local_5c = local_5c * local_7c;
      local_48 = local_48 * local_78;
      FUN_009cc3b0(local_70,uVar1);
      FUN_009cc2f0(uVar1,local_40);
    }
    local_88 = local_88 + -1;
    local_80 = *(float *)(in_ECX + 0x30);
    local_7c = *(float *)(in_ECX + 0x34);
    local_78 = *(float *)(in_ECX + 0x38);
    local_74 = *(float *)(in_ECX + 0x3c);
    param_2 = param_4;
  } while (local_88 != 0);
  return;
}


// rea decompile_all
// name: FUN_00c764e0
// address: 0xc764e0
// body: available
// range: 0xc764e0-0xc765dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c764e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
                int param_9)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  uVar1 = FUN_00c77410(param_1,param_2,7,param_9);
  local_34 = param_1;
  local_20 = param_7;
  local_24 = param_6;
  local_18 = *param_8;
  local_30 = param_2;
  local_c = param_3;
  local_4 = param_5;
  local_2c = 0;
  local_14 = 0;
  uVar2 = in_ECX[0x17] ^ in_ECX[0x16] ^ uVar1;
  local_1c = param_9;
  local_8 = param_4;
  FUN_00c753b0(in_ECX[3],&local_34);
  if (*(short *)(uVar1 + 0x204) != 0) {
    FUN_00c78140(uVar1,&local_34);
  }
  if (*(short *)(uVar2 + 0x204) != 0) {
    FUN_00c78140(uVar2,&local_34);
  }
  if (local_14 == 1) {
    (**(code **)(*in_ECX + 0x24))(*(undefined4 *)(param_4 + 4),param_9);
    return local_1c;
  }
  *param_8 = local_18;
  return local_14;
}


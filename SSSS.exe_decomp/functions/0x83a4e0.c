// rea decompile_all
// name: FUN_0083a4e0
// address: 0x83a4e0
// body: available
// range: 0x83a4e0-0x83a637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0083a4e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9,undefined4 *param_10,char param_11,int param_12,int param_13,
                 undefined4 param_14)

{
  undefined4 uVar1;
  int in_ECX;
  
  DAT_01ff3690 = *param_9;
  DAT_01ff3694 = param_9[1];
  DAT_01ff3698 = param_9[2];
  DAT_01ff369c = param_9[3];
  DAT_01ff36a0 = *param_10;
  DAT_01ff36a4 = param_10[1];
  DAT_01ff36a8 = param_10[2];
  DAT_01ff36ac = param_10[3];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,2);
  if (param_12 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),param_12);
  }
  if (param_13 == 0) {
    if (param_11 == '\0') {
      uVar1 = *(undefined4 *)(in_ECX + 0x19518);
    }
    else {
      uVar1 = *(undefined4 *)(in_ECX + 0x1951c);
    }
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_13);
    if (param_11 == '\0') {
      uVar1 = *(undefined4 *)(in_ECX + 0x19520);
    }
    else {
      uVar1 = *(undefined4 *)(in_ECX + 0x19524);
    }
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(uVar1);
  if (param_11 != '\0') {
    FUN_00814290(*(undefined4 *)(param_12 + 0x34),*(undefined4 *)(param_12 + 0x38),&DAT_01ff3080,
                 0x3f800000);
    FUN_0082f7f0(5,&DAT_01ff3080,0,8);
  }
  FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_14);
  return;
}


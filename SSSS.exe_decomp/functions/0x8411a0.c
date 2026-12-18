// rea decompile_all
// name: FUN_008411a0
// address: 0x8411a0
// body: available
// range: 0x8411a0-0x8413af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_008411a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6,char param_7,undefined4 param_8,
            undefined4 param_9,int param_10,int param_11,undefined4 param_12,int param_13,
            int param_14,float param_15,undefined4 param_16,undefined4 param_17)

{
  int in_ECX;
  
  if (param_7 == '\0') {
    param_8 = 0;
    param_15 = 0.0;
    param_11 = 0;
  }
  else if (param_15 != 0.0) goto LAB_008411dc;
  param_9 = *(undefined4 *)(in_ECX + 0x2166c);
LAB_008411dc:
  if (param_10 == 0) {
    param_13 = *(int *)(in_ECX + 0x21674);
  }
  if (param_11 == 0) {
    param_14 = *(int *)(in_ECX + 0x21674);
  }
  if ((param_10 == 0) && (param_11 == 0)) {
    param_12 = *(undefined4 *)(in_ECX + 0x2166c);
  }
  if (param_13 == 0) {
    param_13 = *(int *)(in_ECX + 0x21674);
  }
  if (param_14 == 0) {
    param_14 = *(int *)(in_ECX + 0x21674);
  }
  if (param_10 == 0) {
    param_10 = 4;
  }
  if ((param_7 != '\0') && (param_11 == 0)) {
    param_11 = 4;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))
            (*(undefined4 *)(in_ECX + (param_11 + (param_10 + 0x1aad) * 5) * 4));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_6);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_12);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x34),param_13);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x38),param_8);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x3c),param_9);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x40),param_14);
  DAT_01ff3080 = param_16;
  DAT_01ff3088 = 0;
  DAT_01ff3084 = 0;
  DAT_01ff308c = param_15;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3080,1);
  FUN_008328e0(param_1,param_2,param_3,param_4,*param_5,param_5[1],param_5[2],param_5[3],param_5[4],
               param_5[5],param_5[6],param_5[7],param_5[8],param_5[9],param_5[10],param_5[0xb],
               param_5[0xc],param_5[0xd],param_5[0xe],param_5[0xf],param_17);
  return 0;
}


// rea decompile_all
// name: FUN_0083e820
// address: 0x83e820
// body: available
// range: 0x83e820-0x83e9c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0083e820(undefined4 param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,int param_13,int param_14,
            undefined4 param_15,undefined4 param_16,undefined4 *param_17,float *param_18,
            int *param_19,int param_20,undefined4 *param_21,undefined4 *param_22,undefined4 param_23
            )

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_b4 [16];
  undefined4 local_74 [16];
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(in_ECX + (param_14 + 0x1c18 + param_13 * 2) * 4);
  if (iVar3 == 0) {
    return 0x80004001;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar3);
  local_34 = param_15;
  local_30 = param_16;
  local_2c = param_3 / *param_18;
  local_28 = param_4 / param_18[1];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xc0),&local_34);
  local_14 = *param_17;
  local_10 = param_17[1];
  local_c = 0;
  local_8 = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xdc),&local_14);
  puVar4 = local_b4;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_21;
    param_21 = param_21 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar4 = local_74;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_22;
    param_22 = param_22 + 1;
    puVar4 = puVar4 + 1;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x54))(*(undefined4 *)(in_ECX + 0x134),local_b4,2);
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0;
  local_18 = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&local_24,1);
  uVar1 = (**(code **)(*param_19 + 0x44))();
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_19);
  if (param_20 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_20);
  }
  uVar2 = FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_23);
  (**(code **)(*param_19 + 0x3c))(uVar1);
  return uVar2;
}


// rea decompile_all
// name: FUN_00840ce0
// address: 0x840ce0
// body: available
// range: 0x840ce0-0x841021 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00840ce0(undefined4 param_1,undefined4 param_2,float param_3,float param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 float param_13,undefined4 *param_14,float *param_15,undefined4 param_16,
                 undefined4 param_17)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = param_15[1];
  local_c = *param_15;
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*(undefined4 *)(in_ECX + 0x6f50));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_9);
  (**(code **)(**(int **)(in_ECX + 0x2168c) + 0x34))(0xf);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x2168c));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x21688));
  DAT_01ff3690 = *param_14;
  DAT_01ff3694 = param_14[1];
  DAT_01ff3698 = param_14[2];
  DAT_01ff369c = param_14[3];
  local_24 = 0x3f800000;
  local_20 = 0x3f800000;
  local_1c = 1.0;
  DAT_01ff36a0 = 0x3fc00000;
  DAT_01ff36a4 = 0x3fc00000;
  local_18 = 0.0;
  DAT_01ff36a8 = 0x3fc00000;
  DAT_01ff36ac = 0;
  DAT_01ff36b0 = 0x3f800000;
  DAT_01ff36b4 = 0x3f800000;
  DAT_01ff36b8 = 0x3f800000;
  DAT_01ff36bc = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,3);
  local_34 = param_10;
  local_30 = param_11;
  local_2c = param_12;
  local_28 = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xc0),&local_34);
  local_24 = 0x40000000;
  local_34 = 0x40000000;
  local_20 = 0x40800000;
  local_30 = 0x40800000;
  local_1c = 0.0;
  local_2c = 0;
  local_18 = 1.0;
  local_28 = 0x3f800000;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0x100),&local_34);
  fVar5 = (float10)_CItan();
  fVar3 = (3.1415927 / param_13) * -(float)fVar5;
  fVar2 = (param_3 / param_4) * fVar3;
  fVar1 = (3.1415927 / param_13) * (float)fVar5;
  fVar4 = ((param_3 / param_4) * fVar1 - fVar2) / 1.0;
  fVar2 = fVar2 - fVar4 * 0.0;
  fVar1 = (fVar1 - fVar3) / 1.0;
  fVar3 = fVar3 - fVar1 * 0.0;
  local_1c = (0.0 - local_c) + 0.5;
  local_18 = (0.0 - local_8) + 0.5;
  local_14 = 1.0 - local_c;
  local_10 = 1.0 - local_8;
  local_c = local_14 + 0.5;
  local_8 = local_10 + 0.5;
  FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               fVar2 + local_1c * fVar4,local_18 * fVar1 + fVar3,fVar2 + fVar4 * local_c,
               fVar3 + fVar1 * local_8,param_17);
  return;
}


// rea decompile_all
// name: FUN_00568f90
// address: 0x568f90
// body: available
// range: 0x568f90-0x56921f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00568f90(undefined4 param_1)

{
  float *pfVar1;
  int in_ECX;
  undefined4 *puVar2;
  float10 fVar3;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  undefined4 *local_14;
  
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(0);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(0);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x14))(0);
  (**(code **)(**(int **)(in_ECX + 0x3c8) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x3c8) + 0x14))(0);
  (**(code **)(**(int **)(in_ECX + 0x3cc) + 0x14))(0);
  (**(code **)(**(int **)(in_ECX + 0x480) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x480) + 0x14))(0);
  (**(code **)(**(int **)(in_ECX + 0x484) + 0x14))(0);
  puVar2 = (undefined4 *)(in_ECX + 0x3d0);
  local_14 = (undefined4 *)0x3;
  do {
    (**(code **)(*(int *)*puVar2 + 0x14))(0);
    puVar2 = puVar2 + 1;
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  pfVar1 = (float *)FUN_00540b60(local_40);
  local_18 = (float)*(int *)(in_ECX + 0x414);
  local_30 = *pfVar1;
  local_2c = pfVar1[1];
  local_28 = pfVar1[2];
  local_24 = pfVar1[3];
  fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x3c8) + 0x74))();
  local_30 = (float)((float10)local_18 - fVar3 * (float10)0.5);
  (**(code **)(**(int **)(in_ECX + 0x3c8) + 0x34))(&local_30);
  *(float *)(in_ECX + 0x3e0) = local_30;
  *(float *)(in_ECX + 0x3e4) = local_2c;
  *(float *)(in_ECX + 1000) = local_28;
  *(float *)(in_ECX + 0x3ec) = local_24;
  fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x3c8) + 0x78))();
  local_2c = (float)(fVar3 + (float10)local_2c);
  (**(code **)(**(int **)(in_ECX + 0x480) + 0x34))(&local_30);
  *(float *)(in_ECX + 0x490) = local_30;
  *(float *)(in_ECX + 0x494) = local_2c;
  *(float *)(in_ECX + 0x498) = local_28;
  *(float *)(in_ECX + 0x49c) = local_24;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x20))(param_1);
  (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x20))(param_1);
  local_14 = (undefined4 *)(in_ECX + 0x480);
  local_18 = 2.8026e-45;
  do {
    (**(code **)(*(int *)local_14[-0x2e] + 0x20))(param_1);
    (**(code **)(*(int *)*local_14 + 0x20))(param_1);
    local_14 = local_14 + 1;
    local_18 = (float)((int)local_18 + -1);
  } while (local_18 != 0.0);
  local_14 = (undefined4 *)(in_ECX + 0x16c);
  local_18 = 1.05097e-43;
  do {
    (**(code **)(*(int *)local_14[0x4b] + 0x20))(param_1);
    (**(code **)(*(int *)*local_14 + 0x20))(param_1);
    local_14 = local_14 + 1;
    local_18 = (float)((int)local_18 + -1);
  } while (local_18 != 0.0);
  local_14 = (undefined4 *)(in_ECX + 0x41c);
  local_18 = 3.50325e-44;
  do {
    (**(code **)(*(int *)*local_14 + 0x20))(param_1);
    local_14 = local_14 + 1;
    local_18 = (float)((int)local_18 + -1);
  } while (local_18 != 0.0);
  *(undefined4 *)(in_ECX + 0x40c) = 1;
  return;
}


// rea decompile_all
// name: FUN_005d42e0
// address: 0x5d42e0
// body: available
// range: 0x5d42e0-0x5d432c inclusive
// range: 0x5d4330-0x5d454c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d42e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  char local_230 [512];
  undefined1 local_30 [28];
  int local_14;
  
  *(undefined4 *)(in_ECX + 0x1bc) = 1;
  *(undefined4 *)(in_ECX + 0x1c0) = param_4;
  FUN_00508100();
  local_14 = 9;
  do {
    FUN_00508100();
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  FUN_00508100();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(0);
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(0);
  puVar2 = (undefined4 *)(in_ECX + 0x170);
  local_14 = 9;
  do {
    (**(code **)(*(int *)*puVar2 + 0x1c))(1);
    (**(code **)(*(int *)*puVar2 + 0x14))(0);
    FUN_00540c90(0,0x40800000,0);
    puVar2 = puVar2 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  FUN_00542d50(*(undefined4 *)(in_ECX + 0x1c0));
  FUN_00542de0(2);
  if (*(int *)(in_ECX + 0x1b0) != 0) {
    sprintf(local_230,"%d",*(undefined4 *)(in_ECX + 0x1b4));
    FUN_00542cd0(local_230);
    FUN_005d3640();
  }
  FUN_00543b60(param_5);
  FUN_005d3730(param_1);
  if (param_2 != 0) {
    FUN_00540b60(local_30);
    (**(code **)(**(int **)(in_ECX + 0x19c) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x19c) + 0x14))(0);
    FUN_00540c90(0,0x40400000,0);
    (**(code **)(**(int **)(in_ECX + 0x19c) + 0x34))(local_30);
  }
  *(int *)(in_ECX + 0x1b8) = param_2;
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x20))(param_3);
  puVar2 = (undefined4 *)(in_ECX + 0x170);
  local_14 = 9;
  do {
    (**(code **)(*(int *)*puVar2 + 0x20))(param_3);
    puVar2 = puVar2 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  if (param_2 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x19c) + 0x20))(param_3);
  }
  FUN_005d3bf0();
  iVar1 = FUN_007e1f90();
  if (iVar1 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}


// rea decompile_all
// name: FUN_00593520
// address: 0x593520
// body: available
// range: 0x593520-0x5935fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00593520(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  iVar2 = *(int *)(in_ECX + 0x174);
  *(int *)(in_ECX + 0x170) = param_1;
  if (iVar2 < param_1) {
    *(int *)(in_ECX + 0x170) = iVar2;
  }
  if (*(int *)(in_ECX + 0x170) < 0) {
    *(undefined4 *)(in_ECX + 0x170) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x170);
  fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x16c) + 0x74))();
  local_8 = (float)fVar3;
  FUN_0040e680(&local_78,0x1c,4,&LAB_004639a0);
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_64 = 0;
  local_60 = 0;
  local_58 = 0;
  local_54 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_c = 0;
  local_48 = 1.0 - (float)iVar1 / (float)iVar2;
  local_5c = -(local_8 * local_48);
  local_48 = local_48 * -0.25;
  local_24 = local_5c;
  local_10 = local_48;
  FUN_00540cc0(&local_78);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
  return;
}


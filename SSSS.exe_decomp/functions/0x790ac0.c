// rea decompile_all
// name: FUN_00790ac0
// address: 0x790ac0
// body: available
// range: 0x790ac0-0x790c25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00790ac0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_18;
  float local_14;
  
  FUN_00412980();
  FUN_00404980(0);
  local_18 = FUN_0041c5f0();
  if (*(int *)(in_ECX + 8) == 0) {
    uVar1 = FUN_00437f70();
    FUN_006a82f0(uVar1);
    uVar2 = 1;
    uVar1 = FUN_004138e0(1);
    FUN_0043f980(0x6b,uVar1,uVar2);
    return;
  }
  local_14 = *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x24);
  local_40 = *(undefined4 *)(in_ECX + 0x10);
  local_3c = *(undefined4 *)(in_ECX + 0x14);
  local_38 = *(undefined4 *)(in_ECX + 0x18);
  local_34 = local_14 * *(float *)(in_ECX + 0x1c);
  FUN_006a82f0(&local_40);
  FUN_007a9ba0();
  FUN_00442ab0(*(float *)(in_ECX + 0x10) + 0.5,*(float *)(in_ECX + 0x14) + 0.5,
               *(float *)(in_ECX + 0x18) + 0.5,0x3f800000);
  FUN_00442ab0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),
               *(undefined4 *)(in_ECX + 0x18),0x3f800000);
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  switch(*(undefined4 *)(in_ECX + 0x2c)) {
  case 0:
    local_30 = local_14;
    break;
  case 1:
    local_2c = local_14;
    break;
  case 2:
    local_28 = local_14;
    break;
  case 3:
    local_24 = local_14;
  }
  uVar2 = 1;
  uVar1 = FUN_004424b0(1);
  FUN_0043f980(0x6b,uVar1,uVar2);
  return;
}


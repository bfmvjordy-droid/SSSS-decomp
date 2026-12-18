// rea decompile_all
// name: FUN_0086fbe0
// address: 0x86fbe0
// body: available
// range: 0x86fbe0-0x86fd8c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0086fbe0(float param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  iVar4 = (int)param_1;
  local_c = FUN_0080c120();
  piVar3 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar3);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  iVar5 = (int)param_1 * 0x80;
  param_1 = *(float *)(*(int *)(in_ECX + 0x32c) + 0x7c + iVar5);
  iVar6 = *(int *)(in_ECX + 0x32c) + iVar5;
  iVar5 = *(int *)(in_ECX + 0x330) + iVar5;
  fVar1 = (float)*(int *)(in_ECX + 0xa8);
  if (*(int *)(in_ECX + 0xa8) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)*(int *)(in_ECX + 0xac);
  if (*(int *)(in_ECX + 0xac) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (fVar1 < fVar2) {
    param_1 = (fVar1 / fVar2) * param_1;
  }
  local_24 = *(undefined4 *)(iVar6 + 0x58);
  local_20 = *(undefined4 *)(iVar6 + 0x5c);
  local_1c = *(undefined4 *)(iVar6 + 0x60);
  local_18 = *(undefined4 *)(iVar6 + 100);
  fVar1 = ((param_1 * 0.5) / (fVar1 / fVar2)) * 0.0;
  local_10 = param_1 * 0.5 * 0.0;
  local_14 = fVar1;
  local_8 = local_10;
  FUN_00843b90(*(undefined4 *)(*(int *)(in_ECX + 0x338) + iVar4 * 4),
               *(undefined4 *)(*(int *)(in_ECX + 0x340) + iVar4 * 4),&local_14,&local_24);
  local_24 = *(undefined4 *)(iVar5 + 0x58);
  local_20 = *(undefined4 *)(iVar5 + 0x5c);
  local_1c = *(undefined4 *)(iVar5 + 0x60);
  local_18 = *(undefined4 *)(iVar5 + 100);
  local_10 = local_8;
  local_14 = fVar1;
  FUN_00843b90(*(undefined4 *)(*(int *)(in_ECX + 0x338) + iVar4 * 4),
               *(undefined4 *)(*(int *)(in_ECX + 0x344) + iVar4 * 4),&local_14,&local_24);
  return;
}


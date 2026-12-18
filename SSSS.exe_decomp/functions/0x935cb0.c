// rea decompile_all
// name: FUN_00935cb0
// address: 0x935cb0
// body: available
// range: 0x935cb0-0x935e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00935cb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int local_8;
  
  if (*(int *)(in_ECX + 0x778) != 1) {
    if (*(int *)(*(int *)(in_ECX + 8) + 0x130c) == 1) {
      *(undefined4 *)(in_ECX + 0x778) = 1;
      FUN_00931410();
      FUN_0091ebbb(0,"E09031001M: Decoder core error.");
      *(undefined4 *)(in_ECX + 0x778) = 1;
    }
    piVar4 = (int *)(in_ECX + 0x444);
    local_8 = 3;
    do {
      if (((*piVar4 != 0) && (piVar4[0x35] != -1)) &&
         (iVar1 = (**(code **)(*(int *)*piVar4 + 0x1c))(), iVar1 == 2)) {
        *(undefined4 *)(in_ECX + 0x778) = 1;
        FUN_00931410();
        FUN_0091ebbb(0,"E09031002M: Sound Output module error.");
        *(undefined4 *)(in_ECX + 0x778) = 1;
      }
      piVar4 = piVar4 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (*(int *)(in_ECX + 0x778) != 1) {
      FUN_009349e0();
      FUN_00932f40();
      FUN_00935680(param_1);
      FUN_009346d0();
      FUN_00932240();
      FUN_0093f7e0(*(undefined4 *)(in_ECX + 8));
      FUN_009347f0();
      FUN_009348e0();
      FUN_00932380();
      iVar1 = FUN_0093c520(*(undefined4 *)(in_ECX + 8));
      if (iVar1 == 1) {
        FUN_0093fc60(*(undefined4 *)(in_ECX + 8));
      }
      uVar3 = FUN_00930b90(&DAT_01ffd4b8);
      *(undefined4 *)(in_ECX + 0x458) = uVar3;
      return;
    }
  }
  FUN_009346d0();
  iVar1 = FUN_0093c520(*(undefined4 *)(in_ECX + 8));
  if (((iVar1 == 6) || (iVar1 == 9)) && (iVar2 = FUN_00931470(), iVar2 != 0)) {
    FUN_00932380();
    iVar2 = FUN_00931510();
    if (iVar2 == 1) {
      FUN_00935300(iVar1);
      return;
    }
  }
  return;
}


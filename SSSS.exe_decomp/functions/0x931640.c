// rea decompile_all
// name: FUN_00931640
// address: 0x931640
// body: available
// range: 0x931640-0x9318d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00931640(longlong *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  longlong lVar3;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  float fStack_8;
  
  local_14 = 0;
  local_10 = 0;
  local_1c = 1;
  local_18 = 0;
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x444) + 0x1c))();
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x470) = *(undefined4 *)(in_ECX + 0x4c8);
    *(undefined4 *)(in_ECX + 0x474) = *(undefined4 *)(in_ECX + 0x4cc);
    *(undefined4 *)(in_ECX + 0x478) = *(undefined4 *)(in_ECX + 0x4d0);
    *(undefined4 *)(in_ECX + 0x47c) = *(undefined4 *)(in_ECX + 0x4d4);
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x444) + 0x24))(&local_14,&local_1c);
  lVar3 = 0;
  iVar2 = FUN_0093c520(*(undefined4 *)(in_ECX + 8));
  if (((iVar2 == 5) && (iVar2 = FUN_0093ac80(*(undefined4 *)(in_ECX + 8)), iVar2 == 0)) ||
     (iVar2 = FUN_0093c520(*(undefined4 *)(in_ECX + 8)), iVar2 == 6)) {
    uVar1 = local_10;
    local_c = 0;
    fStack_8 = (float)((-(float10)(longlong)
                                  ((ulonglong)(*(uint *)(in_ECX + 0x4cc) & 0x80000000) << 0x20) +
                       (float10)(*(ulonglong *)(in_ECX + 0x4c8) & 0x7fffffffffffffff)) /
                      (-(float10)(longlong)
                                 ((ulonglong)(*(uint *)(in_ECX + 0x4d4) & 0x80000000) << 0x20) +
                      (float10)(*(ulonglong *)(in_ECX + 0x4d0) & 0x7fffffffffffffff)));
    local_10 = uVar1;
    if (((float)((-(float10)(longlong)((ulonglong)(local_10 & 0x80000000) << 0x20) +
                 (float10)(CONCAT44(local_10,local_14) & 0x7fffffffffffffff)) /
                (float10)(float)(-(float10)(longlong)((ulonglong)(local_18 & 0x80000000) << 0x20) +
                                (float10)(CONCAT44(local_18,local_1c) & 0x7fffffffffffffff))) <=
         fStack_8) && (*(int *)(in_ECX + 0x450) != 0)) {
      if (*(int *)(in_ECX + 0x4b8) == 0 && *(int *)(in_ECX + 0x4bc) == 0) {
        *(undefined4 *)(in_ECX + 0x4b8) = *(undefined4 *)(in_ECX + 0x4a8);
        *(undefined4 *)(in_ECX + 0x4bc) = *(undefined4 *)(in_ECX + 0x4ac);
        *(undefined4 *)(in_ECX + 0x4c0) = *(undefined4 *)(in_ECX + 0x4b0);
        *(undefined4 *)(in_ECX + 0x4c4) = *(undefined4 *)(in_ECX + 0x4b4);
      }
      lVar3 = FUN_00e6bc26();
      local_10 = uVar1;
    }
  }
  *param_1 = lVar3 + CONCAT44(local_10,local_14);
  *param_2 = local_1c;
  param_2[1] = local_18;
  *(uint *)(in_ECX + 0x4cc) = local_10;
  *(undefined4 *)(in_ECX + 0x4d0) = local_1c;
  *(uint *)(in_ECX + 0x4c8) = local_14;
  *(uint *)(in_ECX + 0x4d4) = local_18;
  return;
}


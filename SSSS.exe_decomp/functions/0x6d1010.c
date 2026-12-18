// rea decompile_all
// name: FUN_006d1010
// address: 0x6d1010
// body: available
// range: 0x6d1010-0x6d10bc inclusive
// range: 0x6d10c0-0x6d117d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d1010(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15c43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0x1a8) = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  puVar7 = (undefined4 *)(param_1 + 0x10);
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x48 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x48);
  puVar3 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,0,0xffffffff,0);
  local_8 = 0;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
    _eh_vector_constructor_iterator_(puVar3,0x48,uVar1,FUN_006d0ad0,FUN_006d0ab0);
  }
  iVar5 = 0;
  *(uint **)(in_ECX + 0x1ac) = puVar3;
  local_8 = 0xffffffff;
  local_14 = 0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x1a8) + 4)) {
    do {
      *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x1ac)) = *puVar7;
      iVar2 = puVar7[1];
      FUN_005ad470(puVar7 + 2);
      piVar6 = (int *)((int)(puVar7 + 2) + iVar2);
      iVar2 = *piVar6;
      piVar6 = piVar6 + 1;
      FUN_005ad470(piVar6);
      puVar7 = (undefined4 *)((int)piVar6 + iVar2);
      *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x3c + iVar5) = *puVar7;
      *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x40 + iVar5) = puVar7[1];
      *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x44 + iVar5) = puVar7[2];
      local_14 = local_14 + 1;
      puVar7 = puVar7 + 3;
      iVar5 = iVar5 + 0x48;
    } while (local_14 < *(int *)(*(int *)(in_ECX + 0x1a8) + 4));
  }
  fVar8 = (float10)FUN_00503ff0();
  *(float *)(in_ECX + 0xc24) =
       (float)(((float10)*(int *)(*(int *)(in_ECX + 0x1a8) + 8) * (float10)0.0001) / fVar8);
  *(float *)(in_ECX + 0xc28) =
       (float)((float10)0.0001 * (float10)*(int *)(*(int *)(in_ECX + 0x1a8) + 0xc));
  ExceptionList = local_10;
  return;
}


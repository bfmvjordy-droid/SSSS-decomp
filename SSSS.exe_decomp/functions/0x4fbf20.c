// rea decompile_all
// name: FUN_004fbf20
// address: 0x4fbf20
// body: available
// range: 0x4fbf20-0x4fc062 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fbf20(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  bool bVar5;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  iVar2 = *(int *)(in_ECX + 0x10);
  do {
    if (iVar2 == 0) {
      if ((local_18 != 0 || local_14 != 0) && (local_10 = *(uint *)(in_ECX + 0x28), local_10 != 0))
      {
        local_c = 0;
        if ((local_14 == 0) && (local_18 <= local_10)) {
          puVar3 = &local_18;
        }
        else {
          puVar3 = &local_10;
        }
        uVar1 = *puVar3;
        iVar2 = (**(code **)(*param_1 + 0x88))
                          (param_3,*(undefined4 *)(in_ECX + 0x24),uVar1,0,param_4);
        if (iVar2 == 0) {
          *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + uVar1;
          *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) - uVar1;
          bVar5 = local_18 < uVar1;
          local_18 = local_18 - uVar1;
          local_14 = local_14 - bVar5;
        }
      }
LAB_004fc04a:
      uVar1 = *param_2;
      *param_2 = *param_2 - local_18;
      param_2[1] = (param_2[1] - local_14) - (uint)(uVar1 < local_18);
      return;
    }
    iVar2 = *(int *)(in_ECX + 0x10);
    uVar4 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10);
    uVar1 = *(uint *)(in_ECX + 0x20);
    local_10 = uVar4 - uVar1;
    local_c = -(uint)(uVar4 < uVar1);
    if ((local_14 < local_c) || ((local_14 <= local_c && (local_18 <= local_10)))) {
      puVar3 = &local_18;
    }
    else {
      puVar3 = &local_10;
    }
    uVar4 = *puVar3;
    iVar2 = (**(code **)(*param_1 + 0x88))
                      (param_3,*(int *)(iVar2 + 0x10) + uVar1 + *(int *)(iVar2 + 0xc),uVar4,0,
                       param_4);
    if (iVar2 != 0) goto LAB_004fc04a;
    puVar3 = (uint *)(in_ECX + 0x18);
    uVar1 = *puVar3;
    *puVar3 = *puVar3 + uVar4;
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + (uint)CARRY4(uVar1,uVar4);
    bVar5 = local_18 < uVar4;
    local_18 = local_18 - uVar4;
    local_14 = local_14 - bVar5;
    if (local_18 == 0 && local_14 == 0) {
      *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + uVar4;
      goto LAB_004fc04a;
    }
    iVar2 = **(int **)(in_ECX + 0x10);
    *(int *)(in_ECX + 0x10) = iVar2;
    *(undefined4 *)(in_ECX + 0x20) = 0;
  } while( true );
}


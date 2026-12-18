// rea decompile_all
// name: FUN_009ec030
// address: 0x9ec030
// body: available
// range: 0x9ec030-0x9ec18c inclusive
// range: 0x9ec190-0x9ec300 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009ec030(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_30;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0xc) + 0xc);
  iVar6 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(&local_28,&PTR_vftable_01b05524,&local_24,((int)uVar1 < 0) - 1 & uVar1,0x28);
  }
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(&local_28,&PTR_vftable_01b05524,&local_c,((int)uVar1 < 0) - 1 & uVar1,0x20);
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  uVar3 = 0;
  if (0 < (int)uVar1) {
    FUN_009afb80(&local_28,&PTR_vftable_01b05524,&local_18,((int)uVar1 < 0) - 1 & uVar1,4);
    uVar3 = local_14;
  }
  iVar5 = uVar1 - uVar3;
  puVar7 = (undefined4 *)(local_18 + uVar3 * 4);
  if (0 < iVar5) {
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0xffffffff;
      puVar7 = puVar7 + 1;
    }
  }
  local_28 = 0;
  local_14 = uVar1;
  if (0 < (int)uVar1) {
    local_30 = 0;
    do {
      puVar7 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + local_30);
      if (*(short *)(puVar7 + 9) != 0xf) {
        if (local_20 == (local_1c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_24,0x28);
        }
        puVar8 = (undefined4 *)(local_24 + local_20 * 0x28);
        if (puVar8 != (undefined4 *)0x0) {
          for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        local_20 = local_20 + 1;
        *(int *)(local_18 + iVar6 * 4) = local_28;
        local_28 = local_28 + 1;
      }
      local_30 = local_30 + 0x28;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar1);
  }
  iVar6 = 0;
  if (0 < (int)local_20) {
    iVar5 = 0;
    do {
      iVar2 = *(int *)(local_24 + 4 + iVar5);
      piVar4 = (int *)(local_24 + iVar5);
      if (iVar2 != -1) {
        piVar4[1] = *(int *)(local_18 + iVar2 * 4);
      }
      if (piVar4[2] != -1) {
        piVar4[2] = *(int *)(local_18 + piVar4[2] * 4);
      }
      if (*piVar4 != -1) {
        *piVar4 = *(int *)(local_18 + *piVar4 * 4);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x28;
    } while (iVar6 < (int)local_20);
  }
  if (*(int *)(in_ECX + 0x14) != -1) {
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(local_18 + *(int *)(in_ECX + 0x14) * 4);
  }
  iVar6 = *(int *)(in_ECX + 0xc);
  FUN_009f3bd0(&local_24);
  FUN_009f3c50(&local_c);
  *(undefined4 *)(iVar6 + 0x20) = 0xffffffff;
  iVar6 = *(int *)(in_ECX + 0xc);
  if (*(int *)(iVar6 + 0xc) < (int)(*(uint *)(iVar6 + 0x10) & 0x3fffffff)) {
    FUN_009afcb0(&PTR_vftable_01b05524,iVar6 + 8,0x28,0,*(int *)(iVar6 + 0xc));
  }
  if (*(int *)(iVar6 + 0x18) < (int)(*(uint *)(iVar6 + 0x1c) & 0x3fffffff)) {
    FUN_009afcb0(&PTR_vftable_01b05524,iVar6 + 0x14,0x20,0,*(int *)(iVar6 + 0x18));
  }
  *(undefined4 *)(iVar6 + 0x20) = 0xffffffff;
  local_14 = 0;
  if ((local_10 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 4);
  }
  local_18 = 0;
  local_10 = 0x80000000;
  local_8 = 0;
  if ((local_4 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 << 5);
  }
  local_c = 0;
  local_20 = 0;
  local_4 = 0x80000000;
  if ((local_1c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (local_24,((local_1c & 0x3fffffff) + local_1c * 4) * 8);
  }
  return;
}


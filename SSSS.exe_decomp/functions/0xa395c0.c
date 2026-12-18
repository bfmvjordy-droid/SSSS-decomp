// rea decompile_all
// name: FUN_00a395c0
// address: 0xa395c0
// body: available
// range: 0xa395c0-0xa39758 inclusive
// range: 0xa39760-0xa397a9 inclusive
// range: 0xa397b0-0xa3993a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a395c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_44 [4];
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined1 auStack_18 [24];
  
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x14) + 0x24);
  if (0 < (int)uVar6) {
    FUN_009afb80(&local_40,&PTR_vftable_01b05524,&local_3c,((int)uVar6 < 0) - 1 & uVar6,0xc);
  }
  iVar9 = (local_38 - uVar6) + -1;
  if (-1 < iVar9) {
    piVar7 = (int *)(local_3c + uVar6 * 0xc + 8 + iVar9 * 0xc);
    do {
      piVar7[-1] = 0;
      if (-1 < *piVar7) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar7[-2],*piVar7 * 4);
      }
      piVar7[-2] = 0;
      *piVar7 = -0x80000000;
      iVar9 = iVar9 + -1;
      piVar7 = piVar7 + -3;
    } while (-1 < iVar9);
  }
  iVar9 = uVar6 - local_38;
  puVar5 = (undefined4 *)(local_3c + local_38 * 0xc);
  if (0 < iVar9) {
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0x80000000;
      }
      puVar5 = puVar5 + 3;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  iVar9 = param_2[1];
  local_38 = uVar6;
  while (iVar9 = iVar9 + -1, -1 < iVar9) {
    iVar1 = *param_2;
    uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 8 + *(int *)(iVar1 + iVar9 * 4) * 4)
            & 0xfffffff;
    piVar7 = (int *)(local_3c + uVar6 * 0xc);
    if (piVar7[1] == (*(uint *)(local_3c + 8 + uVar6 * 0xc) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar7,4);
    }
    *(undefined4 *)(*piVar7 + piVar7[1] * 4) = *(undefined4 *)(iVar1 + iVar9 * 4);
    piVar7[1] = piVar7[1] + 1;
  }
  FUN_00a09da0(*(undefined4 *)(in_ECX + 0x14),0,0);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x80000000;
  FUN_00a2eda0(&uStack_24);
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0x80000000;
  FUN_00a2f2a0(&uStack_24,&iStack_30);
  iVar9 = iStack_2c;
  while (iVar9 = iVar9 + -1, -1 < iVar9) {
    iVar1 = *(int *)(iStack_30 + iVar9 * 4);
    puVar8 = (uint *)(iVar1 * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20));
    if ((*(byte *)((int)puVar8 + 0x1a) & 0xf) != 4) {
      uVar6 = *puVar8;
      piVar7 = (int *)(local_3c + (uVar6 & 0xefffffff) * 0xc);
      iVar2 = piVar7[1];
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        local_40 = *(int *)(*piVar7 + iVar2 * 4);
        bVar10 = uVar6 == (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 8 + local_40 * 4) &
                          0x1fffffff);
        if (bVar10) {
          bVar3 = *(byte *)((int)puVar8 + 0x1a) & 2;
        }
        else {
          bVar3 = *(byte *)((int)puVar8 + 0x1a) & 1;
        }
        if (bVar3 == 0) {
          FUN_00a31e80(auStack_44,puVar8[1],iVar1,auStack_18);
          cVar4 = FUN_00a0ad30(param_1,&local_40,auStack_18,auStack_44);
          if (cVar4 != '\0') {
            *(ushort *)((int)puVar8 + 0x1a) = *(ushort *)((int)puVar8 + 0x1a) | bVar10 + 1;
          }
        }
      }
    }
  }
  iStack_2c = 0;
  if ((uStack_28 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_30,uStack_28 * 4);
  }
  iStack_30 = 0;
  uStack_28 = 0x80000000;
  uStack_20 = 0;
  if ((uStack_1c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_24,uStack_1c * 4);
  }
  uStack_24 = 0;
  uStack_1c = 0x80000000;
  FUN_00a06c10();
  iVar9 = local_38 - 1;
  if (-1 < iVar9) {
    puVar8 = (uint *)(local_3c + 8 + iVar9 * 0xc);
    do {
      puVar8[-1] = 0;
      if ((*puVar8 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar8[-2],*puVar8 * 4);
      }
      puVar8[-2] = 0;
      *puVar8 = 0x80000000;
      iVar9 = iVar9 + -1;
      puVar8 = puVar8 + -3;
    } while (-1 < iVar9);
  }
  local_38 = 0;
  if ((local_34 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3c,(local_34 & 0x3fffffff) * 0xc);
  }
  return;
}


// rea decompile_all
// name: FUN_00895550
// address: 0x895550
// body: available
// range: 0x895550-0x895720 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00895550(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  uint local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if (param_2 == (byte *)0x0) {
    return 6;
  }
  if (0x20004 < *(int *)(param_2 + 0x10)) {
    return 4;
  }
  local_8 = 0;
  if (param_1[6] != 0) {
    puVar7 = param_1 + 7;
    do {
      piVar2 = (int *)*puVar7;
      pbVar5 = *(byte **)(*piVar2 + 8);
      pbVar8 = *(byte **)(param_2 + 8);
      do {
        bVar1 = *pbVar5;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_008955d0:
          iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_008955d5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_008955d0;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_008955d5:
      if (iVar6 == 0) {
        if (*(int *)(param_2 + 0xc) <= *(int *)(*piVar2 + 0xc)) {
          return 5;
        }
        FUN_00894800(param_1,piVar2);
        break;
      }
      local_8 = local_8 + 1;
      puVar7 = puVar7 + 1;
    } while (local_8 < (uint)param_1[6]);
  }
  uVar3 = *param_1;
  local_8 = 0;
  if (0x1f < (uint)param_1[6]) {
    return 0x30;
  }
  puVar7 = (undefined4 *)FUN_00893520(uVar3,*(undefined4 *)(param_2 + 4),&local_8);
  uVar9 = local_8;
  if (local_8 == 0) {
    puVar7[1] = param_1;
    puVar7[2] = uVar3;
    *puVar7 = param_2;
    if ((*param_2 & 2) != 0) {
      iVar6 = FUN_008946d0();
      if (iVar6 != 0) goto LAB_008956b7;
      uVar9 = 0;
    }
    if ((*(byte *)*puVar7 & 4) != 0) {
      param_1[0x2a] = puVar7;
    }
    puVar4 = (uint *)*puVar7;
    if (((*puVar4 & 1) != 0) && (puVar7[5] = puVar4, (*puVar4 & 0x200) == 0)) {
      iVar6 = FUN_008936f0(uVar3,puVar7 + 9);
      if (iVar6 != 0) goto LAB_008956b7;
      uVar9 = 0;
    }
    if (*(code **)(param_2 + 0x18) != (code *)0x0) {
      iVar6 = (**(code **)(param_2 + 0x18))(puVar7);
      if (iVar6 != 0) {
LAB_008956b7:
        if (((*(uint *)*puVar7 & 1) != 0) && ((*(uint *)*puVar7 & 0x200) == 0)) {
          FUN_00892390(puVar7[9]);
        }
        if ((((*(byte *)*puVar7 & 2) != 0) && (*(int *)(puVar7[5] + 0x24) == 0x6f75746c)) &&
           (puVar7[0xf] != 0)) {
          (**(code **)(*(int *)(puVar7[5] + 0x38) + 0x14))(puVar7[0xf]);
        }
        FUN_00891fe0(uVar3,puVar7);
        return iVar6;
      }
      uVar9 = 0;
    }
    param_1[param_1[6] + 7] = puVar7;
    param_1[6] = param_1[6] + 1;
  }
  return uVar9;
}


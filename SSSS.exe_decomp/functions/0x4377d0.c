// rea decompile_all
// name: FUN_004377d0
// address: 0x4377d0
// body: available
// range: 0x4377d0-0x4378bc inclusive
// range: 0x4378c0-0x4379c6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004377fd) */

void FUN_004377d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  void *pvVar5;
  uint local_28;
  int local_24;
  ushort local_20;
  ushort local_1e;
  float local_1c;
  int local_18;
  int local_14;
  uint local_10;
  void *local_c;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0x3c) >> 0x10;
  iVar2 = *(int *)(param_1 + 8);
  local_1c = (float)uVar1 + (float)(*(uint *)(param_1 + 0x3c) & 0xffff) * 1.5259022e-05;
  local_14 = *(int *)(iVar2 + 0x10) + iVar2;
  local_18 = 0;
  if (*(short *)(iVar2 + 2) != 0) {
    local_8 = 0x14;
    do {
      psVar4 = (short *)(*(int *)(local_8 + *(int *)(param_1 + 8)) + *(int *)(param_1 + 8));
      iVar2 = *(int *)(param_1 + 0x48);
      pvVar5 = (void *)(iVar2 * 0x70 + *(int *)(param_1 + 0x24));
      if (((iVar2 < 0) || (*(short *)((int)pvVar5 + 100) != *psVar4)) ||
         (local_c = pvVar5, *(char *)((int)pvVar5 + 0x66) != (char)psVar4[1])) {
        local_c = (void *)((int)pvVar5 + 0x70);
        *(int *)(param_1 + 0x48) = iVar2 + 1;
        memcpy(local_c,&DAT_019f7e90,0x70);
        *(float *)((int)pvVar5 + 0xd0) = local_1c;
        *(short *)((int)pvVar5 + 0xd4) = *psVar4;
        *(char *)((int)pvVar5 + 0xd6) = (char)psVar4[1];
      }
      local_10 = (uint)(ushort)psVar4[2];
      local_28 = (int)(local_10 - 1) >> 1;
      if ((*(byte *)((int)psVar4 + 3) & 0x20) == 0) {
        iVar3 = *(byte *)((int)psVar4 + local_28 + 8) - uVar1;
        iVar2 = 0;
        if (-1 < (int)((*(byte *)((int)psVar4 + local_28 + 9) - uVar1) * iVar3)) {
          do {
            if (iVar3 == 0) break;
            if (iVar3 < 0) {
              iVar2 = local_28 + 1;
            }
            else {
              local_10 = local_28;
            }
            local_28 = ((int)((local_10 - iVar2) + -1) >> 1) + iVar2;
            iVar3 = *(byte *)((int)psVar4 + local_28 + 8) - uVar1;
          } while (-1 < (int)((*(byte *)((int)psVar4 + local_28 + 9) - uVar1) * iVar3));
        }
        local_20 = (ushort)*(byte *)((int)psVar4 + local_28 + 8);
        local_1e = (ushort)*(byte *)((int)psVar4 + local_28 + 9);
      }
      else {
        iVar2 = (ushort)psVar4[local_28 + 4] - uVar1;
        local_c = (void *)0x0;
        if (-1 < (int)(((ushort)psVar4[local_28 + 5] - uVar1) * iVar2)) {
          do {
            if (iVar2 == 0) break;
            if (iVar2 < 0) {
              local_c = (void *)(local_28 + 1);
            }
            else {
              local_10 = local_28;
            }
            local_28 = ((int)((local_10 - (int)local_c) + -1) >> 1) + (int)local_c;
            iVar2 = (ushort)psVar4[local_28 + 4] - uVar1;
          } while (-1 < (int)(((ushort)psVar4[local_28 + 5] - uVar1) * iVar2));
        }
        local_20 = psVar4[local_28 + 4];
        local_1e = psVar4[local_28 + 5];
      }
      local_24 = local_28 + 1;
      if ((*(byte *)((int)psVar4 + 3) & 0x40) == 0) {
        FUN_00437470(local_14,&local_28);
      }
      else {
        FUN_00437240(local_14,&local_28);
      }
      local_8 = local_8 + 4;
      local_18 = local_18 + 1;
    } while (local_18 < (int)(uint)*(ushort *)(*(int *)(param_1 + 8) + 2));
  }
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return;
}


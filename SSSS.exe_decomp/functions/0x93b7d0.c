// rea decompile_all
// name: FUN_0093b7d0
// address: 0x93b7d0
// body: available
// range: 0x93b7d0-0x93b9bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093b7d0(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte local_ac [32];
  byte local_8c [32];
  undefined1 local_6c [4];
  int local_68;
  byte local_63;
  ushort local_62;
  int local_48;
  byte local_40 [32];
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_01ffd5b0 != 0 || _DAT_01ffd5b4 != 0) {
    local_1c = FUN_00e6f30d(*param_1,param_1[1],&local_18);
    FUN_00e6f09b(*param_1,param_1[1],local_6c);
    if (param_2 == (int *)0x0) {
      uVar1 = (uint)local_62;
    }
    else {
      uVar1 = param_2[1];
    }
    uVar1 = ((local_68 - (uint)local_63) + -0x40) - uVar1;
    local_c = ((local_68 - (uint)local_62) - (uint)local_63) - 0x40;
    if (0x1ff < local_c) {
      puVar8 = &DAT_01ffd5b8;
      pbVar3 = local_40;
      local_18 = uVar1;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pbVar3 = *puVar8;
        puVar8 = puVar8 + 1;
        pbVar3 = pbVar3 + 4;
      }
      puVar8 = &DAT_01ffd5d8;
      pbVar3 = local_8c;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pbVar3 = *puVar8;
        puVar8 = puVar8 + 1;
        pbVar3 = pbVar3 + 4;
      }
      puVar8 = &DAT_01ffd5d8;
      pbVar3 = local_ac;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pbVar3 = *puVar8;
        puVar8 = puVar8 + 1;
        pbVar3 = pbVar3 + 4;
      }
      local_14 = local_1c + 0x40;
      if (param_2 == (int *)0x0) {
        local_48 = 0;
      }
      else {
        local_48 = *param_2;
      }
      local_20 = (local_c - 0x100 >> 5) + 1;
      uVar7 = 0x100;
      local_8 = 0;
      iVar4 = local_14;
      if (local_20 != 0) {
        do {
          uVar2 = 0;
          uVar9 = uVar7 - uVar1;
          do {
            if (local_c <= uVar7) goto LAB_0093b916;
            if (uVar7 < uVar1) {
              uVar5 = uVar7;
            }
            else {
              uVar5 = uVar9;
              iVar4 = local_48;
            }
            *(byte *)(uVar5 + iVar4) = *(byte *)(uVar5 + iVar4) ^ local_8c[uVar2];
            local_8c[uVar2] = local_ac[uVar2] ^ *(byte *)(uVar5 + iVar4);
            uVar2 = uVar2 + 1;
            uVar7 = uVar7 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar2 < 0x20);
          local_8 = local_8 + 1;
        } while (local_8 < local_20);
      }
LAB_0093b916:
      iVar4 = 8;
      pbVar3 = (byte *)(local_1c + 0x42);
      do {
        uVar7 = 0;
        do {
          local_40[uVar7] = local_40[uVar7] ^ pbVar3[uVar7 + 0xfe];
          local_40[uVar7 + 1] = local_40[uVar7 + 1] ^ pbVar3[uVar7 + 0xff];
          local_40[uVar7 + 2] = local_40[uVar7 + 2] ^ pbVar3[uVar7 + 0x100];
          local_40[uVar7 + 3] = local_40[uVar7 + 3] ^ pbVar3[uVar7 + 0x101];
          uVar7 = uVar7 + 4;
        } while (uVar7 < 0x20);
        uVar7 = 0;
        pbVar6 = pbVar3 + 0x20;
        do {
          pbVar3[-2] = pbVar3[-2] ^ local_40[uVar7];
          pbVar3[-1] = pbVar3[-1] ^ local_40[uVar7 + 1];
          *pbVar3 = *pbVar3 ^ local_40[uVar7 + 2];
          pbVar3[1] = pbVar3[1] ^ local_40[uVar7 + 3];
          uVar7 = uVar7 + 4;
          pbVar3 = pbVar3 + 4;
        } while (uVar7 < 0x20);
        iVar4 = iVar4 + -1;
        pbVar3 = pbVar6;
      } while (iVar4 != 0);
      if (param_2 != (int *)0x0) {
        local_10 = uVar1;
        memcpy(*(void **)(param_3 + 0x1184),
               (void *)(*(int *)(param_3 + 0x117c) + (int)*(void **)(param_3 + 0x1184)),
               *(size_t *)(param_3 + 0x1180));
      }
    }
  }
  return;
}


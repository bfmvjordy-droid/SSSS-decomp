// rea decompile_all
// name: FUN_00903a9f
// address: 0x903a9f
// body: available
// range: 0x903a9f-0x904080 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00903a9f(int *param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  if (0x20 < param_2) {
    if (param_2 == 0x21) {
      if (0x8101ff < (uint)param_1[0xf]) {
        iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + 0x42);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x42);
        goto LAB_00903d77;
      }
    }
    else if (param_2 == 0x24) {
      if (0x112ffff < (uint)param_1[0xf]) {
        iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + 0x48);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x48);
        goto LAB_00903b29;
      }
    }
    else if (param_2 == 0x25) {
      if (0x114ffff < (uint)param_1[0xf]) {
        iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + 0x4a);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x4a);
        goto LAB_00903d77;
      }
    }
    else if (param_2 == 0x26) {
      if ("e/event/evf770_152.evf" < (char *)param_1[0xf]) {
        iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + 0x4c);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x4c);
        goto LAB_00903b29;
      }
    }
    else if (param_2 == 0x27) {
      if (&UNK_0122ffff < (undefined *)param_1[0xf]) {
        iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + 0x4e);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x4e);
        goto LAB_00903b29;
      }
    }
    else if (param_2 == 0x28) {
      if (&UNK_0123ffff < (undefined *)param_1[0xf]) {
        iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + 0x50);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x50);
        goto LAB_00903b29;
      }
    }
    else {
      if (param_2 != 0x3f) goto LAB_00904077;
      iVar3 = *param_1;
      if (0x3f < *(ushort *)(iVar3 + 0x18)) {
        iVar5 = *(int *)(iVar3 + 8) + (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 0x7e);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x7e);
        goto LAB_00903d77;
      }
    }
    goto LAB_00904071;
  }
  if (param_2 == 0x20) {
    if (0x8101ff < (uint)param_1[0xf]) {
      iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + 0x40);
      *(uint *)(param_3 + 8) =
           CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                             *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
      iVar5 = *param_1;
      uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x40);
      goto LAB_00903d77;
    }
    goto LAB_00904071;
  }
  if (param_2 < 0x18) {
    if (param_2 == 0x17) {
      iVar3 = *param_1;
      if (0x17 < *(ushort *)(iVar3 + 0x18)) {
        iVar5 = *(int *)(iVar3 + 8) + (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 0x2e);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x2e);
        goto LAB_00903b29;
      }
      goto LAB_00904071;
    }
    if (param_2 < 7) goto LAB_00904077;
    if (param_2 < 0x14) {
LAB_00903aed:
      iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + param_2 * 2);
      *(uint *)(param_3 + 8) =
           CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                             *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
      iVar5 = *param_1;
      uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + param_2 * 2);
LAB_00903b29:
      pbVar2 = (byte *)(uVar1 + *(int *)(iVar5 + 8));
      uVar6 = (uint)pbVar2[1];
      uVar1 = (uint)*pbVar2 << 8;
      goto LAB_00903b36;
    }
    if (param_2 != 0x14) {
      if (param_2 != 0x15) goto LAB_00904077;
      goto LAB_00903aed;
    }
    if ((uint)param_1[0xf] < 0x200001) {
      iVar5 = *(int *)(*param_1 + 8) + (uint)*(ushort *)(*(int *)(*param_1 + 0x24) + 0x28);
      *(uint *)(param_3 + 8) =
           CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                             *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
      iVar5 = *param_1;
      pbVar2 = (byte *)((uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x28) + *(int *)(iVar5 + 8));
      uVar6 = (uint)pbVar2[1];
      uVar1 = (uint)*pbVar2 << 8;
    }
    else {
      iVar5 = *(int *)(*param_1 + 0x24);
      iVar3 = *(int *)(*param_1 + 8);
      if ((uint)param_1[0xf] < 0x600001) {
        iVar3 = iVar3 + (uint)*(ushort *)(iVar5 + 0x38);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 5)),
                               *(undefined1 *)(iVar3 + 6)),*(undefined1 *)(iVar3 + 7));
        iVar5 = *param_1;
        puVar4 = (undefined1 *)
                 ((uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x38) + *(int *)(iVar5 + 8));
        *(int *)(param_3 + 4) =
             CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) +
             *(int *)(iVar5 + 0x10);
        *(int *)(param_3 + 4) = (param_1[0x11] + param_1[0x10]) - *(int *)(param_3 + 8);
        goto LAB_00904077;
      }
      iVar3 = iVar3 + (uint)*(ushort *)(iVar5 + 0x7c);
      *(uint *)(param_3 + 8) =
           CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 5)),
                             *(undefined1 *)(iVar3 + 6)),*(undefined1 *)(iVar3 + 7));
      iVar5 = *param_1;
      pbVar2 = (byte *)((uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x7c) + *(int *)(iVar5 + 8));
      uVar1 = (uint)pbVar2[1];
      uVar6 = (uint)*pbVar2 << 8;
    }
    iVar5 = (((uVar1 | uVar6) << 8 | (uint)pbVar2[2]) << 8 | (uint)pbVar2[3]) +
            *(int *)(iVar5 + 0x10);
  }
  else {
    if (param_2 == 0x1b) {
      iVar3 = *param_1;
      if (0x1b < *(ushort *)(iVar3 + 0x18)) {
        iVar5 = *(int *)(iVar3 + 8) + (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 0x36);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x36);
LAB_00903d77:
        pbVar2 = (byte *)(uVar1 + *(int *)(iVar5 + 8));
        uVar1 = (uint)pbVar2[1];
        uVar6 = (uint)*pbVar2 << 8;
LAB_00903b36:
        iVar5 = (((uVar1 | uVar6) << 8 | (uint)pbVar2[2]) << 8 | (uint)pbVar2[3]) +
                *(int *)(iVar5 + 0x10);
        goto LAB_00904074;
      }
    }
    else if (param_2 == 0x1e) {
      iVar3 = *param_1;
      if (0x1e < *(ushort *)(iVar3 + 0x18)) {
        iVar5 = *(int *)(iVar3 + 8) + (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 0x3c);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x3c);
        goto LAB_00903d77;
      }
    }
    else {
      if (param_2 != 0x1f) goto LAB_00904077;
      iVar3 = *param_1;
      if (0x1f < *(ushort *)(iVar3 + 0x18)) {
        iVar5 = *(int *)(iVar3 + 8) + (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 0x3e);
        *(uint *)(param_3 + 8) =
             CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                               *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
        iVar5 = *param_1;
        uVar1 = (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x3e);
        goto LAB_00903b29;
      }
    }
LAB_00904071:
    *(undefined4 *)(param_3 + 8) = 0;
  }
LAB_00904074:
  *(int *)(param_3 + 4) = iVar5;
LAB_00904077:
  *param_3 = (char)param_2;
  return 1;
}


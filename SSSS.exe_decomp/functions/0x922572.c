// rea decompile_all
// name: FUN_00922572
// address: 0x922572
// body: available
// range: 0x922572-0x922858 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00922572(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  
  uVar1 = *(undefined1 *)(param_2 + *(int *)(param_1 + 0x20));
  *param_3 = uVar1;
  switch(uVar1) {
  case 0:
  case 1:
    param_3[8] = *(undefined1 *)
                  ((uint)*(ushort *)(*(int *)(param_1 + 0x24) + param_2 * 2) +
                  *(int *)(param_1 + 0x1c));
    break;
  case 2:
  case 3:
    puVar6 = (undefined1 *)
             ((uint)*(ushort *)(*(int *)(param_1 + 0x24) + param_2 * 2) + *(int *)(param_1 + 0x1c));
    *(ushort *)(param_3 + 8) = CONCAT11(*puVar6,puVar6[1]);
    break;
  case 4:
  case 5:
  case 8:
    puVar6 = (undefined1 *)
             ((uint)*(ushort *)(*(int *)(param_1 + 0x24) + param_2 * 2) + *(int *)(param_1 + 0x1c));
    *(uint *)(param_3 + 8) = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    break;
  case 6:
  case 7:
  case 9:
    pbVar9 = (byte *)(*(int *)(param_1 + 0x1c) +
                     (uint)*(ushort *)(*(int *)(param_1 + 0x24) + param_2 * 2));
    bVar2 = *pbVar9;
    bVar3 = pbVar9[3];
    uVar8 = CONCAT31(CONCAT21(CONCAT11(bVar2,pbVar9[1]),pbVar9[2]),bVar3);
    *(uint *)(param_3 + 8) = CONCAT31(CONCAT21(CONCAT11(pbVar9[4],pbVar9[5]),pbVar9[6]),pbVar9[7]);
    *(uint *)(param_3 + 0xc) =
         (((uint)bVar2 << 8 | (uVar8 & 0xffffff) >> 0x10) << 8 | (uVar8 & 0xffff) >> 8) << 8 |
         (uint)bVar3;
    break;
  case 10:
    puVar6 = (undefined1 *)
             ((uint)*(ushort *)(*(int *)(param_1 + 0x24) + param_2 * 2) + *(int *)(param_1 + 0x1c));
    iVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]) +
            *(int *)(param_1 + 0xc);
    goto LAB_0092271c;
  case 0xb:
    iVar7 = (uint)*(ushort *)(param_2 * 2 + *(int *)(param_1 + 0x24)) + *(int *)(param_1 + 0x1c);
    *(uint *)(param_3 + 0xc) =
         CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar7 + 4),*(undefined1 *)(iVar7 + 5)),
                           *(undefined1 *)(iVar7 + 6)),*(undefined1 *)(iVar7 + 7));
    puVar6 = (undefined1 *)
             ((uint)*(ushort *)(param_2 * 2 + *(int *)(param_1 + 0x24)) + *(int *)(param_1 + 0x1c));
    iVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]) +
            *(int *)(param_1 + 0x10);
LAB_0092271c:
    *(int *)(param_3 + 8) = iVar7;
    break;
  case 0xc:
    pbVar9 = (byte *)((uint)*(ushort *)(param_2 * 2 + *(int *)(param_1 + 0x24)) +
                     *(int *)(param_1 + 0x1c));
    uVar8 = CONCAT31(CONCAT21(CONCAT11(*pbVar9,pbVar9[1]),pbVar9[2]),pbVar9[3]);
    bVar2 = pbVar9[4];
    bVar3 = pbVar9[5];
    bVar4 = pbVar9[6];
    bVar5 = pbVar9[7];
    *(uint *)(param_3 + 0xc) =
         (((uint)*pbVar9 << 8 | (uVar8 & 0xffffff) >> 0x10) << 8 | (uVar8 & 0xffff) >> 8) << 8 |
         (uint)pbVar9[3];
    *(uint *)(param_3 + 8) = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar3),bVar4),bVar5);
    iVar7 = *(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_2 * 2 + *(int *)(param_1 + 0x24));
    bVar2 = *(byte *)(iVar7 + 8);
    bVar3 = *(byte *)(iVar7 + 0xb);
    uVar8 = CONCAT31(CONCAT21(CONCAT11(bVar2,*(undefined1 *)(iVar7 + 9)),*(undefined1 *)(iVar7 + 10)
                             ),bVar3);
    *(uint *)(param_3 + 0x10) =
         CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar7 + 0xc),*(undefined1 *)(iVar7 + 0xd)),
                           *(undefined1 *)(iVar7 + 0xe)),*(undefined1 *)(iVar7 + 0xf));
    *(uint *)(param_3 + 0x14) =
         (((uint)bVar2 << 8 | (uVar8 & 0xffffff) >> 0x10) << 8 | (uVar8 & 0xffff) >> 8) << 8 |
         (uint)bVar3;
  }
  return;
}


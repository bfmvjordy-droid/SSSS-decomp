// rea decompile_all
// name: FUN_00904b10
// address: 0x904b10
// body: available
// range: 0x904b10-0x904ea2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00904b51) */

void FUN_00904b10(int *param_1,uint param_2,int *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  short sVar5;
  float fVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint local_8;
  
  local_8 = 0;
  param_2 = param_2 & 0xffff;
  sVar5 = *(short *)(*param_1 + 0x18);
  uVar7 = FUN_009228f7(*param_1,param_2,0);
  if (uVar7 == 0) {
    fVar6 = 1.0;
  }
  else {
    fVar6 = (float)uVar7 * 0.01;
  }
  param_3[5] = (int)fVar6;
  uVar8 = FUN_009228f7(*param_1,param_2,1);
  *(undefined2 *)(param_3 + 8) = uVar8;
  iVar9 = *param_1;
  iVar9 = *(int *)(iVar9 + 8) +
          (uint)*(ushort *)(*(int *)(iVar9 + 0x24) + 4) + *(int *)(iVar9 + 0x14) * param_2;
  param_3[6] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar9 + 4),*(undefined1 *)(iVar9 + 5)),
                                 *(undefined1 *)(iVar9 + 6)),*(undefined1 *)(iVar9 + 7));
  iVar9 = *param_1;
  puVar11 = (undefined1 *)
            ((uint)*(ushort *)(*(int *)(iVar9 + 0x24) + 4) + *(int *)(iVar9 + 0x14) * param_2 +
            *(int *)(iVar9 + 8));
  *param_3 = CONCAT31(CONCAT21(CONCAT11(*puVar11,puVar11[1]),puVar11[2]),puVar11[3]) +
             *(int *)(iVar9 + 0x10);
  uVar8 = FUN_009228f7(*param_1,param_2,3);
  *(undefined2 *)((int)param_3 + 0x22) = uVar8;
  uVar8 = FUN_009228f7(*param_1,param_2,4);
  *(undefined2 *)(param_3 + 9) = uVar8;
  iVar9 = *param_1;
  iVar9 = *(int *)(iVar9 + 8) +
          (uint)*(ushort *)(*(int *)(iVar9 + 0x24) + 10) + *(int *)(iVar9 + 0x14) * param_2;
  param_3[7] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar9 + 4),*(undefined1 *)(iVar9 + 5)),
                                 *(undefined1 *)(iVar9 + 6)),*(undefined1 *)(iVar9 + 7));
  iVar9 = *param_1;
  puVar11 = (undefined1 *)
            ((uint)*(ushort *)(*(int *)(iVar9 + 0x24) + 10) + *(int *)(iVar9 + 0x14) * param_2 +
            *(int *)(iVar9 + 8));
  uVar1 = puVar11[1];
  uVar2 = *puVar11;
  uVar3 = puVar11[2];
  uVar4 = puVar11[3];
  iVar9 = *(int *)(iVar9 + 0x10);
  *(undefined2 *)((int)param_3 + 0x26) = 0xffff;
  *(undefined2 *)(param_3 + 10) = 0;
  *(undefined2 *)((int)param_3 + 0x2a) = 0xffff;
  param_3[1] = CONCAT31(CONCAT21(CONCAT11(uVar2,uVar1),uVar3),uVar4) + iVar9;
  *(undefined1 *)(param_3 + 0xb) = 0;
  param_3[3] = 0;
  param_3[0xc] = 0;
  param_3[4] = 0;
  *(undefined2 *)(param_3 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_3 + 0x36) = 0xffff;
  if (param_4 == 0) {
    if (8 < *(ushort *)(*param_1 + 0x18)) {
      FUN_00922a9a(*param_1,param_2,6,param_3 + 2,&local_8);
      *(char *)(param_3 + 0xb) = (char)(local_8 >> 1);
      uVar8 = FUN_009228f7(*param_1,param_2,7);
      *(undefined2 *)((int)param_3 + 0x26) = uVar8;
      uVar8 = FUN_009228f7(*param_1,param_2,8);
      *(undefined2 *)(param_3 + 10) = uVar8;
    }
    if (9 < *(ushort *)(*param_1 + 0x18)) {
      uVar8 = FUN_009228f7(*param_1,param_2,9);
      *(undefined2 *)((int)param_3 + 0x2a) = uVar8;
    }
    if (*(ushort *)(*param_1 + 0x18) < 0xe) {
      return;
    }
    FUN_00922a9a(*param_1,param_2,10,param_3 + 3,param_3 + 0xc);
    uVar10 = FUN_009228b2(*param_1,param_2,0xb);
  }
  else {
    if (sVar5 != 0xf) {
      if (sVar5 == 0xb) {
        FUN_00922a9a(*param_1,param_2,6,param_3 + 2,&local_8);
        *(char *)(param_3 + 0xb) = (char)(local_8 >> 1);
        uVar8 = FUN_009228f7(*param_1,param_2,7);
        *(undefined2 *)((int)param_3 + 0x26) = uVar8;
        uVar8 = FUN_009228f7(*param_1,param_2,8);
        *(undefined2 *)(param_3 + 10) = uVar8;
        uVar8 = FUN_009228f7(*param_1,param_2,9);
        *(undefined2 *)((int)param_3 + 0x2a) = uVar8;
        return;
      }
      if (sVar5 == 8) {
        FUN_00922a9a(*param_1,param_2,6,param_3 + 2,&local_8);
        *(char *)(param_3 + 0xb) = (char)(local_8 >> 1);
        uVar8 = FUN_009228f7(*param_1,param_2,7);
        *(undefined2 *)((int)param_3 + 0x26) = uVar8;
        uVar8 = FUN_009228f7(*param_1,param_2,8);
        *(undefined2 *)(param_3 + 10) = uVar8;
        return;
      }
      return;
    }
    FUN_00922a9a(*param_1,param_2,6,param_3 + 2,&local_8);
    *(char *)(param_3 + 0xb) = (char)(local_8 >> 1);
    uVar8 = FUN_009228f7(*param_1,param_2,7);
    *(undefined2 *)((int)param_3 + 0x26) = uVar8;
    uVar8 = FUN_009228f7(*param_1,param_2,8);
    *(undefined2 *)(param_3 + 10) = uVar8;
    uVar8 = FUN_009228f7(*param_1,param_2,9);
    *(undefined2 *)((int)param_3 + 0x2a) = uVar8;
    FUN_00922a9a(*param_1,param_2,10,param_3 + 3,param_3 + 0xc);
    uVar10 = FUN_009228b2(*param_1,param_2,0xb);
  }
  param_3[4] = uVar10 & 0xff;
  iVar9 = *param_1;
  puVar11 = (undefined1 *)
            (*(int *)(iVar9 + 8) +
            (uint)*(ushort *)(*(int *)(iVar9 + 0x24) + 0x18) + *(int *)(iVar9 + 0x14) * param_2);
  *(ushort *)(param_3 + 0xd) = CONCAT11(*puVar11,puVar11[1]);
  iVar9 = *param_1;
  puVar11 = (undefined1 *)
            ((uint)*(ushort *)(*(int *)(iVar9 + 0x24) + 0x1a) + *(int *)(iVar9 + 0x14) * param_2 +
            *(int *)(iVar9 + 8));
  *(ushort *)((int)param_3 + 0x36) = CONCAT11(*puVar11,puVar11[1]);
  return;
}


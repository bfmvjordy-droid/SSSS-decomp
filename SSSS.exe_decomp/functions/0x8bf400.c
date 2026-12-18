// rea decompile_all
// name: FUN_008bf400
// address: 0x8bf400
// body: available
// range: 0x8bf400-0x8bf7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008bf400(int *param_1)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  short *psVar7;
  bool bVar8;
  short *psVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  short sVar17;
  int *piVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  byte *pbVar23;
  byte *pbVar24;
  short *local_18;
  byte *local_14;
  byte *local_10;
  int local_c;
  
  pbVar3 = (byte *)param_1[0x33];
  iVar4 = *param_1;
  iVar5 = param_1[3];
  puVar6 = (undefined1 *)param_1[0x32];
  iVar10 = param_1[8];
  iVar22 = (int)(short)iVar10;
  if (((iVar22 != 0) &&
      (*(uint *)(iVar5 + 8) <
       (uint)((int)*(short *)(iVar5 + 0x14) + *(short *)(iVar5 + 0x38) + iVar22))) &&
     (iVar12 = FUN_00895100(iVar5,0,iVar22), iVar12 != 0)) {
    return iVar12;
  }
  psVar7 = *(short **)(iVar5 + 0x44);
  local_18 = psVar7 + iVar22;
  if (0xffe < iVar22) {
    return 0x14;
  }
  if (pbVar3 < puVar6 + iVar22 * 2 + 2) {
    return 0x14;
  }
  sVar17 = CONCAT11(*puVar6,puVar6[1]);
  if (0 < iVar22) {
    *psVar7 = sVar17;
  }
  while( true ) {
    psVar7 = psVar7 + 1;
    puVar6 = puVar6 + 2;
    if (local_18 <= psVar7) break;
    sVar11 = CONCAT11(*puVar6,puVar6[1]);
    *psVar7 = sVar11;
    bVar8 = sVar11 <= sVar17;
    sVar17 = sVar11;
    if (bVar8) {
      return 8;
    }
  }
  local_c = 0;
  if ((0 < iVar22) && (local_c = psVar7[-1] + 1, local_c < 0)) {
    return 0x14;
  }
  if ((local_c + 4 != 0) &&
     ((*(uint *)(iVar5 + 4) <
       (uint)(*(short *)(iVar5 + 0x16) + 4 + *(short *)(iVar5 + 0x3a) + local_c) &&
      (iVar22 = FUN_00895100(iVar5,local_c + 4,0), iVar22 != 0)))) {
    return iVar22;
  }
  psVar7 = *(short **)(iVar5 + 0x44);
  while (psVar9 = psVar7 + 1, psVar9 < local_18) {
    sVar17 = *psVar7;
    psVar7 = psVar9;
    if (*psVar9 <= sVar17) {
      return 0x14;
    }
  }
  *(undefined4 *)(param_1[2] + 0x8c) = 0;
  *(undefined4 *)(param_1[2] + 0x88) = 0;
  pbVar20 = puVar6 + 2;
  if (pbVar3 < pbVar20) {
    return 0x14;
  }
  uVar13 = (uint)CONCAT11(*puVar6,puVar6[1]);
  if ((*(ushort *)(iVar4 + 0x11e) < CONCAT11(*puVar6,puVar6[1])) ||
     ((int)pbVar3 - (int)pbVar20 < (int)uVar13)) {
    return 0x16;
  }
  if ((*(byte *)(param_1 + 4) & 2) == 0) {
    *(uint *)(param_1[2] + 0x8c) = uVar13;
    *(undefined4 *)(param_1[2] + 0x88) = *(undefined4 *)(param_1[0x28] + 0x188);
    memcpy(*(void **)(param_1[0x28] + 0x188),pbVar20,uVar13);
  }
  pbVar20 = pbVar20 + uVar13;
  pbVar23 = *(byte **)(iVar5 + 0x40);
  pbVar24 = pbVar23 + local_c;
  if (pbVar23 < pbVar24) {
    pbVar14 = pbVar20 + 1;
    pbVar21 = pbVar20;
    do {
      if (pbVar3 < pbVar14) {
        return 0x14;
      }
      bVar2 = *pbVar21;
      *pbVar23 = bVar2;
      pbVar23 = pbVar23 + 1;
      pbVar20 = pbVar21 + 1;
      pbVar15 = pbVar14 + 1;
      local_18 = (short *)CONCAT31(local_18._1_3_,bVar2);
      if ((bVar2 & 8) != 0) {
        if (pbVar3 < pbVar15) {
          return 0x14;
        }
        bVar2 = *pbVar20;
        uVar13 = (uint)bVar2;
        pbVar15 = pbVar14 + 2;
        pbVar20 = pbVar21 + 2;
        if (pbVar24 < pbVar23 + uVar13) {
          return 0x14;
        }
        if (bVar2 != 0) {
          memset(pbVar23,(int)local_18,uVar13);
          pbVar23 = pbVar23 + uVar13;
        }
      }
      pbVar14 = pbVar15;
      pbVar21 = pbVar20;
    } while (pbVar23 < pbVar24);
  }
  piVar18 = *(int **)(iVar5 + 0x3c);
  pbVar24 = *(byte **)(iVar5 + 0x40);
  piVar1 = piVar18 + local_c * 2;
  local_18 = (short *)0x0;
  if (pbVar3 < pbVar20) {
    return 0x14;
  }
  if (piVar18 < piVar1) {
    local_14 = pbVar20 + 2;
    local_10 = pbVar20 + 1;
    pbVar23 = pbVar20;
    do {
      bVar2 = *pbVar24;
      uVar13 = 0;
      if ((bVar2 & 2) == 0) {
        pbVar20 = pbVar23;
        if ((bVar2 & 0x10) == 0) {
          if (pbVar3 < local_14) {
            return 0x14;
          }
          local_10 = local_10 + 2;
          local_14 = local_14 + 2;
          pbVar20 = pbVar23 + 2;
          uVar13 = (int)(short)((short)(char)*pbVar23 << 8) | (uint)pbVar23[1];
        }
      }
      else {
        if (pbVar3 < local_10) {
          return 0x14;
        }
        uVar13 = (uint)*pbVar23;
        local_10 = local_10 + 1;
        local_14 = local_14 + 1;
        pbVar20 = pbVar23 + 1;
        if ((bVar2 & 0x10) == 0) {
          uVar13 = -uVar13;
        }
      }
      local_18 = (short *)((int)local_18 + uVar13);
      *piVar18 = (int)local_18;
      *pbVar24 = bVar2 & 0xed;
      piVar18 = piVar18 + 2;
      pbVar24 = pbVar24 + 1;
      pbVar23 = pbVar20;
    } while (piVar18 < piVar1);
  }
  uVar19 = *(uint *)(iVar5 + 0x3c);
  pbVar24 = *(byte **)(iVar5 + 0x40);
  uVar13 = uVar19 + local_c * 8;
  local_18 = (short *)0x0;
  if (uVar19 < uVar13) {
    local_10 = pbVar20 + 2;
    local_14 = pbVar20 + 1;
    pbVar23 = pbVar20;
    do {
      bVar2 = *pbVar24;
      uVar16 = 0;
      if ((bVar2 & 4) == 0) {
        pbVar20 = pbVar23;
        if ((bVar2 & 0x20) == 0) {
          if (pbVar3 < local_10) {
            return 0x14;
          }
          local_14 = local_14 + 2;
          local_10 = local_10 + 2;
          pbVar20 = pbVar23 + 2;
          uVar16 = (int)(short)((short)(char)*pbVar23 << 8) | (uint)pbVar23[1];
        }
      }
      else {
        if (pbVar3 < local_14) {
          return 0x14;
        }
        uVar16 = (uint)*pbVar23;
        local_14 = local_14 + 1;
        local_10 = local_10 + 1;
        pbVar20 = pbVar23 + 1;
        if ((bVar2 & 0x20) == 0) {
          uVar16 = -uVar16;
        }
      }
      local_18 = (short *)((int)local_18 + uVar16);
      *(short **)(uVar19 + 4) = local_18;
      *pbVar24 = bVar2 & 1;
      uVar19 = uVar19 + 8;
      pbVar24 = pbVar24 + 1;
      pbVar23 = pbVar20;
    } while (uVar19 < uVar13);
  }
  *(short *)(iVar5 + 0x38) = (short)iVar10;
  *(undefined2 *)(iVar5 + 0x3a) = (undefined2)local_c;
  param_1[0x32] = (int)pbVar20;
  return 0;
}


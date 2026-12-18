// rea decompile_all
// name: FUN_008b1280
// address: 0x8b1280
// body: available
// range: 0x8b1280-0x8b1495 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b1280(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int *piVar12;
  
  *param_4 = 0;
  param_4[1] = 0;
  if (param_2 != 0) {
    param_2 = param_2 - 1;
  }
  if (param_3 != 0) {
    param_3 = param_3 - 1;
  }
  if (*(uint *)(param_1 + 0x198) < param_2) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x198) < param_3) {
    return 0;
  }
  piVar12 = *(int **)(param_1 + 0x1a8);
  iVar1 = *(int *)(param_1 + 0x68);
  uVar6 = *(int *)(*(int *)(param_1 + 0x1a0) + param_2 * 0x10) << 0x10 |
          (uint)*(ushort *)(*(int *)(param_1 + 0x1a0) + param_3 * 0x10);
  if (piVar12 == (int *)0x0) {
    return 0;
  }
  while ((uVar6 < (uint)piVar12[4] || ((uint)piVar12[5] < uVar6))) {
    piVar12 = (int *)*piVar12;
    if (piVar12 == (int *)0x0) {
      return 0;
    }
  }
  iVar3 = FUN_008914a0(iVar1,piVar12[3]);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_00893220(iVar1,(uint)*(byte *)(piVar12 + 1) * piVar12[2]);
  if (iVar3 != 0) {
    return iVar3;
  }
  bVar10 = *(byte *)(piVar12 + 1);
  uVar8 = piVar12[2];
  iVar3 = FUN_00892250((uint)bVar10);
  iVar11 = (uint)bVar10 - iVar3;
  uVar9 = iVar3 * uVar8;
  pbVar2 = *(byte **)(iVar1 + 0x20);
  bVar10 = *(byte *)((int)piVar12 + 5) & 1;
  param_1._3_1_ = *(byte *)((int)piVar12 + 5) & 2;
  if (iVar11 == 0) {
joined_r0x008b13d1:
    while (uVar8 < uVar9) {
      uVar9 = uVar9 >> 1;
      pbVar4 = pbVar2 + uVar9;
      if (bVar10 == 0) {
        pbVar5 = pbVar4 + 2;
        uVar7 = (uint)*pbVar4 << 0x10;
      }
      else {
        pbVar5 = pbVar4 + 4;
        uVar7 = (uint)CONCAT21(CONCAT11(*pbVar4,pbVar4[1]),pbVar4[2]) << 8;
      }
      if ((uVar7 | pbVar5[-1]) == uVar6) goto LAB_008b1459;
      if ((uVar7 | pbVar5[-1]) < uVar6) {
        pbVar2 = pbVar4;
      }
    }
    if (bVar10 == 0) {
      pbVar5 = pbVar2 + 2;
      uVar8 = (uint)*pbVar2 << 0x10;
    }
    else {
      pbVar5 = pbVar2 + 4;
      uVar8 = (uint)CONCAT21(CONCAT11(*pbVar2,pbVar2[1]),pbVar2[2]) << 8;
    }
    if ((uVar8 | pbVar5[-1]) != uVar6) goto LAB_008b1480;
  }
  else {
    pbVar4 = pbVar2 + iVar11 * uVar8;
    if (bVar10 == 0) {
      pbVar5 = pbVar4 + 2;
      uVar7 = (uint)*pbVar4 << 0x10;
    }
    else {
      pbVar5 = pbVar4 + 4;
      uVar7 = (uint)CONCAT21(CONCAT11(*pbVar4,pbVar4[1]),pbVar4[2]) << 8;
    }
    if ((uVar7 | pbVar5[-1]) != uVar6) {
      if ((uVar7 | pbVar5[-1]) < uVar6) {
        if (param_1._3_1_ == 0) {
          pbVar2 = pbVar5 + 1;
        }
        else {
          pbVar2 = pbVar5 + 2;
        }
      }
      goto joined_r0x008b13d1;
    }
  }
LAB_008b1459:
  if (param_1._3_1_ == 0) {
    uVar6 = (uint)*pbVar5;
  }
  else {
    uVar6 = (int)(short)((short)(char)*pbVar5 << 8) | (uint)pbVar5[1];
  }
  *param_4 = (int)*(short *)((int)piVar12 + 6) + uVar6;
LAB_008b1480:
  FUN_008932e0(iVar1);
  return 0;
}


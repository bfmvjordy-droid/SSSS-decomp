// rea decompile_all
// name: FUN_00d33cd0
// address: 0xd33cd0
// body: available
// range: 0xd33cd0-0xd33f5c inclusive
// range: 0xd33f60-0xd33f79 inclusive
// range: 0xd33f80-0xd34005 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00d33cd0(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,int *param_9,int param_10)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_retaddr;
  uint local_c;
  int local_8;
  
  pbVar4 = param_1;
  local_8 = 4;
  if (param_1[2] == 4) {
    local_8 = FUN_00d33530();
    if (local_8 == 4) {
      return 5;
    }
    (**(code **)(*param_9 + 0x18))
              (*(undefined2 *)(param_1 + local_8 * 8 + 6),*(undefined4 *)(param_5 + 4));
    if (local_8 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      *(undefined4 *)(param_1 + local_8 * 8 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + local_8 * 8 + 8) = *(undefined4 *)(param_1 + 8);
    }
    FUN_00d33390();
    uVar3 = (**(code **)(*param_9 + 0x10))(unaff_retaddr,param_1,param_2,param_3,param_4,param_5);
    uVar10 = (uint)uVar3;
    if (uVar3 == 0xffff) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x1c);
      bVar1 = param_1[2];
      iVar6 = bVar1 - 1;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x20);
      param_1[2] = (byte)iVar6;
      pbVar4 = param_1 + iVar6 * 8 + 4;
      iVar6 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
      if (-1 < iVar6) {
        iVar9 = ((uint)bVar1 * 8 + 4) - (int)pbVar4;
        do {
          *(undefined4 *)pbVar4 = *(undefined4 *)(pbVar4 + (int)(param_1 + iVar9));
          pbVar4 = pbVar4 + 4;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
      FUN_00c163a0(param_8 + 0x90);
      return 6;
    }
    *(uint *)(param_7 + 0x20) = uVar10;
    FUN_00c163a0(param_7);
  }
  else {
    if ((param_10 == 0) || (*(char *)(param_6 + 9) == '\x03')) {
      uVar3 = (**(code **)(*param_9 + 0x10))(param_2,param_3,param_4,param_5,param_6,param_7);
      uVar10 = (uint)uVar3;
      if (uVar3 == 0xffff) {
        return 5;
      }
    }
    else {
      uVar10 = 0xffff;
    }
    *(uint *)(param_7 + 0x20) = uVar10;
    uVar7 = (uint)param_1[2];
    iVar6 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
    pbVar8 = param_1 + (iVar6 + (uVar7 + 1) * 2) * 4 + 4;
    pbVar5 = param_1 + (iVar6 + uVar7 * 2) * 4 + 4;
    for (; -1 < iVar6; iVar6 = iVar6 + -1) {
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar5;
      pbVar8 = pbVar8 + -4;
      pbVar5 = pbVar5 + -4;
    }
    pbVar8 = param_1 + 4;
    param_1._0_1_ = (byte)(uVar7 + 1);
    *(undefined4 *)(pbVar4 + uVar7 * 8 + 4) = *(undefined4 *)pbVar8;
    *(undefined4 *)(pbVar4 + uVar7 * 8 + 8) = *(undefined4 *)(pbVar4 + 8);
    pbVar4[2] = (byte)param_1;
    param_4 = param_6;
  }
  pbVar4[4] = *(byte *)(param_4 + 8);
  pbVar4[5] = *(byte *)(param_4 + 9);
  pbVar4[8] = 0;
  pbVar4[9] = 0;
  pbVar4[10] = 0;
  pbVar4[0xb] = 0;
  *(short *)(pbVar4 + 6) = (short)uVar10;
  bVar1 = pbVar4[2];
  iVar6 = (uint)bVar1 * 8 + 4;
  param_1 = (byte *)0x0;
  local_c = 0;
  if (*(char *)(param_4 + 8) != '\0') {
    do {
      sVar2 = *(short *)(param_4 + local_c * 2);
      uVar10 = 0;
      if (*pbVar4 != 0) {
        do {
          if (*(short *)(pbVar4 + uVar10 * 2 + iVar6) == sVar2) goto LAB_00d33f2b;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *pbVar4);
      }
      for (uVar7 = (uint)pbVar4[1] + (uint)*pbVar4; uVar10 < uVar7; uVar7 = uVar7 - 1) {
        *(undefined2 *)(pbVar4 + uVar7 * 2 + iVar6) =
             *(undefined2 *)(pbVar4 + uVar7 * 2 + (uint)bVar1 * 8 + 2);
      }
      *(short *)(pbVar4 + uVar10 * 2 + iVar6) = sVar2;
      *pbVar4 = *pbVar4 + 1;
      param_1 = (byte *)((int)param_1 + 0x10);
LAB_00d33f2b:
      pbVar4[local_c + 8] = (char)uVar10 << 4;
      local_c = local_c + 1;
    } while ((int)local_c < (int)(uint)*(byte *)(param_4 + 8));
    if (param_1 != (byte *)0x0) {
      pbVar8 = pbVar4 + 0xc;
      local_c = 1;
      if (1 < pbVar4[2]) {
        do {
          uVar10 = (uint)*pbVar8;
          if (uVar10 < pbVar8[1] + uVar10) {
            pbVar5 = pbVar8 + uVar10 + 4;
            do {
              *pbVar5 = *pbVar5 + (byte)param_1;
              pbVar5 = pbVar5 + 1;
            } while (pbVar5 + (-4 - (int)pbVar8) < (byte *)((uint)pbVar8[1] + (uint)*pbVar8));
          }
          local_c = local_c + 1;
          pbVar8 = pbVar8 + 8;
        } while (local_c < pbVar4[2]);
      }
    }
  }
  iVar9 = 0;
  if (*(char *)(param_4 + 9) != '\0') {
    do {
      sVar2 = *(short *)(param_4 + ((uint)*(byte *)(param_4 + 8) + iVar9) * 2);
      uVar10 = (uint)*pbVar4;
      uVar7 = pbVar4[1] + uVar10;
      if (uVar10 < uVar7) {
        do {
          if (*(short *)(pbVar4 + uVar10 * 2 + iVar6) == sVar2) goto LAB_00d33fe4;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)uVar7);
      }
      *(short *)(pbVar4 + uVar10 * 2 + iVar6) = sVar2;
      pbVar4[1] = pbVar4[1] + 1;
LAB_00d33fe4:
      pbVar4[(uint)*(byte *)(param_4 + 8) + iVar9 + 8] = (char)uVar10 << 4;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(byte *)(param_4 + 9));
  }
  return local_8;
}


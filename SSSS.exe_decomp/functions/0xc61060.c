// rea decompile_all
// name: FUN_00c61060
// address: 0xc61060
// body: available
// range: 0xc61060-0xc6141d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c61060(int *param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int *param_6
                 ,int *param_7,int *param_8)

{
  byte *pbVar1;
  float fVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *local_420;
  int local_41c;
  undefined1 local_400 [1024];
  
  iVar11 = param_7[1];
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_420 = *(undefined4 **)((int)pvVar4 + 0xc);
  uVar10 = iVar11 * 0x20 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar4 + 8) < (int)uVar10) ||
     (*(uint *)((int)pvVar4 + 0x10) < (int)local_420 + uVar10)) {
    local_420 = (undefined4 *)FUN_009bc150(uVar10);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = (int)local_420 + uVar10;
  }
  iVar11 = 0;
  puVar8 = local_420;
  if (0 < param_7[1]) {
    do {
      iVar7 = *(int *)(*param_7 + iVar11 * 4);
      iVar5 = *(int *)(iVar7 + 0xa0) + param_1[3];
      *puVar8 = *(undefined4 *)(iVar5 + 0x10);
      puVar8[1] = *(undefined4 *)(iVar5 + 0x14);
      puVar8[2] = *(undefined4 *)(iVar5 + 0x18);
      puVar8[3] = *(undefined4 *)(iVar5 + 0x1c);
      puVar8[4] = *(undefined4 *)(iVar5 + 0x20);
      puVar8[5] = *(undefined4 *)(iVar5 + 0x24);
      puVar8[6] = *(undefined4 *)(iVar5 + 0x28);
      puVar8[7] = *(undefined4 *)(iVar5 + 0x2c);
      iVar11 = iVar11 + 1;
      *(float *)(iVar5 + 0x10) = *(float *)(iVar7 + 0x140) - *(float *)(iVar7 + 0x130);
      *(float *)(iVar5 + 0x14) = *(float *)(iVar7 + 0x144) - *(float *)(iVar7 + 0x134);
      *(float *)(iVar5 + 0x18) = *(float *)(iVar7 + 0x148) - *(float *)(iVar7 + 0x138);
      *(float *)(iVar5 + 0x1c) = *(float *)(iVar7 + 0x14c) - *(float *)(iVar7 + 0x13c);
      fVar2 = *(float *)(iVar7 + 0x14c);
      *(float *)(iVar5 + 0x10) = *(float *)(iVar5 + 0x10) * fVar2;
      *(float *)(iVar5 + 0x14) = fVar2 * *(float *)(iVar5 + 0x14);
      *(float *)(iVar5 + 0x18) = fVar2 * *(float *)(iVar5 + 0x18);
      *(float *)(iVar5 + 0x1c) = fVar2 * *(float *)(iVar5 + 0x1c);
      *(float *)(iVar5 + 0x20) = *(float *)(iVar7 + 0x180) * fVar2;
      *(float *)(iVar5 + 0x24) = *(float *)(iVar7 + 0x184) * fVar2;
      *(float *)(iVar5 + 0x28) = *(float *)(iVar7 + 0x188) * fVar2;
      *(float *)(iVar5 + 0x2c) = fVar2 * *(float *)(iVar7 + 0x18c);
      puVar8 = puVar8 + 8;
    } while (iVar11 < param_7[1]);
  }
  local_41c = *param_4;
  if (local_41c < param_3[1]) {
    iVar11 = local_41c * 0xc;
    do {
      iVar7 = *(int *)(*param_3 + iVar11);
      iVar5 = *param_3 + iVar11;
      if (param_5 <= (int)(uint)*(byte *)(iVar7 + 0x1c)) {
        iVar7 = *(int *)(iVar7 + 0x30);
        iVar7 = *(int *)(iVar7 + 4 +
                        (uint)(*(char *)((uint)*(ushort *)(*(int *)(iVar7 + 4) + 0xa4) + *param_6)
                              == '\x10') * 4);
        if ((*(byte *)((uint)*(ushort *)(iVar7 + 0xa4) + *param_6) & 4) == 0) {
          uVar6 = FUN_00d55fe0(param_1[1],*(undefined4 *)(iVar5 + 4),param_1[3],0x100,local_400);
          iVar5 = FUN_00c606b0(*(undefined4 *)(*param_1 + 8),iVar5,local_400,uVar6,param_2);
          if (iVar5 == -1) goto LAB_00c61352;
          pbVar1 = (byte *)((uint)*(ushort *)(iVar7 + 0xa4) + *param_6);
          *pbVar1 = *pbVar1 | 4;
          if (param_8[1] == (param_8[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_8,4);
          }
          *(int *)(*param_8 + param_8[1] * 4) = iVar7;
          param_8[1] = param_8[1] + 1;
          iVar5 = *param_4;
          *param_4 = iVar5 + 1;
          iVar7 = *param_3;
          uVar6 = *(undefined4 *)(iVar7 + 8 + iVar5 * 0xc);
          uVar3 = *(undefined4 *)(iVar7 + iVar5 * 0xc);
          uVar9 = *(undefined4 *)(iVar7 + 4 + iVar5 * 0xc);
          puVar8 = (undefined4 *)(iVar7 + iVar5 * 0xc);
          *puVar8 = *(undefined4 *)(iVar11 + iVar7);
          puVar8[1] = *(undefined4 *)(iVar11 + 4 + iVar7);
          puVar8[2] = *(undefined4 *)(iVar11 + 8 + iVar7);
          *(undefined4 *)(iVar11 + iVar7) = uVar3;
        }
        else {
          iVar5 = *param_4;
          *param_4 = iVar5 + 1;
          iVar7 = *param_3;
          uVar6 = *(undefined4 *)(iVar7 + 8 + iVar5 * 0xc);
          uVar3 = *(undefined4 *)(iVar7 + iVar5 * 0xc);
          uVar9 = *(undefined4 *)(iVar7 + 4 + iVar5 * 0xc);
          puVar8 = (undefined4 *)(iVar7 + iVar5 * 0xc);
          *puVar8 = *(undefined4 *)(iVar11 + iVar7);
          puVar8[1] = *(undefined4 *)(iVar11 + 4 + iVar7);
          puVar8[2] = *(undefined4 *)(iVar11 + 8 + iVar7);
          *(undefined4 *)(iVar11 + iVar7) = uVar3;
        }
        *(undefined4 *)(iVar11 + 4 + iVar7) = uVar9;
        *(undefined4 *)(iVar11 + 8 + iVar7) = uVar6;
      }
LAB_00c61352:
      local_41c = local_41c + 1;
      iVar11 = iVar11 + 0xc;
    } while (local_41c < param_3[1]);
  }
  iVar11 = 0;
  puVar8 = local_420;
  if (0 < param_7[1]) {
    do {
      iVar7 = *(int *)(*(int *)(*param_7 + iVar11 * 4) + 0xa0) + param_1[3];
      *(undefined4 *)(iVar7 + 0x10) = *puVar8;
      *(undefined4 *)(iVar7 + 0x14) = puVar8[1];
      *(undefined4 *)(iVar7 + 0x18) = puVar8[2];
      *(undefined4 *)(iVar7 + 0x1c) = puVar8[3];
      *(undefined4 *)(iVar7 + 0x20) = puVar8[4];
      *(undefined4 *)(iVar7 + 0x24) = puVar8[5];
      *(undefined4 *)(iVar7 + 0x28) = puVar8[6];
      iVar11 = iVar11 + 1;
      *(undefined4 *)(iVar7 + 0x2c) = puVar8[7];
      puVar8 = puVar8 + 8;
    } while (iVar11 < param_7[1]);
  }
  iVar11 = param_7[1];
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar10 = iVar11 * 0x20 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar10) ||
      (uVar10 + (int)local_420 != *(int *)((int)pvVar4 + 0xc))) ||
     (*(undefined4 **)((int)pvVar4 + 0x14) == local_420)) {
    FUN_009bc380(local_420,uVar10);
    return;
  }
  *(undefined4 **)((int)pvVar4 + 0xc) = local_420;
  return;
}


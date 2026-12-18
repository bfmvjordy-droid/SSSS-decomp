// rea decompile_all
// name: FUN_00c62930
// address: 0xc62930
// body: available
// range: 0xc62930-0xc62cb9 inclusive
// range: 0xc62cc0-0xc62e67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c62930(int param_1,int param_2,float param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar11 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_14 = 1000;
  pvVar7 = TlsGetValue(DAT_022a13a8);
  local_18 = *(int *)((int)pvVar7 + 0xc);
  if ((*(int *)((int)pvVar7 + 8) < 0x1000) || (*(uint *)((int)pvVar7 + 0x10) < local_18 + 0x1000U))
  {
    local_18 = FUN_009bc150(0x1000);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = local_18 + 0x1000U;
  }
  local_1c = -0x7ffffc18;
  local_24 = local_18;
  if (0 < param_4[1]) {
    do {
      iVar1 = *(int *)(*param_4 + iVar11 * 4);
      if (*(char *)((uint)*(ushort *)(iVar1 + 0xa4) + *param_5) == '\0') {
        *(undefined1 *)((uint)*(ushort *)(iVar1 + 0xa4) + *param_5) = 1;
        FUN_00e7ecd0(iVar1 + 0x130,param_3,iVar1 + 0xf0);
      }
      *(undefined1 *)((uint)*(ushort *)(iVar1 + 0xa4) + *param_5) = 8;
      FUN_00c62800(iVar1,param_2,param_3,param_5,&local_24);
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_4[1]);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  *(float *)(param_1 + 0x54) = param_3;
  fVar6 = param_3 - *(float *)(param_1 + 0x50);
  *(float *)(param_1 + 0x58) = fVar6;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = 1.0 / fVar6;
  }
  *(float *)(param_1 + 0x5c) = fVar6;
  FUN_00c60ed0(local_24,local_20,param_1,*(undefined4 *)(*(int *)*param_4 + 200),2);
  iVar1 = local_14;
  iVar11 = local_18;
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  *(undefined4 *)(param_1 + 0x54) = uVar5;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  if (local_18 == local_24) {
    local_20 = 0;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar10 = iVar1 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar10) || (uVar10 + iVar11 != *(int *)((int)pvVar7 + 0xc))
      ) || (*(int *)((int)pvVar7 + 0x14) == iVar11)) {
    FUN_009bc380(iVar11,uVar10);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = iVar11;
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,local_1c * 4);
  }
  local_54 = 0;
  if (0 < param_4[1]) {
    do {
      uVar10 = *(uint *)(*param_4 + local_54 * 4);
      *(undefined1 *)((uint)*(ushort *)(uVar10 + 0xa4) + *param_5) = 0x10;
      local_4c = 0;
      if (*(short *)(uVar10 + 0xac) != 0) {
        local_58 = 0;
        do {
          piVar8 = (int *)(*(int *)(uVar10 + 0xa8) + local_58);
          if (param_2 <= (int)(uint)*(byte *)(*piVar8 + 0x1c)) {
            uVar12 = piVar8[2] ^ piVar8[1] ^ uVar10;
            if (*(char *)(uVar12 + 0xe8) == '\x05') {
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_7,4);
              }
              *(int *)(*param_7 + param_7[1] * 4) = *piVar8;
              param_7[1] = param_7[1] + 1;
            }
            else if (*(char *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) != '\x10') {
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_7,4);
              }
              *(int *)(*param_7 + param_7[1] * 4) = *piVar8;
              param_7[1] = param_7[1] + 1;
              if (*(byte *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) < 2) {
                if (param_6[1] == (param_6[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_6,4);
                }
                *(uint *)(*param_6 + param_6[1] * 4) = uVar12;
                param_6[1] = param_6[1] + 1;
                if (*(char *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) == '\0') {
                  *(undefined1 *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) = 1;
                  FUN_00e7ecd0(uVar12 + 0x130,param_3,uVar12 + 0xf0);
                }
                *(undefined1 *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) = 2;
              }
            }
          }
          local_58 = local_58 + 0x30;
          local_4c = local_4c + 1;
        } while (local_4c < (int)(uint)*(ushort *)(uVar10 + 0xac));
      }
      iVar11 = param_7[1];
      iVar1 = param_6[1];
      local_50 = 0;
      if (0 < *(int *)(uVar10 + 0xb4)) {
        do {
          piVar8 = *(int **)(*(int *)(*(int *)(uVar10 + 0xb0) + local_50 * 4) + 0x30);
          if (param_2 <= (int)(uint)*(byte *)(*piVar8 + 0x1c)) {
            uVar12 = piVar8[2] ^ piVar8[1] ^ uVar10;
            if (*(char *)(uVar12 + 0xe8) == '\x05') {
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_7,4);
              }
              *(int *)(*param_7 + param_7[1] * 4) = *piVar8;
              param_7[1] = param_7[1] + 1;
            }
            else if (*(char *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) != '\x10') {
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_7,4);
              }
              *(int *)(*param_7 + param_7[1] * 4) = *piVar8;
              param_7[1] = param_7[1] + 1;
              if (*(byte *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) < 2) {
                if (param_6[1] == (param_6[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_6,4);
                }
                *(uint *)(*param_6 + param_6[1] * 4) = uVar12;
                param_6[1] = param_6[1] + 1;
                if (*(char *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) == '\0') {
                  *(undefined1 *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) = 1;
                  FUN_00e7ecd0(uVar12 + 0x130,param_3,uVar12 + 0xf0);
                }
                *(undefined1 *)((uint)*(ushort *)(uVar12 + 0xa4) + *param_5) = 2;
              }
            }
          }
          local_50 = local_50 + 1;
        } while (local_50 < *(int *)(uVar10 + 0xb4));
      }
      iVar9 = param_7[1] - iVar11;
      if (1 < iVar9) {
        FUN_00c654c0(*param_7 + iVar11 * 4,0,iVar9 + -1,&LAB_00c5ff90);
      }
      iVar11 = param_6[1] - iVar1;
      if (1 < iVar11) {
        FUN_00c655a0(*param_6 + iVar1 * 4,0,iVar11 + -1,&LAB_00c5ff70);
      }
      local_54 = local_54 + 1;
    } while (local_54 < param_4[1]);
  }
  return;
}


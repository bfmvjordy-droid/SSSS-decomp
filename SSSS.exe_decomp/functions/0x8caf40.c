// rea decompile_all
// name: FUN_008caf40
// address: 0x8caf40
// body: available
// range: 0x8caf40-0x8cb489 inclusive
// range: 0x8cb490-0x8cb709 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008caf40(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined2 local_6c;
  undefined2 uStack_6a;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int *local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_30 = (int *)param_1[0x22];
  local_48 = param_2;
  iVar2 = *(int *)(*param_1 + 0x54);
  local_50 = *(int **)(iVar2 + 0x9c);
  iVar7 = param_1[2];
  iVar5 = FUN_00893980(*param_1,param_3,param_4);
  if (iVar5 == 0) {
    iVar5 = local_50[2];
    *(char *)(param_1 + 0x23) = (char)iVar5;
    if ((char)iVar5 != '\0') {
      param_1[0x24] = local_50[3];
      param_1[0x25] = local_50[4];
      param_1[0x26] = local_50[5];
      param_1[0x27] = local_50[6];
      param_1[0x28] = local_50[7];
      local_14 = param_1[0x25];
      local_18 = param_1[0x24];
      param_1[0x29] = local_50[8];
      local_10 = param_1[0x26];
      local_c = param_1[0x27];
      FUN_0088f2f0(&local_18);
      FUN_008910c0(param_1 + 0x28,&local_18);
    }
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x34);
    if (*(int *)(iVar2 + 0x48) == 0x636f6d70) {
      local_24 = *(uint *)(iVar2 + 0x80);
      local_44 = (int)*(short *)(iVar7 + 0x16);
      local_40 = FUN_00895260(iVar7,local_24);
      if (local_40 != 0) goto LAB_008cb6f9;
      memcpy(*(void **)(iVar7 + 0x58),*(void **)(iVar2 + 0x84),local_24 << 5);
      *(uint *)(iVar7 + 0x54) = local_24;
      local_20 = 0;
      if (local_24 != 0) {
        local_4c = *(int *)(iVar7 + 0x30) << 5;
        do {
          local_54 = param_1[0x2b];
          local_58 = param_1[0x2a];
          local_c = param_1[0x2d];
          local_10 = param_1[0x2c];
          local_1c = (uint)*(short *)(iVar7 + 0x16);
          local_40 = FUN_008caf40(param_1,local_48,
                                  *(undefined4 *)(*(int *)(iVar7 + 0x34) + local_4c),param_4,
                                  param_5 + 1);
          if (local_40 != 0) goto LAB_008cb6f9;
          local_28 = *(int *)(iVar7 + 0x34) + local_4c;
          if ((*(ushort *)(local_28 + 4) & 0x200) == 0) {
            param_1[0x2a] = local_58;
            param_1[0x2b] = local_54;
            param_1[0x2c] = local_10;
            param_1[0x2d] = local_c;
          }
          local_34 = (int)*(short *)(iVar7 + 0x16) - local_1c;
          if ((*(byte *)(local_28 + 4) & 200) != 0) {
            local_2c = *(int *)(iVar7 + 0x18) + local_1c * 8;
            local_38 = local_2c + local_34 * 8;
            if (local_2c < local_38) {
              do {
                FUN_008910c0(local_2c,local_28 + 0x10);
                local_2c = local_2c + 8;
              } while (local_2c < local_38);
            }
          }
          if ((*(byte *)(local_28 + 4) & 2) == 0) {
            local_38 = *(uint *)(local_28 + 0xc);
            local_28 = local_44 + *(int *)(local_28 + 8);
            if ((local_1c <= local_28) || (local_34 <= local_38)) {
              __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
              return;
            }
            iVar5 = *(int *)(iVar7 + 0x18);
            piVar1 = (int *)(iVar5 + (local_38 + local_1c + local_44) * 8);
            local_2c = *(int *)(iVar5 + local_28 * 8) - *piVar1;
            uVar8 = *(int *)(iVar5 + 4 + local_28 * 8) - piVar1[1];
          }
          else {
            iVar5 = FUN_0088f110(*(undefined4 *)(local_28 + 8),param_1[4]);
            local_2c = iVar5 + param_1[5] + 0x20U & 0xffffffc0;
            iVar5 = FUN_0088f110(*(undefined4 *)(local_28 + 0xc),param_1[6]);
            uVar8 = iVar5 + 0x20 + param_1[7] & 0xffffffc0;
          }
          local_64 = *(undefined4 *)(iVar7 + 0x1c);
          local_60 = *(undefined4 *)(iVar7 + 0x20);
          local_5c = *(undefined4 *)(iVar7 + 0x24);
          local_68 = *(int *)(iVar7 + 0x18) + local_1c * 8;
          _local_6c = CONCAT22((undefined2)local_34,(short)*(undefined4 *)(iVar7 + 0x14));
          FUN_00890fe0(&local_6c,local_2c,uVar8);
          local_4c = local_4c + 0x20;
          local_20 = local_20 + 1;
        } while (local_20 < local_24);
      }
    }
    else if (*(int *)(iVar2 + 0x48) == 0x6f75746c) {
      if ((char)param_1[0x23] != '\0') {
        FUN_00890fe0(iVar2 + 0x6c,param_1[0x28],param_1[0x29]);
      }
      local_20 = (int)*(short *)(iVar2 + 0x6e) + 4;
      if (((local_20 == 0) ||
          ((uint)(*(short *)(iVar7 + 0x16) + 4 +
                 (int)*(short *)(iVar7 + 0x3a) + (int)*(short *)(iVar2 + 0x6e)) <=
           *(uint *)(iVar7 + 4))) &&
         ((*(short *)(iVar2 + 0x6c) == 0 ||
          ((uint)((int)*(short *)(iVar7 + 0x38) + (int)*(short *)(iVar7 + 0x14) +
                 (int)*(short *)(iVar2 + 0x6c)) <= *(uint *)(iVar7 + 8))))) {
        local_40 = 0;
      }
      else {
        local_40 = FUN_00895100(iVar7,local_20,(int)*(short *)(iVar2 + 0x6c));
        if (local_40 != 0) goto LAB_008cb6f9;
      }
      memcpy(*(void **)(iVar7 + 0x3c),*(void **)(iVar2 + 0x70),*(short *)(iVar2 + 0x6e) * 8);
      memcpy(*(void **)(iVar7 + 0x44),*(void **)(iVar2 + 0x78),*(short *)(iVar2 + 0x6c) * 2);
      memcpy(*(void **)(iVar7 + 0x40),*(void **)(iVar2 + 0x74),(int)*(short *)(iVar2 + 0x6e));
      *(undefined2 *)(iVar7 + 0x3a) = *(undefined2 *)(iVar2 + 0x6e);
      *(undefined2 *)(iVar7 + 0x38) = *(undefined2 *)(iVar2 + 0x6c);
      param_1[0x2a] = param_1[5];
      param_1[0x2b] = param_1[7];
      iVar5 = FUN_0088f110(*(undefined4 *)(iVar2 + 0x28),param_1[4]);
      param_1[0x2c] = iVar5 + param_1[5];
      param_1[0x2d] = param_1[7];
      if (*(short *)(iVar2 + 0x6e) != 0) {
        if (*(code **)(*local_30 + 0x1c) != (code *)0x0) {
          (**(code **)(*local_30 + 0x1c))(param_1 + 3,iVar7 + 0x38,local_30);
        }
        if (*(int *)(local_48 + 0x14) == 1) {
          iVar5 = param_1[0x2a];
          iVar3 = param_1[0x2c];
          param_1[0x2a] = param_1[0x20] + 0x20 + iVar5 & 0xffffffc0;
          param_1[0x2c] = param_1[0x21] + 0x20 + iVar3 & 0xffffffc0;
          *(int *)(iVar2 + 0x90) = param_1[0x2a] - iVar5;
          *(int *)(iVar2 + 0x94) = param_1[0x2c] - iVar3;
          FUN_0088f6e0(iVar7);
        }
        else {
          iVar5 = param_1[0x14];
          local_24 = iVar5 + -0x30 + param_1[0x12] * 0x30;
          if ((param_1[0x12] < 2) || ((*(byte *)(param_1 + 0x1d) & 4) != 0)) {
            iVar5 = param_1[0x2a];
            local_20 = param_1[0x2c];
            uVar8 = iVar5 + 0x20U & 0xffffffc0;
            param_1[0x2a] = uVar8;
            param_1[0x2c] = local_20 + 0x20 & 0xffffffc0;
            *(uint *)(iVar2 + 0x90) = uVar8 - iVar5;
            *(uint *)(iVar2 + 0x94) = param_1[0x2c] - local_20;
            FUN_0088f6e0(iVar7);
          }
          else {
            local_34 = param_1[0x2c] - *(int *)(local_24 + 4);
            local_44 = *(int *)(iVar5 + 4);
            local_20 = *(uint *)(iVar5 + 8);
            local_1c = local_20 - local_44;
            iVar5 = *(int *)(local_24 + 8) + local_34;
            if (local_44 < 0x18) {
              local_1c = local_1c - 8;
            }
            if ((int)local_34 < 0x18) {
              iVar5 = iVar5 + 8;
            }
            uVar8 = local_1c + 0x20 & 0xffffffc0;
            local_48 = iVar5 + 0x20U & 0xffffffc0;
            param_1[0x2a] = uVar8;
            param_1[0x2c] = local_48;
            if (((int)local_20 <= (int)uVar8) && (0 < local_44)) {
              param_1[0x2a] = uVar8 - 0x40;
            }
            if (((int)local_48 <= *(int *)(local_24 + 8)) && (0 < (int)local_34)) {
              param_1[0x2c] = local_48 + 0x40;
            }
            *(uint *)(iVar2 + 0x90) = param_1[0x2a] - local_1c;
            *(int *)(iVar2 + 0x94) = param_1[0x2c] - iVar5;
            FUN_0088f6e0(iVar7);
          }
        }
      }
    }
    else {
      local_40 = 7;
    }
    if (param_5 == 0) {
      local_38 = *(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x24);
      local_3c = *(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x20);
      local_3c = FUN_0088f110(local_3c,local_30[2]);
      local_38 = FUN_0088f110(local_38,local_30[3]);
      if ((char)param_1[0x23] != '\0') {
        FUN_00891120(iVar7 + 0x14,param_1 + 0x24);
        FUN_008910c0(&local_3c,param_1 + 0x24);
      }
      if (param_1[0x2a] != 0) {
        FUN_00890fe0(iVar7 + 0x14,-param_1[0x2a],0);
      }
      FUN_00890f50(iVar7 + 0x14,&local_18);
      local_14 = local_14 & 0xffffffc0;
      local_10 = local_10 + 0x3f & 0xffffffc0;
      local_18 = local_18 & 0xffffffc0;
      local_c = local_c + 0x3f & 0xffffffc0;
      *(uint *)(iVar2 + 0x18) = local_10 - local_18;
      *(uint *)(iVar2 + 0x20) = local_18;
      *(uint *)(iVar2 + 0x24) = local_c;
      *(uint *)(iVar2 + 0x1c) = local_c - local_14;
      *(uint *)(iVar2 + 0x2c) = local_18 + local_3c & 0xffffffc0;
      *(uint *)(iVar2 + 0x30) = local_c + local_38 & 0xffffffc0;
      if (((*(byte *)(*(int *)(iVar2 + 4) + 8) & 4) == 0) &&
         ((cVar4 = FUN_008c7cb0(), cVar4 == '\0' || ((char)local_30[8] == '\0')))) {
        if (*(int *)(iVar2 + 0x28) != 0) {
          *(int *)(iVar2 + 0x28) = param_1[0x2c] - param_1[0x2a];
        }
      }
      else {
        uVar6 = FUN_0088f110(*(undefined4 *)(iVar2 + 0x28),local_30[2]);
        *(undefined4 *)(iVar2 + 0x28) = uVar6;
        *(undefined4 *)(iVar2 + 0x90) = 0;
        *(undefined4 *)(iVar2 + 0x94) = 0;
      }
      iVar5 = FUN_0088f110(*(undefined4 *)(iVar2 + 0x34),local_30[3]);
      piVar1 = local_50;
      *(uint *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 0x20U & 0xffffffc0;
      *(uint *)(iVar2 + 0x34) = iVar5 + 0x20U & 0xffffffc0;
      FUN_0088f640(*local_50);
      iVar7 = FUN_008952c0(*piVar1,iVar7);
      if (iVar7 == 0) {
        iVar7 = *piVar1;
        *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar7 + 0x14);
        *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar7 + 0x18);
        *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar7 + 0x1c);
        *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar7 + 0x20);
        *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar7 + 0x24);
        *(undefined4 *)(iVar2 + 0x48) = 0x6f75746c;
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
        return;
      }
    }
  }
LAB_008cb6f9:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


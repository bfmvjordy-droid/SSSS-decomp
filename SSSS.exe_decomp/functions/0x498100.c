// rea decompile_all
// name: FUN_00498100
// address: 0x498100
// body: available
// range: 0x498100-0x49851c inclusive
// range: 0x498520-0x498905 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00498100(int *param_1,code *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_EAX;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *in_ECX;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int local_24;
  int local_20;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_24 = *in_ECX;
  iVar3 = *(int *)(in_EAX + 0xa74);
  iVar10 = in_ECX[1];
  iVar4 = *(int *)(*(int *)(*param_1 + 8) + (int)param_2 * 4);
  iVar13 = *(int *)(in_EAX + 0xa78);
  local_c = 0;
  local_14 = 0;
  if ((iVar13 == 0) || ((*(byte *)(in_EAX + 0xa70) & 2) == 0)) {
    if ((_DAT_026b9fc8 & 1) == 0) {
      _DAT_026b9fc8 = _DAT_026b9fc8 | 1;
      FUN_00431700();
      _atexit(FUN_01129b00);
    }
    FUN_0042fd40(*(undefined4 *)(*(int *)(DAT_026b9fb0 + *(int *)(in_EAX + 0xaf0) * 4) + 4),3);
  }
  else {
    iVar5 = *(int *)(param_1[1] + (int)param_2 * 4);
    if (-1 < iVar5) {
      if (iVar5 < *(int *)(iVar13 + 0xc)) {
        local_c = *(int *)(*(int *)(*(int *)(iVar13 + 4) + iVar5 * 4) + 4);
        if (local_c != 0) {
          if (*(int *)(local_24 + 0x24) == 0) {
            in_ECX = (int *)0x0;
            param_2 = (code *)0xffffffff;
          }
          local_14 = FUN_0042fdf0(local_c,in_EAX,param_2,in_ECX);
          puVar8 = (uint *)PTR_DAT_01ed965c;
          if ((local_14 & 2) != 0) {
            return;
          }
          if ((*(int *)(local_24 + 0x14) != 0) &&
             (iVar13 = *(int *)(local_24 + 0x14) + local_24, iVar13 != 0)) {
            puVar7 = (uint *)(iVar5 * 0x90 + iVar13);
            if (*puVar7 != 0) {
              puVar11 = puVar7 + 4;
              if ((*puVar7 & 1) == 0) {
                puVar11 = (uint *)PTR_DAT_01ed965c;
              }
              *(uint *)(in_EAX + 0x3e0) = *puVar11;
              *(uint *)(in_EAX + 0x3e4) = puVar11[1];
              *(uint *)(in_EAX + 1000) = puVar11[2];
              *(uint *)(in_EAX + 0x3ec) = puVar11[3];
              puVar11 = puVar7 + 8;
              if ((*puVar7 & 2) == 0) {
                puVar11 = puVar8;
              }
              *(uint *)(in_EAX + 0x3f0) = *puVar11;
              *(uint *)(in_EAX + 0x3f4) = puVar11[1];
              *(uint *)(in_EAX + 0x3f8) = puVar11[2];
              *(uint *)(in_EAX + 0x3fc) = puVar11[3];
              puVar11 = puVar7 + 0xc;
              if ((*puVar7 & 4) == 0) {
                puVar11 = puVar8;
              }
              *(uint *)(in_EAX + 0x400) = *puVar11;
              *(uint *)(in_EAX + 0x404) = puVar11[1];
              *(uint *)(in_EAX + 0x408) = puVar11[2];
              *(uint *)(in_EAX + 0x40c) = puVar11[3];
              if ((*puVar7 & 8) != 0) {
                puVar8 = puVar7 + 0x10;
              }
              *(uint *)(in_EAX + 0x410) = *puVar8;
              *(uint *)(in_EAX + 0x414) = puVar8[1];
              *(uint *)(in_EAX + 0x418) = puVar8[2];
              *(uint *)(in_EAX + 0x41c) = puVar8[3];
              puVar8 = puVar7 + 0x14;
              if ((*puVar7 & 0x10) == 0) {
                puVar8 = (uint *)PTR_DAT_01ed7834;
              }
              *(uint *)(in_EAX + 0x420) = *puVar8;
              *(uint *)(in_EAX + 0x424) = puVar8[1];
              *(uint *)(in_EAX + 0x428) = puVar8[2];
              *(uint *)(in_EAX + 0x42c) = puVar8[3];
              puVar8 = puVar7 + 0x18;
              if ((*puVar7 & 0x20) == 0) {
                puVar8 = (uint *)PTR_DAT_01ed7834;
              }
              *(uint *)(in_EAX + 0x430) = *puVar8;
              *(uint *)(in_EAX + 0x434) = puVar8[1];
              *(uint *)(in_EAX + 0x438) = puVar8[2];
              *(uint *)(in_EAX + 0x43c) = puVar8[3];
              puVar8 = puVar7 + 0x1c;
              if ((*puVar7 & 0x40) == 0) {
                puVar8 = (uint *)PTR_DAT_01ed7834;
              }
              *(uint *)(in_EAX + 0x440) = *puVar8;
              *(uint *)(in_EAX + 0x444) = puVar8[1];
              *(uint *)(in_EAX + 0x448) = puVar8[2];
              *(uint *)(in_EAX + 0x44c) = puVar8[3];
              if ((*puVar7 & 0x80) == 0) {
                puVar8 = (uint *)PTR_DAT_01ed7834;
              }
              else {
                puVar8 = puVar7 + 0x20;
              }
              *(uint *)(in_EAX + 0x450) = *puVar8;
              *(uint *)(in_EAX + 0x454) = puVar8[1];
              *(uint *)(in_EAX + 0x458) = puVar8[2];
              *(uint *)(in_EAX + 0x45c) = puVar8[3];
              FUN_0042fd40(local_c,3);
              goto LAB_004983eb;
            }
            *(undefined4 *)(in_EAX + 0xaf4) = 0;
          }
          FUN_0042fd40(local_c,3);
          goto LAB_004983eb;
        }
      }
      else {
        local_c = 0;
      }
    }
    iVar13 = FUN_00414670();
    FUN_0041c560(in_EAX,*(undefined4 *)(iVar13 + 0x10));
    FUN_0043e7e0();
  }
LAB_004983eb:
  if (((*(byte *)(in_EAX + 0xa70) & 1) != 0) && (iVar3 != 0)) {
    FUN_00498910(param_1,local_c);
  }
  if ((*(uint *)(in_EAX + 0xa70) & 0x200) != 0) {
    FUN_00424e70(in_EAX);
  }
  if ((_DAT_026b9fcc & 1) == 0) {
    _DAT_026b9fcc = _DAT_026b9fcc | 1;
    FUN_00415ce0();
    _atexit((_func_4879 *)&LAB_01129a80);
  }
  uVar6 = *(undefined4 *)(*(int *)(DAT_026b9f48 + *(int *)(*param_1 + 0x1c) * 4) + 4);
  puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(2,4);
  *puVar9 = 0x380002;
  puVar9[1] = uVar6;
  FUN_0044d9b0(in_EAX);
  FUN_0044e420(in_EAX);
  if (*(int *)(local_24 + 0x24) != 0) {
    iVar3 = iVar4 + 0x36 + (uint)*(ushort *)(iVar4 + 0x12) * 2;
    if (*(int *)(local_24 + 0xc) == 0) {
      local_24 = 0;
    }
    else {
      local_24 = *(int *)(local_24 + 0xc) + local_24;
    }
    uVar12 = (uint)*(ushort *)(iVar4 + 0x14);
    if (0x18 < uVar12) {
      return;
    }
    if ((*(byte *)(in_EAX + 0xa70) & 0x20) == 0) {
      iVar10 = FUN_00412980();
      iVar13 = 0;
      if ((*(byte *)(iVar10 + 0x1c) & 2) == 0) {
        if (uVar12 != 0) {
          param_2 = FUN_00680000;
          do {
            uVar1 = *(ushort *)(iVar3 + iVar13 * 2);
            puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(0x10,0x10);
            *puVar9 = 0x280010;
            puVar9[1] = (uint)param_2 | 3;
            memcpy(puVar9 + 4,(void *)((uint)uVar1 * 0x40 + local_24),0x30);
            param_2 = param_2 + 0x30000;
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)uVar12);
        }
      }
      else if (uVar12 != 0) {
        param_2 = FUN_00680000;
        do {
          uVar1 = *(ushort *)(iVar3 + iVar13 * 2);
          puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(3,4);
          iVar13 = iVar13 + 1;
          *puVar9 = 0x290003;
          puVar9[1] = (uint)param_2 | 3;
          puVar9[2] = (uint)uVar1 * 0x40 + local_24;
          param_2 = param_2 + 0x30000;
        } while (iVar13 < (int)uVar12);
      }
    }
    else {
      local_20 = *(int *)(iVar10 + 0xc);
      if (local_20 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = local_20 + iVar10;
      }
      iVar10 = FUN_00412980();
      if ((*(byte *)(iVar10 + 0x1c) & 2) == 0) {
        local_10 = 0;
        if (uVar12 != 0) {
          param_2 = (code *)0xb00000;
          do {
            uVar1 = *(ushort *)(iVar3 + local_10 * 2);
            puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(0x10,0x10);
            puVar9[1] = (int)param_2 - 0x480000U | 3;
            iVar10 = (uint)uVar1 * 0x40;
            *puVar9 = 0x280010;
            memcpy(puVar9 + 4,(void *)(iVar10 + local_24),0x30);
            puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(0x10,0x10);
            *puVar9 = 0x280010;
            puVar9[1] = (uint)param_2 | 3;
            memcpy(puVar9 + 4,(void *)(iVar10 + local_20),0x30);
            param_2 = (code *)((int)param_2 + 0x30000);
            local_10 = local_10 + 1;
          } while ((int)local_10 < (int)uVar12);
        }
      }
      else {
        param_2 = (code *)0x0;
        if (uVar12 != 0) {
          local_10 = 0xb00000;
          do {
            uVar1 = *(ushort *)(iVar3 + (int)param_2 * 2);
            puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(3,4);
            puVar9[1] = local_10 - 0x480000 | 3;
            iVar10 = (uint)uVar1 * 0x40;
            *puVar9 = 0x290003;
            puVar9[2] = iVar10 + local_24;
            puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(3,4);
            *puVar9 = 0x290003;
            puVar9[1] = local_10 | 3;
            puVar9[2] = iVar10 + local_20;
            param_2 = (code *)((int)param_2 + 1);
            local_10 = local_10 + 0x30000;
          } while ((int)param_2 < (int)uVar12);
        }
      }
    }
  }
  iVar3 = *(int *)*param_1;
  if (*(short *)(iVar3 + 0x18) == 0) {
    if ((local_14 & 1) != 0) {
      uVar6 = *(undefined4 *)(in_EAX + 0x858);
      puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(2,4);
      puVar9[1] = 2;
      *puVar9 = 0x150002;
      *(undefined4 *)(in_EAX + 0x858) = 2;
      uVar1 = *(ushort *)(iVar4 + 0x12);
      uVar2 = *(ushort *)(iVar3 + 0x10);
      puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(7,4);
      *puVar9 = 0x200007;
      puVar9[1] = 4;
      puVar9[2] = uVar1 / 3;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = (uint)uVar2;
      puVar9[6] = 0;
      puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(2,4);
      puVar9[1] = uVar6;
      *puVar9 = 0x150002;
      *(undefined4 *)(in_EAX + 0x858) = uVar6;
    }
    uVar12 = *(ushort *)(iVar4 + 0x12) / 3;
    uVar1 = *(ushort *)(iVar3 + 0x10);
    puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(7,4);
    puVar9[1] = 4;
  }
  else {
    if (*(short *)(iVar3 + 0x18) != 1) goto LAB_004988e6;
    if ((local_14 & 1) != 0) {
      uVar6 = *(undefined4 *)(in_EAX + 0x858);
      puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(2,4);
      puVar9[1] = 2;
      *puVar9 = 0x150002;
      *(undefined4 *)(in_EAX + 0x858) = 2;
      uVar1 = *(ushort *)(iVar3 + 0x10);
      uVar2 = *(ushort *)(iVar4 + 0x12);
      puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(7,4);
      *puVar9 = 0x200007;
      puVar9[1] = 5;
      puVar9[2] = uVar2 - 2;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = (uint)uVar1;
      puVar9[6] = 0;
      puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(2,4);
      puVar9[1] = uVar6;
      *puVar9 = 0x150002;
      *(undefined4 *)(in_EAX + 0x858) = uVar6;
    }
    uVar1 = *(ushort *)(iVar3 + 0x10);
    uVar12 = *(ushort *)(iVar4 + 0x12) - 2;
    puVar9 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(7,4);
    puVar9[1] = 5;
  }
  param_1 = (int *)(uint)uVar1;
  puVar9[6] = 0;
  puVar9[5] = param_1;
  puVar9[4] = 0;
  puVar9[3] = 0;
  puVar9[2] = uVar12;
  *puVar9 = 0x200007;
LAB_004988e6:
  if (((*(byte *)(in_EAX + 0xa70) & 2) != 0) && (local_c != 0)) {
    FUN_004307c0(local_c,in_EAX);
  }
  return;
}


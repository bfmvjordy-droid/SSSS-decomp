// rea decompile_all
// name: FUN_00ade5a0
// address: 0xade5a0
// body: available
// range: 0xade5a0-0xade9c8 inclusive
// range: 0xade9d0-0xadea39 inclusive
// range: 0xadea40-0xadebd6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ade5a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  int iVar4;
  void *_Dst;
  void *_Src;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  size_t _Size;
  undefined4 *puVar8;
  int *piVar9;
  undefined8 uVar10;
  int local_78;
  int local_74;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_44 [5];
  undefined **ppuStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_74 = 0;
  if (0 < *(int *)(in_ECX[7] + 0x14)) {
    do {
      if (*(int *)(in_ECX[10] + local_74 * 4) != 0) {
        uVar10 = FUN_00adc3f0(local_74);
        iVar7 = (int)uVar10;
        iVar4 = *(int *)((ulonglong)uVar10 >> 0x20);
        iVar1 = *(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x1c);
        local_78 = 0;
        if (0 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) {
          puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x1c) + 8 + iVar4);
          do {
            iVar1 = puVar8[-2];
            if (iVar1 != -1) {
              uVar2 = (**(code **)(*in_ECX + 0x44))(puVar8[-1],*puVar8);
              *(undefined4 *)(iVar1 + iVar4) = uVar2;
            }
            iVar1 = *(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x1c);
            local_78 = local_78 + 3;
            puVar8 = puVar8 + 3;
          } while (local_78 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
        }
      }
      local_74 = local_74 + 1;
    } while (local_74 < *(int *)(in_ECX[7] + 0x14));
  }
  if (((*(int *)(in_ECX[7] + 0xc) < 5) && (in_ECX[0x1f] == 0)) && (in_ECX[0x20] == 0)) {
    pvVar3 = TlsGetValue(DAT_022a13a8);
    iVar4 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x20);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*in_ECX + 0x2c))();
      if (iVar4 == 0) {
        iVar4 = FUN_00e537e0(0);
      }
      else {
        uVar2 = FUN_00e39fe0(iVar4);
        iVar7 = FUN_009ce570(uVar2);
        if (iVar7 == 0) {
          uVar2 = (**(code **)(*DAT_024804b0 + 0x14))();
          iVar4 = FUN_00e537e0(uVar2);
        }
        else {
          uVar2 = thunk_FUN_00ad1bf0(iVar4);
          iVar4 = FUN_00e537e0(uVar2);
        }
      }
    }
    if (iVar4 != 0) {
      FUN_0060bc10();
    }
    if (in_ECX[0x20] != 0) {
      FUN_00536040();
    }
    in_ECX[0x20] = iVar4;
    FUN_00536040();
    iStack_5c = 0;
    iStack_58 = 0;
    uStack_54 = 0x80000000;
    FUN_00adcbf0(&iStack_5c);
    iVar4 = iStack_58;
    if (0 < iStack_58) {
      iStack_60 = -0x80000000;
      iStack_68 = 0;
      iStack_64 = 0;
      FUN_009afb80(&iStack_6c,&PTR_vftable_01b05524,&iStack_68,iStack_58,8);
      iStack_64 = iStack_64 + iVar4;
      iVar4 = 0;
      if (0 < iStack_64) {
        iVar7 = 0;
        do {
          *(undefined4 *)(iStack_68 + iVar4 * 8) = *(undefined4 *)(iVar7 + iStack_5c);
          *(undefined **)(iStack_68 + 4 + iVar4 * 8) = &DAT_02480c1c;
          iVar4 = iVar4 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar4 < iStack_64);
      }
      iStack_28 = in_ECX[6];
      uStack_2c = 0xffff0001;
      ppuStack_30 = _anon_BA7435F4::ClassUpdateTracker::vftable;
      iStack_24 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      iStack_14 = -0x80000000;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0xffffffff;
      uStack_4 = 0xffffffff;
      if ((_DAT_0246cdcc & 1) == 0) {
        _DAT_0246cdcc = _DAT_0246cdcc | 1;
        FUN_00e39d10(&PTR_DAT_01ece20c,0xffffffff,"internal meta-data versioning");
        _atexit((_func_4879 *)&LAB_0112a930);
      }
      aiStack_44[2] = 0xef90576;
      aiStack_44[3] = 0xef90576;
      aiStack_44[4] = 0xef90576;
      aiStack_44[0] = 0;
      aiStack_44[1] = 0;
      if (*(uint *)(in_ECX[7] + 0xc) < 5) {
        _DAT_01ece1e4 = aiStack_44[*(uint *)(in_ECX[7] + 0xc)];
      }
      if ((_DAT_0246cdcc & 2) == 0) {
        _DAT_0246cdcc = _DAT_0246cdcc | 2;
        _DAT_0246cda4 = 0;
        _DAT_0246cda8 = &DAT_01ece1e4;
        _DAT_0246cdac = &DAT_0246cdb4;
        _DAT_0246cdb0 = 0;
      }
      FUN_00ad4500(&iStack_6c,&iStack_68,aiStack_44 + 5,&DAT_0246cda4,&DAT_0246cdb4);
      iVar4 = *(int *)(in_ECX[7] + 0x14);
      pvVar3 = TlsGetValue(DAT_022a13a8);
      _Dst = (void *)FUN_009aa760(*(undefined4 *)((int)pvVar3 + 0x2c),(iVar4 + 1) * 0x40);
      iVar7 = in_ECX[6];
      if (*(uint *)(iVar7 + 0x38) == (*(uint *)(iVar7 + 0x3c) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar7 + 0x34),4);
      }
      _Size = iVar4 * 0x30;
      *(void **)(*(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x38) * 4) = _Dst;
      *(int *)(iVar7 + 0x38) = *(int *)(iVar7 + 0x38) + 1;
      _Src = (void *)FUN_00adc3f0(0);
      memcpy(_Dst,_Src,_Size);
      FUN_00adbe90(_Dst,0x30);
      *(int *)(in_ECX[7] + 0x14) = *(int *)(in_ECX[7] + 0x14) + 1;
      iVar4 = FUN_00adc3f0(iVar4);
      FUN_009ce660(iVar4,"__types__");
      *(undefined1 *)(iVar4 + 0x13) = 0;
      *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x18) = uStack_20;
      *(undefined4 *)(iVar4 + 0x1c) = uStack_20;
      *(undefined4 *)(iVar4 + 0x20) = uStack_20;
      *(undefined4 *)(iVar4 + 0x24) = uStack_20;
      *(undefined4 *)(iVar4 + 0x28) = uStack_20;
      *(undefined4 *)(iVar4 + 0x2c) = uStack_20;
      iVar4 = in_ECX[0xb];
      if (in_ECX[0xb] == (in_ECX[0xc] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 10,4);
      }
      *(int *)(in_ECX[10] + in_ECX[0xb] * 4) = iStack_24;
      in_ECX[0xb] = in_ECX[0xb] + 1;
      iVar7 = 0;
      iVar1 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0xffffffff;
      if (0 < iStack_64) {
        do {
          uVar2 = *(undefined4 *)(iStack_68 + iVar1 * 8);
          FUN_009dde90(&PTR_vftable_01b05524,*(undefined4 *)(iVar7 + iStack_5c),iVar1);
          uVar5 = (**(code **)(*in_ECX + 0x2c))(in_ECX + 2);
          FUN_00ae3f40(uVar2,*(undefined4 *)(in_ECX[7] + 0xc),uVar5);
          (**(code **)(*(int *)in_ECX[0x20] + 0x20))(uVar2,0);
          iVar1 = iVar1 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar1 < iStack_64);
      }
      local_78 = 0;
      if (0 < *(int *)(in_ECX[7] + 0x14)) {
        do {
          iVar7 = FUN_00adc3f0(local_78);
          iStack_6c = *(int *)(in_ECX[10] + local_78 * 4);
          iVar1 = *(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x1c);
          local_74 = 0;
          if (0 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) {
            piVar9 = (int *)(*(int *)(iVar7 + 0x1c) + 8 + iStack_6c);
            do {
              iVar1 = piVar9[-2];
              if (iVar1 != -1) {
                uVar2 = (**(code **)(*in_ECX + 0x44))(piVar9[-1],*piVar9);
                iVar6 = FUN_009ddf50(uVar2,0xffffffff);
                if (iVar6 != -1) {
                  piVar9[-1] = iVar4;
                  *piVar9 = *(int *)(iStack_68 + iVar6 * 8) - iStack_24;
                  *(undefined4 *)(iVar1 + iStack_6c) = *(undefined4 *)(iStack_68 + iVar6 * 8);
                }
              }
              iVar1 = *(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x1c);
              local_74 = local_74 + 3;
              piVar9 = piVar9 + 3;
            } while (local_74 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
          }
          local_78 = local_78 + 1;
        } while (local_78 < *(int *)(in_ECX[7] + 0x14));
      }
      FUN_009de110(&PTR_vftable_01b05524);
      FUN_009ddb80();
      FUN_009de110(&PTR_vftable_01b05524);
      FUN_009ddb80();
      uStack_18 = 0;
      if (-1 < iStack_14) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_1c,iStack_14 * 8);
      }
      uStack_1c = 0;
      iStack_14 = 0x80000000;
      ppuStack_30 = hkBaseObject::vftable;
      iStack_64 = 0;
      if (-1 < iStack_60) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_68,iStack_60 * 8);
      }
    }
    iStack_58 = 0;
    if (-1 < (int)uStack_54) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_5c,(uStack_54 & 0x3fffffff) * 0xc);
    }
  }
  *param_1 = 0;
  return;
}


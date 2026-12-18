// rea decompile_all
// name: FUN_00aed4d0
// address: 0xaed4d0
// body: available
// range: 0xaed4d0-0xaed828 inclusive
// range: 0xaed830-0xaed9c8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00aed4d0(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  void *_Dst;
  void *_Src;
  size_t _Size;
  int local_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar8 = 0;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkMemoryMeshShape::vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x80000000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x80000000;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0x80000000;
  FUN_009bcee0();
  FUN_009bd0a0(0);
  iVar10 = 0;
  if (0 < param_2) {
    piVar11 = param_1 + 6;
    local_1c = param_2;
    do {
      iVar4 = FUN_00afa530((char)piVar11[-1],*piVar11);
      if ((char)piVar11[1] == '\x01') {
        iVar8 = iVar8 + iVar4;
      }
      else if ((char)piVar11[1] == '\x02') {
        iVar10 = iVar10 + iVar4;
      }
      piVar11 = piVar11 + 0xb;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((int)(in_ECX[7] & 0x3fffffff) < iVar8) {
    iVar4 = (in_ECX[7] & 0x3fffffff) * 2;
    if (iVar8 < iVar4) {
      iVar8 = iVar4;
    }
    FUN_009afb80(local_c,&PTR_vftable_01b05524,in_ECX + 5,iVar8,2);
  }
  if ((int)(in_ECX[10] & 0x3fffffff) < iVar10) {
    iVar8 = (in_ECX[10] & 0x3fffffff) * 2;
    if (iVar8 <= iVar10) {
      iVar8 = iVar10;
    }
    FUN_009afb80(local_8,&PTR_vftable_01b05524,in_ECX + 8,iVar8,4);
  }
  if ((int)(in_ECX[4] & 0x3fffffff) < param_2) {
    iVar8 = (in_ECX[4] & 0x3fffffff) * 2;
    if (iVar8 <= param_2) {
      iVar8 = param_2;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,in_ECX + 2,iVar8,0x2c);
  }
  local_1c = (in_ECX[3] - param_2) + -1;
  if (-1 < local_1c) {
    puVar9 = (uint *)(local_1c * 0x2c + 0x10 + param_2 * 0x2c + in_ECX[2]);
    do {
      puVar9[-1] = 0;
      if (-1 < (int)*puVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar9[-2],(*puVar9 & 0x3fffffff) * 2);
      }
      puVar9[-2] = 0;
      *puVar9 = 0x80000000;
      piVar11 = (int *)puVar9[-3];
      if ((piVar11 != (int *)0x0) && (*(short *)((int)piVar11 + 6) != 0)) {
        do {
          uVar1 = piVar11[1];
          uVar7 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
          LOCK();
          uVar6 = piVar11[1];
          if (uVar1 == uVar6) {
            piVar11[1] = uVar7;
            uVar6 = uVar1;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar1);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar11 + 0xc))();
        }
      }
      puVar9[-3] = 0;
      piVar11 = (int *)puVar9[-4];
      if ((piVar11 != (int *)0x0) && (*(short *)((int)piVar11 + 6) != 0)) {
        do {
          uVar1 = piVar11[1];
          uVar7 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
          LOCK();
          uVar6 = piVar11[1];
          if (uVar1 == uVar6) {
            piVar11[1] = uVar7;
            uVar6 = uVar1;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar1);
        if ((short)uVar7 == 0) {
          (**(code **)(*piVar11 + 0xc))();
        }
      }
      local_1c = local_1c + -1;
      puVar9[-4] = 0;
      puVar9 = puVar9 + -0xb;
    } while (-1 < local_1c);
  }
  iVar8 = param_2 - in_ECX[3];
  if (0 < iVar8) {
    puVar5 = (undefined4 *)(in_ECX[3] * 0x2c + in_ECX[2] + 0x10);
    do {
      if (puVar5 != (undefined4 *)0x10) {
        puVar5[-4] = 0;
        puVar5[-3] = 0;
        puVar5[-2] = 0;
        puVar5[-1] = 0;
        *puVar5 = 0x80000000;
        puVar5[2] = 0;
        puVar5[6] = 0;
      }
      puVar5 = puVar5 + 0xb;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  in_ECX[3] = param_2;
  if (param_2 < 1) {
    return in_ECX;
  }
  local_1c = 0;
  iStack_18 = param_2;
  do {
    iVar8 = *param_1;
    piVar11 = (int *)(in_ECX[2] + local_1c);
    if ((iVar8 != 0) && (*(short *)(iVar8 + 6) != 0)) {
      do {
        uVar1 = *(uint *)(iVar8 + 4);
        LOCK();
        uVar6 = *(uint *)(iVar8 + 4);
        if (uVar1 == uVar6) {
          *(uint *)(iVar8 + 4) = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
          uVar6 = uVar1;
        }
        else {
        }
        UNLOCK();
      } while (uVar6 != uVar1);
    }
    piVar2 = (int *)*piVar11;
    if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
      do {
        uVar1 = piVar2[1];
        uVar7 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
        LOCK();
        uVar6 = piVar2[1];
        if (uVar1 == uVar6) {
          piVar2[1] = uVar7;
          uVar6 = uVar1;
        }
        else {
        }
        UNLOCK();
      } while (uVar6 != uVar1);
      if ((uVar7 & 0xffff) == 0) {
        (**(code **)(*piVar2 + 0xc))();
      }
    }
    *piVar11 = iVar8;
    iVar8 = param_1[1];
    if ((iVar8 != 0) && (*(short *)(iVar8 + 6) != 0)) {
      do {
        uVar1 = *(uint *)(iVar8 + 4);
        LOCK();
        uVar6 = *(uint *)(iVar8 + 4);
        if (uVar1 == uVar6) {
          *(uint *)(iVar8 + 4) = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
          uVar6 = uVar1;
        }
        else {
        }
        UNLOCK();
      } while (uVar6 != uVar1);
    }
    piVar2 = (int *)piVar11[1];
    if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
      do {
        uVar1 = piVar2[1];
        uVar7 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
        LOCK();
        uVar6 = piVar2[1];
        if (uVar1 == uVar6) {
          piVar2[1] = uVar7;
          uVar6 = uVar1;
        }
        else {
        }
        UNLOCK();
      } while (uVar6 != uVar1);
      if ((uVar7 & 0xffff) == 0) {
        (**(code **)(*piVar2 + 0xc))();
      }
    }
    piVar11[1] = iVar8;
    piVar11[3] = 0;
    FUN_00ae73b0(&PTR_vftable_01b05524,param_1[2],param_1[3]);
    *(char *)(piVar11 + 5) = (char)param_1[5];
    piVar11[6] = param_1[6];
    *(char *)(piVar11 + 7) = (char)param_1[7];
    piVar11[8] = param_1[9];
    piVar11[9] = param_1[10];
    if ((char)param_1[7] == '\x01') {
      iVar4 = FUN_00afa530((char)param_1[5],param_1[6]);
      piVar11[10] = in_ECX[6];
      iVar10 = in_ECX[6];
      iVar8 = iVar4 + iVar10;
      if ((int)(in_ECX[7] & 0x3fffffff) < iVar8) {
        iVar3 = (in_ECX[7] & 0x3fffffff) * 2;
        if (iVar8 < iVar3) {
          iVar8 = iVar3;
        }
        FUN_009afb80(&uStack_10,&PTR_vftable_01b05524,in_ECX + 5,iVar8,2);
      }
      else {
        uStack_10 = 0;
      }
      in_ECX[6] = in_ECX[6] + iVar4;
      _Src = (void *)param_1[8];
      _Size = iVar4 * 2;
      _Dst = (void *)(in_ECX[5] + iVar10 * 2);
LAB_00aed995:
      memcpy(_Dst,_Src,_Size);
    }
    else if ((char)param_1[7] == '\x02') {
      iVar4 = FUN_00afa530((char)param_1[5],param_1[6]);
      piVar11[10] = in_ECX[9];
      iVar10 = in_ECX[9];
      iVar8 = iVar4 + iVar10;
      if ((int)(in_ECX[10] & 0x3fffffff) < iVar8) {
        iVar3 = (in_ECX[10] & 0x3fffffff) * 2;
        if (iVar8 < iVar3) {
          iVar8 = iVar3;
        }
        FUN_009afb80(&uStack_14,&PTR_vftable_01b05524,in_ECX + 8,iVar8,4);
      }
      else {
        uStack_14 = 0;
      }
      in_ECX[9] = in_ECX[9] + iVar4;
      _Src = (void *)param_1[8];
      _Size = iVar4 * 4;
      _Dst = (void *)(in_ECX[8] + iVar10 * 4);
      goto LAB_00aed995;
    }
    local_1c = local_1c + 0x2c;
    param_1 = param_1 + 0xb;
    iStack_18 = iStack_18 + -1;
    if (iStack_18 == 0) {
      return in_ECX;
    }
  } while( true );
}


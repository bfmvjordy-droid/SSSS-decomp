// rea decompile_all
// name: FUN_00c4a160
// address: 0xc4a160
// body: available
// range: 0xc4a160-0xc4a328 inclusive
// range: 0xc4a330-0xc4a376 inclusive
// range: 0xc4a380-0xc4a3f7 inclusive
// range: 0xc4a400-0xc4a46c inclusive
// range: 0xc4a470-0xc4a4ac inclusive
// range: 0xc4a4b0-0xc4aa51 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c4a160(void)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  int *piVar3;
  uint uVar4;
  LPVOID pvVar5;
  uint uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  undefined1 uStack_9;
  int *piStack_8;
  int iStack_4;
  
  iVar1 = in_ECX[0x1b];
  *in_ECX = hkpWorld::vftable;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xd4) != 0) {
      pvVar5 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(*(undefined4 *)(iVar1 + 0xd4),0x200);
    }
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(iVar1,0x100);
  }
  FUN_00536040();
  p_Var2 = (LPCRITICAL_SECTION)in_ECX[0x2d];
  in_ECX[0x13] = 0;
  if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var2);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(p_Var2,0x18);
    in_ECX[0x2d] = 0;
  }
  p_Var2 = (LPCRITICAL_SECTION)in_ECX[0x30];
  if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var2);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(p_Var2,0x18);
    in_ECX[0x30] = 0;
  }
  if (in_ECX[0x14] != 0) {
    FUN_00536040();
  }
  in_ECX[0x14] = 0;
  FUN_00c49f20();
  FUN_00c45710(&uStack_9,in_ECX[9]);
  in_ECX[9] = 0;
  FUN_00c786a0();
  if ((undefined4 *)in_ECX[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[8])(1);
  }
  p_Var2 = (LPCRITICAL_SECTION)in_ECX[0x2f];
  in_ECX[8] = 0;
  if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var2);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(p_Var2,0x18);
    in_ECX[0x2f] = 0;
  }
  iStack_4 = in_ECX[0x70];
  piStack_8 = (int *)0x0;
  if (0 < iStack_4) {
    do {
      piVar3 = *(int **)(in_ECX[0x6f] + (int)piStack_8 * 4);
      (**(code **)(*piVar3 + 0x14))();
      piVar3[2] = 0;
      if (*(short *)((int)piVar3 + 6) != 0) {
        do {
          uVar4 = piVar3[1];
          uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
          LOCK();
          uVar6 = piVar3[1];
          if (uVar4 == uVar6) {
            piVar3[1] = uVar7;
            uVar6 = uVar4;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar4);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar3 + 0xc))();
        }
      }
      piStack_8 = (int *)((int)piStack_8 + 1);
    } while ((int)piStack_8 < iStack_4);
  }
  FUN_00c74ac0();
  piStack_8 = (int *)in_ECX[0x16];
  if (*(short *)((int)piStack_8 + 6) != 0) {
    do {
      uVar4 = piStack_8[1];
      uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piStack_8[1];
      if (uVar4 == uVar6) {
        piStack_8[1] = uVar7;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((uVar7 & 0xffff) == 0) {
      (**(code **)(*piStack_8 + 0xc))();
    }
  }
  piStack_8 = (int *)in_ECX[0x1e];
  in_ECX[0x16] = 0;
  if (*(short *)((int)piStack_8 + 6) != 0) {
    do {
      uVar4 = piStack_8[1];
      uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piStack_8[1];
      if (uVar4 == uVar6) {
        piStack_8[1] = uVar7;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((uVar7 & 0xffff) == 0) {
      (**(code **)(*piStack_8 + 0xc))();
    }
  }
  iVar1 = in_ECX[0x17];
  in_ECX[0x1e] = 0;
  if (iVar1 != 0) {
    FUN_00ed7cc0();
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(iVar1,0x10c);
  }
  piStack_8 = (int *)in_ECX[0x73];
  if ((piStack_8 != (int *)0x0) && (*(short *)((int)piStack_8 + 6) != 0)) {
    do {
      uVar4 = piStack_8[1];
      uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piStack_8[1];
      if (uVar4 == uVar6) {
        piStack_8[1] = uVar7;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((uVar7 & 0xffff) == 0) {
      (**(code **)(*piStack_8 + 0xc))();
    }
  }
  if ((undefined4 *)in_ECX[0x18] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x18])(1);
  }
  if ((undefined4 *)in_ECX[0x19] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x19])(1);
  }
  if ((undefined4 *)in_ECX[0x1a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x1a])(1);
  }
  piVar3 = (int *)in_ECX[0x1d];
  if (*(short *)((int)piVar3 + 6) != 0) {
    do {
      uVar4 = piVar3[1];
      uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piVar3[1];
      if (uVar4 == uVar6) {
        piVar3[1] = uVar7;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((uVar7 & 0xffff) == 0) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  piVar3 = (int *)in_ECX[0x1f];
  if (*(short *)((int)piVar3 + 6) != 0) {
    do {
      uVar4 = piVar3[1];
      uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piVar3[1];
      if (uVar4 == uVar6) {
        piVar3[1] = uVar7;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((uVar7 & 0xffff) == 0) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  iVar1 = *(int *)(in_ECX[0x1c] + 0x70);
  if (iVar1 != 0) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(iVar1,0x10);
  }
  iVar1 = in_ECX[0x1c];
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 100) != 0) {
      pvVar5 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(*(undefined4 *)(iVar1 + 100),0x200);
    }
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(iVar1,0x80);
  }
  piVar3 = (int *)in_ECX[2];
  if (*(short *)((int)piVar3 + 6) != 0) {
    do {
      uVar4 = piVar3[1];
      uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piVar3[1];
      if (uVar4 == uVar6) {
        piVar3[1] = uVar7;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((uVar7 & 0xffff) == 0) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  iVar1 = in_ECX[0x20];
  if (iVar1 != 0) {
    FUN_00c727a0();
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(iVar1,0x28);
  }
  iVar1 = in_ECX[0x72];
  if (iVar1 != 0) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(iVar1,0x204);
  }
  in_ECX[0x70] = 0;
  if ((in_ECX[0x71] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x6f],in_ECX[0x71] * 4);
  }
  in_ECX[0x6f] = 0;
  in_ECX[0x71] = 0x80000000;
  in_ECX[0x6d] = 0;
  if ((in_ECX[0x6e] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x6c],in_ECX[0x6e] * 4);
  }
  in_ECX[0x6c] = 0;
  in_ECX[0x6e] = 0x80000000;
  in_ECX[0x6a] = 0;
  if ((in_ECX[0x6b] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x69],in_ECX[0x6b] * 4);
  }
  in_ECX[0x69] = 0;
  in_ECX[0x6b] = 0x80000000;
  in_ECX[0x67] = 0;
  if ((in_ECX[0x68] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x66],in_ECX[0x68] * 4);
  }
  in_ECX[0x66] = 0;
  in_ECX[0x68] = 0x80000000;
  in_ECX[100] = 0;
  if ((in_ECX[0x65] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[99],in_ECX[0x65] * 4);
  }
  in_ECX[99] = 0;
  in_ECX[0x65] = 0x80000000;
  in_ECX[0x61] = 0;
  if ((in_ECX[0x62] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x60],in_ECX[0x62] * 4);
  }
  in_ECX[0x60] = 0;
  in_ECX[0x62] = 0x80000000;
  in_ECX[0x5e] = 0;
  if ((in_ECX[0x5f] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x5d],in_ECX[0x5f] * 4);
  }
  in_ECX[0x5d] = 0;
  in_ECX[0x5f] = 0x80000000;
  in_ECX[0x5b] = 0;
  if ((in_ECX[0x5c] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x5a],in_ECX[0x5c] * 4);
  }
  in_ECX[0x5a] = 0;
  in_ECX[0x5c] = 0x80000000;
  in_ECX[0x58] = 0;
  if ((in_ECX[0x59] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x57],in_ECX[0x59] * 4);
  }
  in_ECX[0x57] = 0;
  in_ECX[0x59] = 0x80000000;
  in_ECX[0x55] = 0;
  if ((in_ECX[0x56] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x54],in_ECX[0x56] * 4);
  }
  in_ECX[0x54] = 0;
  in_ECX[0x56] = 0x80000000;
  in_ECX[0x52] = 0;
  if ((in_ECX[0x53] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x51],in_ECX[0x53] * 4);
  }
  in_ECX[0x51] = 0;
  in_ECX[0x53] = 0x80000000;
  in_ECX[0x4f] = 0;
  if ((in_ECX[0x50] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x4e],in_ECX[0x50] * 4);
  }
  in_ECX[0x4e] = 0;
  in_ECX[0x50] = 0x80000000;
  in_ECX[0x4c] = 0;
  if ((in_ECX[0x4d] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x4b],in_ECX[0x4d] * 4);
  }
  in_ECX[0x4b] = 0;
  in_ECX[0x4d] = 0x80000000;
  in_ECX[0x49] = 0;
  if ((in_ECX[0x4a] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x48],in_ECX[0x4a] * 4);
  }
  in_ECX[0x48] = 0;
  in_ECX[0x4a] = 0x80000000;
  in_ECX[0x46] = 0;
  if ((in_ECX[0x47] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x45],in_ECX[0x47] * 4);
  }
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0x80000000;
  piVar3 = (int *)in_ECX[0x14];
  if ((piVar3 != (int *)0x0) && (*(short *)((int)piVar3 + 6) != 0)) {
    do {
      uVar4 = piVar3[1];
      uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piVar3[1];
      if (uVar4 == uVar6) {
        piVar3[1] = uVar7;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((uVar7 & 0xffff) == 0) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  in_ECX[0x14] = 0;
  in_ECX[0x11] = 0;
  if ((in_ECX[0x12] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x10],in_ECX[0x12] * 4);
  }
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0xe] = 0;
  if ((in_ECX[0xf] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xd],in_ECX[0xf] * 4);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0xb] = 0;
  if ((in_ECX[0xc] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[10],in_ECX[0xc] * 4);
  }
  in_ECX[0xc] = 0x80000000;
  in_ECX[10] = 0;
  *in_ECX = hkBaseObject::vftable;
  return;
}


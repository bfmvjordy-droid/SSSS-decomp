// rea decompile_all
// name: FUN_00ae9310
// address: 0xae9310
// body: available
// range: 0xae9310-0xae9677 inclusive
// range: 0xae9680-0xae96dc inclusive
// range: 0xae96e0-0xae97c5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00ae9310(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 auStack_4 [4];
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkMultipleVertexBuffer::vftable;
  FUN_00af2ec0();
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0x80000000;
  in_ECX[0x46] = 0;
  in_ECX[0x49] = 0x80000000;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  piVar7 = in_ECX + 0x47;
  in_ECX[0x4c] = 0x80000000;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  *(undefined1 *)(in_ECX + 0x4e) = 0;
  in_ECX[0x4d] = *(undefined4 *)(param_1 + 0x134);
  thunk_FUN_00af2e40(param_1 + 8);
  iVar12 = *(int *)(param_1 + 0x120);
  iVar8 = in_ECX[0x48];
  if (iVar12 <= (int)in_ECX[0x48]) {
    iVar8 = iVar12;
  }
  if ((int)(in_ECX[0x49] & 0x3fffffff) < iVar12) {
    iVar4 = (in_ECX[0x49] & 0x3fffffff) * 2;
    if (iVar4 <= iVar12) {
      iVar4 = iVar12;
    }
    FUN_009afb80(local_c,&PTR_vftable_01b05524,piVar7,iVar4,2);
  }
  puVar5 = (undefined2 *)*piVar7;
  if (0 < iVar8) {
    iVar4 = *(int *)(param_1 + 0x11c) - (int)puVar5;
    local_1c = iVar8;
    do {
      *puVar5 = *(undefined2 *)(iVar4 + (int)puVar5);
      puVar5 = puVar5 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  puVar5 = (undefined2 *)(*piVar7 + iVar8 * 2);
  iVar4 = iVar12 - iVar8;
  if (0 < iVar4) {
    iVar8 = (*(int *)(param_1 + 0x11c) + iVar8 * 2) - (int)puVar5;
    do {
      if (puVar5 != (undefined2 *)0x0) {
        *puVar5 = *(undefined2 *)(iVar8 + (int)puVar5);
      }
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  in_ECX[0x48] = iVar12;
  iVar12 = in_ECX[0x4b];
  iVar8 = *(int *)(param_1 + 300);
  local_20 = iVar12;
  if (iVar8 <= iVar12) {
    local_20 = iVar8;
  }
  if ((int)(in_ECX[0x4c] & 0x3fffffff) < iVar8) {
    iVar4 = (in_ECX[0x4c] & 0x3fffffff) * 2;
    iVar6 = iVar8;
    if (iVar8 < iVar4) {
      iVar6 = iVar4;
    }
    FUN_009afb80(local_8,&PTR_vftable_01b05524,in_ECX + 0x4a,iVar6,0xc);
  }
  local_18 = (iVar12 - iVar8) + -1;
  if (-1 < local_18) {
    local_14 = (int *)(in_ECX[0x4a] + iVar8 * 0xc + local_18 * 0xc);
    do {
      piVar7 = (int *)*local_14;
      if ((piVar7 != (int *)0x0) && (*(short *)((int)piVar7 + 6) != 0)) {
        do {
          uVar10 = piVar7[1];
          uVar9 = (uVar10 - 1 ^ uVar10) & 0xffff ^ uVar10;
          LOCK();
          uVar3 = piVar7[1];
          if (uVar10 == uVar3) {
            piVar7[1] = uVar9;
            uVar3 = uVar10;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar10);
        if ((uVar9 & 0xffff) == 0) {
          (**(code **)(*piVar7 + 0xc))();
        }
      }
      local_18 = local_18 + -1;
      *local_14 = 0;
      local_14 = local_14 + -3;
    } while (-1 < local_18);
  }
  piVar7 = *(int **)(param_1 + 0x128);
  if (0 < local_20) {
    iVar12 = in_ECX[0x4a] - (int)piVar7;
    local_18 = local_20;
    do {
      iVar4 = *piVar7;
      if ((iVar4 != 0) && (*(short *)(iVar4 + 6) != 0)) {
        do {
          uVar10 = *(uint *)(iVar4 + 4);
          LOCK();
          uVar3 = *(uint *)(iVar4 + 4);
          if (uVar10 == uVar3) {
            *(uint *)(iVar4 + 4) = (uVar10 + 1 ^ uVar10) & 0xffff ^ uVar10;
            uVar3 = uVar10;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar10);
      }
      piVar11 = *(int **)(iVar12 + (int)piVar7);
      if ((piVar11 != (int *)0x0) && (*(short *)((int)piVar11 + 6) != 0)) {
        do {
          uVar10 = piVar11[1];
          uVar9 = (uVar10 - 1 ^ uVar10) & 0xffff ^ uVar10;
          LOCK();
          uVar3 = piVar11[1];
          if (uVar10 == uVar3) {
            piVar11[1] = uVar9;
            uVar3 = uVar10;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar10);
        if ((uVar9 & 0xffff) == 0) {
          (**(code **)(*piVar11 + 0xc))();
        }
      }
      *(int *)(iVar12 + (int)piVar7) = *piVar7;
      *(int *)(iVar12 + 4 + (int)piVar7) = piVar7[1];
      *(char *)(iVar12 + 8 + (int)piVar7) = (char)piVar7[2];
      piVar7 = piVar7 + 3;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  piVar7 = (int *)(*(int *)(param_1 + 0x128) + local_20 * 0xc);
  param_1 = iVar8 - local_20;
  if (0 < param_1) {
    iVar12 = (in_ECX[0x4a] + local_20 * 0xc) - (int)piVar7;
    do {
      if (iVar12 + (int)piVar7 != 0) {
        iVar4 = *piVar7;
        if ((iVar4 != 0) && (*(short *)(iVar4 + 6) != 0)) {
          do {
            uVar10 = *(uint *)(iVar4 + 4);
            LOCK();
            uVar3 = *(uint *)(iVar4 + 4);
            if (uVar10 == uVar3) {
              *(uint *)(iVar4 + 4) = (uVar10 + 1 ^ uVar10) & 0xffff ^ uVar10;
              uVar3 = uVar10;
            }
            else {
            }
            UNLOCK();
          } while (uVar3 != uVar10);
        }
        *(int *)(iVar12 + (int)piVar7) = *piVar7;
        *(int *)(iVar12 + 4 + (int)piVar7) = piVar7[1];
        *(char *)(iVar12 + 8 + (int)piVar7) = (char)piVar7[2];
      }
      piVar7 = piVar7 + 3;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  in_ECX[0x4b] = iVar8;
  if (0 < iVar8) {
    param_1 = 0;
    local_18 = iVar8;
    do {
      piVar11 = (int *)(in_ECX[0x4a] + param_1);
      piVar7 = (int *)(**(code **)(*(int *)*piVar11 + 0x10))();
      if ((piVar7 != (int *)0x0) && (*(short *)((int)piVar7 + 6) != 0)) {
        do {
          uVar10 = piVar7[1];
          LOCK();
          uVar3 = piVar7[1];
          if (uVar10 == uVar3) {
            piVar7[1] = (uVar10 + 1 ^ uVar10) & 0xffff ^ uVar10;
            uVar3 = uVar10;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar10);
      }
      piVar2 = (int *)*piVar11;
      if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
        puVar1 = (uint *)(piVar2 + 1);
        do {
          uVar3 = *puVar1;
          uVar10 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          if (uVar3 == *puVar1) {
            *puVar1 = uVar10;
            uVar9 = uVar3;
          }
          else {
            uVar9 = *puVar1;
          }
          UNLOCK();
        } while (uVar9 != uVar3);
        if ((uVar10 & 0xffff) == 0) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      *piVar11 = (int)piVar7;
      if (*(short *)((int)piVar7 + 6) != 0) {
        do {
          uVar10 = piVar7[1];
          uVar9 = (uVar10 - 1 ^ uVar10) & 0xffff ^ uVar10;
          LOCK();
          uVar3 = piVar7[1];
          if (uVar10 == uVar3) {
            piVar7[1] = uVar9;
            uVar3 = uVar10;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar10);
        if ((short)uVar9 == 0) {
          (**(code **)(*piVar7 + 0xc))();
        }
      }
      param_1 = param_1 + 0xc;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  iVar12 = in_ECX[0x42];
  if ((int)(in_ECX[0x45] & 0x3fffffff) < iVar12) {
    iVar8 = (in_ECX[0x45] & 0x3fffffff) * 2;
    if (iVar8 <= iVar12) {
      iVar8 = iVar12;
    }
    FUN_009afb80(auStack_4,&PTR_vftable_01b05524,in_ECX + 0x43,iVar8,7);
  }
  iVar8 = 0;
  if (0 < iVar12 - in_ECX[0x44]) {
    do {
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar12 - in_ECX[0x44]);
  }
  in_ECX[0x44] = iVar12;
  *(undefined1 *)((int)in_ECX + 0x142) = 0;
  return in_ECX;
}


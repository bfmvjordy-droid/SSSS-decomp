// rea decompile_all
// name: FUN_00e335d0
// address: 0xe335d0
// body: available
// range: 0xe335d0-0xe3382e inclusive
// range: 0xe33830-0xe3396c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e335d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int local_14;
  int local_10;
  undefined1 auStack_4 [4];
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkxMeshSection::vftable;
  in_ECX[2] = 0;
  in_ECX[5] = 0x80000000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[9] = 0x80000000;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[0xc] = 0x80000000;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0xc) + local_10 * 4);
      if (in_ECX[4] == (in_ECX[5] & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 3,4);
      }
      piVar2 = (int *)(in_ECX[3] + in_ECX[4] * 4);
      if (piVar2 != (int *)0x0) {
        iVar8 = *piVar1;
        if ((iVar8 != 0) && (*(short *)(iVar8 + 6) != 0)) {
          puVar9 = (uint *)(iVar8 + 4);
          do {
            uVar4 = *puVar9;
            LOCK();
            if (uVar4 == *puVar9) {
              *puVar9 = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
              uVar3 = uVar4;
            }
            else {
              uVar3 = *puVar9;
            }
            UNLOCK();
          } while (uVar3 != uVar4);
        }
        *piVar2 = *piVar1;
      }
      in_ECX[4] = in_ECX[4] + 1;
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 0x10));
  }
  local_14 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x1c) + local_14 * 4);
      if (in_ECX[8] == (in_ECX[9] & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 7,4);
      }
      piVar2 = (int *)(in_ECX[7] + in_ECX[8] * 4);
      if (piVar2 != (int *)0x0) {
        iVar8 = *piVar1;
        if ((iVar8 != 0) && (*(short *)(iVar8 + 6) != 0)) {
          do {
            uVar3 = *(uint *)(iVar8 + 4);
            LOCK();
            uVar4 = *(uint *)(iVar8 + 4);
            if (uVar3 == uVar4) {
              *(uint *)(iVar8 + 4) = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
              uVar4 = uVar3;
            }
            else {
            }
            UNLOCK();
          } while (uVar4 != uVar3);
        }
        *piVar2 = *piVar1;
      }
      in_ECX[8] = in_ECX[8] + 1;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(param_1 + 0x20));
  }
  iVar8 = *(int *)(param_1 + 0x18);
  if ((iVar8 != 0) && (*(short *)(iVar8 + 6) != 0)) {
    puVar9 = (uint *)(iVar8 + 4);
    do {
      uVar4 = *puVar9;
      LOCK();
      if (uVar4 == *puVar9) {
        *puVar9 = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
        uVar3 = uVar4;
      }
      else {
        uVar3 = *puVar9;
      }
      UNLOCK();
    } while (uVar3 != uVar4);
  }
  piVar1 = (int *)in_ECX[6];
  if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
    do {
      uVar3 = piVar1[1];
      uVar6 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
      LOCK();
      uVar4 = piVar1[1];
      if (uVar3 == uVar4) {
        piVar1[1] = uVar6;
        uVar4 = uVar3;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar3);
    if ((uVar6 & 0xffff) == 0) {
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  in_ECX[6] = *(undefined4 *)(param_1 + 0x18);
  iVar8 = *(int *)(param_1 + 8);
  if ((iVar8 != 0) && (*(short *)(iVar8 + 6) != 0)) {
    puVar9 = (uint *)(iVar8 + 4);
    do {
      uVar4 = *puVar9;
      LOCK();
      if (uVar4 == *puVar9) {
        *puVar9 = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
        uVar3 = uVar4;
      }
      else {
        uVar3 = *puVar9;
      }
      UNLOCK();
    } while (uVar3 != uVar4);
  }
  piVar1 = (int *)in_ECX[2];
  if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
    do {
      uVar3 = piVar1[1];
      uVar6 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
      LOCK();
      uVar4 = piVar1[1];
      if (uVar3 == uVar4) {
        piVar1[1] = uVar6;
        uVar4 = uVar3;
      }
      else {
      }
      UNLOCK();
    } while (uVar4 != uVar3);
    if ((uVar6 & 0xffff) == 0) {
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0x44);
  if ((int)(in_ECX[0x12] & 0x3fffffff) < iVar8) {
    iVar7 = (in_ECX[0x12] & 0x3fffffff) * 2;
    iVar10 = iVar8;
    if (iVar8 < iVar7) {
      iVar10 = iVar7;
    }
    FUN_009afb80(auStack_4,&PTR_vftable_01b05524,in_ECX + 0x10,iVar10,0xc);
  }
  iVar7 = (in_ECX[0x11] - iVar8) + -1;
  if (-1 < iVar7) {
    puVar9 = (uint *)(in_ECX[0x10] + iVar8 * 0xc + 8 + iVar7 * 0xc);
    do {
      puVar9[-1] = 0;
      if (-1 < (int)*puVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar9[-2],(*puVar9 & 0x3fffffff) * 2);
      }
      puVar9[-2] = 0;
      *puVar9 = 0x80000000;
      puVar9 = puVar9 + -3;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
  }
  iVar7 = iVar8 - in_ECX[0x11];
  puVar5 = (undefined4 *)(in_ECX[0x10] + in_ECX[0x11] * 0xc);
  iVar10 = 0;
  if (0 < iVar7) {
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0x80000000;
      }
      puVar5 = puVar5 + 3;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  in_ECX[0x11] = iVar8;
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      iVar7 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(in_ECX[0x10] + iVar10 + 4) = 0;
      FUN_00ae73b0(&PTR_vftable_01b05524,*(undefined4 *)(iVar7 + iVar10),
                   *(undefined4 *)(iVar7 + 4 + iVar10));
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 + 0xc;
    } while (iVar8 < *(int *)(param_1 + 0x44));
  }
  return;
}


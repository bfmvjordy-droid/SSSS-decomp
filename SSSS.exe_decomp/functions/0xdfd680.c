// rea decompile_all
// name: FUN_00dfd680
// address: 0xdfd680
// body: available
// range: 0xdfd680-0xdfd6b9 inclusive
// range: 0xdfd6c0-0xdfd7e7 inclusive
// range: 0xdfd7f0-0xdfd8b8 inclusive
// range: 0xdfd8c0-0xdfdaaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfd680(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  int *in_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 *local_24;
  undefined4 *local_20;
  int *local_1c;
  uint *local_18;
  uint *puStack_14;
  undefined1 local_10 [4];
  int *local_c;
  uint local_8;
  uint local_4;
  
  *(undefined1 *)(in_ECX + 0xd) = 1;
  FUN_00dfe110();
  iVar7 = in_ECX[0xb];
  iVar9 = 0;
  uVar3 = 0;
  local_c = (int *)0x0;
  local_8 = 0;
  local_4 = 0x80000000;
  puVar5 = *(uint **)(iVar7 + 100);
  local_18 = puVar5;
  if (0 < (int)puVar5) {
    do {
      iVar11 = *(int *)(iVar7 + 0x60);
      iVar2 = *(int *)(*(int *)(iVar11 + iVar9 * 8) + 8);
      if (*(int *)(iVar2 + 8) == 0) {
        if (*(short *)(*(int *)(iVar2 + 0x3c) + 4) != 0) {
          iVar11 = *(int *)(iVar11 + iVar9 * 8 + 4);
          if (*(char *)(iVar11 + 0x18) == '\x01') {
            iVar11 = *(char *)(iVar11 + 0x10) + iVar11;
          }
          else {
            iVar11 = 0;
          }
          if (uVar3 == (local_4 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_c,4);
            uVar3 = local_8;
          }
          local_c[uVar3] = iVar11;
          uVar3 = local_8 + 1;
          puVar5 = local_18;
          local_8 = uVar3;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)puVar5);
    if (1 < (int)uVar3) {
      FUN_00dfde50(local_c,0,uVar3 - 1,FUN_00dfcc80);
      uVar3 = local_8;
    }
  }
  iVar7 = in_ECX[6];
  piVar1 = in_ECX + 0xe;
  if ((int)(in_ECX[0x10] & 0x3fffffffU) < iVar7) {
    iVar9 = (in_ECX[0x10] & 0x3fffffffU) * 2;
    if (iVar7 < iVar9) {
      iVar7 = iVar9;
    }
    FUN_009afb80(local_10,&PTR_vftable_01b05524,piVar1,iVar7,4);
    uVar3 = local_8;
  }
  puVar10 = (undefined4 *)in_ECX[5];
  local_1c = local_c + uVar3;
  local_20 = puVar10 + in_ECX[6];
  piVar12 = local_c;
  local_24 = puVar10;
  if (local_c < local_1c) {
    do {
      if (local_20 <= puVar10) {
        if (piVar12 < local_1c) {
          do {
            if (*(short *)(*piVar12 + 6) != 0) {
              puStack_14 = (uint *)(*piVar12 + 4);
              do {
                uVar3 = *puStack_14;
                LOCK();
                if (uVar3 == *puStack_14) {
                  *puStack_14 = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
                  uVar6 = uVar3;
                }
                else {
                  uVar6 = *puStack_14;
                }
                UNLOCK();
              } while (uVar6 != uVar3);
              puVar10 = local_24;
            }
            FUN_00c56460(in_ECX + 4);
            if (in_ECX[0xf] == (in_ECX[0x10] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
            }
            *(int *)(*piVar1 + in_ECX[0xf] * 4) = *piVar12;
            in_ECX[0xf] = in_ECX[0xf] + 1;
            (**(code **)(*in_ECX + 0x14))(*piVar12,1);
            piVar12 = piVar12 + 1;
            local_20 = (undefined4 *)(in_ECX[5] + in_ECX[6] * 4);
          } while (piVar12 < local_1c);
        }
        break;
      }
      pcVar4 = (char *)FUN_00dfcc80(&local_26,*piVar12,*puVar10);
      iVar7 = *piVar12;
      if (*pcVar4 == '\0') {
        pcVar4 = (char *)FUN_00dfcc80(&local_25,*puVar10,iVar7);
        if (*pcVar4 == '\0') {
          if (in_ECX[0xf] == (in_ECX[0x10] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
          }
          *(int *)(*piVar1 + in_ECX[0xf] * 4) = *piVar12;
          in_ECX[0xf] = in_ECX[0xf] + 1;
          piVar12 = piVar12 + 1;
        }
        else {
          FUN_00c56530(in_ECX + 4);
          (**(code **)(*in_ECX + 0x14))(*puVar10,2);
          local_20 = (undefined4 *)(in_ECX[5] + in_ECX[6] * 4);
          local_18 = (uint *)*puVar10;
          if (*(short *)((int)local_18 + 6) != 0) {
            do {
              puVar5 = local_18 + 1;
              puStack_14 = (uint *)*puVar5;
              uVar3 = ((int)puStack_14 - 1U ^ (uint)puStack_14) & 0xffff ^ (uint)puStack_14;
              LOCK();
              if (puStack_14 == (uint *)*puVar5) {
                *puVar5 = uVar3;
                puVar5 = puStack_14;
              }
              else {
                puVar5 = (uint *)*puVar5;
              }
              UNLOCK();
            } while (puVar5 != puStack_14);
            if ((short)uVar3 == 0) {
              (**(code **)(*local_18 + 0xc))();
            }
            puVar10 = local_24;
          }
        }
        puVar10 = puVar10 + 1;
        local_24 = puVar10;
      }
      else {
        if (*(short *)(iVar7 + 6) != 0) {
          local_18 = (uint *)(iVar7 + 4);
          do {
            uVar3 = *local_18;
            LOCK();
            if (uVar3 == *local_18) {
              *local_18 = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
              uVar6 = uVar3;
            }
            else {
              uVar6 = *local_18;
            }
            UNLOCK();
          } while (uVar6 != uVar3);
          puVar10 = local_24;
        }
        FUN_00c56460(in_ECX + 4);
        if (in_ECX[0xf] == (in_ECX[0x10] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
        }
        *(int *)(*piVar1 + in_ECX[0xf] * 4) = *piVar12;
        in_ECX[0xf] = in_ECX[0xf] + 1;
        (**(code **)(*in_ECX + 0x14))(*piVar12,1);
        local_20 = (undefined4 *)(in_ECX[5] + in_ECX[6] * 4);
        piVar12 = piVar12 + 1;
      }
    } while (piVar12 < local_1c);
  }
  if (puVar10 < local_20) {
    do {
      FUN_00c56530(in_ECX + 4);
      (**(code **)(*in_ECX + 0x14))(*puVar10,2);
      local_20 = (undefined4 *)(in_ECX[5] + in_ECX[6] * 4);
      local_18 = (uint *)*puVar10;
      if (*(short *)((int)local_18 + 6) != 0) {
        do {
          uVar6 = local_18[1];
          uVar8 = (uVar6 - 1 ^ uVar6) & 0xffff ^ uVar6;
          LOCK();
          uVar3 = local_18[1];
          if (uVar6 == uVar3) {
            local_18[1] = uVar8;
            uVar3 = uVar6;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar6);
        if ((uVar8 & 0xffff) == 0) {
          (**(code **)(*local_18 + 0xc))();
        }
        puVar10 = local_24;
      }
      puVar10 = puVar10 + 1;
      local_24 = puVar10;
    } while (puVar10 < local_20);
  }
  FUN_00dfdd10(piVar1);
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
  }
  return;
}


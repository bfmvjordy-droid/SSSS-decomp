// rea decompile_all
// name: FUN_00b54dd0
// address: 0xb54dd0
// body: available
// range: 0xb54dd0-0xb55203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float FUN_00b54dd0(undefined4 param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *puVar5;
  LPVOID pvVar6;
  int *piVar7;
  int in_ECX;
  float fVar8;
  int iVar9;
  int *piVar10;
  float fVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  int iStack_1c;
  float fStack_18;
  int iStack_14;
  undefined4 *local_c;
  float local_8;
  uint local_4;
  
  piVar10 = *(int **)(in_ECX + 0x1c);
  puVar5 = (undefined4 *)0x0;
  fVar8 = 0.0;
  uVar12 = 0x80000000;
  local_c = (undefined4 *)0x0;
  local_8 = 0.0;
  local_4 = 0x80000000;
  if (piVar10 != (int *)0x0) {
    do {
      if ((param_2 == -NAN) || ((float)piVar10[0xc] == param_2)) {
        iVar9 = 0;
        puVar15 = (uint *)(piVar10 + 5);
        do {
          if ((*puVar15 & 0xfffffffc) == 0) {
            pvVar6 = TlsGetValue(DAT_022a13a8);
            piVar7 = (int *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xc);
            piVar13 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              *piVar7 = 0;
              piVar7[1] = 0;
              piVar7[2] = -0x80000000;
              piVar13 = piVar7;
            }
            if (piVar13[1] == (piVar13[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar13,8);
            }
            puVar5 = (undefined4 *)(*piVar13 + piVar13[1] * 8);
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar10;
              puVar5[1] = iVar9;
            }
            piVar13[1] = piVar13[1] + 1;
            if (local_8 == (float)(local_4 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_c,4);
            }
            local_c[(int)local_8] = piVar13;
            fVar8 = (float)((int)local_8 + 1);
            puVar5 = local_c;
            uVar12 = local_4;
            local_8 = fVar8;
          }
          iVar9 = iVar9 + 1;
          puVar15 = puVar15 + 1;
        } while (iVar9 < 3);
      }
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
    if (fVar8 != 0.0) {
      iStack_1c = 0;
      do {
        if (0 < (int)fVar8) {
          iVar9 = 0;
          fStack_18 = 1.4013e-45;
          do {
            param_2 = fStack_18;
            if ((int)fStack_18 < (int)fVar8) {
              do {
                fVar8 = param_2;
                piVar10 = *(int **)(iVar9 + (int)puVar5);
                iStack_14 = *(int *)(*(int *)*piVar10 + 8 + ((int *)*piVar10)[1] * 4);
                piVar10 = (int *)(*piVar10 + -8 + piVar10[1] * 8);
                iVar14 = *(int *)(*piVar10 + 8 + (9 >> ((char)piVar10[1] * '\x02' & 0x1fU) & 3U) * 4
                                 );
                if (iStack_14 != iVar14) {
                  piVar10 = (int *)puVar5[(int)param_2];
                  iVar1 = *(int *)(*(int *)*piVar10 + 8 + ((int *)*piVar10)[1] * 4);
                  piVar10 = (int *)(*piVar10 + -8 + piVar10[1] * 8);
                  iVar2 = *(int *)(*piVar10 + 8 +
                                  (9 >> ((char)piVar10[1] * '\x02' & 0x1fU) & 3U) * 4);
                  if (iVar1 != iVar2) {
                    if (iVar1 == iVar14) {
                      FUN_00b66f80(&PTR_vftable_01b05524,*(undefined4 *)puVar5[(int)param_2],
                                   ((undefined4 *)puVar5[(int)param_2])[1]);
                      puVar5 = (undefined4 *)local_c[(int)fVar8];
                      if (puVar5 != (undefined4 *)0x0) {
                        puVar5[1] = 0;
                        if (-1 < (int)puVar5[2]) {
                          (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar5,puVar5[2] * 8);
                        }
                        *puVar5 = 0;
                        puVar5[2] = 0x80000000;
                        pvVar6 = TlsGetValue(DAT_022a13a8);
                        (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(puVar5,0xc);
                      }
                      local_8 = (float)((int)local_8 - 1);
                      if (local_8 != fVar8) {
                        local_c[(int)fVar8] = local_c[(int)local_8];
                      }
LAB_00b55037:
                      param_2 = (float)((int)fVar8 - 1);
                      iStack_1c = -1;
                      puVar5 = local_c;
                    }
                    else if (iStack_14 == iVar2) {
                      FUN_00b66f80(&PTR_vftable_01b05524,**(undefined4 **)(iVar9 + (int)puVar5),
                                   (*(undefined4 **)(iVar9 + (int)puVar5))[1]);
                      uVar3 = *(undefined4 *)(iVar9 + (int)local_c);
                      *(undefined4 *)(iVar9 + (int)local_c) = local_c[(int)fVar8];
                      local_c[(int)fVar8] = uVar3;
                      puVar5 = (undefined4 *)local_c[(int)fVar8];
                      if (puVar5 != (undefined4 *)0x0) {
                        puVar5[1] = 0;
                        if (-1 < (int)puVar5[2]) {
                          (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar5,puVar5[2] * 8);
                        }
                        *puVar5 = 0;
                        puVar5[2] = 0x80000000;
                        pvVar6 = TlsGetValue(DAT_022a13a8);
                        (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(puVar5,0xc);
                      }
                      local_8 = (float)((int)local_8 - 1);
                      if (local_8 == fVar8) goto LAB_00b55037;
                      local_c[(int)fVar8] = local_c[(int)local_8];
                      param_2 = (float)((int)fVar8 - 1);
                      iStack_1c = -1;
                      puVar5 = local_c;
                    }
                  }
                }
                param_2 = (float)((int)param_2 + 1);
              } while ((int)param_2 < (int)local_8);
              fVar8 = local_8;
            }
            fVar11 = (float)((int)fStack_18 + 1);
            iVar9 = iVar9 + 4;
            bVar4 = (int)fStack_18 < (int)fVar8;
            fStack_18 = fVar11;
          } while (bVar4);
        }
        iStack_1c = iStack_1c + 1;
        if (0 < iStack_1c) {
          iVar9 = 0;
          FUN_00b54c00(&param_2,*puVar5);
          iVar14 = 1;
          if (1 < (int)local_8) {
            do {
              FUN_00b54c00(&fStack_18,local_c[iVar14]);
              if (param_2 < fStack_18) {
                param_2 = fStack_18;
                iVar9 = iVar14;
              }
              iVar14 = iVar14 + 1;
            } while (iVar14 < (int)local_8);
            if (iVar9 != 0) {
              uVar3 = *local_c;
              *local_c = local_c[iVar9];
              local_c[iVar9] = uVar3;
            }
          }
          FUN_00b678c0(&PTR_vftable_01b05524,local_c,local_8);
          fVar8 = local_8;
          local_8 = 0.0;
          if (-1 < (int)local_4) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 4);
          }
          return fVar8;
        }
      } while( true );
    }
  }
  local_8 = 0.0;
  if (-1 < (int)uVar12) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar5,uVar12 * 4);
  }
  return 0.0;
}


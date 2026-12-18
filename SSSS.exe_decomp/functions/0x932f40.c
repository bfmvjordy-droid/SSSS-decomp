// rea decompile_all
// name: FUN_00932f40
// address: 0x932f40
// body: available
// range: 0x932f40-0x9334c0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00932f40(void)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  int iVar7;
  int in_ECX;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  ulonglong local_48;
  int local_24;
  float fStack_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  int local_10;
  uint *local_c;
  float local_8;
  
  if ((((*(int *)(*(int *)(in_ECX + 8) + 0x1290) != 0) &&
       (*(int *)(*(int *)(in_ECX + 8) + 0x1294) != 0)) && (*(int *)(in_ECX + 0x6c8) != 0)) &&
     (iVar7 = FUN_00930b90(&DAT_01ffd4b8), iVar7 == 5)) {
    puVar8 = (uint *)(*(int *)(in_ECX + 8) + 0x1290);
    local_c = puVar8;
    FUN_00932050(&local_1c,&local_24,&DAT_01ffd4b8);
    if (local_24 != 0 || fStack_20 != 0.0) {
      fVar11 = (float10)1000.0;
      iVar7 = *(int *)(in_ECX + 0x44);
      uVar6 = CONCAT44(fStack_20,local_24);
      local_24 = 0;
      fVar3 = (float)(((-(float10)(longlong)((ulonglong)((uint)local_18 & 0x80000000) << 0x20) +
                       (float10)(CONCAT44(local_18,local_1c) & 0x7fffffffffffffff)) * fVar11) /
                     (-(float10)(longlong)((ulonglong)((uint)fStack_20 & 0x80000000) << 0x20) +
                     (float10)(uVar6 & 0x7fffffffffffffff)));
      if (iVar7 != 0) {
        fVar4 = (float)iVar7;
        if (iVar7 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        local_18 = (float)((((float10)*(int *)(in_ECX + 0x6bc) * fVar11) / (float10)fVar4) * fVar11)
        ;
        if (*(int *)(in_ECX + 0x46c) == 1) {
          fVar12 = (float10)*(int *)(in_ECX + 0x50);
          if (*(int *)(in_ECX + 0x50) < 0) {
            fVar12 = fVar12 + (float10)4.2949673e+09;
          }
          fVar4 = (float)(((fVar12 * fVar11) / (float10)fVar4) * fVar11);
          if (0.1 <= fVar4) {
            local_48._0_4_ = (uint)(longlong)ROUND(fVar3 / fVar4);
            if ((uint)local_48 != 0) {
              local_48._0_4_ = (uint)local_48 - 1;
            }
            uVar1 = (uint)local_48 + 3;
            bVar10 = (uint)local_48 == uVar1;
            uVar9 = (uint)local_48;
            if ((uint)local_48 < uVar1) {
              if (7 < (int)(uVar1 - (uint)local_48)) {
                iVar7 = (uint)local_48 + 2;
                do {
                  fVar5 = (float)(int)uVar9;
                  if ((int)uVar9 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                  if (fVar3 - fVar5 * fVar4 < fVar4) goto LAB_00933250;
                  fVar5 = (float)(iVar7 + -1);
                  if (iVar7 + -1 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                  if (fVar3 - fVar5 * fVar4 < fVar4) {
                    uVar9 = uVar9 + 1;
                    goto LAB_00933250;
                  }
                  fVar5 = (float)iVar7;
                  if (iVar7 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                  if (fVar3 - fVar5 * fVar4 < fVar4) {
                    uVar9 = uVar9 + 2;
                    goto LAB_00933250;
                  }
                  fVar5 = (float)(iVar7 + 1);
                  if (iVar7 + 1 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                  if (fVar3 - fVar5 * fVar4 < fVar4) {
                    uVar9 = uVar9 + 3;
                    goto LAB_00933250;
                  }
                  fVar5 = (float)(iVar7 + 2);
                  if (iVar7 + 2 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                  if (fVar3 - fVar5 * fVar4 < fVar4) {
                    uVar9 = uVar9 + 4;
                    goto LAB_00933250;
                  }
                  fVar5 = (float)(iVar7 + 3);
                  if (iVar7 + 3 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                  if (fVar3 - fVar5 * fVar4 < fVar4) {
                    uVar9 = uVar9 + 5;
                    goto LAB_00933250;
                  }
                  fVar5 = (float)(iVar7 + 4);
                  if (iVar7 + 4 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                  if (fVar3 - fVar5 * fVar4 < fVar4) {
                    uVar9 = uVar9 + 6;
                    goto LAB_00933250;
                  }
                  fVar5 = (float)(iVar7 + 5);
                  if (iVar7 + 5 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                  if (fVar3 - fVar5 * fVar4 < fVar4) {
                    uVar9 = uVar9 + 7;
                    goto LAB_00933250;
                  }
                  uVar9 = uVar9 + 8;
                  iVar7 = iVar7 + 8;
                } while (uVar9 < (uint)local_48 - 4);
              }
              bVar10 = uVar9 == uVar1;
              if (uVar9 < uVar1) {
                do {
                  fVar5 = (float)(int)uVar9;
                  if ((int)uVar9 < 0) {
                    fVar5 = fVar5 + 4.2949673e+09;
                  }
                } while ((fVar4 <= fVar3 - fVar5 * fVar4) && (uVar9 = uVar9 + 1, uVar9 < uVar1));
LAB_00933250:
                bVar10 = uVar9 == uVar1;
              }
            }
            if (!bVar10) {
              fVar5 = (float)(int)uVar9;
              if ((int)uVar9 < 0) {
                fVar5 = fVar5 + 4.2949673e+09;
              }
              local_8 = 0.0;
              fStack_20 = fVar3 - fVar5 * fVar4;
              if (*puVar8 != 0) {
                local_10 = 0;
                do {
                  iVar7 = puVar8[1] + local_10;
                  if ((*(uint *)(iVar7 + 0x24) < uVar9) &&
                     (*(code **)(in_ECX + 0x6c8) != (code *)0x0)) {
                    (**(code **)(in_ECX + 0x6c8))();
                    piVar2 = (int *)(iVar7 + 0x24);
                    *piVar2 = *piVar2 + 1;
                  }
                  local_10 = local_10 + 0x28;
                  local_8 = (float)((int)local_8 + 1);
                  puVar8 = local_c;
                } while ((uint)local_8 < *local_c);
              }
              local_8 = 0.0;
              if (*puVar8 != 0) {
                local_10 = 0;
                while( true ) {
                  iVar7 = puVar8[1] + local_10;
                  if (*(int *)(iVar7 + 0x10) == 0 && *(uint *)(iVar7 + 0x14) == 0) break;
                  if (*(uint *)(iVar7 + 0x24) <= uVar9) {
                    local_48 = (ulonglong)(*(uint *)(iVar7 + 0x14) & 0x80000000) << 0x20;
                    local_14 = (float)(((-(float10)(longlong)
                                                   ((ulonglong)(*(uint *)(iVar7 + 0xc) & 0x80000000)
                                                   << 0x20) +
                                        (float10)(*(ulonglong *)(iVar7 + 8) & 0x7fffffffffffffff)) *
                                       (float10)1000.0) /
                                      (-(float10)(longlong)local_48 +
                                      (float10)(*(ulonglong *)(iVar7 + 0x10) & 0x7fffffffffffffff)))
                    ;
                    if ((uVar9 != 0) || (local_18 <= local_14)) {
                      if (fStack_20 < local_14) {
                        return;
                      }
                      if (*(code **)(in_ECX + 0x6c8) != (code *)0x0) {
                        (**(code **)(in_ECX + 0x6c8))(in_ECX,iVar7,*(undefined4 *)(in_ECX + 0x6cc));
                        *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + 1;
                      }
                    }
                    else {
                      *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + 1;
                    }
                  }
                  local_10 = local_10 + 0x28;
                  local_8 = (float)((int)local_8 + 1);
                  if (*local_c <= (uint)local_8) {
                    return;
                  }
                  puVar8 = local_c;
                }
              }
            }
          }
        }
        else {
          fStack_20 = 0.0;
          if (*puVar8 != 0) {
            local_10 = 0;
            local_8 = fVar3;
            while( true ) {
              iVar7 = puVar8[1] + local_10;
              if (*(int *)(iVar7 + 0x10) == 0 && *(uint *)(iVar7 + 0x14) == 0) break;
              if (*(int *)(iVar7 + 0x24) == 0) {
                local_48 = *(ulonglong *)(iVar7 + 8) & 0x7fffffffffffffff;
                local_14 = (float)(((-(float10)(longlong)
                                               ((ulonglong)(*(uint *)(iVar7 + 0xc) & 0x80000000) <<
                                               0x20) + (float10)local_48) * (float10)1000.0) /
                                  (-(float10)(longlong)
                                             ((ulonglong)(*(uint *)(iVar7 + 0x14) & 0x80000000) <<
                                             0x20) +
                                  (float10)(*(ulonglong *)(iVar7 + 0x10) & 0x7fffffffffffffff)));
                if (local_18 <= local_14) {
                  if (local_8 < local_14) {
                    return;
                  }
                  if (*(code **)(in_ECX + 0x6c8) != (code *)0x0) {
                    (**(code **)(in_ECX + 0x6c8))();
                    *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + 1;
                  }
                }
              }
              local_10 = local_10 + 0x28;
              fStack_20 = (float)((int)fStack_20 + 1);
              if (*local_c <= (uint)fStack_20) {
                return;
              }
              puVar8 = local_c;
            }
          }
        }
      }
    }
  }
  return;
}


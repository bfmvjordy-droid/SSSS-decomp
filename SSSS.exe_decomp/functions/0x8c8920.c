// rea decompile_all
// name: FUN_008c8920
// address: 0x8c8920
// body: available
// range: 0x8c8920-0x8c8953 inclusive
// range: 0x8c8960-0x8c898c inclusive
// range: 0x8c8990-0x8c8c72 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c8920(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_98;
  short *local_94;
  int local_90;
  int local_88;
  char *local_80;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68 [12];
  int local_38 [12];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_38 + 0xd);
  iVar1 = *(int *)(in_ECX + 0x54);
  local_74 = 0;
  do {
    local_80 = &DAT_018474a0 + local_74 * 0xd;
    iVar8 = 0;
    local_78 = 0;
    local_70 = 0;
    if (local_80 < &DAT_018474ac + local_74 * 0xd) {
      do {
        if (*local_80 == '\0') break;
        iVar2 = FUN_008902c0(in_ECX,(int)*local_80);
        if (iVar2 != 0) {
          iVar2 = FUN_00893980(in_ECX,iVar2,1);
          if ((iVar2 == 0) && (0 < *(short *)(iVar1 + 0x6e))) {
            iVar2 = *(int *)(iVar1 + 0x70);
            local_90 = (int)*(short *)(iVar1 + 0x6c);
            iVar8 = 0;
            iVar9 = 0;
            iVar6 = -1;
            local_6c = 0;
            local_98 = 0;
            local_88 = 0;
            if (local_90 < 1) {
LAB_008c8b44:
              local_38[local_78] = local_6c;
              local_78 = local_78 + 1;
            }
            else {
              local_94 = *(short **)(iVar1 + 0x78);
              do {
                iVar5 = (int)*local_94;
                if (iVar8 < iVar5) {
                  iVar7 = iVar6;
                  if (((local_74 == 0) || (local_74 == 2)) || (local_74 == 3)) {
                    if (iVar8 <= iVar5) {
                      piVar3 = (int *)(iVar2 + 4 + iVar8 * 8);
                      iVar9 = iVar8;
                      do {
                        if ((iVar7 < 0) || (local_6c < *piVar3)) {
                          local_6c = *piVar3;
                          iVar7 = iVar9;
                        }
                        iVar9 = iVar9 + 1;
                        piVar3 = piVar3 + 2;
                      } while (iVar9 <= iVar5);
                      goto LAB_008c8a8a;
                    }
                  }
                  else if (iVar8 <= iVar5) {
                    piVar3 = (int *)(iVar2 + 4 + iVar8 * 8);
                    iVar9 = iVar8;
                    do {
                      if ((iVar7 < 0) || (*piVar3 < local_6c)) {
                        local_6c = *piVar3;
                        iVar7 = iVar9;
                      }
                      iVar9 = iVar9 + 1;
                      piVar3 = piVar3 + 2;
                    } while (iVar9 <= iVar5);
LAB_008c8a8a:
                    if (iVar7 == iVar6) {
                      iVar6 = iVar7;
                      iVar9 = local_98;
                    }
                    else {
                      iVar6 = iVar7;
                      iVar9 = iVar8;
                      local_98 = iVar8;
                      local_88 = iVar5;
                    }
                  }
                }
                local_94 = local_94 + 1;
                local_90 = local_90 + -1;
                iVar8 = iVar5 + 1;
              } while (local_90 != 0);
              if (iVar6 < 0) goto LAB_008c8b44;
              iVar8 = iVar6;
              do {
                if (iVar9 < iVar8) {
                  iVar8 = iVar8 + -1;
                }
                else {
                  iVar8 = local_88;
                }
                iVar5 = iVar6;
              } while (((*(int *)(iVar2 + 4 + iVar8 * 8) - local_6c) + 5U < 0xb) && (iVar8 != iVar6)
                      );
              do {
                if (iVar5 < local_88) {
                  iVar5 = iVar5 + 1;
                }
                else {
                  iVar5 = iVar9;
                }
              } while (((*(int *)(iVar2 + 4 + iVar5 * 8) - local_6c) + 5U < 0xb) && (iVar5 != iVar6)
                      );
              if (((*(byte *)(*(int *)(iVar1 + 0x74) + iVar8) & 3) == 1) &&
                 ((*(byte *)(*(int *)(iVar1 + 0x74) + iVar5) & 3) == 1)) goto LAB_008c8b44;
              local_68[local_70] = local_6c;
              local_70 = local_70 + 1;
            }
            iVar8 = local_78;
          }
        }
        local_80 = local_80 + 1;
      } while (local_80 < &DAT_018474ac + local_74 * 0xd);
      if ((iVar8 != 0) || (local_70 != 0)) {
        FUN_008c7940();
        FUN_008c7940();
        piVar3 = (int *)(param_1 + 0x290 + *(int *)(param_1 + 0x28c) * 0x1c);
        *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + 1;
        if (iVar8 == 0) {
          iVar8 = local_68[local_70 / 2];
          piVar3[3] = iVar8;
          *piVar3 = iVar8;
        }
        else if (local_70 == 0) {
          iVar8 = local_38[iVar8 / 2];
          piVar3[3] = iVar8;
          *piVar3 = iVar8;
        }
        else {
          *piVar3 = local_38[iVar8 / 2];
          piVar3[3] = local_68[local_70 / 2];
        }
        iVar8 = piVar3[3];
        iVar2 = *piVar3;
        if (iVar8 != iVar2) {
          if (((local_74 == 0) || (local_74 == 2)) || (local_74 == 3)) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          if (iVar2 <= iVar8 != bVar4) {
            iVar8 = (iVar8 + iVar2) / 2;
            *piVar3 = iVar8;
            piVar3[3] = iVar8;
          }
        }
        piVar3[6] = 0;
        if ((((local_74 == 0) || (local_74 == 2)) || (local_74 == 3)) &&
           (piVar3[6] = 2, local_74 == 3)) {
          piVar3[6] = 6;
        }
      }
    }
    local_74 = local_74 + 1;
    if (5 < local_74) {
      __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
      return;
    }
  } while( true );
}


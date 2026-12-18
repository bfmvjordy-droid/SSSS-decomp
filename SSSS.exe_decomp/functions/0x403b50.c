// rea decompile_all
// name: FUN_00403b50
// address: 0x403b50
// body: available
// range: 0x403b50-0x403d65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00403b50(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  PRTL_CRITICAL_SECTION_DEBUG p_Var5;
  LPCRITICAL_SECTION lpCriticalSection;
  LONG LVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_c;
  int local_8;
  
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + local_c * 4);
      piVar2 = (int *)piVar1[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar1 != 0) {
          *piVar1 = *piVar2;
        }
        uVar8 = piVar2[5];
        if ((&DAT_02480db0)[uVar8 >> 0x10] == '\0') {
          FUN_00402b90(uVar8);
        }
        else {
          FUN_00402af0(uVar8);
        }
        *(undefined4 *)(piVar1[1] + 0x14) = 0;
        uVar8 = *(uint *)(piVar1[1] + 0x10);
        if ((&DAT_02480db0)[uVar8 >> 0x10] == '\0') {
          FUN_00402b90(uVar8);
        }
        else {
          FUN_00402af0(uVar8);
        }
        *(undefined4 *)(piVar1[1] + 0x10) = 0;
        local_8 = 0;
        do {
          if (*(int *)(piVar1[1] + 4 + local_8) != 0) {
            iVar3 = *(int *)(piVar1[1] + 4 + local_8);
            LVar6 = InterlockedDecrement((LONG *)(iVar3 + 8));
            lpCriticalSection = DAT_026b68e4;
            if (LVar6 == 0) {
              EnterCriticalSection(DAT_026b68e4);
              if ((*(int *)(iVar3 + 0xc) != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
                *(int *)(*(int *)(iVar3 + 0xc) + 0x10) = *(int *)(iVar3 + 0x10);
                *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0xc) = *(undefined4 *)(iVar3 + 0xc);
              }
              if (*(int *)(iVar3 + 0xc) == 0) {
                iVar4 = *(int *)(iVar3 + 0x10);
                lpCriticalSection[1].LockCount = iVar4;
                if (iVar4 != 0) {
                  *(undefined4 *)(iVar4 + 0xc) = 0;
                }
              }
              if (*(int *)(iVar3 + 0x10) == 0) {
                p_Var5 = *(PRTL_CRITICAL_SECTION_DEBUG *)(iVar3 + 0xc);
                lpCriticalSection[1].DebugInfo = p_Var5;
                if (p_Var5 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
                  p_Var5->EntryCount = 0;
                }
              }
              *(LONG *)(iVar3 + 0xc) = lpCriticalSection[1].RecursionCount;
              *(undefined4 *)(iVar3 + 0x10) = 0;
              lpCriticalSection[1].OwningThread =
                   (HANDLE)((int)lpCriticalSection[1].OwningThread + -1);
              lpCriticalSection[1].RecursionCount = iVar3;
              LeaveCriticalSection(lpCriticalSection);
            }
            *(undefined4 *)(piVar1[1] + 4 + local_8) = 0;
          }
          local_8 = local_8 + 4;
        } while (local_8 < 8);
        uVar8 = piVar1[1];
        if ((&DAT_02480db0)[uVar8 >> 0x10] == '\0') {
          if (DAT_026b5e20 == 0) {
            if (((uVar8 < DAT_026b5e24) || (DAT_026b5e28 <= uVar8)) && (uVar8 != 0)) {
              free((void *)((uVar8 - *(int *)(uVar8 - 4)) + -0x10));
            }
          }
          else if (uVar8 != 0) {
            uVar8 = (uVar8 - *(int *)(uVar8 - 4)) - 0x10;
            if ((uVar8 < DAT_026b5e24) || (DAT_026b5e28 <= uVar8)) {
              FUN_00402220();
            }
            else {
              FUN_00402090();
            }
          }
        }
        else if (DAT_026b5e20 != 0) {
          uVar9 = 4;
          uVar7 = 0x10;
          do {
            if (*(uint *)((uVar8 & 0xffff0000) + 0xfff0) <= uVar7) break;
            uVar9 = uVar9 + 1;
            uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
          } while (uVar9 < 0xd);
          FUN_00401890(uVar8);
        }
        piVar1[1] = 0;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  return;
}


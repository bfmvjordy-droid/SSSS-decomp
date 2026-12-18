// rea decompile_all
// name: FUN_004b6dd0
// address: 0x4b6dd0
// body: available
// range: 0x4b6dd0-0x4b706b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b7066 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004b6e50) */

void FUN_004b6dd0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined8 uVar6;
  undefined1 auStack_6c [4];
  LARGE_INTEGER local_68;
  int local_5c;
  int local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  LARGE_INTEGER local_48;
  LARGE_INTEGER local_40;
  double local_38;
  int local_30;
  int local_2c;
  int local_28;
  DWORD local_20;
  LONG local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_6c;
  local_5c = in_ECX;
  QueryPerformanceFrequency(&local_68);
  uVar3 = CONCAT44(local_68.s.HighPart,local_68.s.LowPart);
  local_68.s.HighPart = local_68.s.HighPart & 0x80000000;
  local_68.s.LowPart = 0;
  local_38 = -(double)(longlong)((ulonglong)(uint)local_68.s.HighPart << 0x20) +
             (double)(uVar3 & 0x7fffffffffffffff);
  QueryPerformanceCounter(&local_40);
  if (*(int *)(in_ECX + 0x10) != *(int *)(in_ECX + 0x14)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x10);
  }
  local_68.s.LowPart = 0;
  if (0 < param_2) {
    do {
      iVar1 = param_1[1];
      if (iVar1 == 1) {
        local_30 = *param_1;
        local_2c = param_1[3];
        local_28 = param_1[4];
        QueryPerformanceCounter(&local_48);
        iVar1 = *(int *)(in_ECX + 4);
        local_20 = local_48.s.LowPart;
        local_1c = local_48.s.HighPart;
        iVar4 = FUN_004b78b0(iVar1,*(undefined4 *)(iVar1 + 4));
        if (*(int *)(local_5c + 8) == 0xaaaaaa9) {
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("list<T> too long");
        }
        *(int *)(local_5c + 8) = *(int *)(local_5c + 8) + 1;
        *(int *)(iVar1 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
        in_ECX = local_5c;
      }
      else if (iVar1 == 3) {
        piVar2 = *(int **)(in_ECX + 4);
        piVar5 = (int *)*piVar2;
        if (piVar5 != piVar2) {
          do {
            if (*param_1 == piVar5[2]) break;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != piVar2);
          if (piVar5 != piVar2) {
            local_58 = local_40.s.LowPart - piVar5[6];
            uStack_4c = (local_40.s.HighPart - piVar5[7]) -
                        (uint)(local_40.s.LowPart < (uint)piVar5[6]);
            uStack_54 = uStack_4c & 0x7fffffff;
            uStack_4c = uStack_4c & 0x80000000;
            local_50 = 0;
            uVar6 = FUN_00e6bc26();
            if ((((int)((ulonglong)uVar6 >> 0x20) == 0) && ((uint)uVar6 < 0x1f5)) &&
               ((param_1[4] - piVar5[4]) * (param_1[4] - piVar5[4]) +
                (param_1[3] - piVar5[3]) * (param_1[3] - piVar5[3]) < 100)) {
              local_18 = piVar5[2];
              local_14 = piVar5[3];
              local_10 = piVar5[4];
              FUN_004b7330();
              in_ECX = local_5c;
            }
            if (piVar5 != *(int **)(in_ECX + 4)) {
              *(int *)piVar5[1] = *piVar5;
              *(int *)(*piVar5 + 4) = piVar5[1];
              if ((&DAT_02480db0)[(uint)piVar5 >> 0x10] == '\0') {
LAB_004b7030:
                FUN_00402b90(piVar5);
              }
              else {
                FUN_00402af0(piVar5);
              }
LAB_004b7035:
              *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
            }
          }
        }
      }
      else if (iVar1 == 4) {
        piVar2 = *(int **)(in_ECX + 4);
        piVar5 = (int *)*piVar2;
        if (piVar5 != piVar2) {
          do {
            if (*param_1 == piVar5[2]) break;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != piVar2);
          if (piVar5 != piVar2) {
            *(int *)piVar5[1] = *piVar5;
            *(int *)(*piVar5 + 4) = piVar5[1];
            if ((&DAT_02480db0)[(uint)piVar5 >> 0x10] == '\0') goto LAB_004b7030;
            FUN_00402af0(piVar5);
            goto LAB_004b7035;
          }
        }
      }
      local_68.s.LowPart = local_68.s.LowPart + 1;
      param_1 = param_1 + 8;
    } while ((int)local_68.s.LowPart < param_2);
  }
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}


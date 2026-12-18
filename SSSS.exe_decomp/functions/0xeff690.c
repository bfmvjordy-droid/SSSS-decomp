// rea decompile_all
// name: FUN_00eff690
// address: 0xeff690
// body: available
// range: 0xeff690-0xeff8b7 inclusive
// range: 0xeff8c0-0xeffa07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eff690(char *param_1,int param_2,undefined4 param_3,char param_4,int *param_5)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  short *psVar6;
  char cVar7;
  undefined2 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  char local_17;
  char local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = *(int *)(param_2 + 4);
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      *(undefined2 *)(*(int *)(param_2 + 4) + 6 + iVar3 * 8) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 8));
  }
  iVar3 = 0;
  if (param_4 == '\0') {
    iVar11 = *(int *)(*param_5 + 4);
  }
  else {
    iVar11 = *(int *)*param_5;
  }
  iVar12 = param_5[1] + -1;
  if (-1 < iVar12) {
    iVar9 = iVar12 * 0x10;
    do {
      if (param_4 == '\0') {
        iVar4 = *(int *)(*param_5 + 4 + iVar9);
      }
      else {
        iVar4 = *(int *)(iVar9 + *param_5);
      }
      if (iVar4 != iVar11) {
        iVar3 = iVar3 + 1;
        iVar11 = iVar4;
        if (param_4 != '\0') {
          iVar11 = local_14 + (uint)*(ushort *)(iVar4 + 2) * 8;
        }
        if (*(short *)(iVar11 + 6) == 3) goto LAB_00eff736;
        *(undefined2 *)(iVar11 + 6) = 3;
        iVar11 = iVar4;
      }
      iVar9 = iVar9 + -0x10;
      iVar12 = iVar12 + -1;
    } while (-1 < iVar12);
    if (iVar3 != 0) {
      if (param_4 == '\0') {
        iVar3 = *(int *)(*param_5 + 4);
      }
      else {
        iVar3 = *(int *)*param_5;
      }
      iVar11 = param_5[1] + -1;
      if (-1 < iVar11) {
        iVar12 = iVar11 * 0x10;
        do {
          if (param_4 == '\0') {
            iVar9 = *(int *)(*param_5 + 4 + iVar12);
          }
          else {
            iVar9 = *(int *)(iVar12 + *param_5);
          }
          if (iVar9 != iVar3) {
            iVar4 = iVar9;
            if (param_4 == '\0') {
              iVar4 = local_14 + (uint)*(ushort *)(iVar9 + 2) * 8;
            }
            sVar1 = *(short *)(iVar4 + 6);
            iVar3 = iVar9;
            if (sVar1 == 0) {
              uVar8 = 1;
            }
            else {
              if (sVar1 == 1) {
LAB_00eff736:
                *param_1 = '\0';
                return;
              }
              if (sVar1 != 3) goto LAB_00eff7a9;
              uVar8 = 2;
            }
            *(undefined2 *)(iVar4 + 6) = uVar8;
          }
LAB_00eff7a9:
          iVar12 = iVar12 + -0x10;
          iVar11 = iVar11 + -1;
        } while (-1 < iVar11);
      }
      cVar7 = '\x01';
      local_17 = '\x01';
      if (param_4 == '\0') {
        local_10 = ((int *)*param_5)[1];
      }
      else {
        local_10 = *(int *)*param_5;
      }
      iVar3 = param_5[1] + -1;
      if (-1 < iVar3) {
        iVar11 = iVar3 * 0x10;
        do {
          if (param_4 == '\0') {
            iVar12 = *(int *)(*param_5 + 4 + iVar11);
          }
          else {
            iVar12 = *(int *)(iVar11 + *param_5);
          }
          if (iVar12 != local_10) {
            if (param_4 == '\0') {
              iVar9 = local_14 + (uint)*(ushort *)(iVar12 + 2) * 8;
            }
            else {
              iVar9 = iVar12;
            }
            local_10 = iVar12;
            if (*(short *)(iVar9 + 6) == 1) {
              if ((cVar7 == '\0') ||
                 (pcVar5 = (char *)FUN_00eff500(&local_16,param_2,iVar9,1), *pcVar5 == '\0')) {
                local_17 = '\0';
              }
              else {
                local_17 = '\x01';
              }
              cVar7 = local_17;
            }
            if (*(short *)(local_14 + 6 + (uint)*(ushort *)(iVar9 + 2) * 8) == 3) {
              if ((cVar7 == '\0') ||
                 (pcVar5 = (char *)FUN_00eff500(&local_15,param_2,
                                                local_14 + (uint)*(ushort *)(iVar9 + 2) * 8,3),
                 *pcVar5 == '\0')) {
                local_17 = '\0';
              }
              else {
                local_17 = '\x01';
              }
              cVar7 = local_17;
            }
          }
          iVar11 = iVar11 + -0x10;
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      if (param_4 == '\0') {
        local_10 = ((int *)*param_5)[1];
      }
      else {
        local_10 = *(int *)*param_5;
      }
      local_4 = param_5[1] + -1;
      if (-1 < local_4) {
        local_c = local_4 * 0x10;
        do {
          piVar10 = (int *)*param_5;
          if (param_4 == '\0') {
            iVar3 = *(int *)((int)piVar10 + local_c + 4);
          }
          else {
            iVar3 = *(int *)((int)piVar10 + local_c);
          }
          if (iVar3 != local_10) {
            local_8 = iVar3;
            if (param_4 == '\0') {
              local_8 = local_14 + (uint)*(ushort *)(iVar3 + 2) * 8;
            }
            local_10 = iVar3;
            if (*(short *)(local_8 + 6) == 2) {
              local_16 = '\x01';
              if (param_4 == '\0') {
                iVar3 = piVar10[1];
              }
              else {
                iVar3 = *piVar10;
              }
              iVar11 = param_5[1] + -1;
              if (-1 < iVar11) {
                piVar10 = piVar10 + iVar11 * 4;
                do {
                  if (param_4 == '\0') {
                    iVar12 = piVar10[1];
                  }
                  else {
                    iVar12 = *piVar10;
                  }
                  if ((iVar12 != iVar3) && (iVar3 = iVar12, *(short *)(iVar12 + 6) != 2)) {
                    local_16 = '\0';
                    break;
                  }
                  piVar10 = piVar10 + -4;
                  iVar11 = iVar11 + -1;
                } while (-1 < iVar11);
              }
              bVar2 = false;
              iVar3 = 0;
              if (0 < *(int *)(param_2 + 8)) {
                psVar6 = (short *)(*(int *)(param_2 + 4) + 6);
                do {
                  if (*psVar6 == 0) {
                    bVar2 = true;
                    break;
                  }
                  iVar3 = iVar3 + 1;
                  psVar6 = psVar6 + 4;
                } while (iVar3 < *(int *)(param_2 + 8));
              }
              if ((local_16 != '\0') && (bVar2)) {
                if ((local_17 == '\0') ||
                   (pcVar5 = (char *)FUN_00eff500(&local_15,param_2,local_8,3), *pcVar5 == '\0')) {
                  local_17 = '\0';
                }
                else {
                  local_17 = '\x01';
                }
              }
            }
          }
          local_4 = local_4 + -1;
          local_c = local_c + -0x10;
        } while (-1 < local_4);
        cVar7 = local_17;
      }
      iVar3 = 0;
      if (0 < *(int *)(param_2 + 8)) {
        do {
          if ((cVar7 == '\0') || (*(short *)(*(int *)(param_2 + 4) + 6 + iVar3 * 8) == 0)) {
            cVar7 = '\0';
          }
          else {
            cVar7 = '\x01';
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_2 + 8));
      }
      *param_1 = cVar7;
      return;
    }
  }
  *param_1 = '\x01';
  return;
}


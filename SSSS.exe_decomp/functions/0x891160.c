// rea decompile_all
// name: FUN_00891160
// address: 0x891160
// body: available
// range: 0x891160-0x891401 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00891160(short *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20 [7];
  
  local_20[6] = DAT_01ed6da0 ^ (uint)(local_20 + 7);
  local_24 = (int *)0x8000;
  local_34 = 0x8000;
  local_30 = -0x8000;
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_20[3] = 2;
  local_20[4] = 2;
  local_20[5] = 2;
  if ((param_1 == (short *)0x0) || (param_1[1] < 1)) {
    __security_check_cookie(DAT_01ed6da0 ^ (uint)(local_20 + 7) ^ (uint)(local_20 + 7));
    return;
  }
  local_3c = *(int **)(param_1 + 6);
  psVar1 = (short *)((int)local_3c + *param_1 * 2);
  local_38 = *(int **)(param_1 + 2);
  if (local_3c < psVar1) {
    do {
      piVar7 = *(int **)(param_1 + 2) + (short)*local_3c * 2;
      iVar6 = 0x8000;
      local_2c = (int *)0xffff8000;
      iVar9 = 0x8000;
      local_28 = -0x8000;
      piVar4 = local_38;
      if (local_38 + 4 <= piVar7) {
        for (; piVar4 <= piVar7; piVar4 = piVar4 + 2) {
          iVar2 = *piVar4;
          if (iVar2 < iVar6) {
            iVar6 = iVar2;
          }
          if ((int)local_2c < iVar2) {
            local_2c = (int *)iVar2;
          }
          iVar2 = piVar4[1];
          if (iVar2 < iVar9) {
            iVar9 = iVar2;
          }
          if (local_28 < iVar2) {
            local_28 = iVar2;
          }
        }
        if (iVar6 < (int)local_24) {
          if ((int *)iVar6 != local_2c) {
            if (iVar9 != local_28) {
              local_44 = local_38;
              local_40 = piVar7;
              local_34 = iVar9;
              local_30 = local_28;
              local_24 = (int *)iVar6;
            }
          }
        }
      }
      local_3c = (int *)((int)local_3c + 2);
      local_38 = piVar7 + 2;
    } while (local_3c < psVar1);
    if (local_24 != (int *)0x8000) {
      local_20[0] = local_30 + local_34 * 3 >> 2;
      local_20[1] = local_30 + local_34 >> 1;
      local_20[2] = local_34 + local_30 * 3 >> 2;
      local_28 = 0;
LAB_008912b0:
      local_34 = 0x8000;
      local_30 = -0x8000;
      local_24 = (int *)0x0;
      local_38 = (int *)0x0;
      local_2c = (int *)0x0;
      local_3c = (int *)0x0;
      piVar7 = (int *)0x0;
      piVar4 = local_40;
      piVar5 = local_44;
LAB_008912d2:
      do {
        piVar10 = piVar5;
        piVar8 = piVar4;
        if (local_40 < piVar10) goto LAB_00891353;
        iVar6 = *(int *)((int)local_20 + local_28);
        iVar9 = piVar10[1];
        if ((iVar9 == iVar6) || (iVar2 = piVar8[1], iVar2 == iVar6)) {
          *(int *)((int)local_20 + local_28) = *(int *)((int)local_20 + local_28) + 1;
          goto LAB_008912b0;
        }
        piVar4 = piVar10;
        if (((iVar6 <= iVar9) || (iVar6 <= iVar2)) && ((iVar9 <= iVar6 || (iVar2 <= iVar6)))) {
          iVar3 = *piVar8;
          iVar6 = FUN_0088efc0(*piVar10 - iVar3,iVar6 - iVar2,iVar9 - iVar2);
          iVar6 = iVar6 + iVar3;
          if (iVar6 < local_34) {
            local_3c = piVar8;
            local_34 = iVar6;
            local_2c = piVar10;
          }
          if (local_30 < iVar6) {
            piVar7 = piVar8;
            piVar5 = piVar10 + 2;
            local_38 = piVar8;
            local_30 = iVar6;
            local_24 = piVar10;
            goto LAB_008912d2;
          }
          piVar7 = local_38;
        }
        piVar5 = piVar10 + 2;
      } while( true );
    }
  }
LAB_008911d0:
  __security_check_cookie(local_20[6] ^ (uint)(local_20 + 7));
  return;
LAB_00891353:
  if ((local_3c != (int *)0x0) && (piVar7 != (int *)0x0)) {
    if ((local_3c[1] < local_2c[1]) && (local_24[1] < piVar7[1])) {
      *(undefined4 *)((int)local_20 + local_28 + 0xc) = 0;
    }
    else if ((local_2c[1] < local_3c[1]) && (piVar7[1] < local_24[1])) {
      *(undefined4 *)((int)local_20 + local_28 + 0xc) = 1;
    }
    else {
      *(undefined4 *)((int)local_20 + local_28 + 0xc) = 2;
    }
  }
  local_28 = local_28 + 4;
  if (0xb < local_28) goto code_r0x008913b0;
  goto LAB_008912b0;
code_r0x008913b0:
  if ((((local_20[3] == 2) || ((local_20[3] != local_20[4] && (local_20[3] != local_20[5])))) &&
      (local_20[4] != 2)) && (local_20[4] == local_20[5])) {
    __security_check_cookie(local_20[6] ^ (uint)(local_20 + 7));
    return;
  }
  goto LAB_008911d0;
}


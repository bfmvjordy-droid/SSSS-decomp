// rea decompile_all
// name: FUN_00bf5860
// address: 0xbf5860
// body: available
// range: 0xbf5860-0xbf5ac1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bf5860(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *unaff_EBP;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *local_14;
  int *local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  int *local_4;
  
  piVar2 = param_1;
  piVar9 = (int *)*param_2;
  piVar10 = (int *)*param_1;
  piVar11 = piVar10 + param_1[1] * 3;
  piVar8 = piVar9 + param_2[1];
  param_1 = piVar11;
  if (piVar10 != piVar11) {
    do {
      if ((piVar9 == piVar8) || (*piVar10 != *piVar9)) {
        piVar9 = (int *)*param_2;
        if (piVar9 != piVar8) {
          do {
            if (*piVar10 == *piVar9) goto LAB_00bf589e;
            piVar9 = piVar9 + 1;
          } while (piVar9 != piVar8);
        }
        (**(code **)(*(int *)piVar10[2] + 0x20))(param_7);
        piVar2[1] = piVar2[1] + -1;
        iVar7 = ((int)piVar10 - *piVar2) / 0xc;
        iVar5 = (piVar2[1] - iVar7) * 0xc;
        puVar3 = (undefined4 *)(*piVar2 + iVar7 * 0xc);
        if (0 < iVar5) {
          iVar7 = (iVar5 - 1U >> 2) + 1;
          do {
            *puVar3 = puVar3[3];
            puVar3 = puVar3 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        piVar10 = piVar10 + -3;
        piVar11 = param_1 + -3;
        param_1 = piVar11;
      }
      else {
LAB_00bf589e:
        piVar9 = piVar9 + 1;
      }
      piVar10 = piVar10 + 3;
    } while (piVar10 != piVar11);
  }
  local_8 = *param_8;
  iVar7 = piVar2[1];
  if (param_2[1] != iVar7) {
    piVar11 = (int *)*piVar2;
    local_10 = piVar11 + iVar7 * 3;
    local_14 = (int *)*param_2;
    piVar8 = local_14 + param_2[1];
    local_4 = piVar8;
    if (local_14 != piVar8) {
      do {
        if ((piVar11 == local_10) || (*piVar11 != *local_14)) {
          iVar5 = iVar7 + 1;
          iVar12 = (int)local_14 - *param_2 >> 2;
          if ((int)(piVar2[2] & 0x3fffffffU) < iVar5) {
            iVar4 = (piVar2[2] & 0x3fffffffU) * 2;
            if (iVar4 <= iVar5) {
              iVar4 = iVar5;
            }
            FUN_009afb80(local_c,&PTR_vftable_01b05524,piVar2,iVar4,0xc);
          }
          iVar1 = iVar12 * 0xc;
          iVar4 = iVar1 + *piVar2;
          FUN_009d1db0(iVar4 + 0xc,iVar4,(iVar7 - iVar12) * 0xc);
          piVar2[1] = iVar5;
          iVar7 = *local_14;
          piVar11 = (int *)(*piVar2 + iVar1);
          piVar8 = param_8 + 1;
          iVar5 = (**(code **)(*(int *)*param_8 + 0x14))(iVar7,param_8 + 8);
          *piVar8 = iVar5;
          param_8[2] = iVar7;
          pcVar6 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                     (&local_4,param_3,param_1,param_2,local_10,*unaff_EBP);
          if (*pcVar6 == '\0') {
            iVar7 = FUN_00c14ee0();
          }
          else {
            iVar5 = *param_3;
            iVar7 = iVar5 + 0x669;
            if (param_3[6] == 0) {
              iVar7 = iVar5 + 0x1a0;
            }
            iVar7 = (**(code **)(iVar5 + 0xb34 +
                                (uint)*(byte *)((uint)*(byte *)(*param_3 + 8) * 0x23 + iVar7 +
                                               (uint)*(byte *)(*piVar8 + 8)) * 0x14))
                              (param_3,piVar8,param_3,param_6);
          }
          piVar11[2] = iVar7;
          *piVar11 = *local_14;
          iVar7 = piVar2[1];
          local_10 = (int *)(*piVar2 + iVar7 * 0xc);
          piVar8 = local_4;
        }
        local_14 = local_14 + 1;
        piVar11 = piVar11 + 3;
      } while (local_14 != piVar8);
    }
  }
  return;
}


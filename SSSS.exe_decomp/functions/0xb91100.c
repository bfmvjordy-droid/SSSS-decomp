// rea decompile_all
// name: FUN_00b91100
// address: 0xb91100
// body: available
// range: 0xb91100-0xb912e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b91100(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  int *piVar9;
  
  if (*in_ECX == 0) {
    FUN_00b90f10();
  }
  iVar6 = *(int *)(*param_1 + 8 + param_1[1] * 4);
  iVar7 = *(int *)(*param_1 + 8 + (9 >> ((char)param_1[1] * '\x02' & 0x1fU) & 3U) * 4);
  uVar8 = *(int *)(iVar6 + 0xc) * 0x3442a5 + *(int *)(iVar6 + 8) * 0x21528000 ^
          *(int *)(iVar7 + 0xc) * 0x1958e9 + *(int *)(iVar7 + 8) * -0x538b8000;
  piVar5 = (int *)*in_ECX;
  piVar3 = (int *)(*piVar5 + (uVar8 % (uint)piVar5[1]) * 0xc);
  iVar1 = piVar3[1];
  iVar2 = 0;
  if (iVar1 < 1) {
LAB_00b9119a:
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)*piVar3;
    piVar9 = piVar3;
    do {
      if ((*piVar9 == iVar6) && (piVar9[1] == iVar7)) {
        if (iVar2 == -1) goto LAB_00b9119a;
        piVar3 = piVar3 + iVar2 * 4;
        goto LAB_00b911a5;
      }
      iVar2 = iVar2 + 1;
      piVar9 = piVar9 + 4;
    } while (iVar2 < iVar1);
    piVar3 = (int *)0x0;
  }
LAB_00b911a5:
  if (piVar3 == (int *)0x0) {
    piVar5[3] = piVar5[3] + 1;
    piVar3 = (int *)(*piVar5 + (uVar8 % (uint)piVar5[1]) * 0xc);
    if (piVar3[1] == (*(uint *)(*piVar5 + 8 + (uVar8 % (uint)piVar5[1]) * 0xc) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar3,0x10);
    }
    puVar4 = (undefined4 *)(piVar3[1] * 0x10 + *piVar3);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[3] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
    }
    piVar5 = (int *)(piVar3[1] * 0x10 + *piVar3);
    piVar3[1] = piVar3[1] + 1;
    *piVar5 = iVar6;
    piVar5[1] = iVar7;
    piVar5[2] = uVar8;
    piVar5[3] = 0;
    piVar3 = (int *)(*piVar3 + -0x10 + piVar3[1] * 0x10);
    iVar6 = in_ECX[1];
    if ((iVar6 == 0) || (*(int *)(iVar6 + 0x600) == 0)) {
      iVar6 = FUN_00b69710();
    }
    if (iVar6 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(iVar6 + 0x600);
      *(int *)(iVar6 + 0x600) = *piVar5;
      piVar5[8] = iVar6;
      *(int *)(iVar6 + 0x60c) = *(int *)(iVar6 + 0x60c) + 1;
      *piVar5 = (int)(piVar5 + 3);
      piVar5[1] = 0;
      piVar5[2] = -0x7ffffffe;
    }
    piVar3[3] = (int)piVar5;
  }
  piVar3 = (int *)piVar3[3];
  iVar6 = 0;
  if (0 < param_2[1]) {
    do {
      uVar8 = piVar3[1];
      iVar7 = 0;
      if (0 < (int)uVar8) {
        piVar5 = (int *)*piVar3;
        do {
          if (*piVar5 == *(int *)(*param_2 + iVar6 * 4)) {
            if (iVar7 != -1) goto LAB_00b912d6;
            break;
          }
          iVar7 = iVar7 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar7 < (int)uVar8);
      }
      iVar7 = *param_2;
      if (uVar8 == (piVar3[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
      }
      *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar7 + iVar6 * 4);
      piVar3[1] = piVar3[1] + 1;
LAB_00b912d6:
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2[1]);
  }
  return;
}


// rea decompile_all
// name: FUN_00b95d90
// address: 0xb95d90
// body: available
// range: 0xb95d90-0xb95f7c inclusive
// range: 0xb95f80-0xb960c6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b95d90(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined ***param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int local_220;
  undefined **local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined1 *local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined1 local_200 [512];
  
  local_20c = local_200;
  local_208 = 0;
  local_204 = 0x80000080;
  FUN_00b94650(&PTR_vftable_01b05524,*param_1,param_1[1]);
  local_21c = hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::vftable;
  if (param_5 == (undefined ***)0x0) {
    param_5 = &local_21c;
  }
  if (param_4 != (undefined4 *)0x0) {
    if ((_DAT_0246d4d0 & 1) == 0) {
      _DAT_0246d4d0 = _DAT_0246d4d0 | 1;
      DAT_0246d4c8 = 0;
      DAT_0246d4cc = 0;
    }
    *param_4 = DAT_0246d4c8;
    param_4[1] = DAT_0246d4cc;
  }
  piVar1 = (int *)param_2[param_3 + 2];
  iVar11 = param_2[(9 >> ((char)param_3 * '\x02' & 0x1fU) & 3U) + 2];
  local_210 = iVar11;
  cVar4 = (*(code *)(*param_5)[3])(&local_20c,piVar1,iVar11);
  if (cVar4 == '\0') {
    if (local_210 < 0) {
      return;
    }
  }
  else {
    iVar7 = 0;
    if (0 < local_214) {
      do {
        piVar5 = (int *)(*(int *)(local_218 + iVar7 * 4) + 8);
        iVar6 = 3;
        do {
          if ((int *)*piVar5 == piVar1) {
            *piVar5 = iVar11;
            piVar1[4] = piVar1[4] + -1;
            *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
          }
          piVar5 = piVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_214);
    }
    (*(code *)(*param_5)[1])(piVar1);
    iVar7 = *piVar1;
    piVar5 = (int *)piVar1[1];
    if (iVar7 != 0) {
      *(int **)(iVar7 + 4) = piVar5;
    }
    if (piVar5 == (int *)0x0) {
      *(int *)(unaff_ESI + 0xc) = iVar7;
    }
    else {
      *piVar5 = iVar7;
    }
    *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + -1;
    iVar7 = piVar1[8];
    piVar1 = (int *)(iVar7 + 0x60c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00b3db00(iVar7);
    }
    iVar6 = 0;
    iVar7 = local_214;
    if (0 < local_214) {
      do {
        iVar2 = *(int *)(local_218 + iVar6 * 4);
        bVar10 = *(int *)(iVar2 + 8) == iVar11;
        if (*(int *)(iVar2 + 0xc) == iVar11) {
          bVar10 = bVar10 + 1;
        }
        if (*(int *)(iVar2 + 0x10) == iVar11) {
          bVar10 = bVar10 + 1;
        }
        if (1 < bVar10) {
          FUN_00b95690(iVar2,param_5);
          iVar7 = local_214 + -1;
          if (iVar7 != iVar6) {
            *(undefined4 *)(local_218 + iVar6 * 4) = *(undefined4 *)(local_218 + iVar7 * 4);
          }
          iVar6 = iVar6 + -1;
          local_214 = iVar7;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    local_220 = 0;
    if (0 < iVar7) {
      do {
        iVar6 = 0;
        iVar11 = 0x14;
        do {
          iVar2 = *(int *)(local_218 + local_220 * 4);
          if (*(undefined ***)(iVar11 + -0xc + iVar2) == local_21c) {
            if (param_1 != (int *)0x0) {
              *param_1 = iVar2;
              param_1[1] = iVar6;
            }
            if (((*(uint *)(iVar11 + iVar2) & 0xfffffffc) == 0) && (iVar12 = 0, 0 < iVar7)) {
              do {
                iVar3 = *(int *)(local_218 + iVar12 * 4);
                iVar9 = 0;
                iVar8 = 8;
                do {
                  if ((*(uint *)(iVar8 + 0xc + iVar3) & 0xfffffffc) == 0) {
                    if ((iVar3 == 0) ||
                       ((*(int *)(iVar11 + -0xc + iVar2) ==
                         *(int *)(iVar3 + 8 + (9 >> ((char)iVar9 * '\x02' & 0x1fU) & 3U) * 4) &&
                        (*(int *)(iVar2 + 8 + (9 >> ((char)iVar6 * '\x02' & 0x1fU) & 3U) * 4) ==
                         *(int *)(iVar8 + iVar3))))) {
                      *(int *)(iVar11 + iVar2) = iVar3 + iVar9;
                      if (iVar3 != 0) {
                        *(int *)(iVar3 + 0x14 + iVar9 * 4) = iVar2 + iVar6;
                      }
                      (**(code **)(*param_2 + 0x10))(iVar2,iVar6,iVar3,iVar9);
                      iVar12 = local_214;
                      iVar7 = local_214;
                      break;
                    }
                    iVar7 = local_214;
                  }
                  iVar8 = iVar8 + 4;
                  iVar9 = iVar9 + 1;
                } while (iVar8 < 0x14);
                iVar12 = iVar12 + 1;
              } while (iVar12 < iVar7);
            }
          }
          iVar11 = iVar11 + 4;
          iVar6 = iVar6 + 1;
        } while (iVar11 < 0x20);
        local_220 = local_220 + 1;
      } while (local_220 < iVar7);
    }
    if (local_210 < 0) {
      return;
    }
  }
  local_214 = 0;
  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_218,local_210 * 4);
  return;
}


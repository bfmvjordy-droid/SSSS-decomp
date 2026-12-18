// rea decompile_all
// name: FUN_00b96ae0
// address: 0xb96ae0
// body: available
// range: 0xb96ae0-0xb96b59 inclusive
// range: 0xb96b60-0xb96e83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b96ae0(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *local_24;
  int local_20;
  int *local_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  uint uStack_4;
  
  iVar7 = *(int *)(in_ECX + 0x58) + -1;
  piVar6 = (int *)(in_ECX + 0x54);
  local_20 = in_ECX;
  local_1c = piVar6;
  if (-1 < iVar7) {
    piVar9 = (int *)(*(int *)(in_ECX + 0x54) + 8 + iVar7 * 0xc);
    do {
      piVar9[-1] = 0;
      if (-1 < *piVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar9[-2],*piVar9 * 4);
      }
      piVar9[-2] = 0;
      *piVar9 = -0x80000000;
      iVar7 = iVar7 + -1;
      piVar9 = piVar9 + -3;
    } while (-1 < iVar7);
  }
  *(undefined4 *)(in_ECX + 0x58) = 0;
  piVar9 = *(int **)(local_20 + 0x1c);
  uVar10 = (uint)&local_24 & -(uint)(piVar9 != (int *)0x0);
  while (uVar10 != 0) {
    piVar9[9] = -1;
    piVar9 = (int *)*piVar9;
    uVar10 = (uint)&local_24 & -(uint)(piVar9 != (int *)0x0);
  }
  local_24 = *(int **)(local_20 + 0x1c);
  if (((uint)&local_24 & -(uint)(local_24 != (int *)0x0)) != 0) {
    do {
      piVar9 = local_24;
      if (local_24[9] == -1) {
        iStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0x80000000;
        FUN_009afc20(&PTR_vftable_01b05524,&iStack_c,4);
        *(int **)(iStack_c + uStack_8 * 4) = piVar9;
        uStack_18 = *(undefined4 *)(local_20 + 0x58);
        uStack_8 = uStack_8 + 1;
        if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar6,0xc);
        }
        puVar1 = (undefined4 *)(*piVar6 + piVar6[1] * 0xc);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0x80000000;
        }
        piVar6[1] = piVar6[1] + 1;
        do {
          iVar7 = *(int *)(iStack_c + -4 + uStack_8 * 4);
          uStack_8 = uStack_8 - 1;
          iStack_14 = iVar7;
          if (*(int *)(iVar7 + 0x24) == -1) {
            *(undefined4 *)(iVar7 + 0x24) = uStack_18;
            iVar11 = 0;
            uVar10 = 1;
            puVar8 = (uint *)(iVar7 + 0x14);
            do {
              if (((*(uint *)(iVar7 + 0x2c) & uVar10) == 0) && ((*puVar8 & 0xfffffffc) != 0)) {
                cVar3 = (**(code **)(*param_1 + 4))(iVar7,iVar11);
                if (cVar3 == '\0') {
                  uVar2 = *puVar8;
                  if (uStack_8 == (uStack_4 & 0x3fffffff)) {
                    FUN_009afc20(&PTR_vftable_01b05524,&iStack_c,4);
                  }
                  *(uint *)(iStack_c + uStack_8 * 4) = uVar2 & 0xfffffffc;
                  uStack_8 = uStack_8 + 1;
                  iVar7 = iStack_14;
                }
              }
              iVar11 = iVar11 + 1;
              puVar8 = puVar8 + 1;
              uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
            } while (iVar11 < 3);
            piVar9 = local_24;
            piVar6 = local_1c;
          }
        } while (0 < (int)uStack_8);
        uStack_8 = 0;
        if (-1 < (int)uStack_4) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_c,uStack_4 * 4);
        }
        iStack_c = 0;
        uStack_4 = 0x80000000;
      }
      local_24 = (int *)*piVar9;
    } while (((uint)&local_24 & -(uint)(local_24 != (int *)0x0)) != 0);
  }
  iStack_14 = *(int *)(local_20 + 0x1c);
  iStack_10 = 0;
  if ((((iStack_14 != 0) &&
       (uVar10 = *(uint *)(*(int *)(iStack_14 + 8) + 8),
       uVar2 = *(uint *)(*(int *)(iStack_14 + 0xc) + 8), uVar2 <= uVar10)) && (uVar2 < uVar10)) &&
     ((*(uint *)(iStack_14 + 0x14) & 0xfffffffc) != 0)) {
    FUN_00b44490();
  }
  uVar10 = (uint)&iStack_14 & -(uint)(iStack_14 != 0);
  iVar7 = iStack_14;
  iVar11 = iStack_14;
  do {
    if (uVar10 == 0) {
      return;
    }
    uVar10 = *(uint *)(iVar7 + 0x14 + iStack_10 * 4) & 0xfffffffc;
    iStack_14 = iVar11;
    if (uVar10 != 0) {
      iVar5 = *(int *)(uVar10 + 0x24);
      if ((*(int *)(iVar7 + 0x24) != iVar5) &&
         (((*(uint *)(iVar7 + 0x2c) | *(uint *)(uVar10 + 0x2c)) & 8) == 0)) {
        piVar6 = (int *)(*local_1c + *(int *)(iVar7 + 0x24) * 0xc);
        piVar9 = (int *)(*local_1c + iVar5 * 0xc);
        uVar2 = piVar6[1];
        iVar4 = 0;
        if (0 < (int)uVar2) {
          piVar12 = (int *)*piVar6;
          do {
            if (*piVar12 == iVar5) {
              if (iVar4 != -1) goto LAB_00b96e0a;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar12 = piVar12 + 1;
          } while (iVar4 < (int)uVar2);
          iVar7 = iVar11;
        }
        if (uVar2 == (piVar6[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar6,4);
        }
        *(undefined4 *)(*piVar6 + piVar6[1] * 4) = *(undefined4 *)(uVar10 + 0x24);
        piVar6[1] = piVar6[1] + 1;
        iVar11 = iVar7;
LAB_00b96e0a:
        uVar10 = piVar9[1];
        iVar5 = 0;
        iVar7 = iVar11;
        if (0 < (int)uVar10) {
          piVar6 = (int *)*piVar9;
          do {
            if (*piVar6 == *(int *)(iVar11 + 0x24)) {
              if (iVar5 != -1) goto LAB_00b96e57;
              break;
            }
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < (int)uVar10);
        }
        if (uVar10 == (piVar9[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar9,4);
        }
        *(undefined4 *)(*piVar9 + piVar9[1] * 4) = *(undefined4 *)(iVar11 + 0x24);
        piVar9[1] = piVar9[1] + 1;
      }
    }
LAB_00b96e57:
    if (iVar7 != 0) {
      FUN_00b44490();
      iVar7 = iStack_14;
    }
    uVar10 = (uint)&iStack_14 & -(uint)(iVar7 != 0);
    iVar11 = iStack_14;
  } while( true );
}


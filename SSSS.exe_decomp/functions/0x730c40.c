// rea decompile_all
// name: FUN_00730c40
// address: 0x730c40
// body: available
// range: 0x730c40-0x73110c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x730c6c to EXTERNAL:0x135 MSVCP100.DLL::std::_Xout_of_range (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00730c40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int in_ECX;
  int iVar13;
  int local_8;
  
  iVar1 = FUN_0072e5d0();
  pcVar2 = (char *)FUN_0072e470(iVar1);
  if (*pcVar2 != '\0') {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  FUN_0072ee30();
  piVar3 = (int *)FUN_0072e480(iVar1);
  iVar13 = *piVar3;
  pcVar2 = (char *)FUN_0072e470(iVar13);
  if (*pcVar2 == '\0') {
    piVar4 = (int *)FUN_0072e4a0(iVar1);
    pcVar2 = (char *)FUN_0072e470(*piVar4);
    if (*pcVar2 == '\0') {
      iVar6 = FUN_0072e5d0();
      piVar5 = (int *)FUN_0072e4a0(iVar6);
      local_8 = *piVar5;
      if (iVar6 != iVar1) {
        piVar7 = (int *)FUN_0072e490(iVar13);
        *piVar7 = iVar6;
        piVar7 = (int *)FUN_0072e480(iVar6);
        *piVar7 = *piVar3;
        if (iVar6 == *piVar4) {
          iVar13 = iVar6;
        }
        else {
          piVar3 = (int *)FUN_0072e490(iVar6);
          iVar13 = *piVar3;
          pcVar2 = (char *)FUN_0072e470(local_8);
          if (*pcVar2 == '\0') {
            piVar3 = (int *)FUN_0072e490(local_8);
            *piVar3 = iVar13;
          }
          piVar3 = (int *)FUN_0072e480(iVar13);
          *piVar3 = local_8;
          *piVar5 = *piVar4;
          piVar3 = (int *)FUN_0072e490(*piVar4);
          *piVar3 = iVar6;
        }
        piVar3 = (int *)FUN_0072ec30();
        if (*piVar3 != iVar1) {
          puVar10 = (undefined4 *)FUN_0072e490(iVar1);
          uVar12 = *puVar10;
          piVar3 = (int *)FUN_0072e480(uVar12);
          if (*piVar3 != iVar1) {
            piVar3 = (int *)FUN_0072e4a0(uVar12);
          }
        }
        *piVar3 = iVar6;
        puVar10 = (undefined4 *)FUN_0072e490(iVar1);
        puVar8 = (undefined4 *)FUN_0072e490(iVar6);
        *puVar8 = *puVar10;
        uVar12 = FUN_0072e4f0(iVar1);
        uVar12 = FUN_0072e4f0(iVar6,uVar12);
        FUN_0040bf00(uVar12);
        goto LAB_00730e65;
      }
    }
    else {
      local_8 = iVar13;
    }
  }
  else {
    piVar3 = (int *)FUN_0072e4a0(iVar1);
    local_8 = *piVar3;
  }
  piVar3 = (int *)FUN_0072e490(iVar1);
  iVar13 = *piVar3;
  pcVar2 = (char *)FUN_0072e470(local_8);
  if (*pcVar2 == '\0') {
    piVar3 = (int *)FUN_0072e490(local_8);
    *piVar3 = iVar13;
  }
  piVar3 = (int *)FUN_0072ec30();
  if ((*piVar3 != iVar1) && (piVar3 = (int *)FUN_0072e480(iVar13), *piVar3 != iVar1)) {
    piVar3 = (int *)FUN_0072e4a0(iVar13);
  }
  *piVar3 = local_8;
  piVar3 = (int *)FUN_0072ec10();
  if (*piVar3 == iVar1) {
    if (*pcVar2 == '\0') {
      iVar6 = FUN_0072e580(local_8);
    }
    else {
      iVar6 = iVar13;
    }
    *piVar3 = iVar6;
  }
  piVar3 = (int *)FUN_0072ec20();
  if (*piVar3 == iVar1) {
    if (*pcVar2 == '\0') {
      iVar6 = FUN_0072e540(local_8);
      *piVar3 = iVar6;
    }
    else {
      *piVar3 = iVar13;
    }
  }
LAB_00730e65:
  pcVar2 = (char *)FUN_0072e4f0(iVar1);
  if (*pcVar2 == '\x01') {
    piVar3 = (int *)FUN_0072ec30();
    if (local_8 != *piVar3) {
      do {
        iVar6 = iVar13;
        pcVar2 = (char *)FUN_0072e4f0(local_8);
        if (*pcVar2 != '\x01') break;
        piVar3 = (int *)FUN_0072e480(iVar6);
        if (local_8 == *piVar3) {
          piVar3 = (int *)FUN_0072e4a0(iVar6);
          iVar13 = *piVar3;
          pcVar2 = (char *)FUN_0072e4f0(iVar13);
          if (*pcVar2 == '\0') {
            *pcVar2 = '\x01';
            puVar9 = (undefined1 *)FUN_0072e4f0(iVar6);
            *puVar9 = 0;
            FUN_0072ec90(iVar6);
            iVar13 = *piVar3;
          }
          pcVar2 = (char *)FUN_0072e470(iVar13);
          if (*pcVar2 == '\0') {
            puVar10 = (undefined4 *)FUN_0072e480(iVar13);
            pcVar2 = (char *)FUN_0072e4f0(*puVar10);
            if (*pcVar2 == '\x01') {
              puVar10 = (undefined4 *)FUN_0072e4a0(iVar13);
              pcVar2 = (char *)FUN_0072e4f0(*puVar10);
              if (*pcVar2 == '\x01') goto LAB_00731002;
            }
            puVar10 = (undefined4 *)FUN_0072e4a0(iVar13);
            pcVar2 = (char *)FUN_0072e4f0(*puVar10);
            if (*pcVar2 == '\x01') {
              puVar10 = (undefined4 *)FUN_0072e480(iVar13);
              puVar9 = (undefined1 *)FUN_0072e4f0(*puVar10);
              *puVar9 = 1;
              puVar9 = (undefined1 *)FUN_0072e4f0(iVar13);
              *puVar9 = 0;
              FUN_0072ed50(iVar13);
              piVar3 = (int *)FUN_0072e4a0(iVar6);
              iVar13 = *piVar3;
            }
            puVar9 = (undefined1 *)FUN_0072e4f0(iVar6);
            puVar11 = (undefined1 *)FUN_0072e4f0(iVar13);
            *puVar11 = *puVar9;
            *puVar9 = 1;
            puVar10 = (undefined4 *)FUN_0072e4a0(iVar13);
            puVar9 = (undefined1 *)FUN_0072e4f0(*puVar10);
            *puVar9 = 1;
            FUN_0072ec90(iVar6);
            goto LAB_007310af;
          }
        }
        else {
          iVar13 = *piVar3;
          pcVar2 = (char *)FUN_0072e4f0(iVar13);
          if (*pcVar2 == '\0') {
            *pcVar2 = '\x01';
            puVar9 = (undefined1 *)FUN_0072e4f0(iVar6);
            *puVar9 = 0;
            FUN_0072ed50(iVar6);
            iVar13 = *piVar3;
          }
          pcVar2 = (char *)FUN_0072e470(iVar13);
          if (*pcVar2 == '\0') {
            puVar10 = (undefined4 *)FUN_0072e4a0(iVar13);
            pcVar2 = (char *)FUN_0072e4f0(*puVar10);
            if (*pcVar2 == '\x01') {
              puVar10 = (undefined4 *)FUN_0072e480(iVar13);
              pcVar2 = (char *)FUN_0072e4f0(*puVar10);
              if (*pcVar2 == '\x01') {
LAB_00731002:
                puVar9 = (undefined1 *)FUN_0072e4f0(iVar13);
                *puVar9 = 0;
                goto LAB_0073100e;
              }
            }
            puVar10 = (undefined4 *)FUN_0072e480(iVar13);
            pcVar2 = (char *)FUN_0072e4f0(*puVar10);
            if (*pcVar2 == '\x01') {
              puVar10 = (undefined4 *)FUN_0072e4a0(iVar13);
              puVar9 = (undefined1 *)FUN_0072e4f0(*puVar10);
              *puVar9 = 1;
              puVar9 = (undefined1 *)FUN_0072e4f0(iVar13);
              *puVar9 = 0;
              FUN_0072ec90(iVar13);
              piVar3 = (int *)FUN_0072e480(iVar6);
              iVar13 = *piVar3;
            }
            puVar9 = (undefined1 *)FUN_0072e4f0(iVar6);
            puVar11 = (undefined1 *)FUN_0072e4f0(iVar13);
            *puVar11 = *puVar9;
            *puVar9 = 1;
            puVar10 = (undefined4 *)FUN_0072e480(iVar13);
            puVar9 = (undefined1 *)FUN_0072e4f0(*puVar10);
            *puVar9 = 1;
            FUN_0072ed50(iVar6);
LAB_007310af:
            break;
          }
        }
LAB_0073100e:
        piVar3 = (int *)FUN_0072e490(iVar6);
        iVar13 = *piVar3;
        piVar3 = (int *)FUN_0072ec30();
        local_8 = iVar6;
      } while (iVar6 != *piVar3);
    }
    puVar9 = (undefined1 *)FUN_0072e4f0(local_8);
    *puVar9 = 1;
  }
  uVar12 = FUN_0072e4b0(iVar1);
  uVar12 = FUN_0072e690(uVar12);
  FUN_00730530(in_ECX + 0xd,uVar12);
  FUN_0072e4d0(iVar1,1);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  FUN_0072f640(param_2,in_ECX);
  return param_1;
}


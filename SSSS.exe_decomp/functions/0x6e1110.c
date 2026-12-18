// rea decompile_all
// name: FUN_006e1110
// address: 0x6e1110
// body: available
// range: 0x6e1110-0x6e1c0a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e1110(void)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_54 [44];
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  int local_8;
  
  FUN_00607c90();
  local_10 = FUN_00518cc0(0);
  local_14 = FUN_00518cc0(1);
  iVar7 = FUN_006e0f40();
  if (iVar7 == 0) {
    iVar8 = FUN_006dcbc0();
    local_1c = iVar8;
    iVar9 = FUN_006dcbe0();
    local_18 = iVar9;
    FUN_006dcb00(0,1,(float)local_1c);
    FUN_006dcb00(1,2,(float)local_18);
    local_1c = iVar9 + iVar8;
    uVar4 = FUN_005b0660();
    FUN_006dcae0(uVar4);
  }
  else {
    iVar8 = FUN_006dcbb0();
    local_1c = iVar8;
    iVar9 = FUN_006dcbd0();
    local_18 = iVar9;
    FUN_006dcb00(0,1,(float)local_1c);
    FUN_006dcb00(1,2,(float)local_18);
    local_1c = iVar9 + iVar8;
    uVar4 = FUN_005b0660();
    FUN_006dcae0(uVar4);
  }
  FUN_006dcaf0(iVar7 == 0);
  uVar14 = 10;
  FUN_00506da0(10);
  iVar7 = FUN_00506c10(uVar14);
  if (iVar7 != 0) {
    iVar8 = FUN_00520d00(iVar7,3);
    local_28 = FUN_00520d00(iVar7,4);
    local_24 = FUN_00520d00(iVar7,5);
    local_20 = FUN_00520d00(iVar7,6);
    iVar7 = FUN_00520d00(iVar7,7);
    if ((iVar7 == 0) || (iVar9 = FUN_005b0790(), iVar9 != 0)) {
      if ((iVar8 != 0) && (*(int *)(iVar8 + 0xc) <= local_1c)) {
        FUN_006dcad0(0);
        FUN_006dcb00(2,9,*(undefined4 *)(iVar8 + 8));
        FUN_005f0d80(0x42);
        FUN_005f0d80(0x43);
LAB_006e1297:
        FUN_005f0d80(0x44);
        FUN_005f0d80(0x45);
        goto LAB_006e137b;
      }
      if ((local_28 != 0) && (*(int *)(local_28 + 0xc) <= local_1c)) {
        FUN_006dcad0(1);
        FUN_006dcb00(2,9,*(undefined4 *)(local_28 + 8));
        FUN_005f0d80(0x43);
        FUN_005f0d80(0x44);
        FUN_005f0d80(0x45);
        goto LAB_006e137b;
      }
      if ((local_24 != 0) && (*(int *)(local_24 + 0xc) <= local_1c)) {
        FUN_006dcad0(2);
        FUN_006dcb00(2,9,*(undefined4 *)(local_24 + 8));
        goto LAB_006e1297;
      }
      if ((local_20 != 0) && (*(int *)(local_20 + 0xc) <= local_1c)) {
        FUN_006dcad0(3);
        FUN_006dcb00(2,9,*(undefined4 *)(local_20 + 8));
        FUN_005f0d80(0x45);
        goto LAB_006e137b;
      }
      if (iVar7 != 0) goto LAB_006e1360;
    }
    else {
LAB_006e1360:
      FUN_006dcad0(4);
      FUN_006dcb00(2,9,*(undefined4 *)(iVar7 + 8));
LAB_006e137b:
      FUN_005f0d80(0x46);
    }
    iVar7 = FUN_0054c080();
    if (iVar7 == 5) {
LAB_006e13a4:
      uVar14 = FUN_005b0780();
      FUN_006dc6c0(uVar14);
    }
    else {
      iVar7 = FUN_005b0780();
      iVar8 = FUN_0054c080();
      if (iVar7 < iVar8) goto LAB_006e13a4;
    }
    iVar7 = FUN_00601ad0();
    if ((iVar7 == 3) && (iVar7 = FUN_005b0780(), iVar7 == 0)) {
      iVar7 = FUN_006dc700();
      iVar8 = FUN_005b06a0();
      if (iVar7 < iVar8) {
        FUN_006dc710();
      }
    }
  }
  iVar7 = FUN_00601ad0();
  if (iVar7 == 3) {
    iVar8 = 0;
    iVar7 = 0;
    local_18 = 0;
    do {
      uVar14 = FUN_005b0700(iVar8);
      iVar9 = FUN_005b0710(uVar14);
      if (iVar9 != 0) {
        FUN_00724ee0();
        piVar10 = (int *)FUN_006020b0(iVar8);
        if (piVar10 != (int *)0x0) {
          if (*piVar10 == 1) {
            iVar7 = iVar7 + piVar10[1];
          }
          else if (*piVar10 == 2) {
            local_18 = local_18 + piVar10[1];
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 4);
    local_28 = iVar7;
    FUN_006dcb00(3,5,(float)iVar7);
    local_28 = FUN_00602070();
    fVar1 = (float)local_28;
    if (local_28 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_006dcb00(4,6,fVar1);
    FUN_006dcb00(5,7,(float)local_18);
    local_28 = FUN_005c0080();
    FUN_006dcb00(6,8,(float)local_28);
    iVar7 = FUN_006e0f40();
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar8 = FUN_005c0080();
      iVar7 = FUN_00602070();
      iVar7 = iVar7 + iVar8 + local_18;
    }
    FUN_006dc740(iVar7);
  }
  iVar7 = FUN_00601c90();
  if (iVar7 == 0) {
    return;
  }
  if ('\x01' < *(char *)(local_8 + 0x3448)) {
    return;
  }
  iVar7 = 0;
  local_c = 0.0;
  FUN_00677f30();
  local_18 = FUN_00677230();
  if ((local_18 != 0) && (local_28 = FUN_00667e30(), local_28 != 0)) {
    if ((*(char *)(local_8 + 0x3448) == '\0') &&
       (iVar8 = FUN_00668500(*(undefined4 *)(local_28 + 0x10),local_54), iVar8 == 1)) {
      iVar8 = FUN_00601ad0();
      if (iVar8 == 0xb) {
        iVar7 = FUN_0066a0a0();
      }
      else if (iVar8 == 0xc) {
        iVar7 = FUN_0066a0e0();
        local_c = (float)FUN_006dcb50();
        goto LAB_006e15cb;
      }
      local_c = (float)FUN_006dcb50();
    }
    else if ((*(char *)(local_8 + 0x3448) == '\x01') &&
            (iVar8 = FUN_00668500(*(undefined4 *)(local_28 + 0x14),local_54), iVar8 == 1)) {
      iVar7 = FUN_006dcb50();
      iVar8 = FUN_00601ad0();
      if (iVar8 == 0xb) {
        local_c = (float)FUN_0066a0a0();
      }
      else if (iVar8 == 0xc) {
        local_c = (float)FUN_0066a0e0();
      }
    }
  }
LAB_006e15cb:
  uVar14 = 0xc;
  FUN_00506da0(0xc);
  uVar14 = FUN_00506c10(uVar14);
  uVar15 = 0xd;
  FUN_00506da0(0xd);
  local_28 = FUN_00506c10(uVar15);
  uVar15 = 0xe;
  FUN_00506da0(0xe);
  local_1c = FUN_00506c10(uVar15);
  piVar10 = (int *)FUN_0053d460(uVar14,iVar7,iVar7 >> 0x1f);
  piVar11 = (int *)FUN_0053d460(uVar14,local_c,(int)local_c >> 0x1f);
  iVar7 = 0;
  if (*(char *)(local_8 + 0x3448) == '\0') {
    cVar5 = FUN_005b0660();
    if (cVar5 == '\0') {
      iVar7 = *piVar10 - *piVar11;
    }
    else {
LAB_006e1653:
      iVar7 = *piVar11 - *piVar10;
    }
  }
  else {
    if (*(char *)(local_8 + 0x3448) != '\x01') goto LAB_006e165d;
    cVar5 = FUN_005b0660();
    if (cVar5 == '\0') goto LAB_006e1653;
    iVar7 = *piVar10 - *piVar11;
  }
  if (iVar7 < 0) {
    iVar7 = 0;
  }
LAB_006e165d:
  iVar7 = FUN_0053d2c0(local_28,iVar7);
  cVar5 = *(char *)(local_8 + 0x3448);
  local_20 = 0;
  if ((cVar5 == '\0') && (cVar6 = FUN_005b0660(), cVar6 != '\0')) {
    local_28 = *(int *)(iVar7 + 4);
    local_20 = 1;
    local_24 = local_28;
  }
  else if ((cVar5 == '\x01') && (cVar5 = FUN_005b0660(), cVar5 != '\0')) {
    local_28 = *(int *)(iVar7 + 4);
    local_20 = 1;
    local_24 = local_28;
  }
  else {
    local_28 = *(int *)(iVar7 + 8);
    local_24 = -local_28;
  }
  local_c = 0.0;
  iVar7 = 0;
  do {
    cVar5 = *(char *)(local_8 + 0x3448);
    if ((cVar5 == '\0') && (cVar6 = FUN_005b0660(), cVar6 != '\0')) {
      iVar8 = FUN_005b0810(iVar7);
      if (iVar8 != 0) {
        pfVar12 = (float *)FUN_0053d1f0(local_1c,iVar7);
        fVar1 = *pfVar12;
        goto LAB_006e1763;
      }
    }
    else if ((cVar5 == '\x01') && (cVar6 = FUN_005b0660(), cVar6 != '\0')) {
      iVar8 = FUN_005b0820(iVar7);
      if (iVar8 != 0) {
        pfVar12 = (float *)FUN_0053d1f0(local_1c,iVar7);
        fVar1 = *pfVar12;
        goto LAB_006e1763;
      }
    }
    else {
      if (cVar5 == '\0') {
        iVar8 = FUN_005b0810(iVar7);
      }
      else {
        if (cVar5 != '\x01') goto LAB_006e176c;
        iVar8 = FUN_005b0820(iVar7);
      }
      if (iVar8 != 0) {
        iVar8 = FUN_0053d1f0(local_1c,iVar7);
        fVar1 = *(float *)(iVar8 + 4);
LAB_006e1763:
        local_c = fVar1 + local_c;
      }
    }
LAB_006e176c:
    iVar7 = iVar7 + 1;
    if (0x1a < iVar7) {
      iVar7 = FUN_00601ad0();
      if (iVar7 - 0xbU < 2) {
        if (local_20 == 1) {
          fVar1 = 2.0;
        }
        else {
          fVar1 = 0.5;
        }
        if (fVar1 < local_c) {
          local_c = fVar1;
        }
        FUN_006dcb00(3,3,(float)(int)local_24);
        FUN_006dcb00(4,4,(float)local_28 * local_c);
      }
      FUN_00607c90();
      iVar7 = FUN_006036d0();
      iVar8 = 0;
      local_24 = 0;
      local_28 = 1;
      local_c = (float)iVar7;
      local_20 = FUN_005b07e0();
      if (0 < local_20) {
        do {
          iVar9 = FUN_005b07b0(iVar8);
          if (iVar9 == 3) {
            local_24 = FUN_005b07c0(iVar8);
          }
          else if (iVar9 == 4) {
            local_28 = FUN_005b07c0(iVar8);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < local_20);
      }
      uVar14 = FUN_00e6bbf0();
      if (iVar7 != 0) {
        uVar15 = FUN_00601ad0();
        iVar7 = local_8;
        switch(uVar15) {
        case 9:
          if ((*(char *)(local_8 + 0x3448) == '\0') && (cVar5 = FUN_005b0660(), cVar5 != '\0')) {
            FUN_006699a0();
            if (local_18 != 0) {
              FUN_006682b0();
              uVar14 = FUN_00667b90();
              uVar14 = FUN_00668360(uVar14);
              FUN_00669a00(uVar14);
            }
          }
          else if ((*(char *)(iVar7 + 0x3448) == '\x01') && (cVar5 = FUN_005b0660(), cVar5 != '\0'))
          {
            FUN_006699a0();
            if (local_18 != 0) {
              FUN_006682b0();
              uVar14 = FUN_00667b90();
              uVar14 = FUN_00668360(uVar14);
              FUN_00669a00(uVar14);
            }
          }
          else {
            FUN_006699d0();
            if (local_18 != 0) {
              FUN_00668280();
              FUN_006682f0();
            }
          }
          break;
        case 10:
          if ((*(char *)(local_8 + 0x3448) == '\0') && (cVar5 = FUN_005b0660(), cVar5 != '\0')) {
            FUN_00669a30();
            if (local_18 != 0) {
              FUN_006682b0();
              uVar14 = FUN_00667b90();
              uVar14 = FUN_00668360(uVar14);
              FUN_00669a90(uVar14);
            }
          }
          else if ((*(char *)(iVar7 + 0x3448) == '\x01') && (cVar5 = FUN_005b0660(), cVar5 != '\0'))
          {
            FUN_00669a30();
            if (local_18 != 0) {
              FUN_006682b0();
              uVar14 = FUN_00667b90();
              uVar14 = FUN_00668360(uVar14);
              FUN_00669a90(uVar14);
            }
          }
          else {
            FUN_00669a60();
            if (local_18 != 0) {
              FUN_00668280();
              FUN_006682f0();
            }
          }
          break;
        case 0xb:
          if ((*(char *)(local_8 + 0x3448) == '\0') && (cVar5 = FUN_005b0660(), cVar5 != '\0')) {
            FUN_00669ac0();
            FUN_00669bb0(uVar14);
          }
          else if ((*(char *)(iVar7 + 0x3448) == '\x01') && (cVar5 = FUN_005b0660(), cVar5 != '\0'))
          {
            FUN_00669ac0();
            FUN_00669bb0(uVar14);
          }
          else {
            FUN_00669af0();
            FUN_00669bb0(uVar14);
          }
          break;
        case 0xc:
          if ((*(char *)(local_8 + 0x3448) == '\0') && (cVar5 = FUN_005b0660(), cVar5 != '\0')) {
            FUN_00669c00();
          }
          else if ((*(char *)(iVar7 + 0x3448) == '\x01') && (cVar5 = FUN_005b0660(), cVar5 != '\0'))
          {
            FUN_00669c00();
          }
          else {
            FUN_00669c30();
          }
          FUN_00669cf0(uVar14);
        }
        FUN_00607c90();
        local_1c = FUN_00601ad0();
        if ((10 < local_1c) && (local_1c < 0xd)) {
          *(undefined4 *)(local_8 + 0x3458) = 0;
          if (local_1c == 0xb) {
            iVar7 = FUN_0066a090();
          }
          else {
            iVar7 = FUN_0066a0d0();
          }
          uVar14 = 0xb;
          FUN_00506da0(0xb);
          iVar8 = FUN_00506c10(uVar14);
          local_24 = FUN_0053d3c0(iVar8);
          if ((iVar8 != 0) && (iVar8 = FUN_0053d390(iVar8,iVar7), iVar8 != 0)) {
            if (local_1c == 0xb) {
              iVar9 = FUN_0066a070();
              local_28 = FUN_0066a080();
            }
            else {
              iVar9 = FUN_0066a0b0();
              local_28 = FUN_0066a0c0();
            }
            iVar13 = (10 - local_28) - iVar9;
            if ((iVar7 + 1U < local_24) && (*(int *)(iVar8 + 8) <= iVar9)) {
              *(undefined4 *)(local_8 + 0x3458) = 1;
              if (local_1c == 0xb) {
                FUN_00669b20();
                return;
              }
              FUN_00669c60();
              return;
            }
            if ((iVar7 != 0) && (*(int *)(iVar8 + 0xc) <= local_28)) {
              *(undefined4 *)(local_8 + 0x3458) = 2;
              if (local_1c == 0xb) {
                FUN_00669b70();
                return;
              }
              FUN_00669cb0();
              return;
            }
            bVar2 = false;
            bVar3 = false;
            if ((*(int *)(iVar8 + 8) < 1) || (iVar9 + iVar13 < *(int *)(iVar8 + 8))) {
              bVar2 = true;
            }
            if ((*(int *)(iVar8 + 0xc) < 1) || (iVar13 + local_28 < *(int *)(iVar8 + 0xc))) {
              bVar3 = true;
            }
            if ((bVar2) && (bVar3)) {
              *(undefined4 *)(local_8 + 0x3458) = 3;
              if (local_1c == 0xb) {
                FUN_00669b50();
                return;
              }
              FUN_00669c90();
            }
          }
        }
      }
      return;
    }
  } while( true );
}


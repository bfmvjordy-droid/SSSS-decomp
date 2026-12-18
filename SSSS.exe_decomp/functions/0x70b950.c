// rea decompile_all
// name: FUN_0070b950
// address: 0x70b950
// body: available
// range: 0x707230-0x707259 inclusive
// range: 0x707260-0x70781d inclusive
// range: 0x70af50-0x70b918 inclusive
// range: 0x70b950-0x70b9e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x70b987 to 0x709360 FUN_00709360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b98f to 0x709590 FUN_00709590 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b99f to 0x709950 FUN_00709950 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b9a7 to 0x707880 FUN_00707880 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b9af to 0x709ae0 FUN_00709ae0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b9b7 to 0x709ff0 FUN_00709ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b9bf to 0x70a810 FUN_0070a810 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b9c7 to 0x70a5a0 FUN_0070a5a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b9cf to 0x70ac30 FUN_0070ac30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70b9d7 to 0x708290 FUN_00708290 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, loca
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070b950(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  DWORD DVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined *puVar11;
  undefined4 uVar12;
  int in_ECX;
  undefined4 unaff_ESI;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  CHAR local_260 [256];
  char local_160 [208];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  int local_60 [4];
  int local_50;
  float local_4c;
  int local_40 [4];
  int local_30;
  int *local_2c;
  uint local_28;
  float *local_24;
  uint local_20;
  float local_1c;
  int *local_18;
  uint local_14;
  uint local_c;
  float local_8;
  
  uVar12 = FUN_007060b0();
  *(undefined4 *)(in_ECX + 0x200) = uVar12;
  fVar13 = (float10)FUN_00503f80();
  *(float *)(in_ECX + 0x334) = (float)(fVar13 + (float10)*(float *)(in_ECX + 0x334));
  uVar12 = FUN_00706070();
  switch(uVar12) {
  case 0:
    FUN_00709360();
    return;
  case 1:
    FUN_00709590();
    return;
  case 2:
    local_28 = 0;
    local_2c = (int *)0x0;
    local_18 = (int *)0x0;
    do {
      piVar5 = local_18;
      piStack_74 = local_18;
      piStack_78 = (int *)0x707269;
      FUN_005ee3d0();
      piStack_78 = (int *)0x707270;
      local_30 = FUN_005edbb0();
      if (piVar5 == (int *)0x0) {
        local_20 = *(uint *)(in_ECX + 0x200);
        piStack_74 = (int *)0x707287;
        uVar12 = FUN_00706090();
        local_1c = *(float *)(in_ECX + 0x1e0);
        local_14 = *(undefined4 *)(in_ECX + 0x1c4);
        local_24 = (float *)(in_ECX + 0x350);
        uVar3 = *(uint *)(in_ECX + 0x1fc);
      }
      else {
        piStack_74 = (int *)0x1;
        piStack_78 = (int *)0x7072be;
        local_20 = FUN_007060b0();
        uVar12 = *(undefined4 *)(in_ECX + 0x1fc);
        piStack_74 = (int *)0x7072ce;
        uVar3 = FUN_00706090();
        local_14 = *(undefined4 *)(in_ECX + 0x1c8);
        local_1c = *(float *)(in_ECX + 0x1e4);
        local_24 = (float *)(in_ECX + 0x354);
        if ((local_18 == (int *)0x1) && (local_30 == 0)) {
          local_2c = local_18;
        }
      }
      switch(uVar12) {
      case 0:
        uVar12 = 1;
        if (local_18 == (int *)0x1) {
          piStack_74 = (int *)0x707325;
          iVar4 = FUN_00599440();
          if (iVar4 != 0) {
            uVar12 = 0xf;
          }
        }
        break;
      case 1:
        if (local_20 == 0x10) {
          piStack_74 = (int *)0x707347;
          FUN_0059a7f0();
          piStack_74 = (int *)0x70734f;
          iVar4 = FUN_00598ef0();
          if (iVar4 == 0) {
            piStack_74 = (int *)0x707378;
            FUN_00706050();
            piStack_74 = (int *)0x707380;
            iVar4 = FUN_006afeb0();
            if (iVar4 == 0) {
              piStack_74 = (int *)0x0;
              piStack_78 = local_18;
              uStack_7c = 0x7073a9;
              FUN_00506550();
            }
            else {
              piStack_74 = (int *)0x3;
              piStack_78 = local_18;
              uStack_7c = 0x70738f;
              FUN_00506550();
              *local_24 = 0.0;
            }
          }
          else if (iVar4 == 1) {
            uVar12 = 2;
          }
          else if (iVar4 == 2) {
            uVar12 = 7;
          }
        }
        else if (local_20 == 0x20) {
          if (local_18 == (int *)0x0) {
            local_28 = 1;
          }
        }
        else if (local_20 == 0x200) {
          piStack_74 = (int *)0x7073d9;
          FUN_0059b7f0();
        }
        else if (local_20 == 0x100) {
          piStack_74 = (int *)0x7073ed;
          FUN_0059b820();
        }
        else if ((local_20 & 2) == 0) {
          if ((local_20 & 1) != 0) {
            piStack_74 = (int *)0x707413;
            FUN_0059a7d0();
          }
        }
        else {
          piStack_74 = (int *)0x7073fe;
          FUN_0059a7b0();
        }
        break;
      case 2:
        piStack_74 = (int *)0x3;
        piStack_78 = (int *)&DAT_011b0878;
        uStack_7c = 0x707426;
        FUN_007061b0();
        piStack_78 = *(int **)(in_ECX + 0x19c);
        piStack_74 = (int *)0x1;
        uStack_7c = 2;
        puStack_80 = &DAT_01af5424;
        uStack_84 = DAT_01af5414;
        uStack_88 = 0x707445;
        FUN_005d84b0();
        piStack_74 = local_40;
        piStack_78 = (int *)0x707451;
        FUN_006afec0();
        piStack_78 = local_40;
        piStack_74 = (int *)(uint)(local_18 == (int *)0x1);
        uStack_7c = 0x707466;
        FUN_00706dc0();
        uVar12 = 3;
        break;
      case 3:
        piStack_74 = (int *)0x707478;
        cVar2 = FUN_00509f80();
        if (cVar2 != '\0') {
          uVar12 = 4;
        }
        break;
      case 4:
        if (local_20 == 0x10) {
          piStack_74 = (int *)0x70749c;
          FUN_005d66f0();
          piStack_74 = (int *)0x7074a3;
          iVar4 = FUN_005d6790();
          piVar5 = local_18;
          if (iVar4 == 0) {
            piStack_74 = *(int **)(in_ECX + 0x244 + (int)local_18 * 0x48);
            piStack_78 = (int *)0x7074bd;
            FUN_0059b7c0();
            piStack_74 = *(int **)(in_ECX + ((int)piVar5 * 9 + 0x48) * 8);
            piStack_78 = (int *)0x7074cd;
            FUN_005993d0();
          }
          uVar12 = 5;
        }
        else {
          if (local_20 == 0x20) {
            uVar12 = 5;
            goto LAB_007075eb;
          }
          if ((local_20 & 2) == 0) {
            if ((local_20 & 1) != 0) {
              piStack_74 = (int *)0x1;
              piStack_78 = (int *)0x707509;
              FUN_005d7cc0();
            }
          }
          else {
            piStack_74 = (int *)0x1;
            piStack_78 = (int *)0x7074f2;
            FUN_005d7c80();
          }
        }
        break;
      case 5:
        piStack_74 = (int *)0x707516;
        iVar4 = FUN_00547d00();
        if (iVar4 != 0) {
          piStack_74 = (int *)0x707526;
          FUN_005d79b0();
          uVar12 = 6;
        }
        break;
      case 6:
        piStack_74 = (int *)0x707538;
        cVar2 = FUN_00509f80();
        if (cVar2 != '\0') {
          piStack_74 = (int *)0x3;
          piStack_78 = (int *)&DAT_011b0878;
          uStack_7c = 0x70754e;
          FUN_007061b0();
          piStack_74 = (int *)0x0;
          piStack_78 = (int *)0x0;
          uStack_7c = 0x30;
          puStack_80 = (undefined *)0x70755f;
          FUN_0056a980();
          piStack_78 = *(int **)(in_ECX + 0x1a8);
          piStack_74 = (int *)0x1;
          uStack_7c = 0x35;
          puStack_80 = (undefined *)0x20;
          uStack_84 = 0x707577;
          FUN_0056aeb0();
          uVar12 = 1;
        }
        break;
      case 7:
        if (uVar3 < 0xe) {
          piStack_74 = (int *)0x1;
          piStack_78 = (int *)0x1;
          uStack_7c = 1;
          puStack_80 = (undefined *)0x0;
          uStack_84 = DAT_01af5608;
          uStack_88 = 0x70759a;
          FUN_005d4550();
          piStack_74 = &local_50;
          piStack_78 = (int *)0x7075a6;
          FUN_006afec0();
          piStack_78 = &local_50;
          piStack_74 = (int *)(uint)(local_18 == (int *)0x1);
          uStack_7c = 0x7075bb;
          FUN_00706dc0();
        }
        uVar12 = 8;
        break;
      case 8:
        piStack_74 = (int *)0x7075ca;
        iVar4 = FUN_00547cc0();
        if (iVar4 != 0) {
          uVar12 = 9;
        }
        break;
      case 9:
        if (local_20 == 0x20) {
          uVar12 = 10;
LAB_007075eb:
          piStack_74 = (int *)0x7075f0;
          FUN_007e1f90();
          piStack_74 = (int *)0x0;
          piStack_78 = (int *)0x0;
          uStack_7c = 0;
          puStack_80 = (undefined *)0x0;
          uStack_84 = 0;
          uStack_88 = 1;
          uStack_8c = 0;
          uStack_90 = 0x707603;
          FUN_007e3510();
        }
        break;
      case 10:
        piStack_74 = (int *)0x707610;
        FUN_005d3f40();
        uVar12 = 0xb;
        break;
      case 0xb:
      case 0xd:
        piStack_74 = (int *)0x70761c;
        iVar4 = FUN_00547cc0();
        if (iVar4 != 0) {
          uVar12 = 1;
        }
        break;
      case 0xc:
        piStack_74 = (int *)0x70762c;
        FUN_005d3f40();
        piStack_74 = (int *)0x0;
        piStack_78 = (int *)0x707636;
        FUN_00599410();
        uVar12 = 0xd;
        break;
      case 0xe:
        piStack_74 = (int *)0x1;
        piStack_78 = (int *)0x1;
        uStack_7c = 1;
        puStack_80 = (undefined *)0x0;
        uStack_84 = 0x69;
        uStack_88 = 0x70764c;
        FUN_005d4550();
        piStack_74 = local_60;
        piStack_78 = (int *)0x707658;
        FUN_006afec0();
        piStack_74 = (int *)0x1;
        piStack_78 = local_60;
        uStack_7c = 0x707665;
        FUN_00706dc0();
        uVar12 = 0xf;
        break;
      case 0xf:
        piStack_74 = (int *)0x707671;
        iVar4 = FUN_00547cc0();
        if (iVar4 != 0) {
          uVar12 = 0x10;
        }
        break;
      case 0x10:
        if (((uVar3 < 7) || (9 < uVar3)) && (local_20 == 0x40)) {
          uVar12 = 0xc;
        }
      }
      piStack_74 = (int *)0x707696;
      fVar13 = (float10)FUN_00503f80();
      fVar1 = *local_24;
      *local_24 = (float)(fVar13 + (float10)fVar1);
      if ((float10)_DAT_01af560c <= fVar13 + (float10)fVar1) {
        piStack_74 = (int *)0x0;
        piStack_78 = local_18;
        uStack_7c = 0x7076b5;
        FUN_00506550();
      }
      if (local_18 == (int *)0x0) {
        piStack_78 = (int *)0x7076c6;
        piStack_74 = (int *)uVar12;
        FUN_00706080();
      }
      else {
        *(undefined4 *)(in_ECX + 0x1fc) = uVar12;
      }
      local_18 = (int *)((int)local_18 + 1);
      if ((int *)0x1 < local_18) {
        if (local_28 != 0) {
          if (*(int *)(in_ECX + 0x1fc) == 9) {
            piStack_74 = (int *)0x7076fc;
            DAT_01fe4b44 = FUN_006afea0();
            piStack_74 = (int *)0x70770c;
            DAT_01fe4b40 = FUN_006afeb0();
          }
          piStack_74 = (int *)0x707716;
          FUN_007e1f90();
          piStack_74 = (int *)0x0;
          piStack_78 = (int *)0x0;
          uStack_7c = 0;
          puStack_80 = (undefined *)0x0;
          uStack_84 = 0;
          uStack_88 = 1;
          uStack_8c = 0;
          uStack_90 = 0x707729;
          FUN_007e3510();
          piStack_74 = (int *)0x707739;
          iVar4 = FUN_006aff10();
          if (iVar4 != 0) {
            piStack_74 = (int *)0x707744;
            FUN_005d3f40();
          }
          piStack_74 = (int *)0x707751;
          iVar4 = FUN_006aff10();
          if (iVar4 != 0) {
            piStack_74 = (int *)0x70775c;
            FUN_005d3f40();
          }
          piStack_74 = (int *)0x5;
          piStack_78 = (int *)0x707765;
          FUN_005ed1c0();
          return;
        }
        piStack_74 = (int *)0x707775;
        iVar4 = FUN_00706090();
        if ((iVar4 != 9) || ((*(int *)(in_ECX + 0x1fc) != 9 && (*(int *)(in_ECX + 0x1fc) != 0x10))))
        {
          piStack_74 = (int *)0x707791;
          iVar4 = FUN_00706090();
          if (iVar4 != 9) {
            return;
          }
          if (local_2c == (int *)0x0) {
            return;
          }
        }
        piStack_74 = (int *)0x7077a9;
        iVar4 = FUN_006aff10();
        if (iVar4 != 0) {
          piStack_74 = (int *)0x7077b4;
          FUN_005d3f40();
        }
        piStack_74 = (int *)0x7077c1;
        iVar4 = FUN_006aff10();
        if (iVar4 != 0) {
          piStack_74 = (int *)0x7077cc;
          FUN_005d3f40();
        }
        piStack_74 = (int *)0x5;
        piStack_78 = (int *)0x7077d5;
        FUN_005ed1c0();
        piStack_74 = (int *)0x7077e0;
        DAT_01fe4afc = FUN_006afea0();
        piStack_74 = (int *)0x7077f0;
        DAT_01fe4af8 = FUN_006afeb0();
        piStack_74 = (int *)0x707800;
        DAT_01fe4b44 = FUN_006afea0();
        piStack_74 = (int *)0x707810;
        DAT_01fe4b40 = FUN_006afeb0();
        return;
      }
    } while( true );
  case 3:
    FUN_00709ae0();
    return;
  case 4:
    FUN_00709ff0();
    return;
  case 5:
    FUN_0070a810();
    return;
  case 6:
    FUN_0070a5a0();
    return;
  case 7:
    FUN_0070ac30();
    return;
  case 8:
    FUN_00708290();
    return;
  case 9:
    break;
  case 10:
    FUN_00709950();
    return;
  case 0xb:
    FUN_00707880();
    return;
  default:
    return;
  }
  piVar5 = (int *)FUN_00404d30(unaff_ESI);
  local_14 = (**(code **)(*piVar5 + 0x44))();
  uVar12 = FUN_00706090();
  switch(uVar12) {
  case 0:
    uVar3 = *(uint *)(in_ECX + 0x200);
    if (uVar3 == 0x10) {
      FUN_005e27e0(0);
      iVar4 = FUN_005e1950();
      if ((iVar4 != 7) && (iVar4 = FUN_00708100(), iVar4 == 0)) {
        FUN_005e1710();
        FUN_005954b0();
        FUN_005d4550(0x45,0,1,1,1);
        FUN_00706dc0(0,0);
        FUN_00706080(9);
        FUN_007e1f90();
        FUN_007e3510(0,2,0,0,0,0,0);
        FUN_0056a8c0(1,0,0);
        FUN_0056aeb0(1,5,*(undefined4 *)(in_ECX + 0x1a8),0);
        return;
      }
      FUN_005e1710();
      FUN_005954b0();
      uVar12 = *(undefined4 *)(in_ECX + 0x19c);
      uVar15 = 1;
      uVar14 = 2;
      puVar11 = &DAT_01af5424;
      iVar4 = FUN_005e1950(&DAT_01af5424,2,uVar12,1);
      FUN_005d84b0((-(uint)(iVar4 != 7) & 0xd2) + 0x50,puVar11,uVar14,uVar12,uVar15);
      FUN_00706dc0(0,0);
      FUN_007061b0(&DAT_011b0878,3);
      iVar4 = FUN_005e1950();
      if (iVar4 == 7) {
        FUN_00706080(4);
        return;
      }
      FUN_00706080(3);
      FUN_007e1f90();
      FUN_007e3510(0,2,0,0,0,0,0);
      return;
    }
    if (uVar3 != 0x20) {
      if ((uVar3 & 2) != 0) {
        FUN_005e4180(1);
        FUN_00709110();
        FUN_007061b0(&DAT_011b089c,3);
        iVar4 = FUN_005e1950();
        if (iVar4 == 7) {
          FUN_0056aeb0(1,5,*(undefined4 *)(in_ECX + 0x1a8),0);
          return;
        }
        FUN_0056aeb0(1,0x44,*(undefined4 *)(in_ECX + 0x19c),0);
        return;
      }
      if ((uVar3 & 1) != 0) {
        FUN_005e41c0(1);
        FUN_00709110();
        FUN_007061b0(&DAT_011b089c,3);
        iVar4 = FUN_005e1950();
        if (iVar4 == 7) {
          FUN_0056aeb0(1,5,*(undefined4 *)(in_ECX + 0x1a8),0);
          return;
        }
        FUN_0056aeb0(1,0x44,*(undefined4 *)(in_ECX + 0x19c),0);
        return;
      }
      if ((uVar3 & 8) != 0) {
        FUN_005e4200(1);
        return;
      }
      if ((uVar3 & 4) == 0) {
        return;
      }
      FUN_005e4270(1);
      return;
    }
    FUN_005ed1c0(5);
    goto LAB_0070b308;
  case 1:
    FUN_005e5080(DAT_01af5864,1);
    FUN_00595450();
    FUN_00709110();
    FUN_00706080(2);
    return;
  case 2:
    iVar4 = FUN_00706ce0();
    if (iVar4 == 0) {
      FUN_00706080(0);
      return;
    }
    break;
  case 3:
    uVar3 = *(uint *)(in_ECX + 0x200);
    if (uVar3 == 0x10) {
      FUN_005d66f0();
      iVar4 = FUN_005d6790();
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0x32c) = 1;
        FUN_00706080(7);
        return;
      }
LAB_0070b2ec:
      FUN_00706080(5);
      return;
    }
    goto LAB_0070b2fa;
  case 4:
    uVar3 = *(uint *)(in_ECX + 0x200);
    if (uVar3 == 0x10) {
      FUN_005d66f0();
      iVar4 = FUN_005d6790();
      if (iVar4 == 0) {
        FUN_00706080(8);
        return;
      }
      goto LAB_0070b2ec;
    }
LAB_0070b2fa:
    if (uVar3 == 0x20) {
      FUN_00706080(5);
LAB_0070b308:
      FUN_007e1f90();
      FUN_007e3510(0,1,0,0,0,0,0);
      return;
    }
    if ((uVar3 & 2) != 0) {
      FUN_005d7c80(1);
      return;
    }
    if ((uVar3 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    break;
  case 5:
    cVar2 = FUN_00509f80();
    if ((cVar2 != '\0') && (cVar2 = FUN_00509f80(), cVar2 != '\0')) {
      FUN_005d79b0();
      FUN_00706080(6);
      return;
    }
    break;
  case 6:
    cVar2 = FUN_00509f80();
    if (cVar2 != '\0') {
      FUN_00706080(1);
      FUN_007061b0(&DAT_011b089c,3);
      FUN_0056aeb0(1,0x44,*(undefined4 *)(in_ECX + 0x19c),0);
      return;
    }
    break;
  case 7:
    piVar5 = (int *)FUN_00443840();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x30))();
    piVar9 = local_60;
    for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar9 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar9 = piVar9 + 1;
    }
    iVar4 = FUN_005e27e0(0);
    local_28 = (uint)(iVar4 == 1);
    uVar12 = FUN_005e27e0(1);
    piVar5 = (int *)FUN_00706770(uVar12);
    local_60[3] = *piVar5;
    local_50 = piVar5[1];
    if (local_28 != 0) {
      local_8 = (float)piVar5[2];
      piVar9 = (int *)FUN_00443840();
      local_c = 0;
      iVar4 = (**(code **)(*piVar9 + 0x3c))();
      if (iVar4 != 0) {
        do {
          piVar8 = (int *)(**(code **)(*piVar9 + 0x40))(local_c);
          local_20 = piVar8[1];
          local_1c = (float)piVar8[2];
          local_18 = (int *)piVar8[3];
          if (((*piVar5 == *piVar8) && (piVar5[1] == local_20)) && (local_8 < local_1c)) {
            local_8 = local_1c;
          }
          local_c = local_c + 1;
          uVar3 = (**(code **)(*piVar9 + 0x3c))();
        } while (local_c < uVar3);
      }
      local_4c = local_8;
    }
    uVar12 = FUN_005e27e0(2);
    FUN_0044a430("GRAPHICS/Shadow",uVar12);
    iVar4 = FUN_005e27e0(3);
    puVar11 = &DAT_011b0b40;
    if (iVar4 != 0) {
      puVar11 = &DAT_011b0b44;
    }
    FUN_0044a370("GRAPHICS/FXAA",puVar11);
    iVar4 = FUN_005e27e0(4);
    puVar11 = &DAT_011b0b58;
    if (iVar4 != 0) {
      puVar11 = &DAT_011b0b5c;
    }
    FUN_0044a370("GRAPHICS/LightShaft",puVar11);
    iVar4 = FUN_005e27e0(5);
    puVar11 = &DAT_011b0b74;
    if (iVar4 != 0) {
      puVar11 = &DAT_011b0b78;
    }
    FUN_0044a370("GRAPHICS/EDGE",puVar11);
    iVar4 = FUN_005e27e0(6);
    puVar11 = &DAT_011b0b8c;
    if (iVar4 != 0) {
      puVar11 = &DAT_011b0b90;
    }
    FUN_0044a370("GRAPHICS/Particle",puVar11);
    GetModuleFileNameA((HMODULE)0x0,local_260,0x100);
    memset(local_160,0,0x100);
    DVar6 = GetCurrentProcessId();
    sprintf(local_160,"/reset %u",DVar6);
    ShellExecuteA((HWND)0x0,"open",local_260,local_160,(LPCSTR)0x0,1);
    piVar5 = (int *)FUN_00404d30();
    (**(code **)(*piVar5 + 0x7c))(local_60);
    piVar5 = (int *)FUN_00404d30();
    (**(code **)(*piVar5 + 0x30))(0);
    return;
  case 8:
    FUN_005d66f0();
    FUN_0044a370("DISPLAY/FullScreen",&DAT_011b0bbc);
    uVar10 = 0;
    uVar3 = 0;
    local_8 = 0.0;
    local_c = 0;
    local_14 = FUN_00444bc0();
    if (local_14 != 0) {
      do {
        puVar7 = (uint *)FUN_00706770(uVar10);
        if (((uint)local_8 <= *puVar7) &&
           (iVar4 = FUN_00706770(uVar10), local_c <= *(uint *)(iVar4 + 4))) {
          puVar7 = (uint *)FUN_00706770(uVar10);
          local_8 = (float)*puVar7;
          iVar4 = FUN_00706770(uVar10);
          local_c = *(uint *)(iVar4 + 4);
          uVar3 = uVar10;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < local_14);
    }
    FUN_005e42e0(0,1);
    FUN_005e42e0(1,uVar3);
    FUN_005e42e0(2,2);
    FUN_005e42e0(3,1);
    FUN_005e42e0(4,1);
    FUN_005e42e0(5,1);
    FUN_005e42e0(6,1);
    FUN_00706080(5);
    return;
  case 9:
    iVar4 = FUN_00547cc0();
    if (iVar4 != 0) {
      uVar12 = FUN_005e27e0(1);
      piVar8 = (int *)FUN_00706770(uVar12);
      piVar5 = (int *)FUN_00443840();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x30))();
      piVar9 = local_60;
      for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar9 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar9 = piVar9 + 1;
      }
      iVar4 = FUN_005e27e0(0);
      local_28 = (uint)(iVar4 == 1);
      local_8 = (float)piVar8[2];
      piVar5 = (int *)FUN_00443840();
      uVar3 = 0;
      iVar4 = (**(code **)(*piVar5 + 0x3c))();
      if (iVar4 != 0) {
        do {
          piVar9 = (int *)(**(code **)(*piVar5 + 0x40))(uVar3);
          local_20 = piVar9[1];
          local_1c = (float)piVar9[2];
          local_18 = (int *)piVar9[3];
          if (((*piVar8 == *piVar9) && (piVar8[1] == local_20)) && (local_8 < local_1c)) {
            local_8 = local_1c;
          }
          uVar3 = uVar3 + 1;
          uVar10 = (**(code **)(*piVar5 + 0x3c))();
        } while (uVar3 < uVar10);
      }
      local_4c = local_8;
      piVar5 = (int *)FUN_00404d30();
      (**(code **)(*piVar5 + 0x7c))(local_60);
      iVar4 = FUN_005e27e0(3);
      puVar11 = &DAT_011b0bd4;
      if (iVar4 != 0) {
        puVar11 = &DAT_011b0bd8;
      }
      FUN_0044a370("GRAPHICS/FXAA",puVar11);
      iVar4 = FUN_005e27e0(4);
      puVar11 = &DAT_011b0bec;
      if (iVar4 != 0) {
        puVar11 = &DAT_011b0bf0;
      }
      FUN_0044a370("GRAPHICS/LightShaft",puVar11);
      iVar4 = FUN_005e27e0(6);
      puVar11 = &DAT_011b0c08;
      if (iVar4 != 0) {
        puVar11 = &DAT_011b0c0c;
      }
      FUN_0044a370("GRAPHICS/Particle",puVar11);
      iVar4 = FUN_005e27e0(3);
      FUN_00734330(iVar4 == 1);
      iVar4 = FUN_005e27e0(4);
      FUN_007342d0(iVar4 == 1);
      iVar4 = FUN_005e27e0(6);
      FUN_00734310(iVar4 == 1);
      FUN_00706080(10);
      return;
    }
    break;
  case 10:
    if (*(int *)(in_ECX + 0x200) == 0x10) {
      FUN_00706080(0xb);
      FUN_005d3f40();
      return;
    }
    break;
  case 0xb:
    iVar4 = FUN_00547cc0();
    if (iVar4 != 0) {
      FUN_005ed1c0(5);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_006ad0e0
// address: 0x6ad0e0
// body: available
// range: 0x6ad0e0-0x6ad5d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ad0e0(void)

{
  void **ppvVar1;
  void **ppvVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *_Dest;
  char *_Format;
  char local_e98 [512];
  char local_c98 [512];
  char local_a98 [512];
  char local_898 [512];
  char local_698 [512];
  char local_498 [512];
  char local_298 [516];
  int aiStack_94 [8];
  char *local_74 [4];
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  char *local_20;
  undefined *local_1c;
  char *local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f141bb;
  local_10 = ExceptionList;
  ppvVar1 = &local_10;
  ppvVar2 = &local_10;
  switch(*(undefined4 *)(in_ECX + 0x194)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x9930) = 1;
    *(undefined4 *)(in_ECX + 0x9934) = 0;
    *(undefined4 *)(in_ECX + 0x9938) = 0;
    *(undefined2 *)(in_ECX + 0x993c) = 0;
    *(undefined2 *)(in_ECX + 0x993e) = 0;
    *(undefined4 *)(in_ECX + 0x9940) = 0;
    *(undefined4 *)(in_ECX + 0x194) = 1;
    return;
  case 1:
    ExceptionList = &local_10;
    iVar5 = FUN_006a9e00();
    if (iVar5 == 0) {
      iVar5 = FUN_006a9e20();
      if (iVar5 != 0) {
        FUN_006a9c90(1);
        ExceptionList = local_10;
        return;
      }
      local_2c = &DAT_0118d354;
      local_28 = &DAT_0118d358;
      local_24 = &DAT_0118d35c;
      local_20 = "SA/NA";
      local_1c = &DAT_0118d368;
      local_18 = "PLAYERRANK";
      local_14 = "COSTOMRANK";
      local_74[0] = "LEAGUE_00";
      local_74[1] = "LEAGUE_01";
      local_74[2] = "LEAGUE_02";
      local_74[3] = "LEAGUE_03";
      local_64 = "LEAGUE_04";
      local_60 = "LEAGUE_05";
      local_5c = "LEAGUE_06";
      local_58 = "LEAGUE_07";
      local_54 = "LEAGUE_08";
      local_50 = "LEAGUE_09";
      local_4c = "LEAGUE_10";
      local_48 = "LEAGUE_11";
      local_44 = "LEAGUE_12";
      local_40 = "LEAGUE_13";
      local_3c = "LEAGUE_14";
      local_38 = "LEAGUE_15";
      local_34 = "LEAGUE_16";
      local_30 = "LEAGUE_17";
      uVar4 = FUN_006a9e60();
      switch(uVar4) {
      case 0:
        uVar4 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x9930),0,4,0);
        *(undefined4 *)(in_ECX + 0x9930) = uVar4;
        break;
      case 1:
        uVar4 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x9934),0,1,0);
        *(undefined4 *)(in_ECX + 0x9934) = uVar4;
        break;
      case 2:
        uVar4 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x9938),0,0x11,0);
        *(undefined4 *)(in_ECX + 0x9938) = uVar4;
        break;
      case 3:
        uVar3 = FUN_006a9e70(*(undefined2 *)(in_ECX + 0x993c),0,9,0);
        *(undefined2 *)(in_ECX + 0x993c) = uVar3;
        break;
      case 4:
        uVar3 = FUN_006a9e70(*(undefined2 *)(in_ECX + 0x993e),0,9,0);
        *(undefined2 *)(in_ECX + 0x993e) = uVar3;
        break;
      case 5:
        iVar5 = FUN_006a9ee0(*(undefined4 *)(in_ECX + 0xc9b8),0,6,0);
        *(int *)(in_ECX + 0xc9b8) = iVar5;
        puVar6 = (undefined *)0x1;
        if (0 < iVar5) {
          do {
            puVar6 = (undefined *)((int)puVar6 * 10);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          if (9999999 < (int)puVar6) {
            puVar6 = &DAT_0098967f;
          }
        }
        uVar4 = FUN_006a9f50(*(undefined4 *)(in_ECX + 0x9940),0,&DAT_0098967f,puVar6,0);
        *(undefined4 *)(in_ECX + 0x9940) = uVar4;
      }
      uVar9 = 0;
      do {
        aiStack_94[uVar9] = (int)(local_c98 + uVar9 * 0x200);
        switch(uVar9) {
        case 0:
          pcVar7 = local_74[*(int *)(in_ECX + 0x9930) + 0x12];
          _Format = "Region\t\t=%s";
          _Dest = local_c98;
          break;
        case 1:
          pcVar7 = local_74[*(int *)(in_ECX + 0x9934) + 0x17];
          _Format = "BattleType\t=%s";
          _Dest = local_a98;
          break;
        case 2:
          pcVar7 = local_74[*(int *)(in_ECX + 0x9938)];
          _Format = "League\t\t=%s";
          _Dest = local_898;
          break;
        case 3:
          pcVar7 = (char *)(uint)*(ushort *)(in_ECX + 0x993c);
          _Format = "Win\t\t\t=%d";
          _Dest = local_698;
          break;
        case 4:
          pcVar7 = (char *)(uint)*(ushort *)(in_ECX + 0x993e);
          _Format = "Rose\t\t\t=%d";
          _Dest = local_498;
          break;
        case 5:
          pcVar7 = *(char **)(in_ECX + 0x9940);
          _Format = "Score\t\t\t=%07d";
          _Dest = local_298;
          break;
        default:
          goto switchD_006ad36c_default;
        }
        sprintf(_Dest,_Format,pcVar7);
switchD_006ad36c_default:
        uVar9 = uVar9 + 1;
        if (5 < uVar9) {
          FUN_006a9fc0(0,5,0);
          FUN_0040ef70("");
          uVar9 = *(int *)(in_ECX + 0xc9b8) - 6;
          uVar8 = (int)uVar9 >> 0x1f;
          iVar5 = (uVar9 ^ uVar8) - uVar8;
          local_8 = 0;
          if (iVar5 != 0) {
            do {
              FUN_0040c290(&DAT_0118d4ac);
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          FUN_0040c290(&DAT_0118d4b0);
          uVar4 = FUN_0040e6b0();
          sprintf(local_e98,"      %s",uVar4);
          iVar5 = FUN_006a9e60();
          if (iVar5 == 5) {
            FUN_00413930(0xffff8080);
            FUN_0040e6c0();
            ExceptionList = local_10;
            return;
          }
          FUN_00413930(0xffffffff);
          FUN_0040e6c0();
          ExceptionList = local_10;
          return;
        }
      } while( true );
    }
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
    ppvVar1 = ExceptionList;
switchD_006ad111_caseD_2:
    ExceptionList = ppvVar1;
    FUN_00678b30();
    FUN_00607c90();
    iVar5 = FUN_006036d0();
    if (*(int *)(in_ECX + 0x9934) == 0) {
      *(undefined2 *)(iVar5 + 0x16) = *(undefined2 *)(in_ECX + 0x993c);
      *(undefined2 *)(iVar5 + 0x18) = *(undefined2 *)(in_ECX + 0x993e);
      *(undefined2 *)(iVar5 + 0x1a) = *(undefined2 *)(in_ECX + 0x9938);
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(in_ECX + 0x9940);
    }
    else if (*(int *)(in_ECX + 0x9934) == 1) {
      *(undefined2 *)(iVar5 + 0x1e) = *(undefined2 *)(in_ECX + 0x993c);
      *(undefined2 *)(iVar5 + 0x20) = *(undefined2 *)(in_ECX + 0x993e);
      *(undefined2 *)(iVar5 + 0x22) = *(undefined2 *)(in_ECX + 0x9938);
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(in_ECX + 0x9940);
    }
    FUN_00607c90();
    uVar4 = FUN_006036d0();
    FUN_00678670(*(undefined4 *)(in_ECX + 0x9930),uVar4);
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
    ppvVar2 = ExceptionList;
    goto switchD_006ad111_caseD_3;
  case 2:
    goto switchD_006ad111_caseD_2;
  case 3:
switchD_006ad111_caseD_3:
    ExceptionList = ppvVar2;
    FUN_00679230();
    iVar5 = FUN_006780a0();
    if (iVar5 != 0) {
      FUN_006abff0("RankingLoading...");
      ExceptionList = local_10;
      return;
    }
    *(undefined4 *)(in_ECX + 0x194) = 1;
  default:
    ExceptionList = local_10;
    return;
  }
}


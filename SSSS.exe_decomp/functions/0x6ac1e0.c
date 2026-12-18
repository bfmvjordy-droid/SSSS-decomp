// rea decompile_all
// name: FUN_006ac1e0
// address: 0x6ac1e0
// body: available
// range: 0x6ac1e0-0x6ac6c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ac1e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined8 uVar8;
  char *_Format;
  undefined *puVar9;
  undefined *puVar10;
  char local_c54 [512];
  char local_a54 [512];
  char local_854 [512];
  char local_654 [512];
  char local_454 [512];
  char local_254 [532];
  char *local_40 [4];
  undefined *local_30;
  undefined *local_2c;
  char *local_28;
  undefined *local_24;
  char *local_20;
  char *local_1c;
  int local_18;
  int local_14;
  char *local_10 [2];
  uint local_8;
  
  iVar6 = *(int *)(in_ECX + 0x194);
  if (iVar6 == 0) {
    *(undefined4 *)(in_ECX + 0x9918) = 0;
    *(undefined4 *)(in_ECX + 0x991c) = 0;
    *(undefined4 *)(in_ECX + 0x9920) = 0;
    *(undefined4 *)(in_ECX + 0x9924) = 0;
    *(undefined4 *)(in_ECX + 0x9928) = 1;
    FUN_0066a480(0);
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
  }
  else {
    if (iVar6 == 1) {
      iVar6 = FUN_006a9e00();
      if (iVar6 != 0) {
        *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
        *(undefined4 *)(in_ECX + 0x9928) = 1;
        *(undefined4 *)(in_ECX + 0x8338) = 1;
        return;
      }
      iVar6 = FUN_006a9e20();
      if (iVar6 == 0) {
        local_10[0] = "TOTAL";
        local_10[1] = "WEEKLY";
        iVar6 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x9918),0,1,0);
        *(int *)(in_ECX + 0x9918) = iVar6;
        sprintf(local_254,"Collection Period =%s",local_10[iVar6]);
        return;
      }
      FUN_006a9c90(1);
      return;
    }
    if (iVar6 == 2) {
      local_14 = in_ECX + 0x3760;
      FUN_0066abe0();
      uVar2 = FUN_0066a470();
      switch(uVar2) {
      case 1:
        iVar6 = FUN_006a9e00();
        if ((iVar6 == 0) && (*(int *)(in_ECX + 0x8338) == 0)) {
          iVar6 = FUN_006a9e20();
          if (iVar6 != 0) goto switchD_006ac232_caseD_9;
          local_8 = *(int *)(in_ECX + 0x9928);
          local_18 = *(int *)(in_ECX + 0x9920);
          iVar6 = *(int *)(in_ECX + 0x991c);
          iVar1 = *(int *)(in_ECX + 0x9924);
          local_20 = "TOTAL";
          local_1c = "WEEKLY";
          local_40[0] = "ALL";
          local_40[1] = "JP";
          local_40[2] = "EU";
          local_40[3] = "SA/NA";
          local_30 = &DAT_0118d238;
          local_2c = &DAT_0118d23c;
          local_28 = "FRIEND";
          local_24 = &DAT_0118d248;
          local_10[0] = "PLAYERRANK";
          local_10[1] = "COSTOMRANK";
          uVar8 = FUN_006a9e60();
          switch((int)uVar8) {
          case 1:
            uVar2 = FUN_006a9e70(iVar6,0,4,0);
            *(undefined4 *)(in_ECX + 0x991c) = uVar2;
            break;
          case 2:
            uVar2 = FUN_006a9e70((int)((ulonglong)uVar8 >> 0x20),0,2,0);
            *(undefined4 *)(in_ECX + 0x9920) = uVar2;
            break;
          case 3:
            uVar2 = FUN_006a9e70(iVar1,0,1,0);
            *(undefined4 *)(in_ECX + 0x9924) = uVar2;
            break;
          case 4:
            iVar3 = FUN_006a9f50(local_8,1,*(int *)(in_ECX + 0x992c) + -1,1,1);
            *(uint *)(in_ECX + 0x9928) = ((iVar3 - 1U) / 0x32) * 0x32 + 1;
          }
          if ((((iVar6 == *(int *)(in_ECX + 0x991c)) && (local_18 == *(int *)(in_ECX + 0x9920))) &&
              (iVar1 == *(int *)(in_ECX + 0x9924))) && (local_8 == *(int *)(in_ECX + 0x9928))) {
            local_8 = 5;
            if (1 < *(int *)(in_ECX + 0x9920)) {
              local_8 = 4;
            }
            iVar6 = 0;
            if (local_8 != 0) {
              do {
                switch(iVar6) {
                case 0:
                  sprintf(local_c54,"Collection Period[%s]",local_40[*(int *)(in_ECX + 0x9918) + 8])
                  ;
                  break;
                case 1:
                  sprintf(local_a54,"Region            =%s",local_40[*(int *)(in_ECX + 0x991c)]);
                  break;
                case 2:
                  sprintf(local_854,"User Type         =%s",local_40[*(int *)(in_ECX + 0x9920) + 5])
                  ;
                  break;
                case 3:
                  sprintf(local_654,"Battle Type       =%s",local_10[*(int *)(in_ECX + 0x9924)]);
                  break;
                case 4:
                  if (*(int *)(in_ECX + 0x9920) < 2) {
                    sprintf(local_454,"StartRank         =%d/%d",*(undefined4 *)(in_ECX + 0x9928),
                            *(undefined4 *)(in_ECX + 0x992c));
                  }
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)local_8);
            }
            FUN_006a9fc0(0,local_8 + -1,0);
            local_8 = 0;
            puVar7 = (undefined4 *)(in_ECX + 0x833c);
            do {
              if (puVar7[0x1a] == 1) {
                uVar2 = *puVar7;
                puVar10 = &DAT_0118d2f4;
                puVar9 = &DAT_0118d2f8;
                puVar5 = &DAT_0118d300;
                _Format = "%2d  %16s  %10s %2s";
LAB_006ac51b:
                sprintf(local_254,_Format,uVar2,puVar5,puVar9,puVar10);
                FUN_006ac030(local_254,0x42c80000,(float)(int)local_8 * 12.0 + 250.0);
              }
              else {
                if (puVar7[0x1a] == 2) {
                  piVar4 = (int *)SteamFriends();
                  puVar9 = (undefined *)puVar7[0xd];
                  puVar10 = (undefined *)0x0;
                  puVar5 = (undefined *)
                           (**(code **)(*piVar4 + 0x1c))
                                     (*(undefined4 *)((int)puVar7 + 0x29),
                                      *(undefined4 *)((int)puVar7 + 0x2d),puVar9,0);
                  uVar2 = *puVar7;
                  _Format = "%2d  %16s  %10u %2d";
                  goto LAB_006ac51b;
                }
                sprintf(local_254,"%2s  %16s  %10s %2s",*puVar7,&DAT_0118d328,&DAT_0118d320,
                        &DAT_0118d31c);
              }
              local_8 = local_8 + 1;
              puVar7 = puVar7 + 0x1b;
              if (0x31 < local_8) {
                return;
              }
            } while( true );
          }
          if (local_8 == *(int *)(in_ECX + 0x9928)) {
            *(undefined4 *)(in_ECX + 0x9928) = 1;
          }
        }
        *(undefined4 *)(in_ECX + 0x8338) = 0;
        if (*(int *)(in_ECX + 0x9920) < 2) {
          FUN_0066a550(*(undefined4 *)(in_ECX + 0x991c),*(int *)(in_ECX + 0x9920),
                       *(undefined4 *)(in_ECX + 0x9924),*(undefined4 *)(in_ECX + 0x9928),
                       in_ECX + 0x833c,0x32,in_ECX + 0x992c);
          return;
        }
        FUN_0066a5b0(*(undefined4 *)(in_ECX + 0x991c),*(undefined4 *)(in_ECX + 0x9924),
                     in_ECX + 0x833c,0x32,in_ECX + 0x992c);
        return;
      case 2:
        FUN_006abff0("RankingLoading...");
        return;
      case 7:
        FUN_0066a530();
        return;
      case 9:
switchD_006ac232_caseD_9:
        *(undefined4 *)(in_ECX + 0x194) = 1;
        return;
      case 10:
        FUN_006a9c90(3);
        return;
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00ad5950
// address: 0xad5950
// body: available
// range: 0xad5950-0xad63a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ad5950(int param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int in_ECX;
  char local_7d5;
  int local_7d4;
  int local_7d0;
  undefined4 local_7cc;
  int local_7c8;
  uint local_7c4;
  uint local_7c0;
  undefined1 local_7bc [4];
  undefined1 local_7b8 [4];
  undefined1 local_7b4 [4];
  undefined1 *local_7b0;
  undefined4 local_7ac;
  uint local_7a8;
  undefined1 local_7a4 [132];
  undefined1 *local_720;
  undefined4 local_71c;
  uint local_718;
  undefined1 local_714 [132];
  undefined1 *local_690;
  undefined4 local_68c;
  uint local_688;
  undefined1 local_684 [132];
  undefined1 *local_600;
  undefined4 local_5fc;
  uint local_5f8;
  undefined1 local_5f4 [132];
  undefined1 *local_570;
  undefined4 local_56c;
  uint local_568;
  undefined1 local_564 [132];
  undefined4 local_4e0;
  undefined4 uStack_4dc;
  uint uStack_4d8;
  undefined4 local_450;
  undefined4 uStack_44c;
  uint uStack_448;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  undefined4 local_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 local_2a0;
  undefined4 local_29c;
  uint local_298;
  int local_210 [36];
  undefined4 local_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined4 local_f0;
  undefined4 local_ec;
  uint local_e8;
  undefined4 local_60 [23];
  
  local_7d4 = in_ECX;
  uVar1 = FUN_009bd4f0();
  uVar1 = FUN_009dd2d0(uVar1);
  FUN_009dd610(&local_7d5,uVar1);
  if (local_7d5 == '\0') {
    uVar1 = FUN_009bd4f0();
    FUN_009dd210(uVar1,1);
    pbVar2 = (byte *)FUN_009bdbb0();
    if ((*pbVar2 & 1) == 0) {
      local_7b0 = local_7a4;
      local_7a8 = 0x80000080;
      local_7ac = 1;
      local_7a4[0] = 0;
      uVar1 = FUN_009be010(0);
      uVar1 = FUN_009bd4f0(uVar1);
      FUN_009e0170(&local_7b0,"\textern hkClass %sClass; /* 0x%p */\r\n",uVar1);
      FUN_009e0290(local_7b0);
      iVar3 = (*(undefined4 **)(in_ECX + 4))[1];
      iVar4 = 0;
      if (0 < iVar3) {
        piVar8 = (int *)**(undefined4 **)(in_ECX + 4);
LAB_00ad5a40:
        if (param_1 != *piVar8) goto code_r0x00ad5a44;
        iVar3 = FUN_009bd540();
        if (iVar3 != 0) {
          uVar1 = FUN_009bd540();
          FUN_00ad5950(uVar1);
        }
        FUN_009dff00("HK_NULL");
        FUN_009dff00("HK_NULL");
        FUN_009dff00("HK_NULL");
        FUN_009dff00("HK_NULL");
        FUN_009dff00(&DAT_01a82844);
        FUN_009dff00("HK_NULL");
        local_600 = local_5f4;
        local_690 = local_684;
        local_570 = local_564;
        local_720 = local_714;
        local_5f8 = 0x80000080;
        local_5fc = 1;
        local_5f4[0] = 0;
        local_688 = 0x80000080;
        local_68c = 1;
        local_684[0] = 0;
        local_568 = 0x80000080;
        local_56c = 1;
        local_564[0] = 0;
        local_718 = 0x80000080;
        local_71c = 1;
        local_714[0] = 0;
        iVar3 = FUN_009bd540();
        if (iVar3 != 0) {
          FUN_009bd540();
          uVar1 = FUN_009bd4f0();
          FUN_009e0170(local_210,"&%sClass",uVar1);
        }
        FUN_009bd610();
        iVar3 = FUN_009bd6e0();
        if (0 < iVar3) {
          uVar1 = FUN_009bd4f0();
          FUN_009e0170(&local_3c0,"reinterpret_cast<const hkClassEnum*>(%sEnums)",uVar1);
          uVar1 = FUN_009bd4f0();
          FUN_009e0170(&local_7b0,"\tstatic const hkInternalClassEnum %sEnums[] =\r\n\t{\r\n",uVar1)
          ;
          FUN_009e0290(local_7b0);
          local_7d0 = 0;
          iVar3 = FUN_009bd6e0();
          if (0 < iVar3) {
            do {
              puVar5 = (undefined4 *)FUN_009bd6d0(local_7d0);
              uVar1 = FUN_009ddf50(puVar5,0);
              local_7cc = *(undefined4 *)(local_7d4 + 0x124);
              uVar6 = FUN_009dd2d0(uVar1);
              FUN_009dd610(&local_7d5,uVar6);
              if (local_7d5 == '\0') {
                FUN_009dd210(uVar1,1);
                FUN_00ad3420(&local_600);
                FUN_009e0170(&local_7b0,"\t\t{\"%s\", %sEnumItems, %d, HK_NULL, %d },\r\n",*puVar5,
                             uVar1,puVar5[2],puVar5[4]);
                FUN_009e0290(local_7b0);
                uVar6 = FUN_009bd4f0(local_7d0);
                FUN_009e0170(&local_7b0,
                             "\textern const hkClassEnum* %sEnum = reinterpret_cast<const hkClassEnum*>(&%sEnums[%d]);\r\n"
                             ,uVar1,uVar6);
                FUN_009e0290(local_7b0);
              }
              iVar4 = local_7d0 + 1;
              local_7d0 = iVar4;
              iVar3 = FUN_009bd6e0();
            } while (iVar4 < iVar3);
          }
          FUN_009e0290("\t};\r\n");
        }
        FUN_009e0290(local_570);
        FUN_009e0290(local_600);
        FUN_009e0290(local_690);
        iVar3 = FUN_009bd760();
        if (0 < iVar3) {
          local_7c8 = 0;
          local_7c4 = 0;
          local_7c0 = 0x80000000;
          local_60[0] = 0;
          uVar1 = FUN_009bd4f0();
          FUN_009e0170(&local_450,"reinterpret_cast<const hkClassMember*>(%sClass_Members)",uVar1);
          uVar1 = FUN_009bd4f0();
          FUN_009e0170(&local_330,"int(sizeof(%sClass_Members)/sizeof(hkInternalClassMember))",uVar1
                      );
          uVar1 = FUN_009bd4f0();
          FUN_009e0170(&local_7b0,"\tstatic hkInternalClassMember %sClass_Members[] =\r\n\t{\r\n",
                       uVar1);
          FUN_009e0290(local_7b0);
          local_7d4 = 0;
          iVar3 = FUN_009bd760();
          if (0 < iVar3) {
            do {
              FUN_009dff00("HK_NULL");
              FUN_009dff00("HK_NULL");
              puVar7 = (undefined4 *)FUN_009bd770(local_7d4);
              puVar5 = local_60;
              uVar1 = FUN_009bd820(*puVar7);
              piVar8 = (int *)FUN_009bdc80(local_7bc,uVar1,puVar5);
              if (*piVar8 == 0) {
                if (local_7c4 == (local_7c0 & 0x3fffffff)) {
                  FUN_009afc20(&PTR_vftable_01b05524,&local_7c8,4);
                }
                *(int *)(local_7c8 + local_7c4 * 4) = local_7d4;
                local_7c4 = local_7c4 + 1;
              }
              if (puVar7[1] != 0) {
                pbVar2 = (byte *)FUN_009bdbb0();
                if ((*pbVar2 & 1) == 0) {
                  uVar1 = FUN_009bd4f0();
                  FUN_009e0170(&local_f0,"&%sClass",uVar1);
                }
                FUN_00ad5950(puVar7[1]);
              }
              if (puVar7[2] != 0) {
                uVar1 = FUN_009ddf50(puVar7[2],0);
                FUN_009e0170(&local_2a0,"%sEnum",uVar1);
              }
              FUN_009dcdd0(local_7b8,*(undefined1 *)(puVar7 + 3),&local_7d0);
              FUN_009dcdd0(local_7b4,*(undefined1 *)((int)puVar7 + 0xd),&local_7cc);
              FUN_009e0170(&local_7b0,
                           "\t\t{ \"%s\", %s, %s, hkClassMember::%s, hkClassMember::%s, %d, %d, 0, HK_NULL },\r\n"
                           ,*puVar7,local_f0,local_2a0,local_7d0,local_7cc,
                           *(undefined2 *)((int)puVar7 + 0xe),*(undefined2 *)(puVar7 + 4));
              FUN_009e0290(local_7b0);
              local_29c = 0;
              if (-1 < (int)local_298) {
                (**(code **)(PTR_vftable_01b0551c + 0x10))(local_2a0,local_298 & 0x3fffffff);
              }
              local_2a0 = 0;
              local_298 = 0x80000000;
              local_ec = 0;
              if (-1 < (int)local_e8) {
                (**(code **)(PTR_vftable_01b0551c + 0x10))(local_f0,local_e8 & 0x3fffffff);
              }
              iVar4 = local_7d4 + 1;
              local_7d4 = iVar4;
              iVar3 = FUN_009bd760();
            } while (iVar4 < iVar3);
          }
          FUN_009e0290("\t};\r\n");
          if (0 < (int)local_7c4) {
            uVar1 = FUN_009bd4f0();
            FUN_009e0170(&local_4e0,"&%s_Default",uVar1);
            FUN_00ad5490(&local_7c8,&local_7b0);
            FUN_009e0290(local_7b0);
          }
          local_7c4 = 0;
          if (-1 < (int)local_7c0) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_7c8,local_7c0 * 4);
          }
        }
        uVar1 = local_3c0;
        local_7cc = local_180;
        local_7d4 = local_210[0];
        uVar6 = FUN_009bd6e0(local_450,local_330,local_4e0);
        uVar1 = FUN_009bd610(uVar1,uVar6);
        uVar1 = FUN_009bd4f0(local_7d4,local_7cc,uVar1);
        uVar1 = FUN_009bd4f0(uVar1);
        FUN_009e0170(&local_7b0,
                     "\thkClass %sClass(\r\n\t\t\"%s\",\r\n\t\t%s,\r\n\t\t0,\r\n\t\t%s,\r\n\t\t%d,\r\n\t\t%s,\r\n\t\t%d,\r\n\t\t%s,\r\n\t\t%s,\r\n\t\t%s\r\n\t);\r\n"
                     ,uVar1);
        FUN_009e0290(local_7b0);
        FUN_009e0290(local_720);
        local_71c = 0;
        if ((local_718 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_720,local_718 & 0x3fffffff);
        }
        local_720 = (undefined1 *)0x0;
        local_718 = 0x80000000;
        local_56c = 0;
        if ((local_568 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_570,local_568 & 0x3fffffff);
        }
        local_570 = (undefined1 *)0x0;
        local_568 = 0x80000000;
        local_68c = 0;
        if ((local_688 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_690,local_688 & 0x3fffffff);
        }
        local_690 = (undefined1 *)0x0;
        local_688 = 0x80000000;
        local_5fc = 0;
        if ((local_5f8 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_600,local_5f8 & 0x3fffffff);
        }
        local_600 = (undefined1 *)0x0;
        local_5f8 = 0x80000000;
        uStack_4dc = 0;
        if ((uStack_4d8 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_4e0,uStack_4d8 & 0x3fffffff);
        }
        local_4e0 = 0;
        uStack_4d8 = 0x80000000;
        uStack_32c = 0;
        if ((uStack_328 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_330,uStack_328 & 0x3fffffff);
        }
        local_330 = 0;
        uStack_328 = 0x80000000;
        uStack_44c = 0;
        if ((uStack_448 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_450,uStack_448 & 0x3fffffff);
        }
        local_450 = 0;
        uStack_448 = 0x80000000;
        uStack_3bc = 0;
        if ((uStack_3b8 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_3c0,uStack_3b8 & 0x3fffffff);
        }
        local_3c0 = 0;
        uStack_3b8 = 0x80000000;
        uStack_17c = 0;
        if ((uStack_178 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_180,uStack_178 & 0x3fffffff);
        }
        local_180 = 0;
        uStack_178 = 0x80000000;
        local_210[1] = 0;
        if ((local_210[2] & 0x80000000U) == 0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_210[0],local_210[2] & 0x3fffffff);
        }
        local_210[0] = 0;
        local_210[2] = 0x80000000;
        if ((local_7a8 & 0x80000000) != 0) {
          return;
        }
        goto LAB_00ad6383;
      }
LAB_00ad5a4d:
      if (-1 < (int)local_7a8) {
LAB_00ad6383:
        local_7ac = 0;
        (**(code **)(PTR_vftable_01b0551c + 0x10))(local_7b0,local_7a8 & 0x3fffffff);
      }
    }
    else {
      iVar3 = FUN_009bd540();
      if (iVar3 != 0) {
        uVar1 = FUN_009bd540();
        FUN_00ad5950(uVar1);
        return;
      }
    }
  }
  return;
code_r0x00ad5a44:
  iVar4 = iVar4 + 1;
  piVar8 = piVar8 + 1;
  if (iVar3 <= iVar4) goto LAB_00ad5a4d;
  goto LAB_00ad5a40;
}


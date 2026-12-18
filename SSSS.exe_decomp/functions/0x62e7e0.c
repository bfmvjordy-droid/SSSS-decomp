// rea decompile_all
// name: FUN_0062e7e0
// address: 0x62e7e0
// body: available
// range: 0x62e7e0-0x62e84c inclusive
// range: 0x62e850-0x62efe9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0062e7e0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  short *psVar8;
  uint uVar9;
  undefined4 uVar10;
  int in_ECX;
  uint uVar11;
  undefined1 local_cc [16];
  undefined4 local_bc;
  undefined1 local_98 [52];
  undefined1 local_64 [28];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f10e29;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  FUN_0062e290();
  uVar4 = FUN_00622de0();
  FUN_0062cae0(in_ECX + 0x188,uVar4);
  local_8 = 0;
  FUN_00629420(param_1);
  uVar11 = 0;
  local_14 = 0;
  iVar5 = FUN_00622de0();
  if (iVar5 != 0) {
    do {
      piVar6 = (int *)FUN_00620870(uVar11);
      if (*piVar6 != 0) {
        FUN_00620870(uVar11);
        FUN_00622cf0();
        FUN_00620870(uVar11);
        iVar5 = FUN_00622d30();
        if (iVar5 == 0) {
          FUN_00620870(uVar11);
          local_2c = FUN_0062fbf0();
          FUN_00629870(&local_2c);
        }
        else {
          FUN_00620870(uVar11);
          local_38 = FUN_006301c0();
          FUN_006298f0(&local_38);
        }
        FUN_00620870(uVar11);
        local_3c = FUN_00622d40();
        puVar7 = (undefined4 *)FUN_00623350(local_40);
        local_1c = *puVar7;
        uVar4 = FUN_00623370(local_34);
        cVar3 = FUN_00625540(uVar4);
        if (cVar3 != '\0') {
          do {
            FUN_00625400(local_48);
            uVar4 = FUN_00625420(local_30);
            cVar3 = FUN_00623490(uVar4);
            if (cVar3 != '\0') {
              local_20 = FUN_006209d0();
              local_24 = local_20 + 4;
LAB_0062e945:
              iVar5 = thunk_FUN_00620a00();
              cVar3 = FUN_00627b50(local_24,*(undefined4 *)(iVar5 + 0x10));
              if (cVar3 == '\0') goto code_r0x0062e961;
              uVar11 = 0;
              iVar5 = FUN_00620850();
              if (iVar5 != 0) {
                local_24 = thunk_FUN_00620a00();
                local_24 = local_24 + 0x24;
                do {
                  psVar8 = (short *)FUN_00620860(uVar11);
                  local_20 = (uint)*psVar8;
                  iVar5 = FUN_00620860(uVar11);
                  sVar1 = *(short *)(iVar5 + 2);
                  FUN_00620870(local_14);
                  uVar4 = FUN_0062f890((int)sVar1);
                  FUN_0040ef70(uVar4);
                  local_8._0_1_ = 1;
                  FUN_006316e0(local_98,local_64);
                  local_8._0_1_ = 2;
                  uVar4 = FUN_0040e6b0();
                  uVar9 = FUN_0062e520(local_14,(int)sVar1,local_20,uVar4);
                  FUN_0040e6c0();
                  local_8 = (uint)local_8._1_3_ << 8;
                  FUN_0040e6c0();
                  local_20 = uVar9 & 0xffff;
                  FUN_006297e0(&local_20);
                  uVar11 = uVar11 + 1;
                  uVar9 = FUN_00620850();
                } while (uVar11 < uVar9);
                in_ECX = local_18;
              }
              uVar11 = local_14;
            }
LAB_0062ea5f:
            if (uVar11 == 0) {
              uVar4 = FUN_00625420(local_44);
              cVar3 = FUN_00623470(uVar4);
              if (cVar3 != '\0') {
                FUN_00629040();
                local_8 = CONCAT31(local_8._1_3_,3);
                FUN_006209d0();
                local_bc = FUN_0040e6b0();
                uVar11 = 0;
                iVar5 = FUN_00620850();
                if (iVar5 != 0) {
                  do {
                    psVar8 = (short *)FUN_00620860(uVar11);
                    sVar1 = *psVar8;
                    iVar5 = FUN_00620860(uVar11);
                    sVar2 = *(short *)(iVar5 + 2);
                    FUN_00620870(0);
                    uVar4 = FUN_0062f890((int)sVar2);
                    FUN_0040ef70(uVar4);
                    local_8._0_1_ = 4;
                    FUN_006316e0(local_98,local_64);
                    local_8._0_1_ = 5;
                    uVar4 = FUN_0040e6b0();
                    uVar9 = FUN_0062e520(0,(int)sVar2,(int)sVar1,uVar4);
                    FUN_0040e6c0();
                    local_8 = CONCAT31(local_8._1_3_,3);
                    FUN_0040e6c0();
                    local_28 = uVar9 & 0xffff;
                    FUN_006297e0(&local_28);
                    uVar11 = uVar11 + 1;
                    uVar9 = FUN_00620850();
                  } while (uVar11 < uVar9);
                  in_ECX = local_18;
                }
                FUN_0062d5d0(local_cc);
                local_8 = local_8 & 0xffffff00;
                FUN_00629060();
                uVar11 = local_14;
              }
            }
            FUN_006209e0();
            uVar4 = FUN_00623370(local_34);
            cVar3 = FUN_00625540(uVar4);
          } while (cVar3 != '\0');
        }
      }
      uVar11 = uVar11 + 1;
      local_14 = uVar11;
      uVar9 = FUN_00622de0();
    } while (uVar11 < uVar9);
  }
  *(int *)(in_ECX + 0x24) = param_2;
  if (param_2 != 0) {
    FUN_00622cf0();
  }
  FUN_00629640(param_3);
  uVar11 = 0;
  iVar5 = FUN_00622e20();
  if (iVar5 != 0) {
    do {
      piVar6 = (int *)FUN_00620880(uVar11);
      if (*piVar6 != 0) {
        FUN_00620880(uVar11);
        FUN_00622cf0();
        FUN_00620870(uVar11);
        iVar5 = FUN_00622d30();
        if (iVar5 == 0) {
          piVar6 = (int *)FUN_006208a0(uVar11);
          if (*piVar6 != 0) {
            FUN_00620880(uVar11);
            FUN_006208a0(uVar11);
            uVar4 = FUN_00622d60();
            FUN_00425240(uVar4);
          }
          FUN_00620880(uVar11);
          FUN_00620880(uVar11);
          uVar4 = FUN_00622d00();
          uVar4 = FUN_00622d60("MapDrawObject::load file=%s\n",uVar4);
          FUN_006a4f00(uVar4);
        }
        else {
          piVar6 = (int *)FUN_006208c0(uVar11);
          if (*piVar6 != 0) {
            FUN_00620880(uVar11);
            FUN_006208c0(uVar11);
            uVar10 = 0;
            uVar4 = FUN_00622d60(0);
            FUN_0042bdd0(0);
            FUN_004384f0(uVar4,uVar10);
            FUN_00620880(uVar11);
            FUN_00620880(uVar11);
            uVar4 = FUN_00622d00();
            uVar4 = FUN_00622d60("MapDrawObject::load file=%s\n",uVar4);
            FUN_006a4f00(uVar4);
            if (*(int *)(in_ECX + 0x24) != 0) {
              FUN_006208c0(uVar11);
              uVar10 = 0;
              uVar4 = FUN_00622d50(0);
              FUN_0042bdd0(0);
              FUN_004385b0(uVar4,uVar10);
            }
          }
        }
      }
      uVar11 = uVar11 + 1;
      uVar9 = FUN_00622e20();
    } while (uVar11 < uVar9);
  }
  *(int *)(in_ECX + 0x28) = param_4;
  if (param_4 != 0) {
    FUN_00622cf0();
    iVar5 = FUN_00622d30();
    if (iVar5 == 0) {
      uVar4 = FUN_0062fbf0();
      *(undefined4 *)(in_ECX + 0x54) = uVar4;
    }
    else {
      uVar4 = FUN_006301c0();
      *(undefined4 *)(in_ECX + 0x58) = uVar4;
    }
  }
  uVar4 = FUN_00622de0();
  FUN_0062d020(uVar4);
  *(undefined4 *)(in_ECX + 0x2c) = param_5;
  *(undefined4 *)(in_ECX + 0x30) = param_6;
  param_1 = 0;
  do {
    if (*(int *)(in_ECX + 0x2c + param_1 * 4) == 0) {
      if ((param_1 == 0) && (param_7 != 0)) {
        FUN_0063a950(param_7);
        uVar11 = 0;
        iVar5 = FUN_00622de0();
        if (iVar5 != 0) {
          do {
            piVar6 = (int *)FUN_00620870(uVar11);
            if (*piVar6 != 0) {
              FUN_00620870(uVar11);
              iVar5 = FUN_00622d30();
              if (iVar5 == 0) {
                puVar7 = (undefined4 *)FUN_006208a0(uVar11);
                uVar4 = FUN_00620840(uVar11);
                FUN_0063b930(*puVar7,uVar4);
              }
              else {
                puVar7 = (undefined4 *)FUN_006208c0(uVar11);
                uVar4 = FUN_00620840(uVar11);
                FUN_0063ba40(*puVar7,uVar4);
              }
            }
            uVar11 = uVar11 + 1;
            uVar9 = FUN_00622de0();
          } while (uVar11 < uVar9);
        }
      }
    }
    else {
      FUN_00622cf0();
      uVar4 = FUN_00437080(0,0xffffffff,0,0xffffffff);
      uVar10 = FUN_006214d0();
      FUN_00435410(uVar10);
      FUN_0063a910(uVar4);
      iVar5 = FUN_00423e50();
      if ((iVar5 == 3) && (iVar5 = FUN_006208b0(), iVar5 != 0)) {
        uVar11 = 0;
        iVar5 = FUN_00622e20();
        if (iVar5 != 0) {
          do {
            piVar6 = (int *)FUN_00620880(uVar11);
            if (*piVar6 != 0) {
              piVar6 = (int *)FUN_006208c0(uVar11);
              if (*piVar6 != 0) {
                uVar4 = FUN_00432760(0,0xffffffff,0,0);
                FUN_00620880(uVar11);
                uVar10 = FUN_006214e0();
                FUN_004319d0(uVar10);
                FUN_006208c0(uVar11);
                uVar10 = 1;
                FUN_0042bdd0(0);
                FUN_004384f0(uVar4,uVar10);
                FUN_00620880(uVar11);
                FUN_00620880(uVar11);
                uVar4 = FUN_00622d00();
                uVar4 = FUN_00622d60("MapDrawObject::load file=%s\n",uVar4);
                FUN_006a4f00(uVar4);
                in_ECX = local_18;
              }
            }
            uVar11 = uVar11 + 1;
            uVar9 = FUN_00622e20();
          } while (uVar11 < uVar9);
        }
      }
    }
    param_1 = param_1 + 1;
  } while (param_1 < 2);
  local_8 = 0xffffffff;
  FUN_0062cb00();
  ExceptionList = local_10;
  return;
code_r0x0062e961:
  FUN_00623460();
  uVar4 = FUN_00625420(local_30);
  cVar3 = FUN_00623490(uVar4);
  if (cVar3 == '\0') goto LAB_0062ea5f;
  goto LAB_0062e945;
}


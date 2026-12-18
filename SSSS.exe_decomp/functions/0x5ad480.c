// rea decompile_all
// name: FUN_005ad480
// address: 0x5ad480
// body: available
// range: 0x5ad480-0x5adbac inclusive
// range: 0x5adbb0-0x5adc32 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ad480(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char local_360 [256];
  char local_260 [256];
  WCHAR local_160 [34];
  int local_11c [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_10c [152];
  undefined1 local_74 [28];
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0bdc3;
  local_10 = ExceptionList;
  local_1c = *(int *)(in_ECX + 0x228);
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0x228) = param_1;
  if (*(int *)(in_ECX + 0x220) < *(int *)(in_ECX + 0x22c)) {
    *(int *)(in_ECX + 0x22c) = *(int *)(in_ECX + 0x220);
  }
  iVar6 = *(int *)(in_ECX + 0x22c);
  if (iVar6 < 7) {
    *(int *)(in_ECX + 0x234) = iVar6;
  }
  else {
    *(undefined4 *)(in_ECX + 0x234) = 7;
  }
  if (param_1 < 0) {
    *(int *)(in_ECX + 0x228) = iVar6 + -1;
  }
  if (iVar6 <= *(int *)(in_ECX + 0x228)) {
    *(undefined4 *)(in_ECX + 0x228) = 0;
  }
  if (*(int *)(in_ECX + 0x230) < 0) {
    *(undefined4 *)(in_ECX + 0x230) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x234);
  if (iVar6 - iVar1 <= *(int *)(in_ECX + 0x230)) {
    *(int *)(in_ECX + 0x230) = iVar6 - iVar1;
  }
  iVar6 = *(int *)(in_ECX + 0x228);
  if (iVar6 < *(int *)(in_ECX + 0x230)) {
    *(int *)(in_ECX + 0x230) = iVar6;
  }
  if (*(int *)(in_ECX + 0x230) + iVar1 <= iVar6) {
    *(int *)(in_ECX + 0x230) = (iVar6 - iVar1) + 1;
  }
  iVar6 = 0;
  do {
    FUN_005ac7f0(iVar6,*(int *)(in_ECX + 0x228) == *(int *)(in_ECX + 0x230) + iVar6);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 7);
  if (*(int *)(in_ECX + 0x24c) == 0) {
    if ((local_1c != *(int *)(in_ECX + 0x228)) || (param_2 != 0)) {
      uVar5 = 0;
      puVar8 = (undefined4 *)(in_ECX + 0x174);
      do {
        (**(code **)(*(int *)*puVar8 + 0x1c))(uVar5 < 4);
        uVar5 = uVar5 + 1;
        puVar8 = puVar8 + 1;
      } while ((int)uVar5 < 4);
      param_1 = 0;
      if (0 < *(int *)(in_ECX + 0x234)) {
        local_20 = (undefined4 *)(in_ECX + 0x1a0);
        param_2 = in_ECX + 0x1ac;
        local_18 = 0x68;
        do {
          iVar6 = param_2;
          iVar1 = param_1 + *(int *)(in_ECX + 0x230);
          if (iVar1 < *(int *)(in_ECX + 0x22c)) {
            iVar1 = *(int *)(iVar1 * 0x6c + 0x2d0 + in_ECX);
            if (iVar1 == 0) {
              param_2 = 4;
              puVar8 = local_20;
              do {
                (**(code **)(*(int *)*puVar8 + 0x1c))(0);
                FUN_005aca40(&DAT_0117aba5,0,0x40000000);
                puVar8 = puVar8 + 1;
                param_2 = param_2 + -1;
              } while (param_2 != 0);
            }
            else if (iVar1 == 1) {
              param_2 = 0;
              do {
                if (param_2 == 0) {
                  sprintf(local_360,"%d",
                          *(undefined4 *)
                           ((*(int *)(in_ECX + 0x230) + param_1) * 0x6c + 0x268 + in_ECX));
                  FUN_005a9780(0);
                  (**(code **)(**(int **)(iVar6 + -0xc) + 0x1c))(1);
                  if (*(int *)(in_ECX + 0x230) + param_1 == *(int *)(in_ECX + 0x228)) {
                    FUN_005acc80(local_360,2,0x40000000,*(undefined4 *)(in_ECX + 0x238),
                                 in_ECX + 0x23c);
                  }
                  else {
                    FUN_005aca40(local_360,2,0x40000000);
                  }
                }
                else {
                  (**(code **)(**(int **)(in_ECX + (local_18 + param_2) * 4) + 0x1c))(0);
                  FUN_005aca40(&DAT_0117ab97,0,0x40000000);
                }
                param_2 = param_2 + 1;
              } while (param_2 < 4);
            }
            else if (iVar1 == 2) {
              local_14 = 0;
              do {
                uVar7 = 0;
                memset(local_260,0,0x100);
                FUN_00569590();
                local_8 = 0;
                switch(local_14) {
                case 0:
                  sprintf(local_260,"%d",
                          *(undefined4 *)
                           ((*(int *)(in_ECX + 0x230) + param_1) * 0x6c + 0x268 + in_ECX));
                  uVar7 = 2;
                  break;
                case 1:
                  piVar2 = (int *)SteamFriends();
                  iVar1 = (*(int *)(in_ECX + 0x230) + param_1) * 0x6c;
                  uVar4 = (**(code **)(*piVar2 + 0x1c))
                                    (*(undefined4 *)(iVar1 + 0x291 + in_ECX),
                                     *(undefined4 *)(iVar1 + 0x295 + in_ECX));
                  sprintf(local_260,"%s",uVar4);
                  MultiByteToWideChar(0xfde9,0,local_260,-1,local_160,0x21);
                  FUN_005ad470(local_160);
                  iVar1 = FUN_007d65b0();
                  if (iVar1 == 0) goto LAB_005ad82e;
                  break;
                case 2:
                  FUN_005a3d10(3,1);
                  local_8._0_1_ = 1;
                  std::ios_base::setf((ios_base *)((int)local_11c + *(int *)(local_11c[0] + 4)),0x80
                                     );
                  std::ios_base::width((ios_base *)((int)local_11c + *(int *)(local_11c[0] + 4)),7);
                  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                            (local_10c,
                             *(uint *)((*(int *)(in_ECX + 0x230) + param_1) * 0x6c + 0x29c + in_ECX)
                            );
                  iVar1 = *(int *)(in_ECX + 0x264);
                  uVar7 = FUN_005a4190(local_74);
                  local_8._0_1_ = 2;
                  uVar4 = FUN_007dedb0((iVar1 != 0) + 'R',0xffffffff);
                  uVar7 = FUN_005a4150(local_58,uVar7,uVar4);
                  local_8._0_1_ = 3;
                  FUN_005a3f20(uVar7);
                  FUN_00544470();
                  FUN_00544470();
                  local_8 = (uint)local_8._1_3_ << 8;
                  FUN_005a3cf0();
                  uVar7 = 2;
                  break;
                case 3:
                  if (*(int *)(in_ECX + 0x264) == 0) {
                    iVar1 = FUN_0066a090();
                  }
                  else {
                    iVar1 = FUN_0066a0d0();
                  }
                  local_1c = *(int *)(&DAT_0117b320 + iVar1 * 4);
LAB_005ad82e:
                  FUN_005a97a0(0x4199999a,0x41c00000);
                  break;
                default:
                  (**(code **)(**(int **)(in_ECX + (local_18 + local_14) * 4) + 0x1c))(0);
                  goto LAB_005ada2d;
                }
                (**(code **)(**(int **)(in_ECX + (local_18 + local_14) * 4) + 0x1c))(1);
                if ((local_14 == 0) || (local_14 == 2)) {
                  FUN_005a9780(0);
                }
                if (local_14 == 1) {
                  if (*(int *)(in_ECX + 0x230) + param_1 == *(int *)(in_ECX + 0x228)) {
                    FUN_005ace60(local_3c,uVar7,0x40000000,*(undefined4 *)(in_ECX + 0x238),
                                 in_ECX + 0x23c);
                  }
                  else {
                    FUN_005acbf0(local_3c,uVar7,0x40000000);
                  }
                }
                else if (local_14 == 2) {
                  if (*(int *)(in_ECX + 0x230) + param_1 == *(int *)(in_ECX + 0x228)) {
                    FUN_005acd20(local_3c,uVar7,0x40000000,*(undefined4 *)(in_ECX + 0x238),
                                 in_ECX + 0x23c);
                  }
                  else {
                    FUN_005acad0(local_3c,uVar7,0x40000000);
                  }
                }
                else if (local_14 == 3) {
                  if (*(int *)(in_ECX + 0x230) + param_1 == *(int *)(in_ECX + 0x228)) {
                    uVar4 = *(undefined4 *)(in_ECX + 0x238);
                    iVar1 = in_ECX + 0x23c;
                    uVar9 = 0x40000000;
                    uVar3 = FUN_007dedb0(local_1c,0xffffffff);
                    FUN_005ace60(uVar3,uVar7,uVar9,uVar4,iVar1);
                  }
                  else {
                    uVar3 = 0x40000000;
                    uVar4 = FUN_007dedb0(local_1c,0xffffffff);
                    FUN_005acbf0(uVar4,uVar7,uVar3);
                  }
                }
                else if (*(int *)(in_ECX + 0x230) + param_1 == *(int *)(in_ECX + 0x228)) {
                  FUN_005acc80(local_260,uVar7,0x40000000,*(undefined4 *)(in_ECX + 0x238),
                               in_ECX + 0x23c);
                }
                else {
                  FUN_005aca40(local_260,uVar7,0x40000000);
                }
LAB_005ada2d:
                local_8 = 0xffffffff;
                FUN_00544470();
                local_14 = local_14 + 1;
              } while (local_14 < 4);
            }
          }
          local_18 = local_18 + 4;
          local_20 = local_20 + 4;
          param_1 = param_1 + 1;
          param_2 = iVar6 + 0x10;
        } while (param_1 < *(int *)(in_ECX + 0x234));
      }
    }
  }
  else {
    piVar2 = (int *)(in_ECX + 0x1a0);
    param_1 = 7;
    do {
      iVar6 = 4;
      do {
        if (*piVar2 != 0) {
          (**(code **)(*(int *)*piVar2 + 0x1c))(0);
          FUN_005aca40(&DAT_0117aba6,0,0x40000000);
        }
        piVar2 = piVar2 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (*(int *)(in_ECX + 0x170) != 0) {
    FUN_005aabe0(*(int *)(in_ECX + 0x224) + *(int *)(in_ECX + 0x228),*(undefined4 *)(in_ECX + 0x220)
                );
  }
  FUN_005aa590();
  FUN_005aa670();
  FUN_005aa730();
  ExceptionList = local_10;
  return;
}


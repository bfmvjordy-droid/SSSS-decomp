// rea decompile_all
// name: FUN_006bc440
// address: 0x6bc440
// body: available
// range: 0x6bc440-0x6bc991 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006bc440(void)

{
  uint uVar1;
  void **ppvVar2;
  void **ppvVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined1 local_29c [514];
  undefined1 local_9a [18];
  undefined1 local_88 [56];
  int local_50 [16];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15009;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(in_ECX + 0x20c);
  if (uVar1 < 0xca) {
    ExceptionList = &local_10;
    if (uVar1 == 0xc9) {
LAB_006bc7b8:
      uVar1 = *(uint *)(in_ECX + 0x210);
      if ((uVar1 & 0x20) != 0) {
        FUN_006b9d40(1);
        *(undefined4 *)(in_ECX + 0x20c) = 300;
        ExceptionList = local_10;
        return 1;
      }
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) != 0) {
          FUN_005d7c80(1);
        }
      }
      else {
        FUN_005d7cc0(1);
      }
      if ((*(byte *)(in_ECX + 0x210) & 0x10) != 0) {
        FUN_005d66f0();
        iVar8 = FUN_005d6790();
        *(uint *)(in_ECX + 0x20c) = (iVar8 != 0) + 0x12d;
        ExceptionList = local_10;
        return 0;
      }
    }
    else {
      ExceptionList = &local_10;
      switch(uVar1) {
      case 0:
        ExceptionList = &local_10;
        uVar5 = FUN_006b9ea0();
        uVar6 = FUN_006b9e90();
        iVar8 = FUN_006bab50(uVar5,uVar6);
        if (iVar8 == 0) {
          FUN_006b9d40(0x17);
          *(undefined4 *)(in_ECX + 0x20c) = 0x1f5;
          ExceptionList = local_10;
          return 0;
        }
        iVar8 = FUN_006b9be0();
        if (iVar8 == 0) {
LAB_006bc4e8:
          iVar8 = 0x12;
        }
        else {
          iVar8 = FUN_006bac30(uVar5);
          iVar7 = FUN_006b9b90(iVar8);
          if (iVar7 == 0) goto LAB_006bc4e8;
          iVar7 = FUN_006b9ce0();
          if (iVar7 != 0) {
LAB_006bc58e:
            local_50[0] = 1;
            local_50[1] = 2;
            local_50[2] = 3;
            local_50[3] = 4;
            local_50[4] = 5;
            local_50[5] = 6;
            local_50[6] = 7;
            local_50[7] = 8;
            iVar8 = FUN_006bac30(uVar5);
            iVar8 = local_50[iVar8];
            uVar5 = 0xffffffff;
            FUN_00547b90(iVar8,0xffffffff);
            uVar5 = FUN_007dedb0(iVar8,uVar5);
            FUN_005d8470(uVar5);
            local_8 = 0;
            cVar4 = FUN_006b9cf0();
            cVar4 = FUN_006b9cf0(cVar4 + -1);
            uVar6 = 0xffffffff;
            uVar5 = 9;
            FUN_00547b90(9,0xffffffff,(int)cVar4);
            FUN_007dedb0(uVar5,uVar6);
            uVar5 = thunk_FUN_00543150();
            FUN_006b9820(local_29c,uVar5);
            FUN_006bc430(&DAT_01196fc8);
            FUN_006bc430(local_29c);
            uVar6 = 0xffffffff;
            uVar5 = 0;
            FUN_00547b90(0,0xffffffff);
            uVar5 = FUN_007dedb0(uVar5,uVar6);
            FUN_005d8470(uVar5);
            uVar6 = 0xffffffff;
            uVar5 = 1;
            local_8._0_1_ = 1;
            FUN_00547b90(1,0xffffffff);
            uVar5 = FUN_007dedb0(uVar5,uVar6);
            FUN_005d8470(uVar5);
            local_8._0_1_ = 2;
            FUN_006bc380(local_50 + 9,local_88,2);
            FUN_005d7b00(1);
            local_8 = (uint)local_8._1_3_ << 8;
            _eh_vector_destructor_iterator_(local_88,0x1c,2,FUN_00544470);
            local_8 = 0xffffffff;
            FUN_00544470();
            FUN_006ba870(2,0);
            FUN_006b9d40(0x13);
            *(undefined4 *)(in_ECX + 0x20c) = 200;
            ExceptionList = local_10;
            return 0;
          }
          local_50[8] = 10;
          local_50[9] = 0xb;
          local_50[10] = 0xc;
          local_50[0xb] = 0xd;
          local_50[0xc] = 0xe;
          local_50[0xd] = 0xf;
          local_50[0xe] = 0x10;
          local_50[0xf] = 0x11;
          iVar8 = local_50[iVar8 + 8];
          if (iVar8 < 0) goto LAB_006bc58e;
        }
        FUN_006ba7c0(iVar8);
        FUN_006ba870(2,1);
        FUN_006b9d40(0x17);
        *(undefined4 *)(in_ECX + 0x20c) = 100;
        break;
      case 100:
        ExceptionList = &local_10;
        iVar8 = FUN_00547cc0();
        if (iVar8 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        *(int *)(in_ECX + 0x20c) = *(int *)(in_ECX + 0x20c) + 1;
      case 0x65:
        if ((*(byte *)(in_ECX + 0x210) & 0x30) != 0) {
          FUN_006b99c0();
          *(int *)(in_ECX + 0x20c) = *(int *)(in_ECX + 0x20c) + 1;
          ExceptionList = local_10;
          return 0;
        }
        break;
      case 0x66:
        ExceptionList = &local_10;
        iVar8 = FUN_00547cc0();
        if (iVar8 != 0) {
          *(undefined4 *)(in_ECX + 0x20c) = 500;
          ExceptionList = local_10;
          return 1;
        }
        break;
      case 200:
        ExceptionList = &local_10;
        iVar8 = FUN_00547d20();
        if (iVar8 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        *(int *)(in_ECX + 0x20c) = *(int *)(in_ECX + 0x20c) + 1;
        goto LAB_006bc7b8;
      }
    }
  }
  else {
    ExceptionList = &local_10;
    ppvVar2 = &local_10;
    ppvVar3 = &local_10;
    switch(uVar1) {
    case 300:
switchD_006bc86c_caseD_12c:
      FUN_006b99f0();
      *(undefined4 *)(in_ECX + 0x20c) = 400;
      ExceptionList = local_10;
      return 0;
    case 0x12d:
    case 0x12e:
      ExceptionList = &local_10;
      iVar8 = FUN_00547d00();
      if (iVar8 != 0) {
        if (*(int *)(in_ECX + 0x20c) == 0x12d) {
          iVar8 = FUN_006b9ea0();
          uVar5 = 1;
          FUN_006bac30(iVar8,1);
          FUN_006b9cc0(uVar5);
          FUN_006b9bb0(1);
          iVar7 = FUN_006b9be0();
          if (iVar7 == 0) {
            FUN_00724310();
            FUN_007db210(0x27,1);
          }
          uVar9 = 0xffffffff;
          uVar5 = FUN_006b9e90(0xffffffff);
          uVar6 = FUN_006b9680(uVar5);
          uVar5 = FUN_006bb360(local_9a,uVar6,uVar5);
          FUN_00551d90(uVar5,uVar9);
          FUN_006bab10();
          uVar5 = FUN_006babd0(in_ECX + 0x504 + iVar8 * 0x12);
          FUN_00551c10(uVar5);
        }
        goto switchD_006bc86c_caseD_12c;
      }
      break;
    case 400:
      ExceptionList = &local_10;
      iVar8 = FUN_00547d20();
      ppvVar3 = ExceptionList;
      if (iVar8 == 0) {
        ExceptionList = local_10;
        return 0;
      }
    case 500:
      ExceptionList = ppvVar3;
      FUN_006ba870(*(undefined4 *)(in_ECX + 0x208),0);
      ppvVar2 = ExceptionList;
    case 0x1f5:
      ExceptionList = ppvVar2;
      FUN_006b97a0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}


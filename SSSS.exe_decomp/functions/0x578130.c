// rea decompile_all
// name: FUN_00578130
// address: 0x578130
// body: available
// range: 0x578130-0x57818d inclusive
// range: 0x578190-0x57875b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00578130(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  int extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  int extraout_ECX_12;
  int extraout_ECX_13;
  int extraout_ECX_14;
  int extraout_ECX_15;
  int extraout_ECX_16;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_b4 [128];
  undefined4 local_34;
  int local_30;
  int local_2c [9];
  int local_8;
  
  local_34 = FUN_00607c90();
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0;
  local_2c[7] = 0;
  iVar1 = extraout_ECX;
  if ((*(int *)(in_ECX + 0x160) != 0) &&
     (local_30 = FUN_00723240(param_1,param_2), iVar1 = extraout_ECX_00, local_30 != 0)) {
    param_1 = 0;
LAB_00578193:
    iVar4 = 0;
    local_8 = (int)*(short *)(local_30 + param_1 * 2);
    iVar1 = FUN_00550390(local_8);
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x160) + 8);
      if (0 < iVar1) {
        local_2c[8] = *(int *)(in_ECX + 0x160) + 0x10;
        do {
          piVar2 = (int *)FUN_00577260(iVar4);
          if (*piVar2 == local_8) {
            param_2 = 0xffffffff;
            iVar1 = -1;
            local_8 = 0;
            goto LAB_005781f5;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
    }
    goto LAB_005785ab;
  }
LAB_005785c0:
  uVar7 = 3;
  FUN_0041c330(0xff,0xff,0xff,0xff);
  FUN_005772c0("--------",iVar1,uVar7);
  iVar1 = extraout_ECX_10;
LAB_005785ee:
  if (local_2c[1] == 0) {
    uVar7 = 3;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_005772c0("--------",iVar1,uVar7);
    iVar1 = extraout_ECX_11;
  }
  if (local_2c[2] == 0) {
    uVar7 = 3;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_005772c0("--------",iVar1,uVar7);
    iVar1 = extraout_ECX_12;
  }
  if (local_2c[3] == 0) {
    uVar7 = 3;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_005772c0("--------",iVar1,uVar7);
    iVar1 = extraout_ECX_13;
  }
  if (local_2c[4] == 0) {
    uVar7 = 3;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_005772c0("--------",iVar1,uVar7);
    iVar1 = extraout_ECX_14;
  }
  if (local_2c[5] == 0) {
    uVar7 = 3;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_005772c0("--------",iVar1,uVar7);
    iVar1 = extraout_ECX_15;
  }
  if (local_2c[6] == 0) {
    uVar7 = 3;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_005772c0("--------",iVar1,uVar7);
    iVar1 = extraout_ECX_16;
  }
  if (local_2c[7] == 0) {
    uVar7 = 3;
    FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_005772c0("--------",iVar1,uVar7);
  }
  return;
  while (local_8 = local_8 + 1, local_8 < 0xb4) {
LAB_005781f5:
    iVar3 = FUN_00577260(iVar4);
    if (*(int *)(iVar3 + 0x30) == local_8) {
      iVar1 = FUN_00577280(local_8 + 0x92);
      iVar3 = extraout_ECX_01;
      break;
    }
  }
  switch(param_1) {
  case 0:
    if (-1 < iVar1) {
      sprintf(local_b4,"%d",iVar1);
      FUN_00576fb0(local_b4);
      iVar3 = extraout_ECX_02;
    }
    uVar6 = 7;
    FUN_004968b0(&param_2);
    uVar5 = 0xffffffff;
    iVar1 = FUN_00577260(iVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00547b90(uVar7,uVar5,iVar3,uVar6);
    uVar7 = FUN_007dedb0(uVar7,uVar5);
    break;
  case 1:
    if (-1 < iVar1) {
      sprintf(local_b4,"%d",iVar1);
      FUN_00576fb0(local_b4);
      iVar3 = extraout_ECX_03;
    }
    uVar6 = 7;
    FUN_004968b0(&param_2);
    uVar5 = 0xffffffff;
    iVar1 = FUN_00577260(iVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00547b90(uVar7,uVar5,iVar3,uVar6);
    uVar7 = FUN_007dedb0(uVar7,uVar5);
    break;
  case 2:
    if (-1 < iVar1) {
      sprintf(local_b4,"%d",iVar1);
      FUN_00576fb0(local_b4);
      iVar3 = extraout_ECX_04;
    }
    uVar6 = 7;
    FUN_004968b0(&param_2);
    uVar5 = 0xffffffff;
    iVar1 = FUN_00577260(iVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00547b90(uVar7,uVar5,iVar3,uVar6);
    uVar7 = FUN_007dedb0(uVar7,uVar5);
    break;
  case 3:
    if (-1 < iVar1) {
      sprintf(local_b4,"%d",iVar1);
      FUN_00576fb0(local_b4);
      iVar3 = extraout_ECX_05;
    }
    uVar6 = 7;
    FUN_004968b0(&param_2);
    uVar5 = 0xffffffff;
    iVar1 = FUN_00577260(iVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00547b90(uVar7,uVar5,iVar3,uVar6);
    uVar7 = FUN_007dedb0(uVar7,uVar5);
    break;
  case 4:
    if (-1 < iVar1) {
      sprintf(local_b4,"%d",iVar1);
      FUN_00576fb0(local_b4);
      iVar3 = extraout_ECX_06;
    }
    uVar6 = 7;
    FUN_004968b0(&param_2);
    uVar5 = 0xffffffff;
    iVar1 = FUN_00577260(iVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00547b90(uVar7,uVar5,iVar3,uVar6);
    uVar7 = FUN_007dedb0(uVar7,uVar5);
    break;
  case 5:
    if (-1 < iVar1) {
      sprintf(local_b4,"%d",iVar1);
      FUN_00576fb0(local_b4);
      iVar3 = extraout_ECX_07;
    }
    uVar6 = 7;
    FUN_004968b0(&param_2);
    uVar5 = 0xffffffff;
    iVar1 = FUN_00577260(iVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00547b90(uVar7,uVar5,iVar3,uVar6);
    uVar7 = FUN_007dedb0(uVar7,uVar5);
    break;
  case 6:
    if (-1 < iVar1) {
      sprintf(local_b4,"%d",iVar1);
      FUN_00576fb0(local_b4);
      iVar3 = extraout_ECX_08;
    }
    uVar6 = 7;
    FUN_004968b0(&param_2);
    uVar5 = 0xffffffff;
    iVar1 = FUN_00577260(iVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00547b90(uVar7,uVar5,iVar3,uVar6);
    uVar7 = FUN_007dedb0(uVar7,uVar5);
    break;
  case 7:
    if (-1 < iVar1) {
      sprintf(local_b4,"%d",iVar1);
      FUN_00576fb0(local_b4);
      iVar3 = extraout_ECX_09;
    }
    uVar6 = 7;
    FUN_004968b0(&param_2);
    uVar5 = 0xffffffff;
    iVar1 = FUN_00577260(iVar4);
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00547b90(uVar7,uVar5,iVar3,uVar6);
    uVar7 = FUN_007dedb0(uVar7,uVar5);
    break;
  default:
    goto switchD_00578231_default;
  }
  FUN_00577350(uVar7,iVar3,uVar6);
switchD_00578231_default:
  local_2c[param_1] = 1;
LAB_005785ab:
  iVar1 = param_1 + 1;
  param_1 = iVar1;
  if (7 < iVar1) goto code_r0x005785bb;
  goto LAB_00578193;
code_r0x005785bb:
  if (local_2c[0] != 0) goto LAB_005785ee;
  goto LAB_005785c0;
}


// rea decompile_all
// name: FUN_00590220
// address: 0x590220
// body: available
// range: 0x590220-0x59061b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0059040e) */

void FUN_00590220(int param_1,uint param_2,float param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_a0 [28];
  int local_84 [4];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54 [17];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0a69b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (-1 < (int)(&DAT_01ae4940)[param_1]) {
    ExceptionList = &local_10;
    uVar2 = FUN_007d7a70(param_4);
    iVar3 = FUN_0051e990(uVar2);
    iVar6 = 0;
    do {
      if ((&DAT_01ae4940)[iVar6] == iVar3) {
        param_1 = iVar6;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x1c);
  }
  piVar4 = (int *)FUN_0053cd30();
  if (piVar4 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  *(int *)(in_ECX + 0x174) = param_1;
  if (*piVar4 != 0) {
    if (param_3 != 0.0) {
      FUN_0041c330(0xff,0xff,0xff,0xff);
      uVar7 = 0;
      uVar2 = FUN_007dedb0(*(undefined4 *)(&DAT_01ae48d0 + param_1 * 4),0xffffffff);
      FUN_0058dfe0(uVar2,uVar7);
      (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))();
      (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(0);
    }
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))();
    FUN_005450b0(&DAT_0117661a,0,0,0,0);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(0);
    ExceptionList = local_10;
    return;
  }
  iVar3 = piVar4[1];
  FUN_005450b0(&DAT_0117661b,0,0,0);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))();
  uVar2 = param_4;
  uVar5 = 2;
  if (*(int *)(in_ECX + 0x170) == 0) {
    if ((param_1 == 0xb) && (0 < (int)param_2)) {
      (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(0);
      ExceptionList = local_10;
      return;
    }
    uVar7 = param_4;
    FUN_005ee3d0(param_4);
    iVar6 = FUN_0051d520(uVar7);
    if (iVar6 < 0) {
      uVar5 = 0;
    }
    else {
      uVar7 = uVar2;
      FUN_005ee3d0(uVar2);
      iVar6 = FUN_005ee130(uVar7);
      uVar5 = 0;
      if (iVar6 != 0) {
        uVar7 = uVar2;
        FUN_005ee3d0(uVar2);
        iVar6 = FUN_005edf60(uVar7);
        uVar5 = (uint)(iVar6 == 0);
      }
    }
  }
  param_4 = uVar5 * 0xe;
  param_3 = (float)param_4 + (float)iVar3;
  fVar1 = param_3;
  if (uVar5 == 1) {
    if (iVar3 < 9) {
      local_54[1] = 0x11;
      local_54[9] = 0x11;
      local_54[0xc] = 0x11;
      local_54[0xd] = 0x11;
      local_54[0xe] = 0x11;
      local_54[0xf] = 0x11;
      uVar7 = (&DAT_01ae4944)[piVar4[1]];
      local_54[2] = 0xe;
      local_54[3] = 0xf;
      local_54[4] = 0x10;
      local_54[5] = 0x12;
      local_54[6] = 0x13;
      local_54[7] = 0x14;
      local_54[8] = 0x15;
      local_54[10] = 0x16;
      local_54[0xb] = 0x17;
      FUN_005ee3d0(uVar2,uVar7);
      iVar3 = FUN_005edfc0(uVar2,uVar7);
      fVar1 = (float)local_54[iVar3];
    }
  }
  else if ((uVar5 == 2) && (iVar3 < 0xe)) {
    FUN_0051ed50(0,local_84);
    switch(iVar3) {
    case 0:
      iVar3 = local_6c;
      break;
    case 1:
      iVar3 = local_68;
      break;
    case 2:
      iVar3 = local_70;
      break;
    case 3:
      iVar3 = local_74;
      break;
    case 4:
      iVar3 = local_60;
      break;
    case 5:
      iVar3 = local_5c;
      break;
    case 6:
      iVar3 = local_58;
      break;
    case 7:
      iVar3 = local_64;
      break;
    default:
      iVar3 = -1;
      break;
    case 9:
      iVar3 = local_54[0];
      break;
    case 10:
      iVar3 = local_84[param_2];
    }
    param_4 = 0x20;
    local_54[0x10] = 0x3f;
    FUN_00591250(iVar3,&param_4,local_54 + 0x10);
    if (0 < iVar3) {
      if (param_4 != 0x20) {
        fVar1 = (float)param_4;
        goto LAB_005905c8;
      }
      FUN_00542d50(1);
      param_2 = local_54[0x10] & 0xffff;
      FUN_00544b60(&param_2);
      local_8 = 0;
      FUN_00544e70(local_a0,0,1,0,0);
      local_8 = 0xffffffff;
      FUN_00544470();
      param_3 = 32.0;
      (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(0);
    }
    fVar1 = param_3;
  }
LAB_005905c8:
  FUN_00541ae0(fVar1);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x14))(0);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(0);
  ExceptionList = local_10;
  return;
}


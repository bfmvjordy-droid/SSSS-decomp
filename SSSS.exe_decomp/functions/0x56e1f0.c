// rea decompile_all
// name: FUN_0056e1f0
// address: 0x56e1f0
// body: available
// range: 0x56e1f0-0x56e58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0056e393) */

void FUN_0056e1f0(float param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 local_a0 [28];
  undefined1 local_84 [16];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54 [16];
  undefined2 local_14;
  undefined2 local_12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f088bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (-1 < (int)(&DAT_01ad8d58)[(int)param_1]) {
    ExceptionList = &local_10;
    uVar1 = FUN_007d7a70(param_3);
    iVar2 = FUN_0051e990(uVar1);
    iVar4 = 0;
    do {
      if ((&DAT_01ad8d58)[iVar4] == iVar2) {
        param_1 = (float)iVar4;
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x14);
  }
  piVar3 = (int *)FUN_0053c8d0();
  if (piVar3 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  *(float *)(in_ECX + 0x174) = param_1;
  if (*piVar3 == 0) {
    FUN_005450b0(&DAT_01172c1b,0,0,0);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))();
    iVar2 = param_3;
    cVar5 = '\x02';
    if (*(int *)(in_ECX + 0x170) == 0) {
      iVar4 = param_3;
      FUN_005ee3d0(param_3);
      iVar4 = FUN_0051d520(iVar4);
      if (iVar4 < 0) {
        cVar5 = '\0';
      }
      else {
        iVar4 = iVar2;
        FUN_005ee3d0(iVar2);
        iVar4 = FUN_005ee130(iVar4);
        cVar5 = '\0';
        if (iVar4 != 0) {
          iVar4 = iVar2;
          FUN_005ee3d0(iVar2);
          iVar4 = FUN_005edf60(iVar4);
          cVar5 = iVar4 == 0;
        }
      }
    }
    param_3 = piVar3[1];
    param_1 = (float)(byte)(cVar5 * '\x0e') + (float)param_3;
    if (cVar5 == '\x01') {
      if (param_3 < 9) {
        local_54[1] = 0x11;
        local_54[9] = 0x11;
        local_54[0xc] = 0x11;
        local_54[0xd] = 0x11;
        local_54[0xe] = 0x11;
        local_54[0xf] = 0x11;
        uVar1 = (&DAT_01ad8d5c)[param_3];
        local_54[2] = 0xe;
        local_54[3] = 0xf;
        local_54[4] = 0x10;
        local_54[5] = 0x12;
        local_54[6] = 0x13;
        local_54[7] = 0x14;
        local_54[8] = 0x15;
        local_54[10] = 0x16;
        local_54[0xb] = 0x17;
        FUN_005ee3d0(iVar2,uVar1);
        iVar2 = FUN_005edfc0(iVar2,uVar1);
        param_1 = (float)local_54[iVar2];
      }
    }
    else if ((cVar5 == '\x02') && (param_3 < 0xe)) {
      FUN_0051ed50(0,local_84);
      switch(piVar3[1]) {
      case 0:
        iVar2 = local_6c;
        break;
      case 1:
        iVar2 = local_68;
        break;
      case 2:
        iVar2 = local_70;
        break;
      case 3:
        iVar2 = local_74;
        break;
      case 4:
        iVar2 = local_60;
        break;
      case 5:
        iVar2 = local_5c;
        break;
      case 6:
        iVar2 = local_58;
        break;
      case 7:
        iVar2 = local_64;
        break;
      default:
        iVar2 = -1;
        break;
      case 9:
        iVar2 = local_54[0];
      }
      param_3 = 0x20;
      param_2 = 0x3f;
      FUN_00591250(iVar2,&param_3,&param_2);
      if (0 < iVar2) {
        if (param_3 == 0x20) {
          FUN_00542d50(1);
          local_14 = (undefined2)param_2;
          local_12 = 0;
          FUN_00544b60(&local_14);
          local_8 = 0;
          FUN_00544e70(local_a0,0,1,0,0);
          local_8 = 0xffffffff;
          FUN_00544470();
          param_1 = 32.0;
          (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
          (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(0);
        }
        else {
          param_1 = (float)param_3;
        }
      }
    }
    FUN_00541ae0(param_1);
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x14))(0);
    piVar3 = *(int **)(in_ECX + 0x168);
  }
  else {
    if (param_2 != 0) {
      FUN_0041c330(0xff,0xff,0xff,0xff);
      uVar6 = 0;
      uVar1 = FUN_007dedb0(*(undefined4 *)(&DAT_01ad8d08 + (int)param_1 * 4),0xffffffff);
      FUN_0056beb0(uVar1,uVar6);
      (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))();
      (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(0);
    }
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))();
    FUN_005450b0(&DAT_01172c1a,0,0,0,0);
    piVar3 = *(int **)(in_ECX + 0x16c);
  }
  (**(code **)(*piVar3 + 0x1c))(0);
  ExceptionList = local_10;
  return;
}


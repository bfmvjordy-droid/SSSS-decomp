// rea decompile_all
// name: FUN_00e62b50
// address: 0xe62b50
// body: available
// range: 0xe62b50-0xe630a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e62b50(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 uVar1;
  undefined2 uVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined4 *unaff_EBP;
  float10 fVar9;
  undefined8 uVar10;
  int *unaff_retaddr;
  
  puVar8 = param_4;
  switch(param_3) {
  case 1:
    iVar6 = (**(code **)(*(int *)*param_4 + 0x44))(param_4[1]);
    *(bool *)param_1 = iVar6 != 0;
    *unaff_retaddr = 0;
    return;
  case 2:
  case 3:
  case 4:
    uVar1 = (**(code **)(*(int *)*param_4 + 0x44))(param_4[1]);
    *(undefined1 *)param_1 = uVar1;
    *unaff_retaddr = 0;
    return;
  case 5:
  case 6:
    uVar2 = (**(code **)(*(int *)*param_4 + 0x44))(param_4[1]);
    *(undefined2 *)param_1 = uVar2;
    *unaff_retaddr = 0;
    return;
  case 7:
  case 8:
    fVar3 = (float)(**(code **)(*(int *)*param_4 + 0x44))(param_4[1]);
    *param_1 = fVar3;
    *unaff_retaddr = 0;
    return;
  case 9:
  case 10:
    uVar10 = (**(code **)(*(int *)*param_4 + 0x4c))(param_4[1]);
    *(undefined8 *)param_1 = uVar10;
    *unaff_retaddr = 0;
    return;
  case 0xb:
    fVar9 = (float10)(**(code **)(*(int *)*param_4 + 0x3c))(param_4[1]);
    *param_1 = (float)fVar9;
    *unaff_retaddr = 0;
    return;
  case 0xc:
  case 0xd:
    pfVar5 = (float *)(**(code **)(*(int *)*param_4 + 0x2c))(param_4[1]);
    *param_1 = *pfVar5;
    param_1[1] = pfVar5[1];
    param_1[2] = pfVar5[2];
    param_1[3] = pfVar5[3];
    *unaff_retaddr = 0;
    return;
  case 0xe:
    pfVar5 = (float *)(**(code **)(*(int *)*param_4 + 0x2c))(param_4[1]);
    *param_1 = *pfVar5;
    param_1[1] = pfVar5[1];
    param_1[2] = pfVar5[2];
    param_1[3] = pfVar5[3];
    param_1[4] = pfVar5[4];
    param_1[5] = pfVar5[5];
    param_1[6] = pfVar5[6];
    param_1[7] = pfVar5[7];
    param_1[8] = pfVar5[8];
    param_1[9] = pfVar5[9];
    param_1[10] = pfVar5[10];
    param_1[0xb] = pfVar5[0xb];
    *unaff_retaddr = 0;
    return;
  case 0xf:
    uVar7 = (**(code **)(*(int *)*param_4 + 0x2c))(param_4[1]);
    FUN_0060bd40(uVar7);
    *unaff_retaddr = 0;
    return;
  case 0x10:
    uVar7 = (**(code **)(*(int *)*param_4 + 0x2c))(param_4[1]);
    FUN_006108d0(uVar7);
    *unaff_retaddr = 0;
    return;
  case 0x11:
    pfVar5 = (float *)(**(code **)(*(int *)*param_4 + 0x2c))(param_4[1]);
    *param_1 = *pfVar5;
    param_1[1] = pfVar5[1];
    param_1[2] = pfVar5[2];
    param_1[3] = pfVar5[3];
    param_1[4] = pfVar5[4];
    param_1[5] = pfVar5[5];
    param_1[6] = pfVar5[6];
    param_1[7] = pfVar5[7];
    param_1[8] = pfVar5[8];
    param_1[9] = pfVar5[9];
    param_1[10] = pfVar5[10];
    param_1[0xb] = pfVar5[0xb];
    param_1[0xc] = pfVar5[0xc];
    param_1[0xd] = pfVar5[0xd];
    param_1[0xe] = pfVar5[0xe];
    param_1[0xf] = pfVar5[0xf];
    *unaff_retaddr = 0;
    return;
  case 0x12:
    uVar7 = (**(code **)(*(int *)*param_4 + 0x2c))(param_4[1]);
    FUN_0060c600(uVar7);
    *unaff_retaddr = 0;
    return;
  case 0x14:
    if (param_5 == (undefined4 *)0x0) goto LAB_00e6308a;
    puVar8 = (undefined4 *)(**(code **)(*(int *)*param_4 + 0x54))(param_4[1]);
    if (puVar8 != (undefined4 *)0x0) {
      *(short *)(puVar8 + 1) = *(short *)(puVar8 + 1) + 1;
      puVar8[2] = puVar8[2] + 1;
    }
    param_5 = puVar8;
    FUN_00e62a30(&param_5,param_2,param_6);
    break;
  case 0x19:
    if (param_5 != (undefined4 *)0x0) {
      param_4 = (undefined4 *)(**(code **)(*(int *)*param_4 + 0x54))(param_4[1]);
      if (param_4 != (undefined4 *)0x0) {
        *(short *)(param_4 + 1) = *(short *)(param_4 + 1) + 1;
        param_4[2] = param_4[2] + 1;
      }
      piVar4 = (int *)FUN_00e61660(&param_3,param_2,&param_4,param_7);
      iVar6 = *piVar4;
      if (param_4 != (undefined4 *)0x0) {
        *(short *)(param_4 + 1) = *(short *)(param_4 + 1) + -1;
        piVar4 = param_4 + 2;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          (**(code **)*param_4)(1);
        }
      }
      if (iVar6 == 1) {
        *param_1 = 1.4013e-45;
        return;
      }
    }
    goto LAB_00e6308a;
  case 0x1c:
    if (*(int *)(in_ECX + 4) != 0) goto switchD_00e62b63_caseD_13;
    puVar8 = (undefined4 *)(**(code **)(*(int *)*param_4 + 0x54))(param_4[1]);
    if (puVar8 != (undefined4 *)0x0) {
      *(short *)(puVar8 + 1) = *(short *)(puVar8 + 1) + 1;
      puVar8[2] = puVar8[2] + 1;
    }
    param_5 = puVar8;
    FUN_00e62ac0(&param_5,param_2,param_6);
    break;
  case 0x1d:
    if (*(int *)(in_ECX + 4) == 0) {
      iVar6 = (**(code **)(*(int *)*param_4 + 0x34))(param_4[1]);
      if (iVar6 == 0) {
        *param_1 = 0.0;
        *unaff_retaddr = 0;
        return;
      }
      uVar7 = (**(code **)(*(int *)*puVar8 + 0x34))(puVar8[1]);
      iVar6 = FUN_009cebc0(uVar7);
      if (iVar6 != 0) {
        FUN_00e629c0(iVar6,0xffffffff);
      }
      *unaff_retaddr = iVar6;
      *unaff_EBP = 0;
      return;
    }
  default:
switchD_00e62b63_caseD_13:
    *param_1 = 1.4013e-45;
    return;
  case 0x1e:
    fVar3 = (float)(**(code **)(*(int *)*param_4 + 0x4c))(param_4[1]);
    *param_1 = fVar3;
    *unaff_retaddr = 0;
    return;
  case 0x20:
    fVar9 = (float10)(**(code **)(*(int *)*param_4 + 0x3c))(param_4[1]);
    *(short *)param_1 = (short)((uint)(float)fVar9 >> 0x10);
    *unaff_retaddr = 0;
    return;
  case 0x21:
    iVar6 = (**(code **)(*(int *)*param_4 + 0x34))(param_4[1]);
    if (iVar6 == 0) {
      *param_1 = 0.0;
      *unaff_retaddr = 0;
      return;
    }
    uVar7 = (**(code **)(*(int *)*puVar8 + 0x34))(puVar8[1]);
    iVar6 = FUN_009cebc0(uVar7);
    if (iVar6 != 0) {
      if (*(int *)(in_ECX + 4) != 0) {
        *unaff_retaddr = iVar6 + 1;
        *unaff_EBP = 0;
        return;
      }
      FUN_00e629c0(iVar6,0xffffffff);
    }
    *unaff_retaddr = iVar6;
    *unaff_EBP = 0;
    return;
  }
  if (puVar8 != (undefined4 *)0x0) {
    *(short *)(puVar8 + 1) = *(short *)(puVar8 + 1) + -1;
    piVar4 = puVar8 + 2;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar8)(1);
    }
  }
LAB_00e6308a:
  *param_1 = 0.0;
  return;
}


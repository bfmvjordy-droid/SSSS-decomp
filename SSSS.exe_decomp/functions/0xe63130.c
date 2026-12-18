// rea decompile_all
// name: FUN_00e63130
// address: 0xe63130
// body: available
// range: 0xe63130-0xe6366c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e63130(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 int param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 uVar1;
  undefined2 uVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 *unaff_EBP;
  float10 fVar8;
  undefined8 uVar9;
  int *unaff_retaddr;
  
  puVar7 = param_4;
  switch(param_3) {
  case 1:
    iVar5 = (**(code **)(*(int *)*param_4 + 0x30))(param_4[1]);
    *(bool *)param_1 = iVar5 != 0;
    *unaff_retaddr = 0;
    return;
  case 2:
  case 3:
  case 4:
    uVar1 = (**(code **)(*(int *)*param_4 + 0x30))(param_4[1]);
    *(undefined1 *)param_1 = uVar1;
    *unaff_retaddr = 0;
    return;
  case 5:
  case 6:
    uVar2 = (**(code **)(*(int *)*param_4 + 0x30))(param_4[1]);
    *(undefined2 *)param_1 = uVar2;
    *unaff_retaddr = 0;
    return;
  case 7:
  case 8:
  case 0x1e:
    fVar3 = (float)(**(code **)(*(int *)*param_4 + 0x30))(param_4[1]);
    *param_1 = fVar3;
    *unaff_retaddr = 0;
    return;
  case 9:
  case 10:
    uVar9 = (**(code **)(*(int *)*param_4 + 0x30))(param_4[1]);
    *(undefined8 *)param_1 = uVar9;
    *unaff_retaddr = 0;
    return;
  case 0xb:
    fVar8 = (float10)(**(code **)(*(int *)*param_4 + 0x3c))(param_4[1]);
    *param_1 = (float)fVar8;
    *unaff_retaddr = 0;
    return;
  case 0xc:
  case 0xd:
    piVar4 = (int *)(**(code **)(*(int *)*param_4 + 0x38))(param_4[1],4);
    *unaff_retaddr = *piVar4;
    unaff_retaddr[1] = piVar4[1];
    unaff_retaddr[2] = piVar4[2];
    unaff_retaddr[3] = piVar4[3];
    *unaff_EBP = 0;
    return;
  case 0xe:
    piVar4 = (int *)(**(code **)(*(int *)*param_4 + 0x38))(param_4[1],0xc);
    *unaff_retaddr = *piVar4;
    unaff_retaddr[1] = piVar4[1];
    unaff_retaddr[2] = piVar4[2];
    unaff_retaddr[3] = piVar4[3];
    unaff_retaddr[4] = piVar4[4];
    unaff_retaddr[5] = piVar4[5];
    unaff_retaddr[6] = piVar4[6];
    unaff_retaddr[7] = piVar4[7];
    unaff_retaddr[8] = piVar4[8];
    unaff_retaddr[9] = piVar4[9];
    unaff_retaddr[10] = piVar4[10];
    unaff_retaddr[0xb] = piVar4[0xb];
    *unaff_EBP = 0;
    return;
  case 0xf:
    uVar6 = (**(code **)(*(int *)*param_4 + 0x38))(param_4[1],0xc);
    FUN_0060bd40(uVar6);
    *unaff_EBP = 0;
    return;
  case 0x10:
    uVar6 = (**(code **)(*(int *)*param_4 + 0x38))(param_4[1],0xc);
    FUN_006108d0(uVar6);
    *unaff_EBP = 0;
    return;
  case 0x11:
    piVar4 = (int *)(**(code **)(*(int *)*param_4 + 0x38))(param_4[1],0x10);
    *unaff_retaddr = *piVar4;
    unaff_retaddr[1] = piVar4[1];
    unaff_retaddr[2] = piVar4[2];
    unaff_retaddr[3] = piVar4[3];
    unaff_retaddr[4] = piVar4[4];
    unaff_retaddr[5] = piVar4[5];
    unaff_retaddr[6] = piVar4[6];
    unaff_retaddr[7] = piVar4[7];
    unaff_retaddr[8] = piVar4[8];
    unaff_retaddr[9] = piVar4[9];
    unaff_retaddr[10] = piVar4[10];
    unaff_retaddr[0xb] = piVar4[0xb];
    unaff_retaddr[0xc] = piVar4[0xc];
    unaff_retaddr[0xd] = piVar4[0xd];
    unaff_retaddr[0xe] = piVar4[0xe];
    unaff_retaddr[0xf] = piVar4[0xf];
    *unaff_EBP = 0;
    return;
  case 0x12:
    uVar6 = (**(code **)(*(int *)*param_4 + 0x38))(param_4[1],0x10);
    FUN_0060c600(uVar6);
    *unaff_EBP = 0;
    return;
  case 0x14:
    if (param_5 == 0) goto LAB_00e6364d;
    puVar7 = (undefined4 *)(**(code **)(*(int *)*param_4 + 0x34))(param_4[1]);
    if (puVar7 != (undefined4 *)0x0) {
      *(short *)(puVar7 + 1) = *(short *)(puVar7 + 1) + 1;
      puVar7[2] = puVar7[2] + 1;
    }
    param_4 = puVar7;
    FUN_00e62a30(&param_4,param_2,param_6);
    break;
  case 0x19:
    if (param_5 != 0) {
      puVar7 = (undefined4 *)(**(code **)(*(int *)*param_4 + 0x34))(param_4[1]);
      if (puVar7 != (undefined4 *)0x0) {
        *(short *)(puVar7 + 1) = *(short *)(puVar7 + 1) + 1;
        puVar7[2] = puVar7[2] + 1;
      }
      param_4 = puVar7;
      piVar4 = (int *)FUN_00e61660(&param_5,param_2,&param_4,param_7);
      iVar5 = *piVar4;
      if (puVar7 != (undefined4 *)0x0) {
        *(short *)(puVar7 + 1) = *(short *)(puVar7 + 1) + -1;
        piVar4 = puVar7 + 2;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          (**(code **)*puVar7)(1);
        }
      }
      if (iVar5 == 1) {
        *param_1 = 1.4013e-45;
        return;
      }
    }
    goto LAB_00e6364d;
  case 0x1c:
    if (*(int *)(in_ECX + 4) != 0) goto switchD_00e63143_caseD_13;
    puVar7 = (undefined4 *)(**(code **)(*(int *)*param_4 + 0x34))(param_4[1]);
    if (puVar7 != (undefined4 *)0x0) {
      *(short *)(puVar7 + 1) = *(short *)(puVar7 + 1) + 1;
      puVar7[2] = puVar7[2] + 1;
    }
    param_4 = puVar7;
    FUN_00e62ac0(&param_4,param_2,param_6);
    break;
  case 0x1d:
    if (*(int *)(in_ECX + 4) == 0) {
      iVar5 = (**(code **)(*(int *)*param_4 + 0x2c))(param_4[1]);
      if (iVar5 == 0) {
        *param_1 = 0.0;
        *unaff_retaddr = 0;
        return;
      }
      uVar6 = (**(code **)(*(int *)*puVar7 + 0x2c))(puVar7[1]);
      iVar5 = FUN_009cebc0(uVar6);
      if (iVar5 != 0) {
        FUN_00e629c0(iVar5,0xffffffff);
      }
      *unaff_retaddr = iVar5;
      *unaff_EBP = 0;
      return;
    }
  default:
switchD_00e63143_caseD_13:
    *param_1 = 1.4013e-45;
    return;
  case 0x20:
    fVar8 = (float10)(**(code **)(*(int *)*param_4 + 0x3c))(param_4[1]);
    *(short *)param_1 = (short)((uint)(float)fVar8 >> 0x10);
    *unaff_retaddr = 0;
    return;
  case 0x21:
    iVar5 = (**(code **)(*(int *)*param_4 + 0x2c))(param_4[1]);
    if (iVar5 == 0) {
      *param_1 = 0.0;
      *unaff_retaddr = 0;
      return;
    }
    uVar6 = (**(code **)(*(int *)*puVar7 + 0x2c))(puVar7[1]);
    iVar5 = FUN_009cebc0(uVar6);
    if (iVar5 != 0) {
      if (*(int *)(in_ECX + 4) != 0) {
        *unaff_retaddr = iVar5 + 1;
        *unaff_EBP = 0;
        return;
      }
      FUN_00e629c0(iVar5,0xffffffff);
    }
    *unaff_retaddr = iVar5;
    *unaff_EBP = 0;
    return;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *(short *)(puVar7 + 1) = *(short *)(puVar7 + 1) + -1;
    piVar4 = puVar7 + 2;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar7)(1);
    }
  }
LAB_00e6364d:
  *param_1 = 0.0;
  return;
}


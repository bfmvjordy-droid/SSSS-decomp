// rea decompile_all
// name: FUN_005e1240
// address: 0x5e1240
// body: available
// range: 0x5e1240-0x5e15fc inclusive
// range: 0x5e1600-0x5e1629 inclusive
// range: 0x5e1630-0x5e1701 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e1240(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar3 = 0;
  in_ECX[0xd4] = (int)param_6;
  in_ECX[0xd3] = 1;
  in_ECX[0xc9] = param_2;
  in_ECX[0xcb] = param_3;
  in_ECX[0xcc] = -1;
  in_ECX[0xcd] = 0;
  in_ECX[0xce] = 0;
  in_ECX[0xca] = 0;
  in_ECX[0x5a] = param_4;
  if (param_3 < 8) {
    in_ECX[0xce] = param_3;
  }
  else {
    in_ECX[0xce] = 8;
  }
  (**(code **)(*(int *)in_ECX[0x5b] + 0x1c))(1);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(*(int *)in_ECX[0x5b] + 0x14))(0);
  (**(code **)(*(int *)in_ECX[0x5d] + 0x1c))(1);
  (**(code **)(*(int *)in_ECX[0x5d] + 0x14))(0);
  (**(code **)(*(int *)in_ECX[0x5c] + 0x1c))(1);
  FUN_00508100();
  FUN_00540c90(0,0x40a00000,0);
  (**(code **)(*(int *)in_ECX[0x5c] + 0x14))(0);
  if (0 < in_ECX[0xce]) {
    piVar4 = in_ECX + 0x5e;
    do {
      iVar1 = in_ECX[0xcb];
      if (iVar1 <= iVar3) {
        (**(code **)(*(int *)*piVar4 + 0x1c))(0);
      }
      else {
        (**(code **)(*(int *)*piVar4 + 0x1c))(1);
      }
      (**(code **)(*(int *)*piVar4 + 0x14))(iVar1 <= iVar3);
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < in_ECX[0xce]);
  }
  piVar4 = in_ECX + 0x66;
  iVar3 = 9;
  do {
    (**(code **)(*(int *)*piVar4 + 0x1c))(1);
    FUN_00508100();
    FUN_00540c90(0,0x40800000,0);
    (**(code **)(*(int *)*piVar4 + 0x14))(0);
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (0 < in_ECX[0xce]) {
    piVar4 = in_ECX + 0x6f;
    param_6 = (int *)0x0;
    do {
      iVar3 = 3;
      do {
        (**(code **)(*(int *)*piVar4 + 0x1c))(1);
        (**(code **)(*(int *)*piVar4 + 0x14))(0);
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      param_6 = (int *)((int)param_6 + 1);
    } while ((int)param_6 < in_ECX[0xce]);
  }
  iVar3 = 0;
  if (0 < in_ECX[0xce]) {
    piVar4 = in_ECX + 0xb8;
    do {
      (**(code **)(*(int *)piVar4[-1] + 0x1c))(0);
      FUN_00508100();
      FUN_00540c50(0);
      FUN_00509f90(1);
      (**(code **)(*(int *)piVar4[-1] + 0x14))(0);
      (**(code **)(*(int *)*piVar4 + 0x1c))(0);
      FUN_00508100();
      FUN_00540c50(0);
      FUN_00509f90(1);
      (**(code **)(*(int *)*piVar4 + 0x14))(0);
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar3 < in_ECX[0xce]);
  }
  FUN_00542d50(1);
  if (in_ECX[0x59] != 0) {
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 1;
    uVar5 = 0;
    uVar2 = FUN_007dedb0(param_1,0xffffffff);
    FUN_00544e70(uVar2,uVar5,uVar6,uVar7,uVar8);
  }
  iVar3 = 8;
  do {
    FUN_005450b0(&DAT_01183a8e,0,1,0,0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (0 < in_ECX[0xce]) {
    piVar4 = in_ECX + 0x5e;
    param_6 = (int *)0x0;
    do {
      if (in_ECX[0xd4] != 0) {
        FUN_00543b60(0);
      }
      FUN_00542d50(1);
      if (in_ECX[0x5a] == 0) {
        if (in_ECX[0x59] != 0) {
          uVar2 = *(undefined4 *)((int)piVar4 + in_ECX[0xc9] + (-0x178 - (int)in_ECX));
          goto LAB_005e1575;
        }
      }
      else {
        uVar2 = *(undefined4 *)((int)piVar4 + in_ECX[0xc9] + (-0x178 - (int)in_ECX));
LAB_005e1575:
        uVar8 = 0;
        uVar7 = 0;
        uVar6 = 1;
        uVar5 = 0;
        uVar2 = FUN_007dedb0(uVar2,0xffffffff);
        FUN_00544e70(uVar2,uVar5,uVar6,uVar7,uVar8);
      }
      param_6 = (int *)((int)param_6 + 1);
      piVar4 = piVar4 + 1;
    } while ((int)param_6 < in_ECX[0xce]);
  }
  (**(code **)(*(int *)in_ECX[0x5b] + 0x20))(param_5);
  (**(code **)(*(int *)in_ECX[0x5d] + 0x20))(param_5);
  (**(code **)(*(int *)in_ECX[0x5c] + 0x20))(param_5);
  iVar3 = 0;
  if (0 < in_ECX[0xce]) {
    param_6 = in_ECX + 0x5e;
    do {
      (**(code **)(*(int *)*param_6 + 0x20))(param_5);
      param_6 = param_6 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < in_ECX[0xce]);
  }
  piVar4 = in_ECX + 0x66;
  param_6 = (int *)0x9;
  do {
    (**(code **)(*(int *)*piVar4 + 0x20))(param_5);
    piVar4 = piVar4 + 1;
    param_6 = (int *)((int)param_6 + -1);
  } while (param_6 != (int *)0x0);
  param_2 = 0;
  if (0 < in_ECX[0xce]) {
    piVar4 = in_ECX + 0x6f;
    do {
      param_6 = (int *)0x3;
      do {
        (**(code **)(*(int *)*piVar4 + 0x20))(param_5);
        piVar4 = piVar4 + 1;
        param_6 = (int *)((int)param_6 + -1);
      } while (param_6 != (int *)0x0);
      param_2 = param_2 + 1;
    } while (param_2 < in_ECX[0xce]);
  }
  piVar4 = in_ECX + 0x87;
  param_2 = 8;
  do {
    param_6 = (int *)0x3;
    do {
      (**(code **)(*(int *)*piVar4 + 0x20))(param_5);
      piVar4 = piVar4 + 1;
      param_6 = (int *)((int)param_6 + -1);
    } while (param_6 != (int *)0x0);
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  param_6 = (int *)0x0;
  if (0 < in_ECX[0xce]) {
    piVar4 = in_ECX + 0xb8;
    do {
      (**(code **)(*(int *)piVar4[-1] + 0x20))(param_5);
      (**(code **)(*(int *)*piVar4 + 0x20))(param_5);
      param_6 = (int *)((int)param_6 + 1);
      piVar4 = piVar4 + 2;
    } while ((int)param_6 < in_ECX[0xce]);
  }
  (**(code **)(*in_ECX + 0x98))();
  FUN_005e0ad0(0);
  iVar3 = FUN_007e1f90();
  if (iVar3 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}


// rea decompile_all
// name: FUN_004d72e0
// address: 0x4d72e0
// body: available
// range: 0x4d72e0-0x4d75ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004d72e0(float *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined1 auStack_212 [18];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 local_1b0 [8];
  float local_1a8;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f214eb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar1 = *(int *)(in_ECX + 0x20);
  iVar2 = *(int *)(in_ECX + 0x28);
  FUN_004d2b20(DAT_01ed6da0 ^ (uint)(auStack_212 + -0xe));
  local_14 = 0;
  FUN_004d6d60();
  local_50 = *(undefined8 *)(iVar2 + 0x20);
  local_2c = *(undefined4 *)(in_ECX + 0x20);
  local_48 = *(undefined8 *)(iVar2 + 0x28);
  local_40 = *(undefined8 *)(iVar2 + 0x30);
  local_38 = *(undefined8 *)(iVar2 + 0x38);
  local_1a8 = param_1[2];
  local_30 = *(undefined4 *)(iVar2 + 8);
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004d73aa;
  piVar7 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  while( true ) {
    if (in_ECX == -0x44) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(in_ECX + 0x40);
    }
    if (piVar7 == piVar4) break;
    piVar7[4] = (int)(*(float *)(iVar1 + 0x60) * *param_1 + (float)piVar7[4]);
    while (1.0 <= (float)piVar7[4]) {
      pcVar3 = *(code **)(*piVar7 + 0x20);
      *(short *)((int)piVar7 + 0xe) = *(short *)((int)piVar7 + 0xe) + 1;
      piVar7[4] = (int)((float)piVar7[4] - 1.0);
      iVar5 = (*pcVar3)();
      if ((float)iVar5 < *(float *)(iVar1 + 0x5c)) {
        fVar8 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        fVar9 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        uVar12 = 0x3f800000;
        fVar11 = (float)((float10)(float)fVar8 - (float10)0.5);
        fVar10 = (float)(fVar9 - (float10)0.5);
        fVar8 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))(fVar10,fVar11,0x3f800000);
        FUN_004134e0((float)(fVar8 - (float10)0.5),fVar10,fVar11,uVar12);
        FUN_0041c0c0();
        fVar8 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        puVar6 = (undefined8 *)
                 FUN_0041c140(auStack_1d0,
                              (float)(fVar8 * (float10)*(float *)(iVar2 + 0x84) +
                                     (float10)*(float *)(iVar2 + 0x80)));
        uStack_1f8 = (undefined4)puVar6[1];
        uVar12 = uStack_1f8;
        uStack_200 = (undefined4)*puVar6;
        uStack_1fc = (undefined4)((ulonglong)*puVar6 >> 0x20);
        fVar8 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        puVar6 = (undefined8 *)
                 FUN_0041c140(auStack_1c0,
                              (float)(fVar8 * (float10)*(float *)(iVar1 + 0x58) +
                                     (float10)*(float *)(iVar1 + 0x54)));
        uStack_1f8 = (undefined4)puVar6[1];
        uStack_70 = uStack_200;
        uStack_6c = uStack_1fc;
        uStack_68 = uVar12;
        uStack_64 = 0x3f800000;
        uStack_200 = (undefined4)*puVar6;
        uStack_1fc = (undefined4)((ulonglong)*puVar6 >> 0x20);
        uStack_60 = uStack_200;
        uStack_5c = uStack_1fc;
        uStack_58 = uStack_1f8;
        uStack_54 = 0x3f800000;
        iVar5 = (**(code **)(*piVar7 + 0xc))(local_1b0);
        if (iVar5 == 0) {
          ExceptionList = local_1c;
          return 0;
        }
      }
    }
    if (piVar7[1] == 0) {
LAB_004d73aa:
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(piVar7[1] + -4);
    }
  }
  ExceptionList = local_1c;
  return 1;
}


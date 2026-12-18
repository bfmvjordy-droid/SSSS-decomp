// rea decompile_all
// name: FUN_004d7fd0
// address: 0x4d7fd0
// body: available
// range: 0x4d7fd0-0x4d8457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004d7fd0(float *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  int in_ECX;
  uint uVar8;
  float *pfVar9;
  int *piVar10;
  float *pfVar11;
  float10 fVar12;
  undefined1 auStack_2a2 [14];
  float local_294;
  float fStack_28c;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float local_250 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 local_1f0 [64];
  undefined1 local_1b0 [8];
  float local_1a8;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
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
  puStack_18 = &LAB_00f1fb4b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar1 = *(int *)(in_ECX + 0x20);
  iVar2 = *(int *)(in_ECX + 0x28);
  FUN_004d2b20(DAT_01ed6da0 ^ (uint)(auStack_2a2 + -0xe));
  local_14 = 0;
  FUN_004d6d60();
  local_50 = *(undefined8 *)(iVar2 + 0x20);
  local_2c = *(undefined4 *)(in_ECX + 0x20);
  local_48 = *(undefined8 *)(iVar2 + 0x28);
  local_40 = *(undefined8 *)(iVar2 + 0x30);
  local_38 = *(undefined8 *)(iVar2 + 0x38);
  local_1a8 = param_1[2];
  local_30 = *(undefined4 *)(iVar2 + 8);
  if ((*(uint *)(iVar1 + 4) & 0x8000000) == 0) {
    pfVar9 = param_1 + 8;
    pfVar11 = local_250;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar11 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar11 = pfVar11 + 1;
    }
  }
  else {
    local_250[0] = 1.0;
    local_250[1] = 0.0;
    local_250[2] = 0.0;
    local_250[3] = 0.0;
    local_250[4] = 0.0;
    local_250[5] = 1.0;
    local_250[6] = 0.0;
    local_250[7] = 0.0;
    local_250[8] = 0.0;
    local_250[9] = 0.0;
    local_250[10] = 1.0;
    local_250[0xb] = 0.0;
    local_250[0xc] = 0.0;
    local_250[0xd] = 0.0;
    local_250[0xe] = 0.0;
    local_250[0xf] = 1.0;
  }
  FUN_004298a0(iVar1 + 0x30);
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004d813f;
  piVar10 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  do {
    if (in_ECX == -0x44) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(in_ECX + 0x40);
    }
    if (piVar10 == piVar4) {
      ExceptionList = local_1c;
      return 1;
    }
    piVar10[4] = (int)(*(float *)(iVar1 + 0x60) * *param_1 + (float)piVar10[4]);
    while (1.0 <= (float)piVar10[4]) {
      pcVar3 = *(code **)(*piVar10 + 0x20);
      *(short *)((int)piVar10 + 0xe) = *(short *)((int)piVar10 + 0xe) + 1;
      piVar10[4] = (int)((float)piVar10[4] - 1.0);
      iVar5 = (*pcVar3)();
      if ((float)iVar5 < *(float *)(iVar1 + 0x5c)) {
        FUN_004134e0(0,0x3f800000,0,0x3f800000);
        fVar12 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        local_294 = *(float *)(iVar2 + 0x80) * (float)fVar12 - *(float *)(iVar2 + 0x80) * 0.5;
        fVar12 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        fStack_28c = *(float *)(iVar2 + 0x84) * (float)fVar12 - *(float *)(iVar2 + 0x84) * 0.5;
        if ((*(byte *)(iVar1 + 4) & 1) != 0) {
          uVar6 = (**(code **)(*(int *)param_1[0x4e] + 0xc))();
          uVar8 = (uVar6 & 0x4000) << 0x11;
          if ((uVar6 & 1) == 0) {
            fStack_28c = (float)((uint)(*(float *)(iVar2 + 0x84) * 0.5) | uVar8);
          }
          else {
            local_294 = (float)((uint)(*(float *)(iVar2 + 0x80) * 0.5) | uVar8);
          }
        }
        FUN_004134e0(local_294,0,fStack_28c,0x3f800000);
        FUN_00413510(local_1f0);
        FUN_00413510(local_250);
        FUN_00442570(local_1f0);
        FUN_00442570(local_250);
        fVar12 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        puVar7 = (undefined8 *)
                 FUN_0041c140(auStack_200,
                              (float)(fVar12 * (float10)*(float *)(iVar2 + 0x8c) +
                                     (float10)*(float *)(iVar2 + 0x88)));
        fStack_270 = (float)*puVar7;
        fStack_26c = (float)((ulonglong)*puVar7 >> 0x20);
        fStack_268 = (float)puVar7[1];
        fStack_280 = fStack_280 + fStack_270;
        fStack_27c = fStack_27c + fStack_26c;
        fStack_278 = fStack_278 + fStack_268;
        fVar12 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        puVar7 = (undefined8 *)
                 FUN_0041c140(auStack_210,
                              (float)(fVar12 * (float10)*(float *)(iVar1 + 0x58) +
                                     (float10)*(float *)(iVar1 + 0x54)));
        fStack_268 = (float)puVar7[1];
        uStack_64 = 0x3f800000;
        fStack_270 = (float)*puVar7;
        fStack_26c = (float)((ulonglong)*puVar7 >> 0x20);
        uStack_60 = fStack_270;
        uStack_5c = fStack_26c;
        uStack_58 = fStack_268;
        uStack_54 = 0x3f800000;
        fStack_70 = fStack_280;
        fStack_6c = fStack_27c;
        fStack_68 = fStack_278;
        iVar5 = (**(code **)(*piVar10 + 0xc))(local_1b0);
        if (iVar5 == 0) {
          ExceptionList = local_1c;
          return 0;
        }
      }
    }
    if (piVar10[1] == 0) {
LAB_004d813f:
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(piVar10[1] + -4);
    }
  } while( true );
}


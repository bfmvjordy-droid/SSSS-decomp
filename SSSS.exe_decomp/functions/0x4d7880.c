// rea decompile_all
// name: FUN_004d7880
// address: 0x4d7880
// body: available
// range: 0x4d7880-0x4d7bba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004d7880(float *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  int in_ECX;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  undefined1 auStack_2a2 [18];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  float local_250 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 local_1f0 [64];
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
  puStack_18 = &LAB_00f214bb;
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
    pfVar10 = local_250;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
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
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004d79e2;
  piVar8 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  while( true ) {
    if (in_ECX == -0x44) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(in_ECX + 0x40);
    }
    if (piVar8 == piVar5) break;
    piVar8[4] = (int)(*(float *)(iVar1 + 0x60) * *param_1 + (float)piVar8[4]);
    while (1.0 <= (float)piVar8[4]) {
      pcVar3 = *(code **)(*piVar8 + 0x20);
      *(short *)((int)piVar8 + 0xe) = *(short *)((int)piVar8 + 0xe) + 1;
      piVar8[4] = (int)((float)piVar8[4] - 1.0);
      iVar6 = (*pcVar3)();
      if ((float)iVar6 < *(float *)(iVar1 + 0x5c)) {
        fVar11 = (float10)FUN_00413a60(*(undefined4 *)(iVar2 + 0x80));
        FUN_004d5ec0((float)fVar11);
        FUN_00442570(local_1f0);
        FUN_00442570(local_250);
        fVar11 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        puVar7 = (undefined8 *)
                 FUN_0041c140(auStack_210,
                              (float)(fVar11 * (float10)*(float *)(iVar1 + 0x50) +
                                     (float10)*(float *)(iVar1 + 0x4c)));
        uStack_288 = (undefined4)puVar7[1];
        uVar4 = uStack_288;
        uStack_290 = (undefined4)*puVar7;
        uStack_28c = (undefined4)((ulonglong)*puVar7 >> 0x20);
        fVar11 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        puVar7 = (undefined8 *)
                 FUN_0041c140(auStack_200,
                              (float)(fVar11 * (float10)*(float *)(iVar1 + 0x58) +
                                     (float10)*(float *)(iVar1 + 0x54)));
        uStack_288 = (undefined4)puVar7[1];
        uStack_70 = uStack_290;
        uStack_6c = uStack_28c;
        uStack_68 = uVar4;
        uStack_64 = 0x3f800000;
        uStack_290 = (undefined4)*puVar7;
        uStack_28c = (undefined4)((ulonglong)*puVar7 >> 0x20);
        uStack_60 = uStack_290;
        uStack_5c = uStack_28c;
        uStack_58 = uStack_288;
        uStack_54 = 0x3f800000;
        iVar6 = (**(code **)(*piVar8 + 0xc))(local_1b0);
        if (iVar6 == 0) {
          ExceptionList = local_1c;
          return 0;
        }
      }
    }
    if (piVar8[1] == 0) {
LAB_004d79e2:
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(piVar8[1] + -4);
    }
  }
  ExceptionList = local_1c;
  return 1;
}


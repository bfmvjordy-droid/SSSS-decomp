// rea decompile_all
// name: FUN_004d8820
// address: 0x4d8820
// body: available
// range: 0x4d8820-0x4d8e19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004d8820(float *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  int in_ECX;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  float10 fVar12;
  undefined1 auStack_312 [14];
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  uint uStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  undefined1 auStack_270 [16];
  float local_260 [16];
  undefined1 auStack_220 [16];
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
  puStack_18 = &LAB_00f2124b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar2 = *(int *)(in_ECX + 0x20);
  iVar3 = *(int *)(in_ECX + 0x28);
  FUN_004d2b20(DAT_01ed6da0 ^ (uint)(auStack_312 + -0xe));
  local_14 = 0;
  FUN_004d6d60();
  local_50 = *(undefined8 *)(iVar3 + 0x20);
  local_2c = *(undefined4 *)(in_ECX + 0x20);
  local_48 = *(undefined8 *)(iVar3 + 0x28);
  local_40 = *(undefined8 *)(iVar3 + 0x30);
  local_38 = *(undefined8 *)(iVar3 + 0x38);
  local_1a8 = param_1[2];
  local_30 = *(undefined4 *)(iVar3 + 8);
  if ((*(uint *)(iVar2 + 4) & 0x8000000) == 0) {
    pfVar9 = param_1 + 8;
    pfVar10 = local_260;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
  }
  else {
    local_260[0] = 1.0;
    local_260[1] = 0.0;
    local_260[2] = 0.0;
    local_260[3] = 0.0;
    local_260[4] = 0.0;
    local_260[5] = 1.0;
    local_260[6] = 0.0;
    local_260[7] = 0.0;
    local_260[8] = 0.0;
    local_260[9] = 0.0;
    local_260[10] = 1.0;
    local_260[0xb] = 0.0;
    local_260[0xc] = 0.0;
    local_260[0xd] = 0.0;
    local_260[0xe] = 0.0;
    local_260[0xf] = 1.0;
  }
  FUN_004298a0(iVar2 + 0x30);
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004d8996;
  piVar11 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  do {
    if (in_ECX == -0x44) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(in_ECX + 0x40);
    }
    if (piVar11 == piVar5) {
      ExceptionList = local_1c;
      return 1;
    }
    piVar11[4] = (int)(*(float *)(iVar2 + 0x60) * *param_1 + (float)piVar11[4]);
    while (1.0 <= (float)piVar11[4]) {
      pcVar4 = *(code **)(*piVar11 + 0x20);
      *(short *)((int)piVar11 + 0xe) = *(short *)((int)piVar11 + 0xe) + 1;
      piVar11[4] = (int)((float)piVar11[4] - 1.0);
      iVar6 = (*pcVar4)();
      if ((float)iVar6 < *(float *)(iVar2 + 0x5c)) {
        FUN_004134e0(0,0x3f800000,0,0x3f800000);
        fStack_304 = *(float *)(iVar3 + 0x84);
        uVar7 = (**(code **)(*(int *)param_1[0x4e] + 0xc))();
        iVar6 = (uVar7 & 0x7fff) * 2;
        if ((*(uint *)(iVar2 + 4) & 1) == 0) {
          fVar12 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
          fStack_304 = (float)(fVar12 * (float10)fStack_304);
        }
        else if ((*(uint *)(iVar2 + 4) & 2) != 0) {
          uStack_2ec = (uint)*(ushort *)((int)piVar11 + 0xe) % (uint)(int)*(float *)(iVar2 + 0x5c);
          iVar6 = 0x8000 - uStack_2ec * (int)(0xffff / (longlong)(int)*(float *)(iVar2 + 0x5c));
        }
        fVar12 = (float10)FUN_00423c10(iVar6);
        FUN_00423760(&fStack_2e4,&fStack_2e8,(float)fVar12);
        FUN_004134e0(fStack_2e4 * fStack_304,0,fStack_2e8 * fStack_304,0x3f800000);
        FUN_0041bf80(&fStack_300,&fStack_2e0);
        FUN_0041c0c0();
        fVar12 = (float10)FUN_00413a60(*(undefined4 *)(iVar3 + 0x80));
        FUN_004ccef0(auStack_270,(float)fVar12);
        FUN_004298a0(auStack_220);
        fStack_280 = fStack_300;
        fStack_27c = fStack_2fc;
        fStack_278 = fStack_2f8;
        fStack_274 = fStack_2f4;
        FUN_004134e0(fStack_2fc * fStack_2b0 + fStack_2c0 * fStack_300 + fStack_2f8 * fStack_2a0 +
                     fStack_2f4 * fStack_290,
                     fStack_2ac * fStack_2fc + fStack_2bc * fStack_300 + fStack_2f8 * fStack_29c +
                     fStack_28c * fStack_2f4,
                     fStack_2a8 * fStack_2fc + fStack_2b8 * fStack_300 + fStack_2f8 * fStack_298 +
                     fStack_288 * fStack_2f4,
                     fStack_2b4 * fStack_300 + fStack_2fc * fStack_2a4 + fStack_2f8 * fStack_294 +
                     fStack_284 * fStack_2f4);
        fStack_300 = fStack_280;
        fStack_2fc = fStack_27c;
        fStack_2f8 = fStack_278;
        fStack_2f4 = fStack_274;
        FUN_00413510(local_1f0);
        FUN_00413510(local_260);
        FUN_00442570(local_1f0);
        FUN_00442570(local_260);
        fVar12 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        puVar8 = (undefined8 *)
                 FUN_0041c140(auStack_200,
                              (float)(fVar12 * (float10)*(float *)(iVar3 + 0x8c) +
                                     (float10)*(float *)(iVar3 + 0x88)));
        uVar1 = *puVar8;
        uStack_2c8 = puVar8[1];
        uStack_2d0._0_4_ = (float)uVar1;
        uStack_2d0._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
        fStack_2e0 = (float)uStack_2d0 + fStack_2e0;
        fStack_2dc = uStack_2d0._4_4_ + fStack_2dc;
        fStack_2d8 = (float)uStack_2c8 + fStack_2d8;
        uStack_2d4 = 0x3f800000;
        uStack_2d0 = uVar1;
        fVar12 = (float10)(**(code **)(*(int *)param_1[0x4e] + 0x10))();
        puVar8 = (undefined8 *)
                 FUN_0041c140(auStack_210,
                              (float)(fVar12 * (float10)*(float *)(iVar2 + 0x58) +
                                     (float10)*(float *)(iVar2 + 0x54)));
        uVar1 = *puVar8;
        uStack_2c8._0_4_ = (float)puVar8[1];
        uStack_2c8 = CONCAT44(0x3f800000,(float)uStack_2c8);
        fStack_70 = fStack_2e0;
        fStack_6c = fStack_2dc;
        fStack_68 = fStack_2d8;
        uStack_64 = uStack_2d4;
        uStack_2d0._0_4_ = (float)uVar1;
        uStack_2d0._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
        uStack_60 = (float)uStack_2d0;
        uStack_5c = uStack_2d0._4_4_;
        uStack_58 = (float)uStack_2c8;
        uStack_54 = 0x3f800000;
        uStack_2d0 = uVar1;
        iVar6 = (**(code **)(*piVar11 + 0xc))(local_1b0);
        if (iVar6 == 0) {
          ExceptionList = local_1c;
          return 0;
        }
      }
    }
    if (piVar11[1] == 0) {
LAB_004d8996:
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(piVar11[1] + -4);
    }
  } while( true );
}


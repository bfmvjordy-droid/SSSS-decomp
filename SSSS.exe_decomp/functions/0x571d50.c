// rea decompile_all
// name: thunk_FUN_00543d40
// address: 0x571d50
// body: available
// range: 0x571d50-0x571d54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_00543d40(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *in_ECX;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float *pfVar8;
  int *piVar9;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  float fStack_60;
  float fStack_5c;
  byte bStack_4d;
  byte bStack_49;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  byte bStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  byte bStack_2d;
  int iStack_2c;
  ushort uStack_28;
  undefined2 uStack_26;
  int *piStack_24;
  undefined1 *puStack_20;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_20 = auStack_90 + 0x8c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00f06658;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  cVar2 = FUN_0053ebb0();
  if (cVar2 != '\0') {
    ExceptionList = pvStack_1c;
    return;
  }
  cVar2 = FUN_00509f00();
  if (cVar2 != '\x01') {
    ExceptionList = pvStack_1c;
    return;
  }
  FUN_00541530();
  if ((((in_ECX[0x4c] != 0) && (iVar3 = FUN_0040e790(), iVar3 != 0)) &&
      (fVar7 = (float10)FUN_0053f840(), (float10)0.0 < fVar7)) &&
     ((in_ECX[0x4c] != 0 && (iVar3 = FUN_0040e790(), iVar3 != 0)))) {
    piVar6 = in_ECX + 0x56;
    FUN_00422c60(piVar6);
    cVar2 = FUN_0053ebd0();
    if (cVar2 == '\x01') {
      cVar2 = FUN_005430c0();
      if (cVar2 == '\0') {
        cVar2 = FUN_005430d0();
        if (cVar2 == '\0') {
          FUN_00422c60(in_ECX + 0x57);
        }
        else {
          FUN_00422c60(in_ECX + 0x5f);
        }
      }
      else if ((char)in_ECX[0x69] == '\0') {
        in_ECX[0x6b] = 0;
        FUN_00422c60(in_ECX + 0x58);
      }
      else {
        in_ECX[0x6b] = in_ECX[0x6b] + in_ECX[0x6a];
        piStack_24 = (int *)in_ECX[0x6b];
        fVar7 = (float10)FUN_00413a60((float)(int)piStack_24);
        fVar7 = (float10)FUN_0041bf40((float)fVar7);
        fVar7 = (fVar7 + (float10)1.0) * (float10)0.5 * (float10)0.8;
        piStack_24._0_1_ = (char)(int)ROUND((float10)*(byte *)((int)in_ECX + 0x162) * fVar7);
        *(char *)((int)in_ECX + 0x15a) = (char)piStack_24;
        piStack_24._0_1_ = (char)(int)ROUND((float10)*(byte *)((int)in_ECX + 0x161) * fVar7);
        *(char *)((int)in_ECX + 0x159) = (char)piStack_24;
        _uStack_28 = CONCAT22(in_FPUControlWord,uStack_28);
        piStack_24 = (int *)(int)ROUND(fVar7 * (float10)*(byte *)(in_ECX + 0x58));
        *(char *)piVar6 = (char)piStack_24;
      }
    }
    else {
      cVar2 = FUN_005430c0();
      if (cVar2 == '\0') {
        piVar9 = in_ECX + 0x5e;
      }
      else {
        piVar9 = in_ECX + 0x5d;
      }
      FUN_007cc220(piVar9);
    }
    if (((*(char *)((int)in_ECX + 0x15a) != *(char *)((int)in_ECX + 0x156)) ||
        (*(char *)((int)in_ECX + 0x159) != *(char *)((int)in_ECX + 0x155))) ||
       (((char)*piVar6 != (char)in_ECX[0x55] ||
        (*(char *)((int)in_ECX + 0x15b) != *(char *)((int)in_ECX + 0x157))))) {
      *(undefined1 *)(in_ECX + 0x6c) = 1;
    }
  }
  if (in_ECX[0x74] != 0) {
    uVar4 = FUN_0053e410(auStack_c0);
    pfVar8 = &fStack_60;
    FUN_00540b60(auStack_90);
    FUN_0041c1a0(pfVar8,uVar4);
    iVar3 = FUN_00607c90();
    if (iVar3 != 0) {
      fVar7 = (float10)FUN_0053ec70();
      fStack_60 = (float)(fVar7 + (float10)fStack_60);
      fVar7 = (float10)FUN_0053ec80();
      fStack_5c = (float)(fVar7 + (float10)fStack_5c);
    }
    uVar4 = FUN_0053fc30();
    FUN_0053e4c0(uVar4);
    fStack_44 = fStack_44 + fStack_5c;
    uStack_14 = 0;
    fStack_40 = fStack_40 + fStack_5c;
    fStack_3c = fStack_3c + fStack_60;
    fStack_38 = fStack_38 + fStack_60;
    FUN_007cc6b0(fStack_44,fStack_40,fStack_3c,fStack_38);
    if (in_ECX[0x76] == 0) {
      iVar3 = FUN_00543000();
      if (iVar3 == 1) {
        in_ECX[0x76] = 1;
      }
    }
    else {
      iVar3 = FUN_00543000();
      if (iVar3 == 0) {
        if (0.0 <= (float)in_ECX[0x77]) {
          if ((float)in_ECX[0x77] <= 0.0) goto LAB_005440e2;
          fVar7 = (float10)FUN_00543020();
          fVar7 = (float10)(float)in_ECX[0x78] - (((float10)fStack_38 - (float10)fStack_3c) + fVar7)
          ;
        }
        else {
          fVar7 = (float10)FUN_00543020();
          fVar7 = ((float10)fStack_38 - (float10)fStack_3c) + fVar7 + (float10)(float)in_ECX[0x78];
        }
        in_ECX[0x78] = (int)(float)fVar7;
        in_ECX[0x76] = 0;
      }
    }
LAB_005440e2:
    uStack_14 = 0xffffffff;
  }
  if (in_ECX[0x75] != 0) {
    fVar1 = (float)in_ECX[0x78];
    iStack_6c = in_ECX[0x71];
    iStack_68 = in_ECX[0x72];
    iStack_64 = in_ECX[0x73];
    in_ECX[0x78] = (int)((float)in_ECX[0x77] + fVar1);
    fStack_70 = (float)in_ECX[0x77] + fVar1 + (float)in_ECX[0x70];
    FUN_007ca3b0(&fStack_70);
  }
  cVar2 = FUN_0053ebc0();
  if (cVar2 != '\0') {
    ExceptionList = pvStack_1c;
    return;
  }
  cVar2 = FUN_0053ec20();
  if (cVar2 == '\0') {
    ExceptionList = pvStack_1c;
    return;
  }
  cVar2 = FUN_0053ec30();
  if (cVar2 != '\0') {
    ExceptionList = pvStack_1c;
    return;
  }
  cVar2 = FUN_00509f00();
  if (cVar2 == '\0') {
    ExceptionList = pvStack_1c;
    return;
  }
  if (in_ECX[4] != 0) {
    ExceptionList = pvStack_1c;
    return;
  }
  if (in_ECX[0x4c] == 0) {
    ExceptionList = pvStack_1c;
    return;
  }
  iVar3 = FUN_0040e790();
  if (iVar3 == 0) {
    ExceptionList = pvStack_1c;
    return;
  }
  fVar7 = (float10)FUN_0053f840();
  if (fVar7 <= (float10)0.0) {
    ExceptionList = pvStack_1c;
    return;
  }
  piStack_24 = (int *)(**(code **)(*in_ECX + 0x6c))();
  if (piStack_24 == (int *)0x0) {
    piStack_24 = (int *)in_ECX[0x4d];
  }
  uVar4 = FUN_0053e410(auStack_b0);
  pfVar8 = &fStack_80;
  FUN_00540b60(auStack_a0);
  FUN_0041c1a0(pfVar8,uVar4);
  FUN_00543460(&uStack_34);
  FUN_0041c1e0(0);
  iVar3 = FUN_00543010();
  if (iVar3 == 1) {
    piVar6 = in_ECX + 0x59;
  }
  else {
    if (iVar3 != 2) goto LAB_0054423e;
    piVar6 = in_ECX + 0x5b;
  }
  FUN_00422c60(piVar6);
LAB_0054423e:
  iVar3 = FUN_005430e0();
  if (iVar3 != 0) {
    uVar4 = FUN_0053eb10();
    FUN_004968b0(uVar4);
    uVar4 = FUN_0053eb30();
    FUN_004968b0(uVar4);
    uStack_28 = (ushort)bStack_4d;
    fVar1 = (float)((int)ROUND((float)bStack_4d * (float)bStack_49 * 0.003921569) & 0xff) *
            0.003921569;
    iStack_2c._0_1_ = (byte)(int)ROUND((float)bStack_31 * fVar1 * 0.003921569 * 255.0);
    bStack_31 = (byte)iStack_2c;
    _uStack_28 = CONCAT22(in_FPUControlWord,uStack_28);
    iStack_2c = (int)ROUND((float)bStack_2d * fVar1 * 0.003921569 * 255.0);
    bStack_2d = (byte)iStack_2c;
  }
  FUN_0053ec00();
  FUN_007b4680(piStack_24);
  puVar5 = (undefined1 *)FUN_0053e5a0();
  puVar5[8] = 1;
  *puVar5 = 1;
  *(int *)(puVar5 + 4) = in_ECX[0x4c];
  iStack_2c = FUN_00607c90();
  if (iStack_2c != 0) {
    fVar7 = (float10)FUN_0053ec70();
    *(float *)(puVar5 + 0xc) = (float)(fVar7 + (float10)fStack_80);
    fVar7 = (float10)FUN_0053ec80();
    *(float *)(puVar5 + 0x10) = (float)(fVar7 + (float10)fStack_7c);
    *(undefined4 *)(puVar5 + 0x14) = uStack_78;
  }
  puVar5[0x19] = uStack_33;
  puVar5[0x18] = uStack_32;
  puVar5[0x1c] = uStack_2e;
  puVar5[0x1b] = bStack_31;
  puVar5[0x1a] = uStack_34;
  puVar5[0x1f] = bStack_2d;
  puVar5[0x1e] = uStack_30;
  puVar5[0x1d] = uStack_2f;
  puVar5[0x20] = 0;
  piVar6 = (int *)(**(code **)(*piStack_24 + 4))();
  in_ECX[4] = (int)piVar6;
  (**(code **)(*piVar6 + 0x48))();
  (**(code **)(*(int *)in_ECX[4] + 0xa0))(0x20000,1);
  FUN_0053e740(0x3f800000,0x3f800000,0x3f800000,0);
  FUN_00542fe0(0x1ef);
  (**(code **)(*(int *)in_ECX[4] + 0x84))(0xbf800000);
  (**(code **)(*(int *)in_ECX[4] + 0xc))();
  ExceptionList = pvStack_1c;
  return;
}


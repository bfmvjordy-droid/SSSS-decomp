// rea decompile_all
// name: FUN_00543d40
// address: 0x543d40
// body: available
// range: 0x543d40-0x544437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00543d40(void)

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
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_70;
  int local_6c;
  int local_68;
  int local_64;
  float local_60;
  float local_5c;
  byte local_4d;
  byte local_49;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  byte local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  byte local_2d;
  int local_2c;
  ushort local_28;
  undefined2 uStack_26;
  int *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_90 + 0x8c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f06658;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  cVar2 = FUN_0053ebb0();
  if (cVar2 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  cVar2 = FUN_00509f00();
  if (cVar2 != '\x01') {
    ExceptionList = local_1c;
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
        local_24 = (int *)in_ECX[0x6b];
        fVar7 = (float10)FUN_00413a60((float)(int)local_24);
        fVar7 = (float10)FUN_0041bf40((float)fVar7);
        fVar7 = (fVar7 + (float10)1.0) * (float10)0.5 * (float10)0.8;
        local_24._0_1_ = (char)(int)ROUND((float10)*(byte *)((int)in_ECX + 0x162) * fVar7);
        *(char *)((int)in_ECX + 0x15a) = (char)local_24;
        local_24._0_1_ = (char)(int)ROUND((float10)*(byte *)((int)in_ECX + 0x161) * fVar7);
        *(char *)((int)in_ECX + 0x159) = (char)local_24;
        _local_28 = CONCAT22(in_FPUControlWord,local_28);
        local_24 = (int *)(int)ROUND(fVar7 * (float10)*(byte *)(in_ECX + 0x58));
        *(char *)piVar6 = (char)local_24;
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
    uVar4 = FUN_0053e410(local_c0);
    pfVar8 = &local_60;
    FUN_00540b60(local_90);
    FUN_0041c1a0(pfVar8,uVar4);
    iVar3 = FUN_00607c90();
    if (iVar3 != 0) {
      fVar7 = (float10)FUN_0053ec70();
      local_60 = (float)(fVar7 + (float10)local_60);
      fVar7 = (float10)FUN_0053ec80();
      local_5c = (float)(fVar7 + (float10)local_5c);
    }
    uVar4 = FUN_0053fc30();
    FUN_0053e4c0(uVar4);
    local_44 = local_44 + local_5c;
    local_14 = 0;
    local_40 = local_40 + local_5c;
    local_3c = local_3c + local_60;
    local_38 = local_38 + local_60;
    FUN_007cc6b0(local_44,local_40,local_3c,local_38);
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
          fVar7 = (float10)(float)in_ECX[0x78] - (((float10)local_38 - (float10)local_3c) + fVar7);
        }
        else {
          fVar7 = (float10)FUN_00543020();
          fVar7 = ((float10)local_38 - (float10)local_3c) + fVar7 + (float10)(float)in_ECX[0x78];
        }
        in_ECX[0x78] = (int)(float)fVar7;
        in_ECX[0x76] = 0;
      }
    }
LAB_005440e2:
    local_14 = 0xffffffff;
  }
  if (in_ECX[0x75] != 0) {
    fVar1 = (float)in_ECX[0x78];
    local_6c = in_ECX[0x71];
    local_68 = in_ECX[0x72];
    local_64 = in_ECX[0x73];
    in_ECX[0x78] = (int)((float)in_ECX[0x77] + fVar1);
    local_70 = (float)in_ECX[0x77] + fVar1 + (float)in_ECX[0x70];
    FUN_007ca3b0(&local_70);
  }
  cVar2 = FUN_0053ebc0();
  if (cVar2 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  cVar2 = FUN_0053ec20();
  if (cVar2 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  cVar2 = FUN_0053ec30();
  if (cVar2 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  cVar2 = FUN_00509f00();
  if (cVar2 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[4] != 0) {
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x4c] == 0) {
    ExceptionList = local_1c;
    return;
  }
  iVar3 = FUN_0040e790();
  if (iVar3 == 0) {
    ExceptionList = local_1c;
    return;
  }
  fVar7 = (float10)FUN_0053f840();
  if (fVar7 <= (float10)0.0) {
    ExceptionList = local_1c;
    return;
  }
  local_24 = (int *)(**(code **)(*in_ECX + 0x6c))();
  if (local_24 == (int *)0x0) {
    local_24 = (int *)in_ECX[0x4d];
  }
  uVar4 = FUN_0053e410(local_b0);
  pfVar8 = &local_80;
  FUN_00540b60(local_a0);
  FUN_0041c1a0(pfVar8,uVar4);
  FUN_00543460(&local_34);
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
    local_28 = (ushort)local_4d;
    fVar1 = (float)((int)ROUND((float)local_4d * (float)local_49 * 0.003921569) & 0xff) *
            0.003921569;
    local_2c._0_1_ = (byte)(int)ROUND((float)local_31 * fVar1 * 0.003921569 * 255.0);
    local_31 = (byte)local_2c;
    _local_28 = CONCAT22(in_FPUControlWord,local_28);
    local_2c = (int)ROUND((float)local_2d * fVar1 * 0.003921569 * 255.0);
    local_2d = (byte)local_2c;
  }
  FUN_0053ec00();
  FUN_007b4680(local_24);
  puVar5 = (undefined1 *)FUN_0053e5a0();
  puVar5[8] = 1;
  *puVar5 = 1;
  *(int *)(puVar5 + 4) = in_ECX[0x4c];
  local_2c = FUN_00607c90();
  if (local_2c != 0) {
    fVar7 = (float10)FUN_0053ec70();
    *(float *)(puVar5 + 0xc) = (float)(fVar7 + (float10)local_80);
    fVar7 = (float10)FUN_0053ec80();
    *(float *)(puVar5 + 0x10) = (float)(fVar7 + (float10)local_7c);
    *(undefined4 *)(puVar5 + 0x14) = local_78;
  }
  puVar5[0x19] = local_33;
  puVar5[0x18] = local_32;
  puVar5[0x1c] = local_2e;
  puVar5[0x1b] = local_31;
  puVar5[0x1a] = local_34;
  puVar5[0x1f] = local_2d;
  puVar5[0x1e] = local_30;
  puVar5[0x1d] = local_2f;
  puVar5[0x20] = 0;
  piVar6 = (int *)(**(code **)(*local_24 + 4))();
  in_ECX[4] = (int)piVar6;
  (**(code **)(*piVar6 + 0x48))();
  (**(code **)(*(int *)in_ECX[4] + 0xa0))(0x20000,1);
  FUN_0053e740(0x3f800000,0x3f800000,0x3f800000,0);
  FUN_00542fe0(0x1ef);
  (**(code **)(*(int *)in_ECX[4] + 0x84))(0xbf800000);
  (**(code **)(*(int *)in_ECX[4] + 0xc))();
  ExceptionList = local_1c;
  return;
}


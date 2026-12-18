// rea decompile_all
// name: FUN_00c0ea30
// address: 0xc0ea30
// body: available
// range: 0xc0ea30-0xc0f120 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c0ea30(int *param_1,float *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined8 uVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  int *unaff_EBX;
  float *pfVar9;
  int *piStack_3a4;
  float local_39c;
  float fStack_398;
  float *pfStack_394;
  float fStack_390;
  int local_38c;
  float fStack_388;
  float fStack_384;
  float local_380;
  float local_37c;
  int **local_378;
  float *local_374;
  float local_370 [4];
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  LPVOID local_32c;
  float fStack_328;
  float fStack_324;
  int local_320;
  int local_31c;
  float *local_318;
  int *local_314;
  int *local_310;
  float *pfStack_30c;
  undefined4 uStack_308;
  int iStack_304;
  undefined4 uStack_300;
  float fStack_2b0;
  float fStack_2a0;
  float afStack_29c [3];
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  undefined4 local_280;
  int local_27c;
  undefined1 local_270 [180];
  undefined1 auStack_1bc [44];
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  
  local_32c = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)local_32c + 4);
  if (puVar3 < *(undefined4 **)((int)local_32c + 0xc)) {
    *puVar3 = "TtGsk";
    uVar5 = rdtsc();
    local_39c = (float)uVar5;
    puVar3[1] = local_39c;
    *(undefined4 **)((int)local_32c + 4) = puVar3 + 3;
  }
  local_38c = 0;
  if (*(float *)(param_3 + 0x50) == *(float *)(in_ECX + 0x18)) {
LAB_00c0ec09:
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 0x54);
    iVar7 = param_1[2];
    fVar4 = param_2[2];
    pfVar9 = *(float **)(param_3 + 0x60);
    local_318 = (float *)(*(float *)((int)fVar4 + 0x58) - *(float *)((int)fVar4 + 0x48));
    fVar2 = *(float *)(iVar7 + 0x5c) * *(float *)(param_3 + 0x58);
    fVar1 = *(float *)((int)fVar4 + 0x5c) * *(float *)(param_3 + 0x58);
    local_380 = fVar1 * (*(float *)((int)fVar4 + 0x50) - *(float *)((int)fVar4 + 0x40)) +
                fVar2 * (*(float *)(iVar7 + 0x40) - *(float *)(iVar7 + 0x50));
    local_37c = (*(float *)((int)fVar4 + 0x54) - *(float *)((int)fVar4 + 0x44)) * fVar1 +
                (*(float *)(iVar7 + 0x44) - *(float *)(iVar7 + 0x54)) * fVar2;
    local_378 = (int **)((float)local_318 * fVar1 +
                        (*(float *)(iVar7 + 0x48) - *(float *)(iVar7 + 0x58)) * fVar2);
    pfVar6 = (float *)(in_ECX + 0x20);
    local_374 = (float *)(*(float *)(iVar7 + 0x9c) * fVar2 * *(float *)(iVar7 + 0xa0) +
                         *(float *)((int)fVar4 + 0x9c) * fVar1 * *(float *)((int)fVar4 + 0xa0));
    fStack_384 = (*(float *)(in_ECX + 0x2c) -
                 (*(float *)(in_ECX + 0x24) * local_37c + *pfVar6 * local_380 +
                 *(float *)(in_ECX + 0x28) * (float)local_378)) - (float)local_374;
    pfStack_394 = *(float **)(in_ECX + 0x1c);
    if ((*pfVar9 < fStack_384) && (_DAT_01b056e0 * (float)pfStack_394 < fStack_384)) {
      *(float *)(in_ECX + 0x2c) = fStack_384;
      if (*(char *)(in_ECX + 0x32) != '\0') {
        FUN_00d32b40(in_ECX + 0x30,*(undefined4 *)(in_ECX + 8),param_4[1]);
      }
      goto LAB_00c0f0f0;
    }
    if (pfVar9[4] != 0.0) {
      pfStack_30c = param_2;
      uStack_300 = *(undefined4 *)(in_ECX + 8);
      fStack_388 = *(float *)(in_ECX + 0x2c);
      uStack_308 = 0;
      local_310 = param_1;
      iStack_304 = param_3;
      fStack_324 = pfVar9[7] * (float)pfStack_394 + fStack_388;
      fStack_328 = (float)pfStack_394 * pfVar9[6];
      local_39c = fStack_324;
      if (fStack_328 <= fStack_324) {
        local_39c = fStack_328;
      }
      fStack_398 = local_39c;
      fStack_2b0 = fStack_384;
      fStack_2a0 = local_380;
      afStack_29c[0] = local_37c;
      afStack_29c[1] = (float)local_378;
      afStack_29c[2] = (float)local_374;
      if (fStack_384 < local_39c) {
        fStack_388 = pfVar9[0xb] * (float)pfStack_394 + fStack_388;
        fStack_384 = (float)pfStack_394 * pfVar9[10];
        fStack_398 = fStack_388;
        if (fStack_384 <= fStack_388) {
          fStack_398 = fStack_384;
        }
        fStack_390 = fStack_398;
        FUN_00d3a260(&local_310,&pfStack_394,&local_39c,&fStack_390,in_ECX + 0xc,pfVar6,param_4);
        goto LAB_00c0f0da;
      }
    }
    if (*(float *)(*(int *)(param_3 + 0x60) + 0xc) < fStack_384) {
      *(float *)(in_ECX + 0x2c) = fStack_384;
      fStack_398 = *param_2;
      fStack_168 = *(float *)(param_3 + 0xc);
      fStack_170 = *(float *)(*param_1 + 0x10);
      fStack_16c = *(float *)((int)fStack_398 + 0x10);
      fStack_190 = *pfVar6;
      uStack_18c = *(undefined4 *)(in_ECX + 0x24);
      uStack_188 = *(undefined4 *)(in_ECX + 0x28);
      uStack_184 = *(undefined4 *)(in_ECX + 0x2c);
      fStack_164 = fStack_16c + fStack_170 + fStack_168;
      fStack_180 = *pfVar6;
      fStack_164 = fStack_164 * fStack_164;
      uStack_17c = *(undefined4 *)(in_ECX + 0x24);
      uStack_178 = *(undefined4 *)(in_ECX + 0x28);
      uStack_174 = *(undefined4 *)(in_ECX + 0x2c);
      if (*(byte *)(in_ECX + 0x32) != 0) {
        local_39c = (float)(in_ECX + 0x34 + (uint)*(byte *)(in_ECX + 0x32) * 8);
        (**(code **)(*(int *)*param_1 + 0x28))(local_39c,*(undefined1 *)(in_ECX + 0x30),&local_290);
        uVar8 = (uint)*(byte *)(in_ECX + 0x30);
        pfVar6 = (float *)param_1[2];
        pfVar9 = &local_37c;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        }
        iVar7 = uVar8 - 1;
        pfVar6 = afStack_29c + iVar7 * 4 + 2;
        do {
          fVar4 = pfVar6[-2];
          iVar7 = iVar7 + -1;
          fVar1 = pfVar6[-1];
          fVar2 = *pfVar6;
          pfVar6[-2] = fStack_34c + fStack_35c * fVar2 + local_370[1] * fVar1 + local_37c * fVar4;
          pfVar6[-1] = fStack_358 * fVar2 + local_370[2] * fVar1 + (float)local_378 * fVar4 +
                       fStack_348;
          *pfVar6 = fStack_354 * fVar2 + local_370[3] * fVar1 + (float)local_374 * fVar4 +
                    fStack_344;
          pfVar6[1] = fVar2 * fStack_350 + fVar1 * fStack_360 + local_370[0] * fVar4 + fStack_340;
          pfVar6 = pfVar6 + -4;
        } while (-1 < iVar7);
        pfStack_394 = afStack_29c + uVar8 * 4;
        (**(code **)(*piStack_3a4 + 0x28))
                  ((int)unaff_EBX + uVar8 * 2,*(undefined1 *)(in_ECX + 0x31),pfStack_394);
        pfVar6 = (float *)param_2[2];
        pfVar9 = local_370;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        }
        iVar7 = *(byte *)(in_ECX + 0x31) - 1;
        pfVar6 = (float *)((int)fStack_388 + iVar7 * 0x10 + 8);
        do {
          fVar4 = pfVar6[-2];
          iVar7 = iVar7 + -1;
          fVar1 = pfVar6[-1];
          fVar2 = *pfVar6;
          pfVar6[-2] = fStack_350 * fVar2 + fStack_360 * fVar1 + local_370[0] * fVar4 + fStack_340;
          pfVar6[-1] = fStack_34c * fVar2 + fStack_35c * fVar1 + local_370[1] * fVar4 + fStack_33c;
          *pfVar6 = fStack_348 * fVar2 + fStack_358 * fVar1 + local_370[2] * fVar4 + fStack_338;
          pfVar6[1] = fVar2 * fStack_344 + fVar1 * fStack_354 + local_370[3] * fVar4 + fStack_334;
          pfVar6 = pfVar6 + -4;
        } while (-1 < iVar7);
        uStack_15c = 0;
        uStack_160 = 0;
      }
      local_38c = FUN_00d35960(in_ECX + 0x30,&local_290,0,param_4,*(undefined4 *)(in_ECX + 8));
      if ((local_38c == 0) || ((*(byte *)(in_ECX + 0x17) & 0x80) == 0)) goto LAB_00c0f0f0;
      *param_4 = *param_4 + (uint)*(byte *)(in_ECX + 0x32) * -0x30;
    }
  }
  else {
    if (*(int *)(*(int *)(param_3 + 0x60) + 0x10) != 0) {
      local_31c = param_1[1];
      local_320 = *param_1;
      local_318 = local_370;
      local_380 = *param_2;
      local_378 = &local_310;
      local_374 = param_2;
      local_37c = param_2[1];
      local_314 = param_1;
      FUN_00e7ecd0(param_1[2] + 0x40,*(undefined4 *)(param_3 + 0x50),local_370);
      FUN_00e7ecd0((int)param_2[2] + 0x40,*(undefined4 *)(param_3 + 0x50),&local_310);
      local_39c = *param_2;
      local_290 = (uint)*(byte *)(in_ECX + 0x14);
      local_28c = (uint)*(byte *)(in_ECX + 0x15);
      local_288 = *(byte *)(in_ECX + 0x16) & 0xf;
      local_284 = (uint)(*(byte *)(in_ECX + 0x16) >> 4);
      local_280 = 0;
      local_27c = 0;
      (**(code **)(*(int *)*param_1 + 0x28))(in_ECX + 0xc,local_290,local_270);
      (**(code **)(*unaff_EBX + 0x28))
                (in_ECX + 0xc + (int)afStack_29c[0] * 2,afStack_29c[1],auStack_1bc);
      FUN_00c19db0(&local_320,&local_380,**(undefined4 **)(param_3 + 0x60),&local_290,in_ECX + 0x20)
      ;
      if (local_27c != 0) {
        FUN_00d2d6b0(in_ECX + 0xc);
      }
      goto LAB_00c0ec09;
    }
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 0x54);
  }
LAB_00c0f0da:
  FUN_00c1b170(param_1,param_2,param_3,local_38c,param_4);
LAB_00c0f0f0:
  puVar3 = *(undefined4 **)((int)local_32c + 4);
  if (puVar3 < *(undefined4 **)((int)local_32c + 0xc)) {
    *puVar3 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)local_32c + 4) = puVar3 + 3;
  }
  return;
}


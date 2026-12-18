// rea decompile_all
// name: FUN_0064ecc0
// address: 0x64ecc0
// body: available
// range: 0x64ecc0-0x64edac inclusive
// range: 0x64edb0-0x64f68c inclusive
// range: 0x64f690-0x64f754 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064ecc0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  float *pfVar9;
  float *in_ECX;
  undefined4 *puVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float *pfStack_1a4;
  float *pfStack_1a0;
  float *pfStack_19c;
  float *pfStack_198;
  float *local_194;
  float *local_190;
  float *local_18c;
  float *local_188;
  float *local_184;
  undefined4 local_170 [8];
  undefined1 local_150 [64];
  float local_110 [16];
  undefined1 local_d0 [56];
  float local_98;
  undefined4 local_90 [5];
  undefined4 local_7c;
  float local_78 [10];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float *local_3c;
  float *local_38;
  float *local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *local_18;
  float *local_14;
  
  in_ECX[0xc] = 1.0;
  local_3c = in_ECX + 0x20;
  local_184 = (float *)param_2;
  local_188 = (float *)0x64ecfa;
  local_38 = in_ECX;
  FUN_0041c000();
  in_ECX[3] = *in_ECX;
  if ((in_ECX[0x84] == 0.0) || (in_ECX[8] == 0.0)) {
    local_184 = (float *)0x64f2ec;
    local_184 = (float *)FUN_0045ef00();
    local_188 = &local_50;
    local_18c = (float *)0x64f2fb;
    local_34 = local_184;
    FUN_005196e0();
    local_18c = (float *)0x64f302;
    pfVar4 = (float *)FUN_00413370();
    local_30 = *pfVar4;
    local_2c = pfVar4[1];
    local_28 = pfVar4[2];
    local_24 = pfVar4[3];
    local_184 = (float *)0x64f321;
    FUN_0041c0c0();
    if (in_ECX[6] == 0.0) {
      local_184 = (float *)in_ECX[0x21];
      local_188 = (float *)0x64f338;
      fVar12 = (float10)FUN_005401e0();
      if (fVar12 <= (float10)0.9) {
        local_184 = (float *)0x64f36c;
        local_184 = (float *)FUN_00437f70();
        local_188 = (float *)0x64f375;
        FUN_00429680();
      }
      else {
        local_184 = (float *)0x64f353;
        local_184 = (float *)FUN_00437f70();
        local_188 = (float *)0x64f35c;
        FUN_00429680();
      }
    }
    else {
      local_184 = &local_30;
      local_188 = (float *)0x64f388;
      fVar12 = (float10)FUN_004239a0();
      in_ECX[9] = (float)fVar12;
      if ((float10)in_ECX[0xb] < fVar12) {
        in_ECX[0xc] = (float)(((fVar12 - (float10)in_ECX[0xb]) * (float10)in_ECX[10]) /
                              ((float10)1 - (float10)in_ECX[0xb]) + (float10)in_ECX[0xc]);
      }
      local_184 = (float *)in_ECX[9];
      local_188 = (float *)0x64f3b8;
      fVar12 = (float10)FUN_005401e0();
      if ((float10)0.99 < fVar12) {
        local_184 = (float *)in_ECX[0x21];
        local_188 = (float *)0x64f3d7;
        FUN_005401e0();
        local_188 = &local_50;
        local_184 = (float *)0x3c23d70a;
        local_18c = (float *)0x64f406;
        local_184 = (float *)FUN_0041c140();
        local_188 = (float *)0x64f40f;
        FUN_0041c180();
        local_184 = (float *)0x64f417;
        FUN_0041c0c0();
        local_184 = &local_30;
        local_188 = (float *)0x64f424;
        fVar12 = (float10)FUN_004239a0();
        in_ECX[9] = (float)fVar12;
      }
      local_184 = (float *)(1.0 - in_ECX[9] * in_ECX[9]);
      local_188 = (float *)0x64f439;
      fVar12 = (float10)FUN_004133b0();
      in_ECX[9] = (float)fVar12;
    }
    pfVar4 = local_34;
    local_184 = &local_30;
    local_188 = local_3c;
    local_18c = &local_50;
    local_190 = (float *)0x64f45b;
    local_14 = in_ECX + 0x10;
    local_188 = (float *)FUN_0041c1a0();
    local_18c = pfVar4;
    local_190 = (float *)0x64f464;
    FUN_004239d0();
    local_184 = (float *)0x64f46c;
    FUN_00413a50();
    local_7c = 0;
    local_184 = (float *)local_90;
    local_78[0] = 1.0;
    local_188 = (float *)local_150;
    local_78[3] = 1.0;
    local_78[4] = 0.0;
    local_18c = (float *)0x64f48e;
    pfVar9 = (float *)FUN_0041c4f0();
    pfVar4 = local_38;
    pfVar11 = in_ECX + 0x10;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar11 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar11 = pfVar11 + 1;
    }
    local_184 = (float *)*local_38;
    local_188 = (float *)local_38[1];
    local_18c = (float *)0x64f4b3;
    local_18c = (float *)FUN_00639ce0();
    local_190 = local_110;
    local_194 = (float *)0x64f4c0;
    FUN_0064a880();
    pfVar4[0x78] = local_110[2];
    pfVar4[0x79] = local_98;
    local_184 = (float *)0x64f4e2;
    puVar7 = (undefined4 *)FUN_006022f0();
    puVar10 = local_90;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    local_184 = (float *)0x64f4f6;
    FUN_0048daf0();
    local_184 = local_14;
    local_188 = (float *)local_150;
    local_18c = (float *)0x64f509;
    puVar7 = (undefined4 *)FUN_0041c4f0();
    local_184 = (float *)0x3f800000;
    local_188 = (float *)0x47c35000;
    puVar10 = local_90;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    local_18c = (float *)0x47c35000;
    local_190 = (float *)0x47c35000;
    local_194 = (float *)0x64f53d;
    FUN_004134e0();
    local_184 = (float *)0x3f800000;
    local_188 = (float *)0xc7c35000;
    local_18c = (float *)0xc7c35000;
    local_190 = (float *)0xc7c35000;
    local_194 = (float *)0x64f562;
    FUN_004134e0();
    pfVar4 = local_110;
    local_14 = (float *)0x8;
    do {
      local_184 = (float *)local_90;
      local_188 = &local_50;
      local_18c = (float *)0x64f57f;
      pfVar9 = (float *)FUN_004d5cb0();
      local_30 = *pfVar9;
      local_2c = pfVar9[1];
      local_28 = pfVar9[2];
      local_24 = pfVar9[3];
      local_184 = &local_30;
      local_188 = local_38 + 0x44;
      local_18c = (float *)0x64f5a6;
      pfVar9 = (float *)FUN_0064a100();
      local_18c = &local_2c;
      local_38[0x44] = *pfVar9;
      local_190 = local_38 + 0x45;
      local_194 = (float *)0x64f5be;
      pfVar9 = (float *)FUN_0064a100();
      local_194 = &local_28;
      local_38[0x45] = *pfVar9;
      pfStack_198 = local_38 + 0x46;
      pfStack_19c = (float *)0x64f5d6;
      pfVar9 = (float *)FUN_0064a100();
      pfStack_19c = &local_30;
      local_38[0x46] = *pfVar9;
      pfStack_1a0 = local_38 + 0x48;
      pfStack_1a4 = (float *)0x64f5ee;
      pfVar9 = (float *)FUN_0064a120();
      pfStack_1a4 = &local_2c;
      local_38[0x48] = *pfVar9;
      pfVar9 = (float *)FUN_0064a120(local_38 + 0x49);
      local_38[0x49] = *pfVar9;
      pfVar9 = (float *)FUN_0064a120(local_38 + 0x4a,&local_28);
      fVar2 = local_28;
      fVar1 = local_2c;
      local_38[0x4a] = *pfVar9;
      *pfVar4 = local_30;
      fVar3 = local_24;
      pfVar4[1] = fVar1;
      pfVar4[2] = fVar2;
      pfVar4[3] = fVar3;
      pfVar4 = pfVar4 + 4;
      local_14 = (float *)((int)local_14 + -1);
    } while (local_14 != (float *)0x0);
    local_188 = local_38 + 0x50;
    local_18c = local_110;
    local_190 = (float *)0x64f668;
    local_184 = local_38 + 0x4c;
    FUN_0064acc0();
    fVar1 = local_38[0x4c];
    local_14 = (float *)0x0;
    if (0 < (int)fVar1) {
      iVar5 = ((int)fVar1 + -1) * 0x10;
      local_34 = (float *)(-0x14c - (int)local_38);
      pfVar4 = local_38 + 0x53;
      do {
        local_184 = (float *)(iVar5 + 0x140 + (int)local_38);
        local_188 = &local_50;
        local_18c = (float *)0x64f6a4;
        FUN_00413370();
        local_4c = 0.0;
        local_184 = (float *)0x64f6b1;
        fVar12 = (float10)FUN_00413450();
        *pfVar4 = (float)fVar12;
        iVar5 = (int)local_34 + (int)pfVar4;
        local_14 = (float *)((int)local_14 + 1);
        pfVar4 = pfVar4 + 4;
      } while ((int)local_14 < (int)local_38[0x4c]);
    }
    local_184 = (float *)0x3f800000;
    local_188 = (float *)0x47c35000;
    local_18c = (float *)0x47c35000;
    local_190 = (float *)0x47c35000;
    local_194 = (float *)0x64f6ef;
    FUN_004134e0();
    local_184 = (float *)0x3f800000;
    local_188 = (float *)0xc7c35000;
    local_18c = (float *)0xc7c35000;
    local_190 = (float *)0xc7c35000;
    local_194 = (float *)0x64f714;
    FUN_004134e0();
    if (local_38[6] != 0.0) {
      local_38[0x71] = local_38[0x45];
      local_38[0x75] = local_38[0x49];
      local_38[0x72] = local_38[0x46];
      local_38[0x76] = local_38[0x4a];
    }
    return;
  }
  local_184 = (float *)0x64ed22;
  local_184 = (float *)FUN_0045ef00();
  in_ECX[0x88] = *local_184;
  in_ECX[0x89] = local_184[1];
  in_ECX[0x8a] = local_184[2];
  local_188 = &local_50;
  in_ECX[0x8b] = local_184[3];
  local_18c = (float *)0x64ed51;
  FUN_005196e0();
  local_18c = (float *)0x64ed58;
  pfVar4 = (float *)FUN_00413370();
  local_34 = in_ECX + 0x8c;
  *local_34 = *pfVar4;
  in_ECX[0x8d] = pfVar4[1];
  in_ECX[0x8e] = pfVar4[2];
  in_ECX[0x8f] = pfVar4[3];
  local_184 = (float *)0x64ed7c;
  FUN_0041c0c0();
  local_14 = in_ECX + 0x92;
  local_184 = (float *)0x6;
  local_188 = (float *)0x64ed90;
  FUN_0064e230();
  local_184 = (float *)0x6;
  local_188 = (float *)0x64ed99;
  FUN_0064e420();
  local_18 = (undefined1 *)0x0;
  local_184 = (float *)0x64eda7;
  iVar5 = FUN_00649e70();
  if (iVar5 != 0) {
    do {
      local_184 = (float *)0x4;
      local_188 = (float *)local_18;
      local_18c = (float *)0x64edbd;
      FUN_00649e80();
      local_188 = (float *)0x64edc4;
      FUN_0064c530();
      local_18 = (undefined1 *)((int)local_18 + 1);
      local_184 = (float *)0x64edce;
      uVar6 = FUN_00649e70();
    } while (local_18 < uVar6);
  }
  local_28 = in_ECX[0x7e];
  local_30 = in_ECX[0x7c];
  local_2c = in_ECX[0x7d];
  local_184 = (float *)FUN_0064a510;
  local_4c = in_ECX[0x81];
  local_24 = in_ECX[0x7f];
  local_50 = in_ECX[0x80];
  local_188 = (float *)0x6;
  local_48 = in_ECX[0x82];
  local_44 = in_ECX[0x83];
  local_18c = (float *)0x10;
  local_190 = (float *)local_170;
  local_194 = (float *)0x64ee30;
  FUN_0040e680();
  if ((in_ECX[0x85] != 0.0) && (local_2c < in_ECX[0x86])) {
    local_2c = in_ECX[0x86];
  }
  if (local_2c <= in_ECX[0x7a]) {
    local_2c = in_ECX[0x7a];
  }
  if (in_ECX[0x7b] <= local_4c) {
    local_4c = in_ECX[0x7b];
  }
  local_188 = (float *)0x64ee8e;
  local_184 = (float *)local_2c;
  fVar12 = (float10)FUN_005401e0();
  local_184 = (float *)(float)fVar12;
  local_188 = (float *)0x0;
  local_18c = (float *)0xbf800000;
  local_190 = (float *)0x0;
  local_194 = (float *)0x64eeb2;
  FUN_0064a550();
  local_184 = (float *)local_4c;
  local_188 = (float *)0x64eebe;
  fVar12 = (float10)FUN_005401e0();
  local_184 = (float *)(float)fVar12;
  local_188 = (float *)0x0;
  local_18c = (float *)0x3f800000;
  local_190 = (float *)0x0;
  local_194 = (float *)0x64eede;
  FUN_0064a550();
  local_184 = (float *)local_30;
  local_188 = (float *)0x64eeea;
  fVar12 = (float10)FUN_005401e0();
  local_184 = (float *)(float)fVar12;
  local_188 = (float *)0x0;
  local_18c = (float *)0x0;
  local_190 = (float *)0xbf800000;
  local_194 = (float *)0x64ef0e;
  FUN_0064a550();
  local_184 = (float *)local_50;
  local_188 = (float *)0x64ef1a;
  fVar12 = (float10)FUN_005401e0();
  local_184 = (float *)(float)fVar12;
  local_188 = (float *)0x0;
  local_18c = (float *)0x0;
  local_190 = (float *)0x3f800000;
  local_194 = (float *)0x64ef3a;
  FUN_0064a550();
  local_184 = (float *)local_28;
  local_188 = (float *)0x64ef46;
  fVar12 = (float10)FUN_005401e0();
  local_184 = (float *)(float)fVar12;
  local_188 = (float *)0xbf800000;
  local_18c = (float *)0x0;
  local_190 = (float *)0x0;
  local_194 = (float *)0x64ef6a;
  FUN_0064a550();
  local_184 = (float *)local_48;
  local_188 = (float *)0x64ef76;
  fVar12 = (float10)FUN_005401e0();
  local_184 = (float *)(float)fVar12;
  local_188 = (float *)0x3f800000;
  local_18c = (float *)0x0;
  local_190 = (float *)0x0;
  local_194 = (float *)0x64ef96;
  FUN_0064a550();
  local_184 = (float *)0x64ef9e;
  pfVar4 = (float *)FUN_00639ce0();
  pfVar9 = local_78;
  for (iVar5 = 10; pfVar11 = local_34, iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar9 = pfVar9 + 1;
  }
  local_184 = local_34;
  local_188 = (float *)0x64efb8;
  fVar12 = (float10)FUN_004239a0();
  local_184 = pfVar11;
  if (fVar12 < (float10)0.0) {
    local_188 = (float *)0x64efd4;
    fVar12 = (float10)FUN_004239a0();
    fVar12 = -fVar12;
  }
  else {
    local_188 = (float *)0x64efcd;
    fVar12 = (float10)FUN_004239a0();
  }
  pfVar4 = local_38;
  local_184 = (float *)local_38[2];
  local_188 = (float *)(float)((float10)1 - fVar12);
  local_18c = (float *)0x64efef;
  fVar13 = (float10)FUN_00649da0();
  pfVar4[9] = (float)fVar13;
  fVar14 = (float10)pfVar4[0x89] - (float10)pfVar4[4];
  fVar12 = (float10)0;
  if (fVar14 <= fVar12) {
    fVar16 = fVar12;
  }
  else {
    fVar16 = fVar14;
  }
  fVar15 = (float10)pfVar4[5] + (float10)0.01;
  if (fVar12 <= fVar16 / fVar15) {
    if (fVar14 <= fVar12) {
      fVar16 = fVar12;
    }
    else {
      fVar16 = fVar14;
    }
    fVar17 = (float10)1;
    if (fVar16 / fVar15 <= fVar17) {
      if (fVar14 <= fVar12) {
        fVar17 = fVar12 / fVar15;
      }
      else {
        fVar17 = fVar14 / fVar15;
      }
    }
  }
  else {
    fVar17 = fVar12;
  }
  local_18c = local_78;
  local_190 = local_110;
  fVar13 = ((float10)1 - fVar13) * fVar17 + fVar13;
  pfVar4[9] = (float)fVar13;
  fVar12 = (float10)local_78[2] +
           ((((float10)*pfVar4 - (float10)pfVar4[1]) * fVar13 + (float10)pfVar4[1]) -
           (float10)local_78[2]);
  local_78[3] = (float)fVar12;
  pfVar4[3] = (float)fVar12;
  local_184 = (float *)*pfVar4;
  local_188 = (float *)pfVar4[1];
  local_194 = (float *)0x64f09a;
  FUN_0064a880();
  pfVar4[0x90] = local_110[2];
  pfVar4[0x91] = local_98;
  local_184 = (float *)0x64f0bd;
  puVar7 = (undefined4 *)FUN_006022f0();
  puVar10 = local_90;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  local_184 = (float *)0x64f0d1;
  FUN_0048daf0();
  iVar5 = 8;
  do {
    local_184 = (float *)local_90;
    local_188 = (float *)0x64f0eb;
    FUN_004d5ba0();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_18 = local_d0;
  iVar5 = 0;
  do {
    local_184 = (float *)(local_18 + -0x40);
    local_18c = (float *)0x0;
    local_190 = (float *)0x64f110;
    local_188 = (float *)iVar5;
    FUN_00649e80();
    local_18c = (float *)0x64f117;
    FUN_00649eb0();
    local_188 = (float *)0x64f11e;
    FUN_0064a570();
    local_184 = (float *)local_18;
    local_18c = (float *)0x1;
    local_190 = (float *)0x64f12c;
    local_188 = (float *)iVar5;
    FUN_00649e80();
    local_18c = (float *)0x64f133;
    FUN_00649eb0();
    local_188 = (float *)0x64f13a;
    FUN_0064a570();
    local_184 = local_110 + (&DAT_01187638)[iVar5] * 4;
    local_18c = (float *)0x2;
    local_190 = (float *)0x64f155;
    local_188 = (float *)iVar5;
    FUN_00649e80();
    local_18c = (float *)0x64f15c;
    FUN_00649eb0();
    local_188 = (float *)0x64f163;
    FUN_0064a570();
    local_184 = local_110 + (&DAT_01187628)[iVar5] * 4;
    local_18c = (float *)0x3;
    local_190 = (float *)0x64f17e;
    local_188 = (float *)iVar5;
    FUN_00649e80();
    local_18c = (float *)0x64f185;
    FUN_00649eb0();
    local_188 = (float *)0x64f18c;
    FUN_0064a570();
    local_184 = local_110 + (&DAT_01187618)[iVar5] * 4;
    local_18c = (float *)0x4;
    local_190 = (float *)0x64f1a7;
    local_188 = (float *)iVar5;
    FUN_00649e80();
    local_18c = (float *)0x64f1ae;
    FUN_00649eb0();
    local_188 = (float *)0x64f1b5;
    FUN_0064a570();
    local_184 = local_110 + (&DAT_01187608)[iVar5] * 4;
    local_18c = (float *)0x5;
    local_190 = (float *)0x64f1d0;
    local_188 = (float *)iVar5;
    FUN_00649e80();
    local_18c = (float *)0x64f1d7;
    FUN_00649eb0();
    local_188 = (float *)0x64f1de;
    FUN_0064a570();
    local_18 = local_18 + 0x10;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  puVar7 = local_170;
  iVar5 = 6;
  do {
    local_194 = (float *)*puVar7;
    local_184 = local_14;
    local_190 = (float *)puVar7[1];
    local_18c = (float *)puVar7[2];
    local_188 = (float *)puVar7[3];
    local_34 = (float *)&pfStack_1a4;
    FUN_0064e180(local_14);
    FUN_0064e8d0();
    pfVar4 = local_14;
    puVar7 = puVar7 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_184 = (float *)0x64f23c;
  iVar5 = FUN_00649e70();
  if (iVar5 != 0) {
    local_184 = &local_50;
    local_188 = &local_30;
    local_18c = local_3c;
    local_194 = local_38 + 0x96;
    local_190 = pfVar4;
    pfStack_198 = (float *)0x64f25c;
    FUN_0064d390();
  }
  local_184 = (float *)0x0;
  local_188 = (float *)0x0;
  local_18c = local_38 + 0x48;
  local_190 = local_38 + 0x44;
  local_194 = local_38 + 0x96;
  pfStack_198 = (float *)0x64f27d;
  FUN_0064d180();
  uVar6 = 0;
  local_184 = (float *)0x64f289;
  iVar5 = FUN_00649e70();
  if (iVar5 != 0) {
    do {
      local_188 = (float *)0x64f298;
      local_184 = (float *)uVar6;
      local_184 = (float *)FUN_00649e80();
      local_188 = (float *)0x64f29e;
      FUN_0064cc60();
      uVar6 = uVar6 + 1;
      local_184 = (float *)0x64f2a9;
      uVar8 = FUN_00649e70();
    } while (uVar6 < uVar8);
  }
  local_184 = pfVar4;
  local_188 = (float *)0x64f2b3;
  FUN_0064e870();
  return;
}


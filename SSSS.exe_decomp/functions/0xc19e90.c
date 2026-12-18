// rea decompile_all
// name: FUN_00c19e90
// address: 0xc19e90
// body: available
// range: 0xc19e90-0xc1a496 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c19e90(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  int iVar10;
  byte unaff_SI;
  float *pfVar11;
  float *pfVar12;
  undefined1 auStack_2c2 [6];
  float local_2bc;
  float fStack_2b8;
  undefined4 local_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float afStack_258 [4];
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_218;
  float fStack_214;
  float local_210;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float afStack_1e8 [8];
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 auStack_bc [184];
  
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  iVar10 = *param_1;
  iVar2 = *param_2;
  FUN_009adf80(param_1[2]);
  if (*(char *)(iVar2 + 8) == '\x02') {
    FUN_00d375c0(iVar10,iVar2);
  }
  else {
    FUN_00d373b0(iVar10,iVar2);
  }
  local_18c = (uint)local_2b4 >> 8 & 0xff;
  local_190 = (uint)local_2b4 & 0xff;
  piVar3 = (int *)*param_1;
  piVar4 = (int *)*param_2;
  local_188 = local_2b4._2_1_ & 0xf;
  local_184 = (uint)(local_2b4._2_1_ >> 4);
  local_180 = 0;
  local_17c = 0;
  (**(code **)(*piVar3 + 0x28))(&local_2bc,local_190);
  (**(code **)(*piVar4 + 0x28))(auStack_2c2 + iStack_19c * 2 + -6,uStack_198,auStack_bc);
  iVar10 = FUN_00d30250(piVar3,piVar4,&fStack_228,afStack_258);
  if (iVar10 == 0) {
    FUN_00d2ea30(afStack_258,&fStack_2b8);
    pfVar11 = (float *)param_1[2];
    fStack_278 = pfVar11[8] * fStack_2b0 + local_2b4 * pfVar11[4] + *pfVar11 * fStack_2b8;
    fStack_274 = pfVar11[9] * fStack_2b0 + pfVar11[5] * local_2b4 + pfVar11[1] * fStack_2b8;
    fStack_270 = pfVar11[10] * fStack_2b0 + pfVar11[6] * local_2b4 + pfVar11[2] * fStack_2b8;
    fStack_26c = pfVar11[0xb] * fStack_2b0 + pfVar11[7] * local_2b4 + pfVar11[3] * fStack_2b8;
    fStack_298 = (fStack_298 - (float)piVar3[4]) - (float)piVar4[4];
    fStack_268 = fStack_278;
    fStack_264 = fStack_274;
    fStack_260 = fStack_270;
    fStack_25c = fStack_26c;
    if (fStack_298 < *(float *)(param_3 + 0xc)) {
      fVar6 = -(float)piVar3[4];
      fStack_2a8 = fVar6 * fStack_2b8 + fStack_2a8;
      fStack_2a4 = local_2b4 * fVar6 + fStack_2a4;
      fStack_2a0 = fStack_2b0 * fVar6 + fStack_2a0;
      fStack_29c = fStack_2ac * fVar6 + fStack_29c;
      fVar6 = -fStack_298;
      fStack_1f8 = (fVar6 * fStack_2b8 + fStack_2a8) - fStack_1f8;
      fStack_1f4 = (local_2b4 * fVar6 + fStack_2a4) - fStack_1f4;
      fStack_1f0 = (fStack_2b0 * fVar6 + fStack_2a0) - fStack_1f0;
      fStack_280 = fStack_200 * fStack_1f0 + fStack_204 * fStack_1f4 + fStack_208 * fStack_1f8;
      fStack_288 = fStack_220 * fStack_1f0 + fStack_224 * fStack_1f4 + fStack_228 * fStack_1f8;
      fStack_284 = fStack_218 * fStack_1f8 + fStack_214 * fStack_1f4 + local_210 * fStack_1f0;
      fStack_27c = fStack_280;
      if (((char)piVar4[2] == '\x02') && (*(int *)(param_3 + 4) != 0)) {
        if (iStack_194 != 0) {
          FUN_00d2d6b0(auStack_2c2 + -0x12);
        }
        fVar8 = fStack_270;
        fVar7 = fStack_274;
        fVar6 = fStack_278;
        pfVar11 = (float *)param_2[2];
        local_2bc = fStack_26c;
        fStack_238 = fStack_280 * pfVar11[8] + pfVar11[4] * fStack_284 + *pfVar11 * fStack_288 +
                     pfVar11[0xc];
        fStack_234 = pfVar11[0xd] +
                     pfVar11[9] * fStack_280 + pfVar11[5] * fStack_284 + pfVar11[1] * fStack_288;
        fStack_230 = pfVar11[0xe] +
                     pfVar11[10] * fStack_280 + pfVar11[6] * fStack_284 + pfVar11[2] * fStack_288;
        fStack_22c = pfVar11[0xb] * fStack_280 + pfVar11[7] * fStack_284 + pfVar11[3] * fStack_288 +
                     pfVar11[0xf];
        iVar10 = (**(code **)(*piVar4 + 0x38))
                           (auStack_2c2 + (uint)unaff_SI * 2 + -0x12,auStack_2c2 + -9,&fStack_238,
                            pfVar11,piVar3,param_1[2],auStack_2c2 + -6);
        if ((*(int *)(param_3 + 8) == 0) && (iVar10 == 0)) goto LAB_00c1a460;
        if (iVar10 == 1) {
          fStack_26c = local_2bc;
          fStack_278 = fVar6;
          fStack_274 = fVar7;
          fStack_270 = fVar8;
        }
      }
      pfVar11 = (float *)param_2[2];
      afStack_258[1] =
           pfVar11[0xd] +
           pfVar11[9] * fStack_280 + pfVar11[5] * fStack_284 + pfVar11[1] * fStack_288;
      local_2bc = pfVar11[0xb] * fStack_280 + pfVar11[7] * fStack_284 + pfVar11[3] * fStack_288 +
                  pfVar11[0xf];
      afStack_258[0] =
           fStack_280 * pfVar11[8] + fStack_284 * pfVar11[4] + *pfVar11 * fStack_288 + pfVar11[0xc];
      afStack_258[3] = local_2bc;
      afStack_258[2] =
           pfVar11[0xe] +
           pfVar11[10] * fStack_280 + pfVar11[6] * fStack_284 + pfVar11[2] * fStack_288;
      fStack_244 = fStack_274;
      fStack_23c = fStack_298;
      fStack_248 = fStack_278;
      fStack_240 = fStack_270;
      pfVar11 = afStack_258;
      pfVar12 = afStack_1e8;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar12 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        pfVar12 = pfVar12 + 1;
      }
      piStack_1b4 = param_2;
      fStack_1c8 = fStack_268;
      fStack_1c0 = fStack_260;
      piStack_1b8 = param_1;
      fStack_1c4 = fStack_264;
      fStack_1bc = fStack_25c;
      (**(code **)(*param_4 + 4))(afStack_1e8);
    }
  }
LAB_00c1a460:
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  return;
}


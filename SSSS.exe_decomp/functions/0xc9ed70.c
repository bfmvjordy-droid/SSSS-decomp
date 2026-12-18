// rea decompile_all
// name: FUN_00c9ed70
// address: 0xc9ed70
// body: available
// range: 0xc9ed70-0xc9f3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9ed70(float *param_1,float param_2,undefined4 param_3,int *param_4,int *param_5,
                 int *param_6,float *param_7)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float10 fVar6;
  float *pfStack_374;
  int *piStack_370;
  float *pfStack_36c;
  undefined1 *puStack_368;
  int *piStack_364;
  undefined1 *puStack_360;
  int *piStack_35c;
  undefined1 *puStack_358;
  undefined1 *puStack_354;
  float fStack_344;
  float afStack_340 [2];
  undefined1 auStack_338 [12];
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  undefined4 uStack_31c;
  int iStack_318;
  int iStack_314;
  int iStack_310;
  int iStack_30c;
  int iStack_308;
  int iStack_304;
  int iStack_300;
  int iStack_2fc;
  int iStack_2f8;
  int iStack_2f4;
  int iStack_2f0;
  int iStack_2ec;
  int iStack_2e8;
  int iStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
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
  float fStack_270;
  undefined4 uStack_26c;
  undefined1 auStack_268 [4];
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  undefined1 auStack_254 [48];
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  int *piStack_218;
  undefined1 auStack_208 [8];
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  undefined1 local_1f0 [28];
  undefined1 auStack_1d4 [20];
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int *local_1b4;
  
  local_1c0 = param_4[0x30];
  local_1bc = param_4[0x31];
  local_1b8 = param_4[0x32];
  local_1b4 = (int *)param_4[0x33];
  fVar3 = (param_2 - (float)param_4[0x17]) * (float)param_4[0x1b];
  puStack_354 = local_1f0;
  local_200 = *param_1 -
              (fVar3 * ((float)param_4[0x18] - (float)param_4[0x14]) + (float)param_4[0x14]);
  local_1fc = param_1[1] -
              (((float)param_4[0x19] - (float)param_4[0x15]) * fVar3 + (float)param_4[0x15]);
  local_1f8 = param_1[2] -
              (fVar3 * ((float)param_4[0x1a] - (float)param_4[0x16]) + (float)param_4[0x16]);
  local_1f4 = param_1[3] -
              (((float)param_4[0x1b] - (float)param_4[0x17]) * fVar3 + (float)param_4[0x17]);
  puStack_358 = (undefined1 *)0xc9ee3d;
  (**(code **)(*param_4 + 0x34))();
  iStack_224 = param_5[0x30];
  iStack_220 = param_5[0x31];
  iStack_21c = param_5[0x32];
  piStack_218 = (int *)param_5[0x33];
  fVar3 = (param_2 - (float)param_5[0x17]) * (float)param_5[0x1b];
  puStack_358 = auStack_254;
  fStack_264 = *param_1 -
               (fVar3 * ((float)param_5[0x18] - (float)param_5[0x14]) + (float)param_5[0x14]);
  fStack_260 = param_1[1] -
               (((float)param_5[0x19] - (float)param_5[0x15]) * fVar3 + (float)param_5[0x15]);
  fStack_25c = param_1[2] -
               (((float)param_5[0x1a] - (float)param_5[0x16]) * fVar3 + (float)param_5[0x16]);
  fStack_258 = param_1[3] -
               (((float)param_5[0x1b] - (float)param_5[0x17]) * fVar3 + (float)param_5[0x17]);
  piStack_35c = (int *)0xc9eefd;
  local_1b4 = param_4 + 4;
  (**(code **)(*param_5 + 0x34))();
  iStack_318 = param_4[0x34];
  iStack_314 = param_4[0x35];
  iStack_310 = param_4[0x36];
  iStack_30c = param_4[0x37];
  iStack_308 = param_4[0x38];
  fStack_2bc = (float)param_4[0x1b];
  iStack_304 = param_4[0x39];
  fStack_2d8 = fStack_2bc * ((float)param_4[0x18] - (float)param_4[0x14]);
  iStack_300 = param_4[0x3a];
  iStack_2fc = param_4[0x3b];
  fStack_2d4 = ((float)param_4[0x19] - (float)param_4[0x15]) * fStack_2bc;
  iStack_2f8 = param_5[0x34];
  iStack_2f4 = param_5[0x35];
  fStack_2d0 = ((float)param_4[0x1a] - (float)param_4[0x16]) * fStack_2bc;
  iStack_2f0 = param_5[0x36];
  iStack_2ec = param_5[0x37];
  iStack_2e8 = param_5[0x38];
  iStack_2e4 = param_5[0x39];
  iStack_2e0 = param_5[0x3a];
  iStack_2dc = param_5[0x3b];
  fStack_2cc = ((float)param_4[0x1b] - (float)param_4[0x17]) * fStack_2bc;
  fStack_2c8 = (float)param_4[0x28] * fStack_2bc;
  fStack_2c4 = (float)param_4[0x29] * fStack_2bc;
  fStack_2c0 = (float)param_4[0x2a] * fStack_2bc;
  fStack_2bc = fStack_2bc * (float)param_4[0x2b];
  fStack_29c = (float)param_5[0x1b];
  fStack_2b8 = fStack_29c * ((float)param_5[0x18] - (float)param_5[0x14]);
  fStack_2b4 = ((float)param_5[0x19] - (float)param_5[0x15]) * fStack_29c;
  fStack_2b0 = ((float)param_5[0x1a] - (float)param_5[0x16]) * fStack_29c;
  fStack_2ac = ((float)param_5[0x1b] - (float)param_5[0x17]) * fStack_29c;
  fStack_2a8 = (float)param_5[0x28] * fStack_29c;
  fStack_2a4 = (float)param_5[0x29] * fStack_29c;
  fStack_2a0 = (float)param_5[0x2a] * fStack_29c;
  fStack_29c = fStack_29c * (float)param_5[0x2b];
  fVar3 = ABS(param_1[4]);
  bVar2 = fVar3 <= ABS(param_1[5]);
  if (!bVar2) {
    fVar3 = ABS(param_1[5]);
  }
  uVar5 = 2;
  if (ABS(param_1[6]) < fVar3) {
    uVar5 = (uint)!bVar2;
  }
  afStack_340[1] = 0.0;
  fStack_344 = 0.0;
  afStack_340[0] = 0.0;
  afStack_340[bVar2 - 2] = param_1[uVar5 + 4];
  afStack_340[uVar5 - 2] = -param_1[bVar2 + 4];
  fVar3 = afStack_340[0] * afStack_340[0] + fStack_344 * fStack_344 + 0.0;
  if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
    fVar4 = fVar3 * 0.5;
    fStack_32c = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fStack_32c * 1.5 - fStack_32c * fVar4 * fStack_32c * fStack_32c;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar4 * fVar3 * fVar3;
    afStack_340[1] = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar4;
  }
  fStack_294 = param_1[5];
  fStack_288 = afStack_340[1] * 0.0;
  fStack_290 = param_1[6];
  fStack_298 = param_1[4];
  fStack_344 = fStack_344 * afStack_340[1];
  fStack_28c = param_1[7];
  afStack_340[0] = afStack_340[0] * afStack_340[1];
  afStack_340[1] = afStack_340[1] * 0.0;
  fStack_328 = param_1[5] * afStack_340[0] - param_1[6] * fStack_344;
  fStack_324 = param_1[6] * fStack_288 - afStack_340[0] * param_1[4];
  fStack_320 = fStack_344 * param_1[4] - param_1[5] * fStack_288;
  uStack_31c = 0;
  uStack_26c = 0;
  piStack_35c = &iStack_2f8;
  puStack_360 = auStack_268;
  piStack_364 = &iStack_318;
  puStack_368 = auStack_208;
  pfStack_36c = param_1;
  piStack_370 = (int *)0xc9f2ac;
  fStack_284 = fStack_344;
  fStack_280 = afStack_340[0];
  fStack_27c = afStack_340[1];
  fStack_278 = fStack_328;
  fStack_274 = fStack_324;
  fStack_270 = fStack_320;
  piStack_218 = param_5 + 4;
  (**(code **)(*param_6 + 0x3c))();
  piStack_370 = &local_1bc;
  pfStack_374 = &fStack_2ac;
  FUN_00d93560(&iStack_21c,&fStack_27c);
  fVar6 = (float10)FUN_00d930e0(&local_1bc,param_3,&fStack_32c,&iStack_30c);
  iVar1 = *param_6;
  *param_7 = (float)fVar6;
  piStack_370 = &iStack_30c;
  pfStack_374 = &fStack_27c;
  (**(code **)(iVar1 + 0x40))(param_1,(float)fVar6,&iStack_21c,&fStack_32c);
  FUN_00d92f30(auStack_1d4,&iStack_304,&fStack_324,&puStack_354);
  FUN_00d92f30(auStack_1d4,&fStack_344,&iStack_2e4,&pfStack_374);
  param_7[1] = (float)puStack_354;
  param_7[2] = (float)pfStack_374;
  if ((char)param_4[2] != '\x05') {
    (**(code **)(*param_4 + 0x4c))(&fStack_344);
    (**(code **)(*param_4 + 0x50))(auStack_338);
  }
  if ((char)param_5[2] != '\x05') {
    (**(code **)(*param_5 + 0x4c))(&fStack_324);
    (**(code **)(*param_5 + 0x50))(&iStack_318);
  }
  return;
}


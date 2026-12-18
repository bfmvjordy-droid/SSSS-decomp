// rea decompile_all
// name: FUN_00c9f3c0
// address: 0xc9f3c0
// body: available
// range: 0xc9f3c0-0xc9f3f8 inclusive
// range: 0xc9f400-0xc9fa4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9f3c0(int *param_1,float *param_2,undefined4 param_3,int param_4,int param_5,int param_6
                 ,int param_7,float *param_8)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float10 fVar9;
  float local_360 [4];
  float *local_350;
  float *local_34c;
  int local_348;
  int local_344;
  float local_340;
  float local_33c;
  float local_338;
  undefined4 local_334;
  float local_330 [4];
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  undefined4 local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  undefined4 local_2f0;
  float local_2e8 [2];
  undefined1 local_2e0 [12];
  undefined1 auStack_2d4 [20];
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  undefined4 local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined1 local_260 [4];
  float local_25c [18];
  undefined1 local_214 [20];
  undefined1 local_200 [76];
  undefined1 auStack_1b4 [432];
  
  local_348 = param_4;
  local_34c = local_25c;
  local_350 = local_2e8;
  local_344 = 2;
  iVar5 = param_6;
  while( true ) {
    local_34c[0xf] = *(float *)(iVar5 + 0x30);
    local_34c[0x10] = *(float *)(iVar5 + 0x34);
    local_34c[0x11] = *(float *)(iVar5 + 0x38);
    local_34c[0x12] = *(float *)(iVar5 + 0x3c);
    local_34c[-1] = *param_2 - *(float *)(iVar5 + 0x70);
    *local_34c = param_2[1] - *(float *)(iVar5 + 0x74);
    local_34c[1] = param_2[2] - *(float *)(iVar5 + 0x78);
    fVar4 = *(float *)(iVar5 + 0x14);
    local_34c[2] = param_2[3] - *(float *)(iVar5 + 0x7c);
    local_350[-6] = *(float *)(iVar5 + 0x10);
    fVar1 = *(float *)(iVar5 + 0x18);
    local_350[-5] = fVar4;
    fVar4 = *(float *)(iVar5 + 0x1c);
    local_350[-4] = fVar1;
    local_350[-3] = fVar4;
    pfVar6 = (float *)(iVar5 + 0x40);
    pfVar7 = local_330;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    fVar4 = local_308 * *(float *)(iVar5 + 0x28) +
            local_30c * *(float *)(iVar5 + 0x24) + local_310 * *(float *)(iVar5 + 0x20);
    local_350[-2] =
         local_330[2] * *(float *)(iVar5 + 0x28) +
         local_330[1] * *(float *)(iVar5 + 0x24) + local_330[0] * *(float *)(iVar5 + 0x20);
    local_350[-1] =
         local_318 * *(float *)(iVar5 + 0x28) +
         local_31c * *(float *)(iVar5 + 0x24) + local_320 * *(float *)(iVar5 + 0x20);
    *local_350 = fVar4;
    local_350[1] = fVar4;
    FUN_009cac20();
    pfVar6 = local_34c;
    local_284 = *(float *)(iVar5 + 0x30);
    local_290 = local_330[0] * local_284;
    local_28c = local_330[1] * local_284;
    local_288 = local_330[2] * local_284;
    local_284 = local_284 * local_330[3];
    local_274 = *(float *)(iVar5 + 0x34);
    local_280 = local_320 * local_274;
    local_27c = local_31c * local_274;
    local_278 = local_318 * local_274;
    local_274 = local_274 * local_314;
    local_264 = *(float *)(iVar5 + 0x38);
    local_270 = local_310 * local_264;
    local_26c = local_30c * local_264;
    local_268 = local_308 * local_264;
    local_264 = local_264 * local_304;
    FUN_009cc2f0(&local_290,(float *)(iVar5 + 0x40));
    local_350 = local_350 + 8;
    pfVar6[0x13] = (float)(local_348 + 0xf0);
    local_34c = pfVar6 + 0x18;
    local_344 = local_344 + -1;
    local_348 = param_5;
    if (local_344 == 0) break;
    iVar5 = param_7;
  }
  fVar4 = ABS(param_2[4]);
  bVar2 = fVar4 <= ABS(param_2[5]);
  if (!bVar2) {
    fVar4 = ABS(param_2[5]);
  }
  uVar8 = 2;
  if (ABS(param_2[6]) < fVar4) {
    uVar8 = (uint)!bVar2;
  }
  local_360[3] = 0.0;
  local_360[0] = 0.0;
  local_360[1] = 0.0;
  local_360[2] = 0.0;
  local_360[bVar2] = param_2[uVar8 + 4];
  local_360[uVar8] = -param_2[bVar2 + 4];
  fVar4 = local_360[2] * local_360[2] + local_360[1] * local_360[1] + local_360[0] * local_360[0];
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar1 = fVar4 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
    local_360[3] = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar1;
  }
  local_2bc = param_2[5];
  local_360[0] = local_360[3] * local_360[0];
  local_2b8 = param_2[6];
  local_2c0 = param_2[4];
  local_360[1] = local_360[1] * local_360[3];
  local_2b4 = param_2[7];
  local_360[2] = local_360[2] * local_360[3];
  local_360[3] = local_360[3] * 0.0;
  local_340 = param_2[5] * local_360[2] - param_2[6] * local_360[1];
  local_33c = param_2[6] * local_360[0] - param_2[4] * local_360[2];
  local_338 = local_360[1] * param_2[4] - param_2[5] * local_360[0];
  local_334 = 0;
  local_294 = 0;
  local_2b0 = local_360[0];
  local_2ac = local_360[1];
  local_2a8 = local_360[2];
  local_2a4 = local_360[3];
  local_2a0 = local_340;
  local_29c = local_33c;
  local_298 = local_338;
  (**(code **)(*param_1 + 0x68))(param_2,local_260,&local_300,local_200,local_2e0);
  FUN_00d93560(&local_274,local_214,auStack_2d4,auStack_1b4);
  fVar9 = (float10)FUN_00d930e0(auStack_1b4,param_3,&local_314,&local_2f4);
  iVar5 = *param_1;
  *param_8 = (float)fVar9;
  (**(code **)(iVar5 + 0x6c))(param_2,(float)fVar9,&local_274,&local_314,local_214,&local_2f4);
  *(float *)(param_6 + 0x10) = local_330[1];
  *(float *)(param_6 + 0x14) = local_330[2];
  *(float *)(param_6 + 0x18) = local_330[3];
  *(float *)(param_6 + 0x1c) = local_320;
  if (*(char *)(param_4 + 0xe8) != '\x05') {
    *(float *)(param_4 + 0x1b0) = local_330[1];
    *(float *)(param_4 + 0x1c0) = local_31c;
    *(float *)(param_4 + 0x1c4) = local_318;
    *(float *)(param_4 + 0x1c8) = local_314;
    *(float *)(param_4 + 0x1b4) = local_330[2];
    *(float *)(param_4 + 0x1b8) = local_330[3];
    *(float *)(param_4 + 0x1bc) = local_320;
    *(float *)(param_4 + 0x1cc) = local_310;
  }
  *(float *)(param_7 + 0x10) = local_30c;
  *(float *)(param_7 + 0x14) = local_308;
  *(float *)(param_7 + 0x18) = local_304;
  *(undefined4 *)(param_7 + 0x1c) = local_300;
  if (*(char *)(param_5 + 0xe8) != '\x05') {
    *(float *)(param_5 + 0x1b0) = local_30c;
    *(float *)(param_5 + 0x1b4) = local_308;
    *(float *)(param_5 + 0x1b8) = local_304;
    *(undefined4 *)(param_5 + 0x1bc) = local_300;
    *(float *)(param_5 + 0x1c0) = local_2fc;
    *(float *)(param_5 + 0x1c4) = local_2f8;
    *(float *)(param_5 + 0x1c8) = local_2f4;
    *(undefined4 *)(param_5 + 0x1cc) = local_2f0;
  }
  *(float *)(param_6 + 0x20) = local_31c * *(float *)(param_6 + 0x40);
  *(float *)(param_6 + 0x24) = *(float *)(param_6 + 0x44) * local_31c;
  *(float *)(param_6 + 0x28) = *(float *)(param_6 + 0x48) * local_31c;
  *(float *)(param_6 + 0x2c) = local_31c * *(float *)(param_6 + 0x4c);
  *(float *)(param_6 + 0x20) = local_318 * *(float *)(param_6 + 0x50) + *(float *)(param_6 + 0x20);
  *(float *)(param_6 + 0x24) = *(float *)(param_6 + 0x54) * local_318 + *(float *)(param_6 + 0x24);
  *(float *)(param_6 + 0x28) = *(float *)(param_6 + 0x58) * local_318 + *(float *)(param_6 + 0x28);
  *(float *)(param_6 + 0x2c) = local_318 * *(float *)(param_6 + 0x5c) + *(float *)(param_6 + 0x2c);
  *(float *)(param_6 + 0x20) = local_314 * *(float *)(param_6 + 0x60) + *(float *)(param_6 + 0x20);
  *(float *)(param_6 + 0x24) = *(float *)(param_6 + 100) * local_314 + *(float *)(param_6 + 0x24);
  *(float *)(param_6 + 0x28) = *(float *)(param_6 + 0x68) * local_314 + *(float *)(param_6 + 0x28);
  *(float *)(param_6 + 0x2c) = local_314 * *(float *)(param_6 + 0x6c) + *(float *)(param_6 + 0x2c);
  *(float *)(param_7 + 0x20) = local_2fc * *(float *)(param_7 + 0x40);
  *(float *)(param_7 + 0x24) = *(float *)(param_7 + 0x44) * local_2fc;
  *(float *)(param_7 + 0x28) = *(float *)(param_7 + 0x48) * local_2fc;
  *(float *)(param_7 + 0x2c) = local_2fc * *(float *)(param_7 + 0x4c);
  *(float *)(param_7 + 0x20) = local_2f8 * *(float *)(param_7 + 0x50) + *(float *)(param_7 + 0x20);
  *(float *)(param_7 + 0x24) = *(float *)(param_7 + 0x54) * local_2f8 + *(float *)(param_7 + 0x24);
  *(float *)(param_7 + 0x28) = *(float *)(param_7 + 0x58) * local_2f8 + *(float *)(param_7 + 0x28);
  *(float *)(param_7 + 0x2c) = local_2f8 * *(float *)(param_7 + 0x5c) + *(float *)(param_7 + 0x2c);
  *(float *)(param_7 + 0x20) = local_2f4 * *(float *)(param_7 + 0x60) + *(float *)(param_7 + 0x20);
  *(float *)(param_7 + 0x24) = *(float *)(param_7 + 100) * local_2f4 + *(float *)(param_7 + 0x24);
  *(float *)(param_7 + 0x28) = *(float *)(param_7 + 0x68) * local_2f4 + *(float *)(param_7 + 0x28);
  *(float *)(param_7 + 0x2c) = local_2f4 * *(float *)(param_7 + 0x6c) + *(float *)(param_7 + 0x2c);
  return;
}


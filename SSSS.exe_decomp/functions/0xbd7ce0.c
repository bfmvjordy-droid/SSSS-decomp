// rea decompile_all
// name: FUN_00bd7ce0
// address: 0xbd7ce0
// body: available
// range: 0xbd7ce0-0xbd819c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd7ce0(float *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float local_2c8;
  float local_2c4;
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
  float local_294;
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
  float local_260 [4];
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  undefined1 *local_220;
  int local_21c;
  undefined1 *local_218;
  undefined1 local_210 [524];
  
  iVar8 = *(int *)(in_ECX + 0x14);
  local_220 = local_210;
  local_21c = 0;
  local_218 = &DAT_80000010;
  if (0x10 < iVar8) {
    iVar4 = 0x20;
    if (0x1f < iVar8) {
      iVar4 = iVar8;
    }
    FUN_009afb80(&local_2c8,&PTR_vftable_01b05524,&local_220,iVar4,0x20);
  }
  iVar4 = *(int *)(in_ECX + 0x14);
  local_2a0 = *(float *)(in_ECX + 0x10);
  pfVar5 = local_260;
  local_21c = iVar8;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar5 = *param_1;
    param_1 = param_1 + 1;
    pfVar5 = pfVar5 + 1;
  }
  iVar8 = iVar4 * 2 + -1;
  pfVar5 = (float *)(local_220 + iVar8 * 0x10 + 8);
  pfVar7 = (float *)((int)local_2a0 + 8 + iVar8 * 0x10);
  do {
    fVar1 = pfVar7[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar7[-1];
    fVar3 = *pfVar7;
    pfVar5[-2] = local_230 + local_240 * fVar3 + local_250 * fVar2 + local_260[0] * fVar1;
    pfVar5[-1] = local_23c * fVar3 + local_24c * fVar2 + local_260[1] * fVar1 + local_22c;
    *pfVar5 = local_238 * fVar3 + local_248 * fVar2 + local_260[2] * fVar1 + local_228;
    pfVar5[1] = fVar3 * local_234 + fVar2 * local_244 + local_260[3] * fVar1 + local_224;
    pfVar5 = pfVar5 + -4;
    pfVar7 = pfVar7 + -4;
  } while (-1 < iVar8);
  iVar8 = 0;
  local_2b0 = DAT_01b057d0;
  local_2ac = DAT_01b057d4;
  local_2a8 = DAT_01b057d8;
  local_2a4 = 0.0;
  local_2c0 = DAT_01b05820;
  local_2bc = DAT_01b05824;
  local_2b8 = DAT_01b05828;
  local_2b4 = 0.0;
  if (0 < local_21c) {
    pfVar5 = (float *)(local_220 + 0x18);
    do {
      local_274 = pfVar5[-2];
      if (local_2b0 <= pfVar5[-2]) {
        local_274 = local_2b0;
      }
      local_294 = pfVar5[-1];
      if (local_2ac <= pfVar5[-1]) {
        local_294 = local_2ac;
      }
      local_288 = *pfVar5;
      if (local_2a8 <= *pfVar5) {
        local_288 = local_2a8;
      }
      local_28c = pfVar5[1];
      if (local_2a4 <= pfVar5[1]) {
        local_28c = local_2a4;
      }
      local_2b0 = pfVar5[-6];
      if (local_274 <= pfVar5[-6]) {
        local_2b0 = local_274;
      }
      local_2ac = pfVar5[-5];
      if (local_294 <= pfVar5[-5]) {
        local_2ac = local_294;
      }
      local_2a8 = pfVar5[-4];
      if (local_288 <= pfVar5[-4]) {
        local_2a8 = local_288;
      }
      local_2a4 = pfVar5[-3];
      if (local_28c <= pfVar5[-3]) {
        local_2a4 = local_28c;
      }
      local_26c = pfVar5[-2];
      if (pfVar5[-2] < local_2c0) {
        local_26c = local_2c0;
      }
      local_298 = pfVar5[-1];
      if (pfVar5[-1] < local_2bc) {
        local_298 = local_2bc;
      }
      local_290 = *pfVar5;
      if (*pfVar5 < local_2b8) {
        local_290 = local_2b8;
      }
      local_2c4 = pfVar5[1];
      if (pfVar5[1] < local_2b4) {
        local_2c4 = local_2b4;
      }
      local_2c0 = pfVar5[-6];
      if (pfVar5[-6] < local_26c) {
        local_2c0 = local_26c;
      }
      local_2bc = pfVar5[-5];
      if (pfVar5[-5] < local_298) {
        local_2bc = local_298;
      }
      local_2b8 = pfVar5[-4];
      if (pfVar5[-4] < local_290) {
        local_2b8 = local_290;
      }
      local_2c8 = pfVar5[-3];
      local_2b4 = local_2c8;
      if (local_2c8 < local_2c4) {
        local_2b4 = local_2c4;
      }
      iVar8 = iVar8 + 1;
      pfVar5 = pfVar5 + 8;
      local_2a0 = local_2b4;
      local_29c = local_2c4;
      local_284 = local_2a4;
      local_280 = local_2ac;
      local_27c = local_2a8;
      local_278 = local_2bc;
      local_270 = local_2b0;
      local_268 = local_2b8;
      local_264 = local_2c0;
    } while (iVar8 < local_21c);
  }
  *param_3 = local_2b0;
  param_3[1] = local_2ac;
  param_3[2] = local_2a8;
  param_3[3] = local_2a4;
  param_3[4] = local_2c0;
  param_3[5] = local_2bc;
  param_3[6] = local_2b8;
  param_3[7] = local_2b4;
  local_21c = 0;
  if (-1 < (int)local_218) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_220,(int)local_218 << 5);
  }
  return;
}


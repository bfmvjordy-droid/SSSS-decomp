// rea decompile_all
// name: FUN_00844140
// address: 0x844140
// body: available
// range: 0x844140-0x844801 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00844140(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,float *param_8,char param_9)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint local_278 [2];
  float local_270;
  float local_26c;
  float *local_268;
  float local_264;
  float local_260;
  uint local_25c;
  uint local_258;
  int local_254;
  uint local_250;
  float local_24c;
  float local_248;
  int local_240;
  int local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  uint local_220;
  int local_21c;
  float local_218;
  int local_214;
  int local_210;
  float local_20c;
  float local_208 [64];
  float local_108 [64];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_108 + 0x41));
  local_220 = param_3;
  local_25c = param_2;
  local_268 = param_8;
  FUN_0083bbf0(param_1,param_4,param_5,param_6,param_7,&local_254,&local_240,&local_23c,&local_238);
  if (local_240 == 0) {
    if (param_1 == local_25c) goto LAB_008447e0;
    local_238 = 0.0;
    local_234 = 0.0;
    local_240 = 1;
    local_23c = 1;
LAB_008441f8:
    param_7 = 0;
  }
  else if ((local_240 == 1) && (local_23c == 1)) goto LAB_008441f8;
  iVar6 = local_240;
  if (param_9 != '\0') {
    FUN_0082af00(1,2,3);
  }
  iVar1 = *(int *)(param_1 + 0x44);
  local_218 = *(float *)(param_1 + 0x48);
  fVar3 = (float)iVar1;
  if (iVar1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_270 = fVar3 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70);
  fVar3 = (float)(int)local_218;
  if ((int)local_218 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_26c = fVar3 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  local_264 = (float)iVar1;
  if (iVar1 < 0) {
    local_264 = local_264 + 4.2949673e+09;
  }
  local_260 = (float)(int)local_218;
  if ((int)local_218 < 0) {
    local_260 = local_260 + 4.2949673e+09;
  }
  local_24c = *(float *)(param_1 + 0x68);
  local_248 = *(float *)(param_1 + 0x6c);
  local_250 = param_1;
  local_278[0] = local_220;
  local_278[1] = param_1;
  local_220 = 0;
  if (0 < iVar6) {
    local_218 = (float)local_254;
    while( true ) {
      if (local_220 == iVar6 - 1U) {
        local_230 = *param_8;
        local_22c = param_8[1];
        local_228 = param_8[2];
        local_224 = param_8[3];
        local_214 = local_23c;
        local_258 = local_25c;
      }
      else {
        uVar2 = local_220 & 0x80000001;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
        }
        local_258 = local_278[uVar2];
        local_230 = 1.0;
        local_22c = 1.0;
        local_228 = 1.0;
        local_224 = 1.0;
        local_214 = local_254;
      }
      FUN_00826540(0,0,1,0,0);
      FUN_00824900(0,0);
      uVar2 = local_250;
      local_20c = 1.0 / (float)local_214;
      local_210 = 0;
      local_230 = local_20c * local_230;
      local_22c = local_22c * local_20c;
      local_228 = local_228 * local_20c;
      local_224 = local_20c * local_224;
      if (3 < local_214) {
        local_21c = 2;
        iVar6 = 0;
        do {
          *(float *)((int)local_108 + iVar6) = local_238;
          *(float *)((int)local_208 + iVar6) = local_230;
          *(float *)((int)local_108 + iVar6 + 4) = local_234;
          *(float *)((int)local_208 + iVar6 + 0x10) = local_230;
          *(float *)((int)local_208 + iVar6 + 0x20) = local_230;
          *(undefined4 *)((int)local_108 + iVar6 + 8) = 0;
          *(float *)((int)local_208 + iVar6 + 0x30) = local_230;
          *(undefined4 *)((int)local_108 + iVar6 + 0xc) = 0;
          *(float *)((int)local_208 + iVar6 + 4) = local_22c;
          *(float *)((int)local_208 + iVar6 + 0x14) = local_22c;
          *(float *)((int)local_208 + iVar6 + 0x24) = local_22c;
          *(float *)((int)local_208 + iVar6 + 0x34) = local_22c;
          *(float *)((int)local_208 + iVar6 + 8) = local_228;
          local_20c = (float)(local_21c + -1);
          *(float *)((int)local_208 + iVar6 + 0x18) = local_228;
          *(float *)((int)local_208 + iVar6 + 0x28) = local_228;
          fVar3 = *(float *)((int)local_108 + iVar6);
          *(float *)((int)local_208 + iVar6 + 0x38) = local_228;
          *(float *)((int)local_208 + iVar6 + 0xc) = local_224;
          *(float *)((int)local_208 + iVar6 + 0x1c) = local_224;
          *(float *)((int)local_108 + iVar6) = (float)local_210 * local_24c * fVar3;
          *(float *)((int)local_208 + iVar6 + 0x2c) = local_224;
          *(float *)((int)local_208 + iVar6 + 0x3c) = local_224;
          *(float *)((int)local_108 + iVar6 + 4) =
               (float)local_210 * local_248 * *(float *)((int)local_108 + iVar6 + 4);
          *(float *)((int)local_108 + iVar6 + 0x10) = local_238;
          *(float *)((int)local_108 + iVar6 + 0x14) = local_234;
          *(undefined4 *)((int)local_108 + iVar6 + 0x18) = 0;
          *(undefined4 *)((int)local_108 + iVar6 + 0x1c) = 0;
          local_20c = (float)(local_21c + -1);
          *(float *)((int)local_108 + iVar6 + 0x10) =
               local_20c * local_24c * *(float *)((int)local_108 + iVar6 + 0x10);
          *(float *)((int)local_108 + iVar6 + 0x14) =
               local_20c * local_248 * *(float *)((int)local_108 + iVar6 + 0x14);
          *(float *)((int)local_108 + iVar6 + 0x20) = local_238;
          *(float *)((int)local_108 + iVar6 + 0x24) = local_234;
          *(undefined4 *)((int)local_108 + iVar6 + 0x28) = 0;
          *(undefined4 *)((int)local_108 + iVar6 + 0x2c) = 0;
          local_20c = (float)(local_21c + 1);
          *(float *)((int)local_108 + iVar6 + 0x20) =
               (float)local_21c * local_24c * *(float *)((int)local_108 + iVar6 + 0x20);
          *(float *)((int)local_108 + iVar6 + 0x24) =
               (float)local_21c * local_248 * *(float *)((int)local_108 + iVar6 + 0x24);
          *(float *)((int)local_108 + iVar6 + 0x30) = local_238;
          *(float *)((int)local_108 + iVar6 + 0x34) = local_234;
          *(undefined4 *)((int)local_108 + iVar6 + 0x38) = 0;
          *(undefined4 *)((int)local_108 + iVar6 + 0x3c) = 0;
          local_20c = (float)(local_21c + 1);
          local_210 = local_210 + 4;
          local_21c = local_21c + 4;
          *(float *)((int)local_108 + iVar6 + 0x30) =
               local_20c * local_24c * *(float *)((int)local_108 + iVar6 + 0x30);
          *(float *)((int)local_108 + iVar6 + 0x34) =
               local_20c * local_248 * *(float *)((int)local_108 + iVar6 + 0x34);
          iVar6 = iVar6 + 0x40;
        } while (local_210 < local_214 + -3);
      }
      if (local_210 < local_214) {
        local_208[local_210 * 4] = local_230;
        local_20c = (float)(local_210 * 0x10);
        local_208[local_210 * 4 + 1] = local_22c;
        local_208[local_210 * 4 + 2] = local_228;
        local_208[local_210 * 4 + 3] = local_224;
        pfVar7 = local_208 + local_210 * 4;
        pfVar8 = local_208 + local_210 * 4 + 4;
        for (uVar5 = (local_214 - local_210) * 0x10 - 0xdU >> 2; fVar3 = local_20c, uVar5 != 0;
            uVar5 = uVar5 - 1) {
          *pfVar8 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar8 + 1;
        }
        do {
          iVar6 = local_210 + 1;
          *(float *)((int)local_108 + (int)fVar3) = local_238;
          *(float *)((int)local_108 + (int)fVar3 + 4) = local_234;
          *(undefined4 *)((int)local_108 + (int)fVar3 + 8) = 0;
          *(undefined4 *)((int)local_108 + (int)fVar3 + 0xc) = 0;
          local_20c = (float)local_210;
          local_210 = iVar6;
          *(float *)((int)local_108 + (int)fVar3) =
               local_20c * local_24c * *(float *)((int)local_108 + (int)fVar3);
          *(float *)((int)local_108 + (int)fVar3 + 4) =
               local_20c * local_248 * *(float *)((int)local_108 + (int)fVar3 + 4);
          fVar3 = (float)((int)fVar3 + 0x10);
        } while (iVar6 < local_214);
      }
      uVar4 = (**(code **)(**(int **)(local_250 + 0x84) + 0x38))();
      (**(code **)(**(int **)(uVar2 + 0x84) + 0x34))(4);
      FUN_00843830(0,0,local_264,local_260,0,0,local_270,local_26c,local_214,local_108,local_208,
                   *(undefined4 *)(uVar2 + 0x84),param_7,0);
      (**(code **)(**(int **)(uVar2 + 0x84) + 0x34))(uVar4);
      local_220 = local_220 + 1;
      local_250 = local_258;
      local_238 = local_218 * local_238;
      local_234 = local_218 * local_234;
      if (local_240 <= (int)local_220) break;
      param_8 = local_268;
      iVar6 = local_240;
    }
  }
LAB_008447e0:
  __security_check_cookie((uint)local_8 ^ (uint)(local_108 + 0x41));
  return;
}


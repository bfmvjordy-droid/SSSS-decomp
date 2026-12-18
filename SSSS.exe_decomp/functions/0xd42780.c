// rea decompile_all
// name: FUN_00d42780
// address: 0xd42780
// body: available
// range: 0xd42780-0xd42d7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d42780(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short *psVar4;
  int iVar5;
  int in_EDX;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  short *local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  undefined4 local_278;
  uint local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260 [4];
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  float local_230 [4];
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200 [4];
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  float local_1d0 [4];
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined4 local_1a0 [4];
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined1 local_160 [48];
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined1 local_e0 [48];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0 [12];
  undefined4 local_70 [12];
  undefined4 *local_40;
  undefined4 *local_3c;
  
  local_294 = *(short **)(in_EDX + 0x14);
  fVar1 = *(float *)(in_EDX + 0x20);
  pfVar7 = (float *)param_1[0xe];
  puVar6 = param_1;
  puVar8 = local_70;
  for (iVar5 = 0x18; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  local_274 = (uint)*(ushort *)(in_EDX + 0x12);
  fVar2 = *(float *)(in_EDX + 0x24);
  fVar3 = *(float *)(in_EDX + 0x28);
  local_290 = pfVar7[8] * fVar3 + pfVar7[4] * fVar2 + *pfVar7 * fVar1;
  local_28c = pfVar7[9] * fVar3 + pfVar7[5] * fVar2 + pfVar7[1] * fVar1;
  local_288 = pfVar7[10] * fVar3 + pfVar7[6] * fVar2 + pfVar7[2] * fVar1;
  pfVar9 = (float *)param_1[0xf];
  local_284 = pfVar7[0xb] * fVar3 + pfVar7[7] * fVar2 + pfVar7[3] * fVar1;
  fVar1 = *(float *)(in_EDX + 0x30);
  fVar2 = *(float *)(in_EDX + 0x34);
  fVar3 = *(float *)(in_EDX + 0x38);
  local_2c0 = pfVar9[8] * fVar3 + fVar2 * pfVar9[4] + fVar1 * *pfVar9;
  local_2bc = pfVar9[9] * fVar3 + pfVar9[5] * fVar2 + pfVar9[1] * fVar1;
  local_2b8 = pfVar9[10] * fVar3 + pfVar9[6] * fVar2 + pfVar9[2] * fVar1;
  local_2b4 = pfVar9[0xb] * fVar3 + pfVar9[7] * fVar2 + pfVar9[3] * fVar1;
  puVar6 = (undefined4 *)param_1[0xc];
  puVar8 = local_120;
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  local_2b0 = local_b0 + local_290;
  local_2ac = local_ac + local_28c;
  local_2a8 = local_a8 + local_288;
  puVar6 = (undefined4 *)param_1[0xd];
  puVar8 = local_1a0;
  for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  local_2a4 = local_284 + local_a4;
  local_270 = local_130 + local_2c0;
  local_26c = local_2bc + local_12c;
  local_268 = local_128 + local_2b8;
  local_264 = local_2b4 + local_124;
  local_40 = local_120;
  local_3c = local_1a0;
  local_130 = local_270;
  local_12c = local_26c;
  local_128 = local_268;
  local_124 = local_264;
  local_b0 = local_2b0;
  local_ac = local_2ac;
  local_a8 = local_2a8;
  local_a4 = local_2a4;
  FUN_009cac50(&local_290);
  FUN_009cac50(&local_2c0);
  pfVar7 = local_a0;
  pfVar9 = local_200;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_009cc3b0(local_200,local_e0);
  local_200[0] = local_260[0];
  local_200[1] = local_260[1];
  local_200[3] = local_260[3];
  local_1f0 = local_250;
  local_200[2] = local_260[2];
  local_1e8 = local_248;
  local_1e4 = local_244;
  local_1ec = local_24c;
  local_1dc = local_23c;
  local_1d8 = local_238;
  local_1e0 = local_240;
  local_1d4 = local_234;
  FUN_009cc3b0(local_200,local_160);
  local_278 = DAT_01b055d0;
  pfVar7 = local_a0;
  pfVar9 = local_230;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_009cb140(&local_278);
  pfVar7 = local_260;
  pfVar9 = local_1d0;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_009cb140(&local_278);
  local_2a4 = local_17c * local_1b4 + local_1d0[3] * local_180;
  local_2a8 = local_1a8 * local_178 + local_1b8 * local_17c + local_1d0[2] * local_180;
  local_110 = local_110 + local_210 * local_f8 + local_220 * local_fc + local_230[0] * local_100;
  local_10c = local_10c + local_20c * local_f8 + local_21c * local_fc + local_230[1] * local_100;
  local_108 = local_108 + local_208 * local_f8 + local_218 * local_fc + local_230[2] * local_100;
  local_104 = local_104 + local_f8 * local_204 + local_fc * local_214 + local_230[3] * local_100;
  local_190 = local_190 + local_1b0 * local_178 + local_1c0 * local_17c + local_1d0[0] * local_180;
  local_18c = local_1ac * local_178 + local_1bc * local_17c + local_1d0[1] * local_180 + local_18c;
  local_188 = local_188 + local_2a8;
  local_184 = local_178 * local_1a4 + local_2a4 + local_184;
  FUN_00c42a60(local_230,local_1d0,param_2);
  psVar4 = local_294;
  if (*local_294 == 0x1e) {
    local_294 = (short *)CONCAT31(local_294._1_3_,1);
    FUN_00d8e7d0(psVar4,local_70,local_294);
  }
  else {
    FUN_00d4a1b0(local_294,local_274,local_70,param_2);
  }
  FUN_00c42a60(local_a0,local_260,param_2);
  return;
}


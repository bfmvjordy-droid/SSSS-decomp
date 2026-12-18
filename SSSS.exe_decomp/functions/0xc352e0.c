// rea decompile_all
// name: FUN_00c352e0
// address: 0xc352e0
// body: available
// range: 0xc352e0-0xc35859 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c352e0(int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  uint uVar4;
  float fVar5;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_4c = param_4[1];
  local_50 = *param_4;
  local_48 = param_4[2];
  fVar5 = local_48 * local_48 + local_4c * local_4c + local_50 * local_50;
  if (0.0 < fVar5) {
    fVar2 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar2 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar2 * fVar5 * fVar5;
    local_44 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar2;
  }
  else {
    local_44 = 0.0;
  }
  local_50 = local_50 * local_44;
  local_40 = *param_6;
  local_3c = param_6[1];
  local_38 = param_6[2];
  local_4c = local_4c * local_44;
  local_48 = local_48 * local_44;
  local_44 = param_4[3] * local_44;
  fVar5 = local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
  if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
    fVar2 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar2 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar2 * fVar5 * fVar5;
    local_34 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar2;
  }
  else {
    local_34 = 0.0;
  }
  local_40 = local_40 * local_34;
  local_3c = local_3c * local_34;
  local_38 = local_38 * local_34;
  local_34 = local_34 * param_6[3];
  local_30 = *param_3 - *(float *)(param_1 + 0x30);
  local_2c = param_3[1] - *(float *)(param_1 + 0x34);
  local_28 = param_3[2] - *(float *)(param_1 + 0x38);
  local_24 = param_3[3] - *(float *)(param_1 + 0x3c);
  FUN_009daa20(param_1,&local_30);
  local_20 = *param_3 - *(float *)(param_2 + 0x30);
  local_1c = param_3[1] - *(float *)(param_2 + 0x34);
  local_18 = param_3[2] - *(float *)(param_2 + 0x38);
  local_14 = param_3[3] - *(float *)(param_2 + 0x3c);
  FUN_009daa20(param_2,&local_20);
  *(undefined4 *)(in_ECX + 0x20) = DAT_01b05790;
  *(undefined4 *)(in_ECX + 0x24) = DAT_01b05794;
  *(undefined4 *)(in_ECX + 0x28) = DAT_01b05798;
  *(undefined4 *)(in_ECX + 0x2c) = DAT_01b0579c;
  *(undefined4 *)(in_ECX + 0x30) = DAT_01b057a0;
  *(undefined4 *)(in_ECX + 0x34) = DAT_01b057a4;
  *(undefined4 *)(in_ECX + 0x38) = DAT_01b057a8;
  *(undefined4 *)(in_ECX + 0x3c) = DAT_01b057ac;
  *(undefined4 *)(in_ECX + 0x40) = DAT_01b057b0;
  *(undefined4 *)(in_ECX + 0x44) = DAT_01b057b4;
  *(undefined4 *)(in_ECX + 0x48) = DAT_01b057b8;
  *(undefined4 *)(in_ECX + 0x4c) = DAT_01b057bc;
  FUN_009daa20(param_2,param_5);
  fVar5 = ABS(*(float *)(in_ECX + 0x60));
  bVar1 = fVar5 <= ABS(*(float *)(in_ECX + 100));
  if (!bVar1) {
    fVar5 = ABS(*(float *)(in_ECX + 100));
  }
  uVar4 = 2;
  if (ABS(*(float *)(in_ECX + 0x68)) < fVar5) {
    uVar4 = (uint)!bVar1;
  }
  fVar5 = 0.0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x70 + (uint)bVar1 * 4) = *(undefined4 *)(in_ECX + 0x60 + uVar4 * 4);
  *(float *)(in_ECX + 0x70 + uVar4 * 4) = -*(float *)(in_ECX + 0x60 + (uint)bVar1 * 4);
  fVar2 = *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
          *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x70) +
          *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74);
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar3 = fVar2 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar3;
  }
  *(float *)(in_ECX + 0x70) = fVar5 * *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x74) * fVar5;
  *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) * fVar5;
  *(float *)(in_ECX + 0x7c) = fVar5 * *(float *)(in_ECX + 0x7c);
  *(float *)(in_ECX + 0x80) =
       *(float *)(in_ECX + 100) * *(float *)(in_ECX + 0x78) -
       *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x84) =
       *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x70) -
       *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x60);
  *(float *)(in_ECX + 0x88) =
       *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x60) -
       *(float *)(in_ECX + 100) * *(float *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  FUN_009daa20(param_1,&local_50);
  FUN_009daa20(param_2,&local_50);
  *(undefined4 *)(in_ECX + 0x160) = *(undefined4 *)(in_ECX + 0x120);
  *(undefined4 *)(in_ECX + 0x164) = *(undefined4 *)(in_ECX + 0x124);
  *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x128);
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 300);
  FUN_009daa20(param_1,&local_40);
  FUN_009daa20(param_2,&local_40);
  *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(in_ECX + 0x130);
  *(undefined4 *)(in_ECX + 0x174) = *(undefined4 *)(in_ECX + 0x134);
  *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(in_ECX + 0x138);
  *(undefined4 *)(in_ECX + 0x17c) = *(undefined4 *)(in_ECX + 0x13c);
  *(float *)(in_ECX + 0x110) =
       *(float *)(in_ECX + 0xf4) * *(float *)(in_ECX + 0x108) -
       *(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0xf8);
  *(float *)(in_ECX + 0x114) =
       *(float *)(in_ECX + 0x100) * *(float *)(in_ECX + 0xf8) -
       *(float *)(in_ECX + 0xf0) * *(float *)(in_ECX + 0x108);
  *(float *)(in_ECX + 0x118) =
       *(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0xf0) -
       *(float *)(in_ECX + 0xf4) * *(float *)(in_ECX + 0x100);
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(float *)(in_ECX + 0x140) =
       *(float *)(in_ECX + 0x124) * *(float *)(in_ECX + 0x138) -
       *(float *)(in_ECX + 0x134) * *(float *)(in_ECX + 0x128);
  *(float *)(in_ECX + 0x144) =
       *(float *)(in_ECX + 0x130) * *(float *)(in_ECX + 0x128) -
       *(float *)(in_ECX + 0x120) * *(float *)(in_ECX + 0x138);
  *(float *)(in_ECX + 0x148) =
       *(float *)(in_ECX + 0x134) * *(float *)(in_ECX + 0x120) -
       *(float *)(in_ECX + 0x124) * *(float *)(in_ECX + 0x130);
  *(undefined4 *)(in_ECX + 0x14c) = 0;
  return;
}


// rea decompile_all
// name: FUN_00c35860
// address: 0xc35860
// body: available
// range: 0xc35860-0xc35fac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c35860(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  bool bVar1;
  float fVar2;
  int in_ECX;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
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
  *(undefined4 *)(in_ECX + 0x60) = *param_5;
  *(undefined4 *)(in_ECX + 100) = param_5[1];
  *(undefined4 *)(in_ECX + 0x68) = param_5[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_5[3];
  fVar5 = ABS(*(float *)(in_ECX + 0x60));
  bVar1 = fVar5 <= ABS(*(float *)(in_ECX + 100));
  if (!bVar1) {
    fVar5 = ABS(*(float *)(in_ECX + 100));
  }
  uVar3 = 2;
  if (ABS(*(float *)(in_ECX + 0x68)) < fVar5) {
    uVar3 = (uint)!bVar1;
  }
  fVar5 = 0.0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)((uint)bVar1 * 4 + 0x70 + in_ECX) = *(undefined4 *)(uVar3 * 4 + 0x60 + in_ECX);
  *(float *)(uVar3 * 4 + 0x70 + in_ECX) = -*(float *)((uint)bVar1 * 4 + 0x60 + in_ECX);
  fVar4 = *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
          *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x70) +
          *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74);
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar2 = fVar4 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2;
  }
  else {
    fVar4 = fVar5;
  }
  *(float *)(in_ECX + 0x70) = *(float *)(in_ECX + 0x70) * fVar4;
  *(float *)(in_ECX + 0x74) = fVar4 * *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x78) = fVar4 * *(float *)(in_ECX + 0x78);
  *(float *)(in_ECX + 0x7c) = fVar4 * *(float *)(in_ECX + 0x7c);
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
  *(undefined4 *)(in_ECX + 0xf0) = *param_3;
  *(undefined4 *)(in_ECX + 0xf4) = param_3[1];
  *(undefined4 *)(in_ECX + 0xf8) = param_3[2];
  *(undefined4 *)(in_ECX + 0xfc) = param_3[3];
  fVar4 = *(float *)(in_ECX + 0xf8) * *(float *)(in_ECX + 0xf8) +
          *(float *)(in_ECX + 0xf0) * *(float *)(in_ECX + 0xf0) +
          *(float *)(in_ECX + 0xf4) * *(float *)(in_ECX + 0xf4);
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar2 = fVar4 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2;
  }
  else {
    fVar4 = fVar5;
  }
  *(float *)(in_ECX + 0xf0) = fVar4 * *(float *)(in_ECX + 0xf0);
  *(float *)(in_ECX + 0xf4) = *(float *)(in_ECX + 0xf4) * fVar4;
  *(float *)(in_ECX + 0xf8) = *(float *)(in_ECX + 0xf8) * fVar4;
  *(float *)(in_ECX + 0xfc) = fVar4 * *(float *)(in_ECX + 0xfc);
  *(undefined4 *)(in_ECX + 0x120) = *param_4;
  *(undefined4 *)(in_ECX + 0x124) = param_4[1];
  *(undefined4 *)(in_ECX + 0x128) = param_4[2];
  *(undefined4 *)(in_ECX + 300) = param_4[3];
  fVar4 = *(float *)(in_ECX + 0x128) * *(float *)(in_ECX + 0x128) +
          *(float *)(in_ECX + 0x120) * *(float *)(in_ECX + 0x120) +
          *(float *)(in_ECX + 0x124) * *(float *)(in_ECX + 0x124);
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar2 = fVar4 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2;
  }
  else {
    fVar4 = fVar5;
  }
  *(float *)(in_ECX + 0x120) = *(float *)(in_ECX + 0x120) * fVar4;
  *(float *)(in_ECX + 0x124) = fVar4 * *(float *)(in_ECX + 0x124);
  *(float *)(in_ECX + 0x128) = *(float *)(in_ECX + 0x128) * fVar4;
  *(float *)(in_ECX + 300) = fVar4 * *(float *)(in_ECX + 300);
  *(undefined4 *)(in_ECX + 0x160) = *(undefined4 *)(in_ECX + 0x120);
  *(undefined4 *)(in_ECX + 0x164) = *(undefined4 *)(in_ECX + 0x124);
  *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(in_ECX + 0x128);
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 300);
  fVar4 = ABS(*(float *)(in_ECX + 0xf0));
  bVar1 = fVar4 <= ABS(*(float *)(in_ECX + 0xf4));
  if (!bVar1) {
    fVar4 = ABS(*(float *)(in_ECX + 0xf4));
  }
  uVar3 = 2;
  if (ABS(*(float *)(in_ECX + 0xf8)) < fVar4) {
    uVar3 = (uint)!bVar1;
  }
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)((uint)bVar1 * 4 + 0x100 + in_ECX) = *(undefined4 *)(uVar3 * 4 + 0xf0 + in_ECX);
  *(float *)(uVar3 * 4 + 0x100 + in_ECX) = -*(float *)((uint)bVar1 * 4 + 0xf0 + in_ECX);
  fVar4 = *(float *)(in_ECX + 0x108) * *(float *)(in_ECX + 0x108) +
          *(float *)(in_ECX + 0x100) * *(float *)(in_ECX + 0x100) +
          *(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0x104);
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar2 = fVar4 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2;
  }
  else {
    fVar4 = fVar5;
  }
  *(float *)(in_ECX + 0x100) = fVar4 * *(float *)(in_ECX + 0x100);
  *(float *)(in_ECX + 0x104) = *(float *)(in_ECX + 0x104) * fVar4;
  *(float *)(in_ECX + 0x108) = *(float *)(in_ECX + 0x108) * fVar4;
  *(float *)(in_ECX + 0x10c) = fVar4 * *(float *)(in_ECX + 0x10c);
  *(undefined4 *)(in_ECX + 0x130) = *param_6;
  *(undefined4 *)(in_ECX + 0x134) = param_6[1];
  *(undefined4 *)(in_ECX + 0x138) = param_6[2];
  *(undefined4 *)(in_ECX + 0x13c) = param_6[3];
  fVar4 = *(float *)(in_ECX + 0x138) * *(float *)(in_ECX + 0x138) +
          *(float *)(in_ECX + 0x130) * *(float *)(in_ECX + 0x130) +
          *(float *)(in_ECX + 0x134) * *(float *)(in_ECX + 0x134);
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar2 = fVar4 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar2 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar2 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar2;
  }
  *(float *)(in_ECX + 0x130) = *(float *)(in_ECX + 0x130) * fVar5;
  *(float *)(in_ECX + 0x134) = fVar5 * *(float *)(in_ECX + 0x134);
  *(float *)(in_ECX + 0x138) = fVar5 * *(float *)(in_ECX + 0x138);
  *(float *)(in_ECX + 0x13c) = fVar5 * *(float *)(in_ECX + 0x13c);
  *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(in_ECX + 0x130);
  *(undefined4 *)(in_ECX + 0x174) = *(undefined4 *)(in_ECX + 0x134);
  *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(in_ECX + 0x138);
  *(undefined4 *)(in_ECX + 0x17c) = *(undefined4 *)(in_ECX + 0x13c);
  *(float *)(in_ECX + 0x110) =
       *(float *)(in_ECX + 0x108) * *(float *)(in_ECX + 0xf4) -
       *(float *)(in_ECX + 0xf8) * *(float *)(in_ECX + 0x104);
  *(float *)(in_ECX + 0x114) =
       *(float *)(in_ECX + 0xf8) * *(float *)(in_ECX + 0x100) -
       *(float *)(in_ECX + 0x108) * *(float *)(in_ECX + 0xf0);
  *(float *)(in_ECX + 0x118) =
       *(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0xf0) -
       *(float *)(in_ECX + 0xf4) * *(float *)(in_ECX + 0x100);
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(float *)(in_ECX + 0x140) =
       *(float *)(in_ECX + 0x138) * *(float *)(in_ECX + 0x124) -
       *(float *)(in_ECX + 0x128) * *(float *)(in_ECX + 0x134);
  *(float *)(in_ECX + 0x144) =
       *(float *)(in_ECX + 0x130) * *(float *)(in_ECX + 0x128) -
       *(float *)(in_ECX + 0x138) * *(float *)(in_ECX + 0x120);
  *(float *)(in_ECX + 0x148) =
       *(float *)(in_ECX + 0x134) * *(float *)(in_ECX + 0x120) -
       *(float *)(in_ECX + 0x130) * *(float *)(in_ECX + 0x124);
  *(undefined4 *)(in_ECX + 0x14c) = 0;
  return;
}


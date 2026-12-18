// rea decompile_all
// name: FUN_00c31eb0
// address: 0xc31eb0
// body: available
// range: 0xc31eb0-0xc322fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c31eb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  uint uVar4;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = *param_3;
  *(undefined4 *)(in_ECX + 0x24) = param_3[1];
  *(undefined4 *)(in_ECX + 0x28) = param_3[2];
  *(undefined4 *)(in_ECX + 0x2c) = param_3[3];
  fVar3 = *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x28) +
          *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x20) +
          *(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x24);
  if (0.0 < fVar3) {
    fVar2 = fVar3 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
  }
  else {
    fVar3 = 0.0;
  }
  *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) * fVar3;
  *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) * fVar3;
  *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) * fVar3;
  *(float *)(in_ECX + 0x2c) = fVar3 * *(float *)(in_ECX + 0x2c);
  fVar3 = ABS(*(float *)(in_ECX + 0x20));
  bVar1 = fVar3 <= ABS(*(float *)(in_ECX + 0x24));
  if (!bVar1) {
    fVar3 = ABS(*(float *)(in_ECX + 0x24));
  }
  uVar4 = 2;
  if (ABS(*(float *)(in_ECX + 0x28)) < fVar3) {
    uVar4 = (uint)!bVar1;
  }
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)((uint)bVar1 * 4 + 0x30 + in_ECX) = *(undefined4 *)(uVar4 * 4 + 0x20 + in_ECX);
  *(float *)(uVar4 * 4 + 0x30 + in_ECX) = -*(float *)((uint)bVar1 * 4 + 0x20 + in_ECX);
  fVar3 = *(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38) +
          *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) +
          *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34);
  if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
    fVar2 = fVar3 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
  }
  else {
    fVar3 = 0.0;
  }
  *(float *)(in_ECX + 0x30) = fVar3 * *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x34) = fVar3 * *(float *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x38) = fVar3 * *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x3c) = fVar3 * *(float *)(in_ECX + 0x3c);
  *(float *)(in_ECX + 0x40) =
       *(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x38) -
       *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x44) =
       *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x30) -
       *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x48) =
       *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x34) -
       *(float *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = *param_4;
  *(undefined4 *)(in_ECX + 100) = param_4[1];
  *(undefined4 *)(in_ECX + 0x68) = param_4[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_4[3];
  fVar3 = *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x68) +
          *(float *)(in_ECX + 0x60) * *(float *)(in_ECX + 0x60) +
          *(float *)(in_ECX + 100) * *(float *)(in_ECX + 100);
  if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
    fVar2 = fVar3 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
  }
  else {
    fVar3 = 0.0;
  }
  *(float *)(in_ECX + 0x60) = *(float *)(in_ECX + 0x60) * fVar3;
  *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) * fVar3;
  *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) * fVar3;
  *(float *)(in_ECX + 0x6c) = fVar3 * *(float *)(in_ECX + 0x6c);
  fVar3 = ABS(*(float *)(in_ECX + 0x60));
  bVar1 = fVar3 <= ABS(*(float *)(in_ECX + 100));
  if (!bVar1) {
    fVar3 = ABS(*(float *)(in_ECX + 100));
  }
  uVar4 = 2;
  if (ABS(*(float *)(in_ECX + 0x68)) < fVar3) {
    uVar4 = (uint)!bVar1;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)((uint)bVar1 * 4 + 0x70 + in_ECX) = *(undefined4 *)(uVar4 * 4 + 0x60 + in_ECX);
  *(float *)(uVar4 * 4 + 0x70 + in_ECX) = -*(float *)((uint)bVar1 * 4 + 0x60 + in_ECX);
  fVar3 = *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
          *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x70) +
          *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74);
  if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
    fVar2 = fVar3 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
  }
  else {
    fVar3 = 0.0;
  }
  *(float *)(in_ECX + 0x70) = *(float *)(in_ECX + 0x70) * fVar3;
  *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x74) * fVar3;
  *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) * fVar3;
  *(float *)(in_ECX + 0x7c) = fVar3 * *(float *)(in_ECX + 0x7c);
  *(float *)(in_ECX + 0x80) =
       *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 100) -
       *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x84) =
       *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x70) -
       *(float *)(in_ECX + 0x60) * *(float *)(in_ECX + 0x78);
  *(float *)(in_ECX + 0x88) =
       *(float *)(in_ECX + 0x60) * *(float *)(in_ECX + 0x74) -
       *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  return;
}


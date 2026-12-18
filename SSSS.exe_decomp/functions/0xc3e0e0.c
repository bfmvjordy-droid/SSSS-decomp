// rea decompile_all
// name: FUN_00c3e0e0
// address: 0xc3e0e0
// body: available
// range: 0xc3e0e0-0xc3e56a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3e0e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  float fVar1;
  int in_ECX;
  float fVar2;
  
  *(undefined4 *)(in_ECX + 0x30) = *param_3;
  *(undefined4 *)(in_ECX + 0x34) = param_3[1];
  *(undefined4 *)(in_ECX + 0x38) = param_3[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_3[3];
  fVar2 = *(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38) +
          *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) +
          *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34);
  if (0.0 < fVar2) {
    fVar1 = fVar2 * 0.5;
    fVar2 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar1;
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(in_ECX + 0x30) = fVar2 * *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * fVar2;
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) * fVar2;
  *(float *)(in_ECX + 0x3c) = fVar2 * *(float *)(in_ECX + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *param_5;
  *(undefined4 *)(in_ECX + 0x44) = param_5[1];
  *(undefined4 *)(in_ECX + 0x48) = param_5[2];
  *(undefined4 *)(in_ECX + 0x4c) = param_5[3];
  fVar2 = *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
          *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x40) +
          *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44);
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar1 = fVar2 * 0.5;
    fVar2 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar1;
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(in_ECX + 0x40) = *(float *)(in_ECX + 0x40) * fVar2;
  *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) * fVar2;
  *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x48) * fVar2;
  *(float *)(in_ECX + 0x4c) = fVar2 * *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x50) =
       *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x48) -
       *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x54) =
       *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x38) -
       *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x58) =
       *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x30) -
       *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = *param_1;
  *(undefined4 *)(in_ECX + 100) = param_1[1];
  *(undefined4 *)(in_ECX + 0x68) = param_1[2];
  *(undefined4 *)(in_ECX + 0x6c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x70) = *param_4;
  *(undefined4 *)(in_ECX + 0x74) = param_4[1];
  *(undefined4 *)(in_ECX + 0x78) = param_4[2];
  *(undefined4 *)(in_ECX + 0x7c) = param_4[3];
  fVar2 = *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
          *(float *)(in_ECX + 0x70) * *(float *)(in_ECX + 0x70) +
          *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74);
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar1 = fVar2 * 0.5;
    fVar2 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar1;
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(in_ECX + 0x70) = fVar2 * *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x74) * fVar2;
  *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) * fVar2;
  *(float *)(in_ECX + 0x7c) = fVar2 * *(float *)(in_ECX + 0x7c);
  *(undefined4 *)(in_ECX + 0x80) = *param_6;
  *(undefined4 *)(in_ECX + 0x84) = param_6[1];
  *(undefined4 *)(in_ECX + 0x88) = param_6[2];
  *(undefined4 *)(in_ECX + 0x8c) = param_6[3];
  fVar2 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x88) +
          *(float *)(in_ECX + 0x80) * *(float *)(in_ECX + 0x80) +
          *(float *)(in_ECX + 0x84) * *(float *)(in_ECX + 0x84);
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar1 = fVar2 * 0.5;
    fVar2 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar1;
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(in_ECX + 0x80) = fVar2 * *(float *)(in_ECX + 0x80);
  *(float *)(in_ECX + 0x84) = *(float *)(in_ECX + 0x84) * fVar2;
  *(float *)(in_ECX + 0x88) = *(float *)(in_ECX + 0x88) * fVar2;
  *(float *)(in_ECX + 0x8c) = fVar2 * *(float *)(in_ECX + 0x8c);
  *(float *)(in_ECX + 0x90) =
       *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x74) -
       *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x84);
  *(float *)(in_ECX + 0x94) =
       *(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x80) -
       *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x98) =
       *(float *)(in_ECX + 0x84) * *(float *)(in_ECX + 0x70) -
       *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = *param_2;
  *(undefined4 *)(in_ECX + 0xa4) = param_2[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_2[2];
  *(undefined4 *)(in_ECX + 0xac) = param_2[3];
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0x74);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0x7c);
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(in_ECX + 0x84);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(in_ECX + 0x88);
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(in_ECX + 0x8c);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x90);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x94);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x98);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0x9c);
  *(undefined1 *)(in_ECX + 0x200) = 1;
  return;
}


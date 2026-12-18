// rea decompile_all
// name: FUN_00bc9c00
// address: 0xbc9c00
// body: available
// range: 0xbc9c00-0xbc9e21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc9c00(void)

{
  bool bVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  uint uVar4;
  float local_20 [7];
  
  local_20[0] = *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20);
  local_20[1] = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
  local_20[2] = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
  fVar3 = local_20[2] * local_20[2] + local_20[1] * local_20[1] + local_20[0] * local_20[0];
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
  local_20[0] = fVar3 * local_20[0];
  local_20[1] = local_20[1] * fVar3;
  local_20[2] = local_20[2] * fVar3;
  fVar3 = ABS(local_20[0]);
  bVar1 = fVar3 <= ABS(local_20[1]);
  if (!bVar1) {
    fVar3 = ABS(local_20[1]);
  }
  uVar4 = 2;
  if (ABS(local_20[2]) < fVar3) {
    uVar4 = (uint)!bVar1;
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(float *)((uint)bVar1 * 4 + 0x40 + in_ECX) = local_20[uVar4];
  *(float *)(uVar4 * 4 + 0x40 + in_ECX) = -local_20[bVar1];
  fVar3 = *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
          *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x40) +
          *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44);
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
  *(float *)(in_ECX + 0x40) = *(float *)(in_ECX + 0x40) * fVar3;
  *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) * fVar3;
  *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x48) * fVar3;
  *(float *)(in_ECX + 0x4c) = fVar3 * *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x50) =
       *(float *)(in_ECX + 0x48) * local_20[1] - *(float *)(in_ECX + 0x44) * local_20[2];
  *(float *)(in_ECX + 0x54) =
       *(float *)(in_ECX + 0x40) * local_20[2] - *(float *)(in_ECX + 0x48) * local_20[0];
  *(float *)(in_ECX + 0x58) =
       *(float *)(in_ECX + 0x44) * local_20[0] - *(float *)(in_ECX + 0x40) * local_20[1];
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  return;
}


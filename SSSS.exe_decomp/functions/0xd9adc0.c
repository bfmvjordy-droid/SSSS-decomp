// rea decompile_all
// name: FUN_00d9adc0
// address: 0xd9adc0
// body: available
// range: 0xd9adc0-0xd9b15e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char FUN_00d9adc0(int param_1,float *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  byte bVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  uint uVar8;
  float *in_ECX;
  
  fVar5 = in_ECX[0x17];
  pbVar1 = (byte *)((int)in_ECX[0x12] + param_1 * 4);
  uVar8 = (uint)*pbVar1;
  if ((int)uVar8 < (int)fVar5) {
    uVar8 = *(uint *)((int)in_ECX[0x13] + uVar8 * 4);
    *param_2 = in_ECX[0xc] * (float)(uVar8 & 0x7ff) + in_ECX[8];
    param_2[1] = (float)(uVar8 >> 0xb & 0x7ff) * in_ECX[0xd] + in_ECX[9];
    param_2[2] = (float)(uVar8 >> 0x16) * in_ECX[0xe] + in_ECX[10];
    fVar7 = in_ECX[0xf] * 0.0 + in_ECX[0xb];
  }
  else {
    puVar2 = (uint *)((int)in_ECX[0x14] + (uint)*(ushort *)((int)in_ECX[0x15] + uVar8 * 2) * 8);
    uVar8 = *puVar2;
    uVar6 = puVar2[1];
    *param_2 = in_ECX[4] * (float)(*puVar2 & 0x1fffff) + *in_ECX;
    param_2[1] = (float)(uVar8 >> 0x15 | (uVar6 & 0x3ff) << 0xb) * in_ECX[5] + in_ECX[1];
    param_2[2] = (float)(uVar6 >> 10) * in_ECX[6] + in_ECX[2];
    fVar7 = in_ECX[7] * 0.0 + in_ECX[3];
  }
  uVar8 = (uint)pbVar1[1];
  param_2[3] = fVar7;
  if ((int)uVar8 < (int)fVar5) {
    uVar8 = *(uint *)((int)in_ECX[0x13] + uVar8 * 4);
    param_2[4] = in_ECX[0xc] * (float)(uVar8 & 0x7ff) + in_ECX[8];
    param_2[5] = (float)(uVar8 >> 0xb & 0x7ff) * in_ECX[0xd] + in_ECX[9];
    param_2[6] = (float)(uVar8 >> 0x16) * in_ECX[0xe] + in_ECX[10];
    fVar5 = in_ECX[0xf] * 0.0 + in_ECX[0xb];
  }
  else {
    puVar2 = (uint *)((int)in_ECX[0x14] + (uint)*(ushort *)((int)in_ECX[0x15] + uVar8 * 2) * 8);
    uVar8 = *puVar2;
    uVar6 = puVar2[1];
    param_2[4] = in_ECX[4] * (float)(*puVar2 & 0x1fffff) + *in_ECX;
    param_2[5] = (float)(uVar8 >> 0x15 | (uVar6 & 0x3ff) << 0xb) * in_ECX[5] + in_ECX[1];
    param_2[6] = (float)(uVar6 >> 10) * in_ECX[6] + in_ECX[2];
    fVar5 = in_ECX[7] * 0.0 + in_ECX[3];
  }
  bVar3 = pbVar1[2];
  param_2[7] = fVar5;
  uVar8 = (uint)bVar3;
  if ((int)uVar8 < (int)in_ECX[0x17]) {
    uVar8 = *(uint *)((int)in_ECX[0x13] + uVar8 * 4);
    param_2[8] = (float)(uVar8 & 0x7ff) * in_ECX[0xc] + in_ECX[8];
    param_2[9] = (float)(uVar8 >> 0xb & 0x7ff) * in_ECX[0xd] + in_ECX[9];
    param_2[10] = (float)(uVar8 >> 0x16) * in_ECX[0xe] + in_ECX[10];
    fVar5 = in_ECX[0xf] * 0.0 + in_ECX[0xb];
  }
  else {
    puVar2 = (uint *)((int)in_ECX[0x14] + (uint)*(ushort *)((int)in_ECX[0x15] + uVar8 * 2) * 8);
    uVar8 = *puVar2;
    uVar6 = puVar2[1];
    param_2[8] = in_ECX[4] * (float)(*puVar2 & 0x1fffff) + *in_ECX;
    param_2[9] = (float)(uVar8 >> 0x15 | (uVar6 & 0x3ff) << 0xb) * in_ECX[5] + in_ECX[1];
    param_2[10] = (float)(uVar6 >> 10) * in_ECX[6] + in_ECX[2];
    fVar5 = in_ECX[7] * 0.0 + in_ECX[3];
  }
  bVar4 = pbVar1[3];
  param_2[0xb] = fVar5;
  uVar8 = (uint)bVar4;
  if ((int)uVar8 < (int)in_ECX[0x17]) {
    uVar8 = *(uint *)((int)in_ECX[0x13] + uVar8 * 4);
    param_2[0xc] = (float)(uVar8 & 0x7ff) * in_ECX[0xc] + in_ECX[8];
    param_2[0xd] = (float)(uVar8 >> 0xb & 0x7ff) * in_ECX[0xd] + in_ECX[9];
    param_2[0xe] = (float)(uVar8 >> 0x16) * in_ECX[0xe] + in_ECX[10];
    fVar5 = in_ECX[0xf] * 0.0 + in_ECX[0xb];
  }
  else {
    puVar2 = (uint *)((int)in_ECX[0x14] + (uint)*(ushort *)((int)in_ECX[0x15] + uVar8 * 2) * 8);
    uVar8 = *puVar2;
    uVar6 = puVar2[1];
    param_2[0xc] = in_ECX[4] * (float)(*puVar2 & 0x1fffff) + *in_ECX;
    param_2[0xd] = (float)(uVar8 >> 0x15 | (uVar6 & 0x3ff) << 0xb) * in_ECX[5] + in_ECX[1];
    param_2[0xe] = (float)(uVar6 >> 10) * in_ECX[6] + in_ECX[2];
    fVar5 = in_ECX[7] * 0.0 + in_ECX[3];
  }
  param_2[0xf] = fVar5;
  return (bVar3 != bVar4) + '\x01';
}


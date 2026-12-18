// rea decompile_all
// name: FUN_00d9bd60
// address: 0xd9bd60
// body: available
// range: 0xd9bd60-0xd9c203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d9bd60(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint local_28;
  float local_20;
  
  fVar5 = DAT_01b055e0;
  if (DAT_01b055e0 < param_1[4] - *param_1) {
    fVar5 = param_1[4] - *param_1;
  }
  fVar1 = DAT_01b055e4;
  if (DAT_01b055e4 < param_1[5] - param_1[1]) {
    fVar1 = param_1[5] - param_1[1];
  }
  fVar2 = DAT_01b055e8;
  if (DAT_01b055e8 < param_1[6] - param_1[2]) {
    fVar2 = param_1[6] - param_1[2];
  }
  fVar6 = 0.0;
  local_20 = fVar6;
  if (fVar5 != 0.0) {
    fVar4 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5
                   );
    fVar4 = (2.0 - fVar4 * fVar5) * fVar4;
    fVar4 = (2.0 - fVar4 * fVar5) * fVar4;
    local_20 = fVar4 * (2.0 - fVar4 * fVar5);
  }
  fVar5 = fVar6;
  if (fVar1 != 0.0) {
    fVar5 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar5 = (2.0 - fVar5 * fVar1) * fVar5;
    fVar5 = (2.0 - fVar5 * fVar1) * fVar5;
    fVar5 = fVar5 * (2.0 - fVar5 * fVar1);
  }
  if (fVar2 != 0.0) {
    fVar6 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2
                   );
    fVar6 = (2.0 - fVar6 * fVar2) * fVar6;
    fVar6 = (2.0 - fVar6 * fVar2) * fVar6;
    fVar6 = fVar6 * (2.0 - fVar6 * fVar2);
  }
  local_20 = local_20 * (*param_2 - *param_1);
  fVar5 = fVar5 * (param_2[1] - param_1[1]);
  fVar6 = fVar6 * (param_2[2] - param_1[2]);
  if (DAT_01b055f0 <= local_20) {
    local_20 = DAT_01b055f0;
  }
  fVar1 = DAT_01b055f4;
  if (fVar5 < DAT_01b055f4) {
    fVar1 = fVar5;
  }
  if (DAT_01b055f8 <= fVar6) {
    fVar6 = DAT_01b055f8;
  }
  if (local_20 < DAT_01b055e0) {
    local_20 = DAT_01b055e0;
  }
  if (fVar1 < DAT_01b055e4) {
    fVar1 = DAT_01b055e4;
  }
  if (fVar6 < DAT_01b055e8) {
    fVar6 = DAT_01b055e8;
  }
  local_28 = (uint)(longlong)ROUND(fVar6 * 1023.0 + 0.5);
  uVar7 = local_28 << 0xb;
  local_28 = (uint)(longlong)ROUND(fVar1 * 2047.0 + 0.5);
  uVar7 = uVar7 | local_28;
  local_28 = (uint)(longlong)ROUND(local_20 * 2047.0 + 0.5);
  uVar7 = uVar7 << 0xb | local_28;
  fVar5 = param_1[5];
  fVar1 = param_1[1];
  fVar2 = param_1[6];
  fVar6 = param_1[2];
  fVar4 = param_1[7];
  fVar3 = param_1[3];
  *param_3 = (float)(local_28 & 0x7ff) * 0.0004885198 * (param_1[4] - *param_1) + *param_1;
  param_3[1] = (float)(uVar7 >> 0xb & 0x7ff) * 0.0004885198 * (fVar5 - fVar1) + param_1[1];
  param_3[2] = (fVar2 - fVar6) * (float)(uVar7 >> 0x16) * 0.0009775171 + param_1[2];
  param_3[3] = (fVar4 - fVar3) * 0.0 + param_1[3];
  return;
}


// rea decompile_all
// name: FUN_00bb0570
// address: 0xbb0570
// body: available
// range: 0xbb0570-0xbb0909 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb0570(float *param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x60) * (*(float *)(in_ECX + 0x40) + *param_1);
  fVar2 = (*(float *)(in_ECX + 0x44) + param_1[1]) * *(float *)(in_ECX + 100);
  fVar3 = (*(float *)(in_ECX + 0x48) + param_1[2]) * *(float *)(in_ECX + 0x68);
  fVar4 = DAT_01ed0290;
  if (fVar1 <= DAT_01ed0290) {
    fVar4 = fVar1;
  }
  fVar1 = DAT_01ed0294;
  if (fVar2 <= DAT_01ed0294) {
    fVar1 = fVar2;
  }
  fVar2 = DAT_01ed0298;
  if (fVar3 <= DAT_01ed0298) {
    fVar2 = fVar3;
  }
  fVar3 = 0.0;
  if (0.0 < fVar4) {
    fVar3 = fVar4;
  }
  fVar4 = 0.0;
  if (0.0 < fVar1) {
    fVar4 = fVar1;
  }
  fVar1 = 0.0;
  if (0.0 < fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = *(float *)(in_ECX + 0x60) * (*(float *)(in_ECX + 0x50) + param_1[4]);
  fVar5 = (param_1[5] + *(float *)(in_ECX + 0x54)) * *(float *)(in_ECX + 100);
  fVar6 = (param_1[6] + *(float *)(in_ECX + 0x58)) * *(float *)(in_ECX + 0x68);
  fVar7 = DAT_01ed0290;
  if (fVar2 <= DAT_01ed0290) {
    fVar7 = fVar2;
  }
  fVar2 = DAT_01ed0294;
  if (fVar5 <= DAT_01ed0294) {
    fVar2 = fVar5;
  }
  fVar5 = DAT_01ed0298;
  if (fVar6 <= DAT_01ed0298) {
    fVar5 = fVar6;
  }
  fVar6 = 0.0;
  if (0.0 < fVar7) {
    fVar6 = fVar7;
  }
  fVar7 = 0.0;
  if (0.0 < fVar2) {
    fVar7 = fVar2;
  }
  fVar2 = 0.0;
  if (0.0 < fVar5) {
    fVar2 = fVar5;
  }
  *param_2 = (uint)(fVar3 + 65536.0) >> 7 & 0xfffe;
  param_2[1] = (uint)(fVar4 + 65536.0) >> 7 & 0xfffe;
  param_2[4] = (uint)(fVar6 + 65536.0) >> 7 & 0xffff | 1;
  param_2[2] = (uint)(fVar1 + 65536.0) >> 7 & 0xfffe;
  param_2[5] = (uint)(fVar7 + 65536.0) >> 7 & 0xffff | 1;
  param_2[6] = (uint)(fVar2 + 65536.0) >> 7 & 0xffff | 1;
  return;
}


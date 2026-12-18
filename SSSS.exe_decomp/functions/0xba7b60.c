// rea decompile_all
// name: FUN_00ba7b60
// address: 0xba7b60
// body: available
// range: 0xba7b60-0xba7bd8 inclusive
// range: 0xba7be0-0xba7fe1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba7b60(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  float *pfVar9;
  float local_6c;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  puVar1 = param_1 + param_3;
  if (param_1 < puVar1) {
    local_50 = 0.0;
    pfVar9 = (float *)(param_2 + 0x18);
    local_60 = 0.0;
    local_5c = 0.0;
    local_6c = 0.0;
    local_58 = 0.0;
    do {
      fVar2 = *(float *)(in_ECX + 0x60) * (pfVar9[-6] + *(float *)(in_ECX + 0x40));
      fVar3 = *(float *)(in_ECX + 100) * (pfVar9[-5] + *(float *)(in_ECX + 0x44));
      fVar4 = (pfVar9[-4] + *(float *)(in_ECX + 0x48)) * *(float *)(in_ECX + 0x68);
      fVar5 = DAT_01ed0290;
      if (fVar2 <= DAT_01ed0290) {
        fVar5 = fVar2;
      }
      fVar2 = DAT_01ed0294;
      if (fVar3 <= DAT_01ed0294) {
        fVar2 = fVar3;
      }
      fVar3 = DAT_01ed0298;
      if (fVar4 <= DAT_01ed0298) {
        fVar3 = fVar4;
      }
      fVar4 = local_50;
      if (0.0 < fVar5) {
        fVar4 = fVar5;
      }
      fVar5 = local_60;
      if (0.0 < fVar2) {
        fVar5 = fVar2;
      }
      fVar2 = local_5c;
      if (0.0 < fVar3) {
        fVar2 = fVar3;
      }
      fVar3 = *(float *)(in_ECX + 0x60) * (pfVar9[-2] + *(float *)(in_ECX + 0x50));
      fVar6 = *(float *)(in_ECX + 100) * (pfVar9[-1] + *(float *)(in_ECX + 0x54));
      fVar7 = (*pfVar9 + *(float *)(in_ECX + 0x58)) * *(float *)(in_ECX + 0x68);
      fVar8 = DAT_01ed0290;
      if (fVar3 <= DAT_01ed0290) {
        fVar8 = fVar3;
      }
      fVar3 = DAT_01ed0294;
      if (fVar6 <= DAT_01ed0294) {
        fVar3 = fVar6;
      }
      fVar6 = DAT_01ed0298;
      if (fVar7 <= DAT_01ed0298) {
        fVar6 = fVar7;
      }
      fVar7 = local_50;
      if (0.0 < fVar8) {
        fVar7 = fVar8;
      }
      fVar8 = local_6c;
      if (0.0 < fVar3) {
        fVar8 = fVar3;
      }
      fVar3 = local_58;
      if (0.0 < fVar6) {
        fVar3 = fVar6;
      }
      local_30 = (uint)(fVar4 + 65536.0) >> 7 & 0xfffe;
      local_2c = (uint)(fVar5 + 65536.0) >> 7 & 0xfffe;
      local_28 = (uint)(fVar2 + 65536.0) >> 7 & 0xfffe;
      local_20 = (uint)(fVar7 + 65536.0) >> 7 & 0xffff | 1;
      local_1c = (uint)(fVar8 + 65536.0) >> 7 & 0xffff | 1;
      local_18 = (uint)(fVar3 + 65536.0) >> 7 & 0xffff | 1;
      FUN_00ba71c0(*param_1,&local_30,param_4,param_5);
      param_1 = param_1 + 1;
      pfVar9 = pfVar9 + 8;
    } while (param_1 < puVar1);
  }
  return;
}


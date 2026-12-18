// rea decompile_all
// name: FUN_00d552e0
// address: 0xd552e0
// body: available
// range: 0xd552e0-0xd55532 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d552e0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float fVar8;
  float fVar9;
  float local_18;
  
  fVar1 = param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1];
  fVar4 = param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1];
  fVar2 = 0.0;
  if (0.0 < fVar1) {
    fVar2 = fVar1 * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar2 * fVar8 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar2 * fVar8 * fVar8;
    fVar2 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar2;
  }
  fVar8 = 0.0;
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar8 = fVar4 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar8 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar8 * fVar9 * fVar9;
    fVar8 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar8;
  }
  local_18 = param_1[2] * fVar2;
  fVar9 = fVar2 * param_1[1];
  fVar5 = *param_1 * fVar2;
  if (fVar1 <= _DAT_01b05800) {
    local_18 = DAT_01b05798;
    fVar9 = DAT_01b05794;
    fVar5 = DAT_01b05790;
  }
  fVar3 = param_2[2] * fVar8;
  fVar6 = param_2[1] * fVar8;
  fVar7 = *param_2 * fVar8;
  if (fVar4 <= _DAT_01b05800) {
    fVar3 = DAT_01b05798;
    fVar6 = DAT_01b05794;
    fVar7 = DAT_01b05790;
  }
  *(float *)(in_ECX + 0x10) = fVar5;
  *(float *)(in_ECX + 0x14) = fVar9;
  *(float *)(in_ECX + 0x18) = local_18;
  *(float *)(in_ECX + 0x1c) = fVar1 * fVar2;
  *(float *)(in_ECX + 0x20) = fVar7;
  *(float *)(in_ECX + 0x24) = fVar6;
  *(float *)(in_ECX + 0x28) = fVar3;
  *(float *)(in_ECX + 0x2c) = fVar4 * fVar8;
  return;
}


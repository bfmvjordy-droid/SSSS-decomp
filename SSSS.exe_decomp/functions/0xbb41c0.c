// rea decompile_all
// name: FUN_00bb41c0
// address: 0xbb41c0
// body: available
// range: 0xbb41c0-0xbb4490 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb41c0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  fVar1 = *param_3 * (*param_1 + *param_2);
  fVar2 = param_3[1] * (param_1[1] + param_2[1]);
  fVar3 = (param_1[2] + param_2[2]) * param_3[2];
  fVar4 = (param_1[3] + param_2[3]) * param_3[3];
  fVar5 = *param_5;
  if (fVar1 <= *param_5) {
    fVar5 = fVar1;
  }
  fVar1 = param_5[1];
  if (fVar2 <= param_5[1]) {
    fVar1 = fVar2;
  }
  fVar2 = param_5[2];
  if (fVar3 <= param_5[2]) {
    fVar2 = fVar3;
  }
  fVar3 = param_5[3];
  if (fVar4 <= param_5[3]) {
    fVar3 = fVar4;
  }
  fVar4 = *param_4;
  if (*param_4 < fVar5) {
    fVar4 = fVar5;
  }
  fVar5 = param_4[1];
  if (param_4[1] < fVar1) {
    fVar5 = fVar1;
  }
  fVar1 = param_4[2];
  if (param_4[2] < fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = param_4[3];
  if (param_4[3] < fVar3) {
    fVar2 = fVar3;
  }
  iVar6 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar4 < 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      uVar7 = uVar7 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      uVar7 = uVar7 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar5 < 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = (uint)fVar5 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      uVar8 = uVar8 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      uVar8 = uVar8 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      uVar8 = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar1 < 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      uVar9 = uVar9 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      uVar9 = uVar9 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      uVar9 = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar2 < 0)) {
    uVar10 = 0;
  }
  else {
    uVar10 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      uVar10 = uVar10 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      uVar10 = uVar10 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      uVar10 = 0xffffffff;
    }
  }
  *param_6 = uVar7;
  param_6[1] = uVar8;
  param_6[2] = uVar9;
  param_6[3] = uVar10;
  return;
}


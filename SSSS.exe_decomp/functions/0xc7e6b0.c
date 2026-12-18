// rea decompile_all
// name: FUN_00c7e6b0
// address: 0xc7e6b0
// body: available
// range: 0xc7e6b0-0xc7ecab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7e6b0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint local_58;
  uint local_54;
  uint local_4c;
  
  fVar9 = DAT_01ed735c;
  fVar8 = DAT_01ed7358;
  fVar7 = DAT_01ed7354;
  fVar6 = DAT_01ed7350;
  iVar10 = *(int *)(*(int *)(in_ECX + 8) + 0x70);
  fVar1 = *(float *)(iVar10 + 0x40) * (*param_1 + *(float *)(iVar10 + 0x20));
  fVar2 = *(float *)(iVar10 + 0x44) * (*(float *)(iVar10 + 0x24) + param_1[1]);
  fVar3 = (*(float *)(iVar10 + 0x28) + param_1[2]) * *(float *)(iVar10 + 0x48);
  fVar4 = (*(float *)(iVar10 + 0x2c) + param_1[3]) * *(float *)(iVar10 + 0x4c);
  fVar5 = DAT_01ed7350;
  if (fVar1 <= DAT_01ed7350) {
    fVar5 = fVar1;
  }
  fVar1 = DAT_01ed7354;
  if (fVar2 <= DAT_01ed7354) {
    fVar1 = fVar2;
  }
  fVar2 = DAT_01ed7358;
  if (fVar3 <= DAT_01ed7358) {
    fVar2 = fVar3;
  }
  fVar3 = DAT_01ed735c;
  if (fVar4 <= DAT_01ed735c) {
    fVar3 = fVar4;
  }
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    fVar4 = fVar5;
  }
  fVar5 = 0.0;
  if (0.0 < fVar1) {
    fVar5 = fVar1;
  }
  fVar1 = 0.0;
  if (0.0 < fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = 0.0;
  if (0.0 < fVar3) {
    fVar2 = fVar3;
  }
  iVar14 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if ((iVar14 < 0) || ((int)fVar4 < 0)) {
    local_4c = 0;
  }
  else {
    local_4c = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar14 < 0x18) {
      local_4c = local_4c >> (0x17U - (char)iVar14 & 0x1f);
    }
    else if (iVar14 < 0x20) {
      local_4c = local_4c << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_4c = 0xffffffff;
    }
  }
  iVar14 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
  if ((iVar14 < 0) || ((int)fVar5 < 0)) {
    local_58 = 0;
  }
  else {
    local_58 = (uint)fVar5 & 0x7fffff | 0x800000;
    if (iVar14 < 0x18) {
      local_58 = local_58 >> (0x17U - (char)iVar14 & 0x1f);
    }
    else if (iVar14 < 0x20) {
      local_58 = local_58 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_58 = 0xffffffff;
    }
  }
  iVar14 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if ((iVar14 < 0) || ((int)fVar1 < 0)) {
    local_54 = 0;
  }
  else {
    local_54 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar14 < 0x18) {
      local_54 = local_54 >> (0x17U - (char)iVar14 & 0x1f);
    }
    else if (iVar14 < 0x20) {
      local_54 = local_54 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_54 = 0xffffffff;
    }
  }
  iVar14 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if ((iVar14 < 0) || ((int)fVar2 < 0)) {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar14 < 0x18) {
      uVar11 = uVar11 >> (0x17U - (char)iVar14 & 0x1f);
    }
    else if (iVar14 < 0x20) {
      uVar11 = uVar11 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      uVar11 = 0xffffffff;
    }
  }
  *(uint *)(in_ECX + 0x30) = local_4c;
  *(uint *)(in_ECX + 0x34) = local_58;
  *(uint *)(in_ECX + 0x38) = local_54;
  *(uint *)(in_ECX + 0x3c) = uVar11;
  fVar1 = *(float *)(iVar10 + 0x40) * (*(float *)(iVar10 + 0x30) + param_1[4]);
  fVar2 = *(float *)(iVar10 + 0x44) * (param_1[5] + *(float *)(iVar10 + 0x34));
  fVar3 = (param_1[6] + *(float *)(iVar10 + 0x38)) * *(float *)(iVar10 + 0x48);
  fVar4 = (param_1[7] + *(float *)(iVar10 + 0x3c)) * *(float *)(iVar10 + 0x4c);
  if (fVar1 <= fVar6) {
    fVar6 = fVar1;
  }
  if (fVar2 <= fVar7) {
    fVar7 = fVar2;
  }
  if (fVar3 <= fVar8) {
    fVar8 = fVar3;
  }
  if (fVar4 <= fVar9) {
    fVar9 = fVar4;
  }
  fVar1 = 0.0;
  if (0.0 < fVar6) {
    fVar1 = fVar6;
  }
  fVar2 = 0.0;
  if (0.0 < fVar7) {
    fVar2 = fVar7;
  }
  fVar3 = 0.0;
  if (0.0 < fVar8) {
    fVar3 = fVar8;
  }
  fVar4 = 0.0;
  if (0.0 < fVar9) {
    fVar4 = fVar9;
  }
  iVar10 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if ((iVar10 < 0) || ((int)fVar1 < 0)) {
    local_4c = 0;
  }
  else {
    local_4c = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar10 < 0x18) {
      local_4c = local_4c >> (0x17U - (char)iVar10 & 0x1f);
    }
    else if (iVar10 < 0x20) {
      local_4c = local_4c << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_4c = 0xffffffff;
    }
  }
  iVar10 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if ((iVar10 < 0) || ((int)fVar2 < 0)) {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar10 < 0x18) {
      uVar11 = uVar11 >> (0x17U - (char)iVar10 & 0x1f);
    }
    else if (iVar10 < 0x20) {
      uVar11 = uVar11 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      uVar11 = 0xffffffff;
    }
  }
  iVar10 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if ((iVar10 < 0) || ((int)fVar3 < 0)) {
    uVar12 = 0;
  }
  else {
    uVar12 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar10 < 0x18) {
      uVar12 = uVar12 >> (0x17U - (char)iVar10 & 0x1f);
    }
    else if (iVar10 < 0x20) {
      uVar12 = uVar12 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      uVar12 = 0xffffffff;
    }
  }
  iVar10 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if ((iVar10 < 0) || ((int)fVar4 < 0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar10 < 0x18) {
      uVar13 = uVar13 >> (0x17U - (char)iVar10 & 0x1f);
    }
    else if (iVar10 < 0x20) {
      uVar13 = uVar13 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      uVar13 = 0xffffffff;
    }
  }
  *(uint *)(in_ECX + 0x40) = local_4c;
  *(uint *)(in_ECX + 0x44) = uVar11;
  *(uint *)(in_ECX + 0x48) = uVar12;
  *(uint *)(in_ECX + 0x4c) = uVar13;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined2 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 0x4e) = 0;
  return;
}


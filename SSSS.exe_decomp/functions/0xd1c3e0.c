// rea decompile_all
// name: FUN_00d1c3e0
// address: 0xd1c3e0
// body: available
// range: 0xd1c3e0-0xd1c8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1c3e0(int param_1,float *param_2,float *param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *in_ECX;
  int iVar11;
  uint uVar12;
  uint local_a8;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *in_ECX = param_5;
  in_ECX[0xc] = param_1;
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar8 = ABS(fVar2 * param_2[4]) + ABS(*param_2 * fVar1) + ABS(param_2[8] * fVar3) + param_4;
  fVar9 = ABS(param_2[5] * fVar2) + ABS(param_2[1] * fVar1) + ABS(param_2[9] * fVar3) + param_4;
  param_4 = ABS(param_2[6] * fVar2) + ABS(param_2[2] * fVar1) + ABS(param_2[10] * fVar3) + param_4;
  fVar2 = param_2[0xc] - *(float *)(param_1 + 0x10);
  fVar3 = param_2[0xd] - *(float *)(param_1 + 0x14);
  fVar10 = param_2[0xe] - *(float *)(param_1 + 0x18);
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar7 = fVar1 * (fVar2 + fVar8);
  fVar5 = (fVar3 + fVar9) * fVar1;
  fVar6 = (fVar10 + param_4) * fVar1;
  fVar2 = (fVar2 + -fVar8) * fVar1;
  fVar3 = (fVar3 + -fVar9) * fVar1;
  fVar1 = (fVar10 + -param_4) * fVar1;
  iVar11 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    local_74 = 0;
  }
  else {
    uVar12 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar12 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar12 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_74 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar2
               ) & 0x7fffffff ^ (uint)fVar2;
  }
  iVar11 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    local_68 = 0;
  }
  else {
    uVar12 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar12 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar12 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    local_68 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar3
               ) & 0x7fffffff ^ (uint)fVar3;
  }
  iVar11 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    local_6c = 0;
  }
  else {
    uVar12 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar12 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar12 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_6c = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar1
               ) & 0x7fffffff ^ (uint)fVar1;
  }
  iVar11 = ((uint)fVar7 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    local_64 = 0;
  }
  else {
    uVar12 = (uint)fVar7 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar12 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar12 << ((char)((uint)fVar7 >> 0x17) + 0x6aU & 0x1f);
    }
    local_64 = (((-(uint)(((uint)fVar7 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar7
               ) & 0x7fffffff ^ (uint)fVar7;
  }
  iVar11 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    local_70 = 0;
  }
  else {
    uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar12 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f);
    }
    local_70 = (((-(uint)(((uint)fVar5 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar5
               ) & 0x7fffffff ^ (uint)fVar5;
  }
  iVar11 = ((uint)fVar6 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    local_a8 = 0;
  }
  else {
    uVar12 = (uint)fVar6 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar12 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar12 << ((char)((uint)fVar6 >> 0x17) + 0x6aU & 0x1f);
    }
    local_a8 = (((-(uint)(((uint)fVar6 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar6
               ) & 0x7fffffff ^ (uint)fVar6;
  }
  in_ECX[10] = local_6c - 1;
  in_ECX[4] = local_64 + 1;
  in_ECX[5] = local_70 + 1;
  local_50 = ((int)(local_64 + 1) >> 0x10) + 1;
  in_ECX[6] = local_a8 + 1;
  local_4c = ((int)(local_70 + 1) >> 0x10) + 1;
  local_48 = ((int)(local_a8 + 1) >> 0x10) + 1;
  local_38 = (int)(local_6c - 1) >> 0x10;
  in_ECX[8] = local_74 - 1;
  in_ECX[9] = local_68 - 1;
  local_40 = (int)(local_74 - 1) >> 0x10;
  local_3c = (int)(local_68 - 1) >> 0x10;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  pcVar4 = *(char **)(param_1 + 0x20);
  in_ECX[0xd] = (*pcVar4 != '\r') - 1;
  FUN_00d1bc00(&local_50,pcVar4,0);
  return;
}


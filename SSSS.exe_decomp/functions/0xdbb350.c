// rea decompile_all
// name: FUN_00dbb350
// address: 0xdbb350
// body: available
// range: 0xdbb350-0xdbb8bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbb350(float *param_1,float *param_2,float *param_3,int *param_4)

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
  uint uVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *param_3;
  fVar6 = fVar4 + ABS(param_2[4] * fVar2) + ABS(*param_2 * fVar1) + ABS(param_2[8] * fVar3);
  fVar5 = ABS(param_2[5] * fVar2) + ABS(param_2[1] * fVar1) + ABS(param_2[9] * fVar3) + fVar4;
  fVar2 = ABS(param_2[6] * fVar2) + ABS(param_2[2] * fVar1) + ABS(param_2[10] * fVar3) + fVar4;
  iVar12 = *(int *)(in_ECX + 0x44);
  fVar1 = *(float *)(iVar12 + 0x1c);
  fVar7 = ((param_2[0xc] + -fVar6) - *(float *)(iVar12 + 0x10)) * fVar1;
  fVar8 = ((-fVar5 + param_2[0xd]) - *(float *)(iVar12 + 0x14)) * fVar1;
  fVar9 = ((-fVar2 + param_2[0xe]) - *(float *)(iVar12 + 0x18)) * fVar1;
  fVar6 = ((param_2[0xc] + fVar6) - *(float *)(iVar12 + 0x10)) * fVar1;
  fVar3 = ((fVar5 + param_2[0xd]) - *(float *)(iVar12 + 0x14)) * fVar1;
  fVar2 = ((fVar2 + param_2[0xe]) - *(float *)(iVar12 + 0x18)) * fVar1;
  iVar12 = ((uint)fVar7 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_4c = 0;
  }
  else {
    uVar10 = (uint)fVar7 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar10 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar10 << ((char)((uint)fVar7 >> 0x17) + 0x6aU & 0x1f);
    }
    local_4c = (((-(uint)(((uint)fVar7 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar7
               ) & 0x7fffffff ^ (uint)fVar7;
  }
  iVar12 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_44 = 0;
  }
  else {
    uVar10 = (uint)fVar8 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar10 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar10 << ((char)((uint)fVar8 >> 0x17) + 0x6aU & 0x1f);
    }
    local_44 = (((-(uint)(((uint)fVar8 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar8
               ) & 0x7fffffff ^ (uint)fVar8;
  }
  iVar12 = ((uint)fVar9 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_3c = 0;
  }
  else {
    uVar10 = (uint)fVar9 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar10 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar10 << ((char)((uint)fVar9 >> 0x17) + 0x6aU & 0x1f);
    }
    local_3c = (((-(uint)(((uint)fVar9 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar9
               ) & 0x7fffffff ^ (uint)fVar9;
  }
  iVar12 = ((uint)fVar6 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_48 = 0;
  }
  else {
    uVar10 = (uint)fVar6 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar10 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar10 << ((char)((uint)fVar6 >> 0x17) + 0x6aU & 0x1f);
    }
    local_48 = (((-(uint)(((uint)fVar6 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar6
               ) & 0x7fffffff ^ (uint)fVar6;
  }
  iVar12 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_40 = 0;
  }
  else {
    uVar10 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar10 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar10 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    local_40 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar3
               ) & 0x7fffffff ^ (uint)fVar3;
  }
  iVar12 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_38 = 0;
  }
  else {
    uVar10 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar10 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar10 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_38 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar2
               ) & 0x7fffffff ^ (uint)fVar2;
  }
  *(uint *)(in_ECX + 0x28) = local_3c - 1;
  *(uint *)(in_ECX + 0x14) = local_40 + 1;
  *(uint *)(in_ECX + 0x18) = local_38 + 1;
  *(uint *)(in_ECX + 0x10) = local_48 + 1;
  iVar12 = local_4c - 1;
  *(int *)(in_ECX + 0x34) = (int)(local_40 + 1 + (local_44 - 1)) >> 1;
  *(int *)(in_ECX + 0x20) = iVar12;
  *(uint *)(in_ECX + 0x24) = local_44 - 1;
  *(int *)(in_ECX + 0x30) = (int)(local_48 + 1 + iVar12) >> 1;
  *(int *)(in_ECX + 0x38) = (int)(local_38 + 1 + (local_3c - 1)) >> 1;
  fVar2 = param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1];
  if (0.0 < fVar2) {
    fVar2 = SQRT(fVar2);
  }
  else {
    fVar2 = 0.0;
  }
  fVar1 = (fVar2 + fVar4) * fVar1;
  iVar11 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar10 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar10 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar10 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar1)
             & 0x7fffffff ^ (uint)fVar1;
  }
  *(uint *)(in_ECX + 0x3c) = uVar10 + 1;
  param_4[4] = iVar12 >> 0x10;
  *param_4 = *(short *)(in_ECX + 0x12) + 1;
  param_4[5] = (int)*(short *)(in_ECX + 0x26);
  param_4[1] = *(short *)(in_ECX + 0x16) + 1;
  param_4[6] = (int)*(short *)(in_ECX + 0x2a);
  param_4[2] = *(short *)(in_ECX + 0x1a) + 1;
  param_4[8] = (int)*(short *)(in_ECX + 0x32);
  param_4[9] = (int)*(short *)(in_ECX + 0x36);
  param_4[10] = (int)*(short *)(in_ECX + 0x3a);
  param_4[0xb] = *(short *)(in_ECX + 0x3e) + 1;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  param_4[0x10] = 0;
  param_4[0x11] = 0;
  return;
}


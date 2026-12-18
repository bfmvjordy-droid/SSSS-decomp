// rea decompile_all
// name: FUN_00d1d000
// address: 0xd1d000
// body: available
// range: 0xd1d000-0xd1d46c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1d000(float *param_1,float *param_2,float param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int in_ECX;
  int iVar12;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  iVar12 = *(int *)(in_ECX + 0x30);
  fVar8 = ABS(param_2[4] * fVar2) + ABS(*param_2 * fVar1) + ABS(param_2[8] * fVar3) + param_3;
  fVar9 = ABS(param_2[5] * fVar2) + ABS(param_2[1] * fVar1) + ABS(param_2[9] * fVar3) + param_3;
  param_3 = ABS(param_2[6] * fVar2) + ABS(param_2[2] * fVar1) + ABS(param_2[10] * fVar3) + param_3;
  fVar2 = param_2[0xc] - *(float *)(iVar12 + 0x10);
  fVar3 = param_2[0xd] - *(float *)(iVar12 + 0x14);
  fVar10 = param_2[0xe] - *(float *)(iVar12 + 0x18);
  fVar1 = *(float *)(iVar12 + 0x1c);
  fVar7 = fVar1 * (fVar2 + fVar8);
  fVar5 = (fVar3 + fVar9) * fVar1;
  fVar6 = (fVar10 + param_3) * fVar1;
  fVar2 = (fVar2 + -fVar8) * fVar1;
  fVar3 = (fVar3 + -fVar9) * fVar1;
  fVar1 = (fVar10 + -param_3) * fVar1;
  iVar12 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_58 = 0;
  }
  else {
    uVar11 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar11 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar11 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_58 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar2
               ) & 0x7fffffff ^ (uint)fVar2;
  }
  iVar12 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_50 = 0;
  }
  else {
    uVar11 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar11 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar11 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    local_50 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar3
               ) & 0x7fffffff ^ (uint)fVar3;
  }
  iVar12 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_48 = 0;
  }
  else {
    uVar11 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar11 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar11 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_48 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar1
               ) & 0x7fffffff ^ (uint)fVar1;
  }
  iVar12 = ((uint)fVar7 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_54 = 0;
  }
  else {
    uVar11 = (uint)fVar7 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar11 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar11 << ((char)((uint)fVar7 >> 0x17) + 0x6aU & 0x1f);
    }
    local_54 = (((-(uint)(((uint)fVar7 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar7
               ) & 0x7fffffff ^ (uint)fVar7;
  }
  iVar12 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    local_4c = 0;
  }
  else {
    uVar11 = (uint)fVar5 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar11 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar11 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f);
    }
    local_4c = (((-(uint)(((uint)fVar5 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar5
               ) & 0x7fffffff ^ (uint)fVar5;
  }
  iVar12 = ((uint)fVar6 >> 0x17 & 0xff) - 0x7f;
  if (iVar12 < 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)fVar6 & 0x7fffff | 0x800000;
    if (iVar12 < 0x18) {
      iVar12 = (int)uVar11 >> (0x17U - (char)iVar12 & 0x1f);
    }
    else {
      iVar12 = uVar11 << ((char)((uint)fVar6 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar11 = (((-(uint)(((uint)fVar6 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar12 ^ (uint)fVar6)
             & 0x7fffffff ^ (uint)fVar6;
  }
  *(uint *)(in_ECX + 0x10) = local_54 + 1;
  *(uint *)(in_ECX + 0x24) = local_50 - 1;
  *(uint *)(in_ECX + 0x20) = local_58 - 1;
  *(uint *)(in_ECX + 0x14) = local_4c + 1;
  *(uint *)(in_ECX + 0x18) = uVar11 + 1;
  *(uint *)(in_ECX + 0x28) = local_48 - 1;
  param_4[4] = (int)(local_58 - 1) >> 0x10;
  *param_4 = *(short *)(in_ECX + 0x12) + 1;
  param_4[5] = (int)*(short *)(in_ECX + 0x26);
  param_4[1] = *(short *)(in_ECX + 0x16) + 1;
  param_4[6] = (int)*(short *)(in_ECX + 0x2a);
  sVar4 = *(short *)(in_ECX + 0x1a);
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[2] = sVar4 + 1;
  return;
}


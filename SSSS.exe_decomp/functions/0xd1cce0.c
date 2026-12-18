// rea decompile_all
// name: FUN_00d1cce0
// address: 0xd1cce0
// body: available
// range: 0xd1cce0-0xd1cfc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1cce0(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(in_ECX + 0x30);
  fVar1 = *(float *)(iVar7 + 0x1c);
  fVar2 = *(float *)(iVar7 + 0x10);
  fVar3 = (*param_1 - fVar2) * fVar1;
  iVar6 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar6 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      iVar6 = (int)uVar4 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else {
      iVar6 = uVar4 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar4 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar6 ^ (uint)fVar3) &
            0x7fffffff ^ (uint)fVar3;
  }
  *(uint *)(in_ECX + 0x20) = uVar4 - 1;
  fVar2 = (*param_2 - fVar2) * fVar1;
  iVar6 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar6 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      iVar6 = (int)uVar5 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else {
      iVar6 = uVar5 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar5 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar6 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  *(uint *)(in_ECX + 0x10) = uVar5 + 1;
  fVar2 = *(float *)(iVar7 + 0x14);
  fVar3 = (param_1[1] - fVar2) * fVar1;
  iVar6 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar6 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      iVar6 = (int)uVar5 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else {
      iVar6 = uVar5 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar5 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar6 ^ (uint)fVar3) &
            0x7fffffff ^ (uint)fVar3;
  }
  *(uint *)(in_ECX + 0x24) = uVar5 - 1;
  fVar2 = (param_2[1] - fVar2) * fVar1;
  iVar6 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar6 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      iVar6 = (int)uVar5 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else {
      iVar6 = uVar5 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar5 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar6 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  *(uint *)(in_ECX + 0x14) = uVar5 + 1;
  fVar2 = *(float *)(iVar7 + 0x18);
  fVar3 = (param_1[2] - fVar2) * fVar1;
  iVar7 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar5 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar5 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar5 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar3) &
            0x7fffffff ^ (uint)fVar3;
  }
  *(uint *)(in_ECX + 0x28) = uVar5 - 1;
  fVar1 = (param_2[2] - fVar2) * fVar1;
  iVar7 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar5 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar5 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar5 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar1) &
            0x7fffffff ^ (uint)fVar1;
  }
  *(uint *)(in_ECX + 0x18) = uVar5 + 1;
  param_3[4] = (int)(uVar4 - 1) >> 0x10;
  *param_3 = *(short *)(in_ECX + 0x12) + 1;
  param_3[5] = (int)*(short *)(in_ECX + 0x26);
  param_3[1] = *(short *)(in_ECX + 0x16) + 1;
  param_3[6] = (int)*(short *)(in_ECX + 0x2a);
  param_3[2] = *(short *)(in_ECX + 0x1a) + 1;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  return;
}


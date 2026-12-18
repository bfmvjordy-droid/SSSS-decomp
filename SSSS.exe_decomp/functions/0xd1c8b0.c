// rea decompile_all
// name: FUN_00d1c8b0
// address: 0xd1c8b0
// body: available
// range: 0xd1c8b0-0xd1cbd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1c8b0(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *in_ECX;
  int iVar11;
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
  
  in_ECX[0xc] = param_1;
  *in_ECX = param_3;
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = *(float *)(param_1 + 0x10);
  fVar4 = (*param_2 - fVar2) * fVar1;
  iVar11 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar5 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar5 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar5 = (((-(uint)(((uint)fVar4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar4) &
            0x7fffffff ^ (uint)fVar4;
  }
  in_ECX[8] = uVar5 - 1;
  fVar2 = (param_2[4] - fVar2) * fVar1;
  iVar11 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar6 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar6 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar6 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  in_ECX[4] = uVar6 + 1;
  fVar2 = *(float *)(param_1 + 0x14);
  fVar4 = (param_2[1] - fVar2) * fVar1;
  iVar11 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar7 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar7 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar7 = (((-(uint)(((uint)fVar4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar4) &
            0x7fffffff ^ (uint)fVar4;
  }
  in_ECX[9] = uVar7 - 1;
  fVar2 = (param_2[5] - fVar2) * fVar1;
  iVar11 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar8 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar8 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar8 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  in_ECX[5] = uVar8 + 1;
  fVar2 = *(float *)(param_1 + 0x18);
  fVar4 = (param_2[2] - fVar2) * fVar1;
  iVar11 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if (iVar11 < 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar11 < 0x18) {
      iVar11 = (int)uVar9 >> (0x17U - (char)iVar11 & 0x1f);
    }
    else {
      iVar11 = uVar9 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar9 = (((-(uint)(((uint)fVar4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^ (uint)fVar4) &
            0x7fffffff ^ (uint)fVar4;
  }
  in_ECX[10] = uVar9 - 1;
  fVar1 = (param_2[6] - fVar2) * fVar1;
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
  local_40 = (int)(uVar5 - 1) >> 0x10;
  local_50 = ((int)(uVar6 + 1) >> 0x10) + 1;
  local_3c = (int)(uVar7 - 1) >> 0x10;
  local_4c = ((int)(uVar8 + 1) >> 0x10) + 1;
  in_ECX[6] = uVar10 + 1;
  local_48 = ((int)(uVar10 + 1) >> 0x10) + 1;
  local_38 = (int)(uVar9 - 1) >> 0x10;
  pcVar3 = *(char **)(param_1 + 0x20);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  in_ECX[0xd] = (*pcVar3 != '\r') - 1;
  FUN_00d1bc00(&local_50,pcVar3,0);
  return;
}


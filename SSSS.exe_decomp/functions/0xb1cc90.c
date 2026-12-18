// rea decompile_all
// name: FUN_00b1cc90
// address: 0xb1cc90
// body: available
// range: 0xb1cc90-0xb1d18c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b1cc90(int param_1,float *param_2,byte *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  uint local_40;
  uint local_3c;
  float local_30;
  float local_2c;
  float local_28;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  fVar4 = *param_2;
  fVar1 = *(float *)(in_ECX + 0xe0);
  fVar5 = param_2[1];
  fVar2 = *(float *)(in_ECX + 0xe4);
  fVar6 = param_2[2];
  fVar3 = *(float *)(in_ECX + 0xe8);
  *(float *)(param_1 + 0x10) = *param_2;
  *(float *)(param_1 + 0x14) = param_2[1];
  *(float *)(param_1 + 0x18) = param_2[2];
  *(float *)(param_1 + 0x1c) = param_2[3];
  local_30 = *(float *)(in_ECX + 0xf0) * (fVar4 - fVar1);
  local_2c = *(float *)(in_ECX + 0xf4) * (fVar5 - fVar2);
  local_28 = *(float *)(in_ECX + 0xf8) * (fVar6 - fVar3);
  *param_3 = *param_3 |
             (((local_28 < -8192.0 || local_2c < -8192.0) || local_30 < -8192.0) ||
             ((8191.0 < local_28 || 8191.0 < local_2c) || 8191.0 < local_30));
  if (8191.0 <= local_30) {
    local_30 = 8191.0;
  }
  if (8191.0 <= local_2c) {
    local_2c = 8191.0;
  }
  if (8191.0 <= local_28) {
    local_28 = 8191.0;
  }
  if (local_30 < -8192.0) {
    local_30 = -8192.0;
  }
  if (local_2c < -8192.0) {
    local_2c = -8192.0;
  }
  if (local_28 < -8192.0) {
    local_28 = -8192.0;
  }
  fVar3 = _DAT_01b056e0 + local_30;
  fVar1 = _DAT_01b056e0 + local_2c;
  fVar2 = _DAT_01b056e0 + local_28;
  if (local_30 < 0.0) {
    fVar3 = local_30 - _DAT_01b056e0;
  }
  if (local_2c < 0.0) {
    fVar1 = local_2c - _DAT_01b056e0;
  }
  if (local_28 < 0.0) {
    fVar2 = local_28 - _DAT_01b056e0;
  }
  iVar7 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    local_3c = 0;
  }
  else {
    uVar8 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar8 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar8 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    local_3c = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar3)
               & 0x7fffffff ^ (uint)fVar3;
  }
  iVar7 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    local_40 = 0;
  }
  else {
    uVar8 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar8 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar8 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_40 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar1)
               & 0x7fffffff ^ (uint)fVar1;
  }
  iVar7 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar8 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar8 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar8 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  *(uint *)(param_1 + 0x20) = local_3c;
  *(uint *)(param_1 + 0x24) = local_40;
  *(uint *)(param_1 + 0x28) = uVar8;
  return;
}


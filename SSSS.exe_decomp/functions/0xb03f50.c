// rea decompile_all
// name: FUN_00b03f50
// address: 0xb03f50
// body: available
// range: 0xb03f50-0xb043a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b03f50(undefined1 *param_1,float *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint local_84;
  uint local_80;
  float local_70;
  float local_6c;
  
  iVar4 = *(int *)(in_ECX + 8);
  local_70 = (*param_2 - *(float *)(iVar4 + 0xe0)) * *(float *)(iVar4 + 0xf0);
  local_6c = *(float *)(iVar4 + 0xf4) * (param_2[1] - *(float *)(iVar4 + 0xe4));
  if (8191.0 <= local_70) {
    local_70 = 8191.0;
  }
  if (8191.0 <= local_6c) {
    local_6c = 8191.0;
  }
  if (local_70 < -8192.0) {
    local_70 = -8192.0;
  }
  if (local_6c < -8192.0) {
    local_6c = -8192.0;
  }
  fVar3 = _DAT_01b056e0 + local_70;
  fVar2 = _DAT_01b056e0 + local_6c;
  if (local_70 < 0.0) {
    fVar3 = local_70 - _DAT_01b056e0;
  }
  if (local_6c < 0.0) {
    fVar2 = local_6c - _DAT_01b056e0;
  }
  iVar4 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar4 < 0) {
    local_80 = 0;
  }
  else {
    uVar5 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar4 < 0x18) {
      iVar4 = (int)uVar5 >> (0x17U - (char)iVar4 & 0x1f);
    }
    else {
      iVar4 = uVar5 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    local_80 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar4 ^ (uint)fVar3)
               & 0x7fffffff ^ (uint)fVar3;
  }
  iVar4 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar4 < 0) {
    local_84 = 0;
  }
  else {
    uVar5 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar4 < 0x18) {
      iVar4 = (int)uVar5 >> (0x17U - (char)iVar4 & 0x1f);
    }
    else {
      iVar4 = uVar5 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_84 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar4 ^ (uint)fVar2)
               & 0x7fffffff ^ (uint)fVar2;
  }
  puVar1 = *(undefined4 **)(*(int *)(in_ECX + 8) + 0x20);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      *param_1 = 0;
      return;
    }
    if ((local_80 == puVar1[8]) && (local_84 == puVar1[9])) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_1 = 1;
  return;
}


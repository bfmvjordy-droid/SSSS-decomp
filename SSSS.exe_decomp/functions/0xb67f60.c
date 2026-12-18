// rea decompile_all
// name: FUN_00b67f60
// address: 0xb67f60
// body: available
// range: 0xb67f60-0xb68150 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b67f60(float *param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(in_ECX + 0x644);
  uVar4 = 0x7fff - uVar1;
  fVar2 = *param_1 + _DAT_01b056e0;
  fVar3 = param_1[1] + _DAT_01b056e0;
  if (*param_1 < 0.0) {
    fVar2 = *param_1 - _DAT_01b056e0;
  }
  if (param_1[1] < 0.0) {
    fVar3 = param_1[1] - _DAT_01b056e0;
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
  if ((int)uVar8 < (int)uVar1) {
    uVar6 = uVar1;
  }
  else {
    uVar6 = uVar4;
    if ((int)uVar8 <= (int)uVar4) {
      uVar6 = uVar8;
    }
  }
  *(uint *)(param_2 + 8) = uVar6;
  if ((int)uVar5 < (int)uVar1) {
    *(uint *)(param_2 + 0xc) = uVar1;
    return;
  }
  if ((int)uVar4 < (int)uVar5) {
    *(uint *)(param_2 + 0xc) = uVar4;
    return;
  }
  *(uint *)(param_2 + 0xc) = uVar5;
  return;
}


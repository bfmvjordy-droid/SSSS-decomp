// rea decompile_all
// name: FUN_00a05a80
// address: 0xa05a80
// body: available
// range: 0xa05a80-0xa05ce9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a05a80(float *param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  
  fVar1 = *(float *)(in_ECX + 0x1c);
  fVar2 = fVar1 * (*param_1 - *(float *)(in_ECX + 0x10));
  fVar4 = fVar1 * (param_1[1] - *(float *)(in_ECX + 0x14));
  fVar3 = (param_1[2] - *(float *)(in_ECX + 0x18)) * fVar1;
  fVar1 = (param_1[3] - *(float *)(in_ECX + 0x1c)) * fVar1;
  fVar5 = DAT_01b055e0;
  if (DAT_01b055e0 < fVar2) {
    fVar5 = fVar2;
  }
  fVar2 = DAT_01b055e4;
  if (DAT_01b055e4 < fVar4) {
    fVar2 = fVar4;
  }
  fVar4 = DAT_01b055e8;
  if (DAT_01b055e8 < fVar3) {
    fVar4 = fVar3;
  }
  fVar3 = DAT_01b055ec;
  if (DAT_01b055ec < fVar1) {
    fVar3 = fVar1;
  }
  iVar7 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)fVar5 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar6 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar6 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar6 = (((-(uint)(((uint)fVar5 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar5) &
            0x7fffffff ^ (uint)fVar5;
  }
  iVar7 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  *param_2 = uVar6;
  if (iVar7 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar6 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar6 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar6 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  param_2[1] = uVar6;
  iVar7 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar6 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar6 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar6 = (((-(uint)(((uint)fVar4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar4) &
            0x7fffffff ^ (uint)fVar4;
  }
  param_2[2] = uVar6;
  iVar7 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    param_2[3] = 0;
    return;
  }
  uVar6 = (uint)fVar3 & 0x7fffff | 0x800000;
  if (iVar7 < 0x18) {
    iVar7 = (int)uVar6 >> (0x17U - (char)iVar7 & 0x1f);
  }
  else {
    iVar7 = uVar6 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
  }
  param_2[3] = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar3)
               & 0x7fffffff ^ (uint)fVar3;
  return;
}


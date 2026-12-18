// rea decompile_all
// name: FUN_00c269c0
// address: 0xc269c0
// body: available
// range: 0xc269c0-0xc26c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00c269c0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint local_3c;
  uint local_38;
  uint local_30 [4];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar1 = *param_1 * 116.36363 + _DAT_01b056e0;
  fVar4 = param_1[1] * 116.36363 + _DAT_01b056e4;
  fVar3 = param_1[2] * 116.36363 + _DAT_01b056e8;
  fVar2 = param_1[3] * 116.36363 + _DAT_01b056ec;
  iVar7 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    local_3c = 0;
  }
  else {
    uVar8 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar8 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar8 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_3c = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar1)
               & 0x7fffffff ^ (uint)fVar1;
  }
  iVar7 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    local_38 = 0;
  }
  else {
    uVar8 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar8 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar8 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    local_38 = (((-(uint)(((uint)fVar4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar4)
               & 0x7fffffff ^ (uint)fVar4;
  }
  iVar7 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar8 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar8 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar8 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar3) &
            0x7fffffff ^ (uint)fVar3;
  }
  iVar7 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar9 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar9 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar9 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  local_30[0] = local_3c + 0x80 & 0xff;
  local_30[3] = uVar9 + 0x80 & 0xff;
  local_30[1] = local_38 + 0x80 & 0xff;
  local_30[2] = uVar8 + 0x80 & 0xff;
  iVar7 = 0;
  do {
    uVar8 = local_30[iVar7];
    if ((int)uVar8 < -0x8000) {
      uVar9 = 0xffff8000;
    }
    else {
      uVar9 = 0x7fff;
      if ((int)uVar8 < 0x8000) {
        uVar9 = uVar8;
      }
    }
    *(short *)((int)local_30 + iVar7 * 2 + 0x10) = (short)uVar9;
    if ((int)uVar8 < -0x8000) {
      uVar8 = 0xffff8000;
    }
    else if (0x7fff < (int)uVar8) {
      uVar8 = 0x7fff;
    }
    *(short *)((int)&local_18 + iVar7 * 2) = (short)uVar8;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  local_30[0] = local_20;
  local_30[2] = local_18;
  local_30[1] = local_1c;
  local_30[3] = local_14;
  iVar7 = 0;
  do {
    sVar6 = *(short *)((int)local_30 + iVar7 * 2);
    if (sVar6 < 0) {
      sVar5 = 0;
    }
    else {
      sVar5 = sVar6;
      if (0xff < sVar6) {
        sVar5 = 0xff;
      }
    }
    *(char *)((int)local_30 + iVar7 + 0x10) = (char)sVar5;
    if (sVar6 < 0) {
      sVar6 = 0;
    }
    else if (0xff < sVar6) {
      sVar6 = 0xff;
    }
    *(char *)((int)&local_18 + iVar7) = (char)sVar6;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 8);
  return local_20;
}


// rea decompile_all
// name: FUN_00dbc040
// address: 0xdbc040
// body: available
// range: 0xdbc040-0xdbc272 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbc040(int param_1,float *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *in_ECX;
  int iVar7;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  fVar2 = (*param_2 - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x1c);
  iVar7 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar3 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar3 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar3 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  in_ECX[4] = uVar3 - 1;
  fVar2 = (param_2[1] - *(float *)(param_1 + 0x14)) * *(float *)(param_1 + 0x1c);
  iVar7 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar4 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar4 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar4 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  in_ECX[5] = uVar4 - 1;
  fVar2 = (param_2[2] - *(float *)(param_1 + 0x18)) * *(float *)(param_1 + 0x1c);
  iVar7 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar7 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar7 < 0x18) {
      iVar7 = (int)uVar5 >> (0x17U - (char)iVar7 & 0x1f);
    }
    else {
      iVar7 = uVar5 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar5 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar7 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  in_ECX[6] = uVar5 - 1;
  fVar2 = param_2[3] * *(float *)(param_1 + 0x1c);
  iVar7 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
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
  in_ECX[7] = uVar6 + 2;
  local_24 = (int)(uVar4 - 1) >> 0x10;
  local_28 = (int)(uVar3 - 1) >> 0x10;
  local_1c = ((int)(uVar6 + 2) >> 0x10) + 1;
  local_20 = (int)(uVar5 - 1) >> 0x10;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0x10;
  local_c = 0;
  local_4 = 0;
  FUN_00dbb9d0(&local_28,uVar1);
  return;
}


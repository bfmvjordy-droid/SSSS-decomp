// rea decompile_all
// name: FUN_00ba9910
// address: 0xba9910
// body: available
// range: 0xba9910-0xba9f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba9910(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *in_ECX;
  int iVar6;
  uint local_78;
  uint local_6c;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  fVar1 = (*param_2 + (float)in_ECX[0x1c]) * (float)in_ECX[0x24];
  fVar2 = ((float)in_ECX[0x1d] + param_2[1]) * (float)in_ECX[0x25];
  fVar3 = ((float)in_ECX[0x1e] + param_2[2]) * (float)in_ECX[0x26];
  fVar4 = ((float)in_ECX[0x1f] + param_2[3]) * (float)in_ECX[0x27];
  fVar5 = DAT_01ed7350;
  if (fVar1 <= DAT_01ed7350) {
    fVar5 = fVar1;
  }
  fVar1 = DAT_01ed7354;
  if (fVar2 <= DAT_01ed7354) {
    fVar1 = fVar2;
  }
  fVar2 = DAT_01ed7358;
  if (fVar3 <= DAT_01ed7358) {
    fVar2 = fVar3;
  }
  fVar3 = DAT_01ed735c;
  if (fVar4 <= DAT_01ed735c) {
    fVar3 = fVar4;
  }
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    fVar4 = fVar5;
  }
  fVar5 = 0.0;
  if (0.0 < fVar1) {
    fVar5 = fVar1;
  }
  fVar1 = 0.0;
  if (0.0 < fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = 0.0;
  if (0.0 < fVar3) {
    fVar2 = fVar3;
  }
  iVar6 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar4 < 0)) {
    local_6c = 0;
  }
  else {
    local_6c = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      local_6c = local_6c >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      local_6c = local_6c << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_6c = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar5 < 0)) {
    local_78 = 0;
  }
  else {
    local_78 = (uint)fVar5 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      local_78 = local_78 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      local_78 = local_78 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_78 = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar1 < 0)) {
    local_28 = 0;
  }
  else {
    local_28 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      local_28 = local_28 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      local_28 = local_28 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_28 = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar2 < 0)) {
    local_24 = 0;
  }
  else {
    local_24 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      local_24 = local_24 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      local_24 = local_24 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_24 = 0xffffffff;
    }
  }
  local_30 = local_6c;
  local_2c = local_78;
  fVar1 = (param_2[4] + (float)in_ECX[0x20]) * (float)in_ECX[0x24];
  fVar2 = (param_2[5] + (float)in_ECX[0x21]) * (float)in_ECX[0x25];
  fVar3 = (param_2[6] + (float)in_ECX[0x22]) * (float)in_ECX[0x26];
  fVar4 = (param_2[7] + (float)in_ECX[0x23]) * (float)in_ECX[0x27];
  fVar5 = DAT_01ed7350;
  if (fVar1 <= DAT_01ed7350) {
    fVar5 = fVar1;
  }
  fVar1 = DAT_01ed7354;
  if (fVar2 <= DAT_01ed7354) {
    fVar1 = fVar2;
  }
  fVar2 = DAT_01ed7358;
  if (fVar3 <= DAT_01ed7358) {
    fVar2 = fVar3;
  }
  fVar3 = DAT_01ed735c;
  if (fVar4 <= DAT_01ed735c) {
    fVar3 = fVar4;
  }
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    fVar4 = fVar5;
  }
  fVar5 = 0.0;
  if (0.0 < fVar1) {
    fVar5 = fVar1;
  }
  fVar1 = 0.0;
  if (0.0 < fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = 0.0;
  if (0.0 < fVar3) {
    fVar2 = fVar3;
  }
  iVar6 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar4 < 0)) {
    local_6c = 0;
  }
  else {
    local_6c = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      local_6c = local_6c >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      local_6c = local_6c << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_6c = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar5 < 0)) {
    local_1c = 0;
  }
  else {
    local_1c = (uint)fVar5 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      local_1c = local_1c >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      local_1c = local_1c << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_1c = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar1 < 0)) {
    local_18 = 0;
  }
  else {
    local_18 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      local_18 = local_18 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      local_18 = local_18 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_18 = 0xffffffff;
    }
  }
  iVar6 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if ((iVar6 < 0) || ((int)fVar2 < 0)) {
    local_14 = 0;
  }
  else {
    local_14 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      local_14 = local_14 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else if (iVar6 < 0x20) {
      local_14 = local_14 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    else {
      local_14 = 0xffffffff;
    }
  }
  local_20 = local_6c;
  (**(code **)(*in_ECX + 0x1c))(param_1,&local_30,param_3,param_4);
  return;
}


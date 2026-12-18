// rea decompile_all
// name: FUN_004442c0
// address: 0x4442c0
// body: available
// range: 0x4442c0-0x44455d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004442c0(float *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *in_ECX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  uint local_28;
  uint local_24;
  int local_20;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  pfVar5 = &local_44;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *param_1;
    param_1 = param_1 + 1;
    pfVar5 = pfVar5 + 1;
  }
  if (local_28 == 0) {
    local_28 = 1;
  }
  else if (0x10 < local_28) {
    local_28 = 0x10;
  }
  if ((local_24 & 7) != 0) {
    local_24 = 0;
  }
  if (local_14 < 0) {
    local_14 = 0;
  }
  else if (100 < local_14) {
    local_14 = 100;
  }
  if (0.8 <= local_18) {
    if (1.2 < local_18) {
      local_18 = 1.2;
    }
  }
  else {
    local_18 = 0.8;
  }
  (**(code **)(*in_ECX + 0xb0))(&local_44);
  if (0.0 < local_44) {
    local_48 = local_30;
    if (1 < local_3c) {
      local_48 = local_30 / (float)local_3c;
    }
    if (1.0 < local_44 - local_48) {
      local_3c = 0;
    }
  }
  bVar3 = false;
  bVar1 = local_40 != in_ECX[0xc5] || (float)in_ECX[0xc4] != local_44;
  bVar2 = local_10 != in_ECX[0xd1] || (float)in_ECX[0xcf] != local_18;
  if ((((((local_c == in_ECX[0xd2] && local_20 == in_ECX[0xcd]) && local_14 == in_ECX[0xd0]) &&
        local_24 == in_ECX[0xcc]) && local_28 == in_ECX[0xcb]) && (float)in_ECX[0xc9] == local_30)
      && ((local_34 == in_ECX[200] && local_38 == in_ECX[199]) && local_3c == in_ECX[0xc6])) {
    if ((local_40 == in_ECX[0xc5] && (float)in_ECX[0xc4] == local_44) &&
       (local_10 == in_ECX[0xd1] && (float)in_ECX[0xcf] == local_18)) goto LAB_0044453f;
  }
  else {
    bVar2 = true;
    bVar1 = true;
    bVar3 = true;
  }
  pfVar5 = &local_44;
  pfVar6 = (float *)(in_ECX + 0xc4);
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  if ((bVar3) && (in_ECX[0x9b] == 1)) {
    in_ECX[0x9b] = 2;
  }
  if (bVar2) {
    in_ECX[0x9c] = 1;
  }
  if (bVar1) {
    if ((float)in_ECX[0xc4] <= 0.0) {
      in_ECX[0xa0] = 0;
    }
    else {
      in_ECX[0xa0] = (int)(1.0 / (float)in_ECX[0xc4]);
    }
    in_ECX[0xa4] = 0;
    in_ECX[0xa3] = in_ECX[0xa0];
    in_ECX[0xa2] = 0;
  }
LAB_0044453f:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


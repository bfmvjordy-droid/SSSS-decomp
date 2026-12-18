// rea decompile_all
// name: FUN_00dbe450
// address: 0xdbe450
// body: available
// range: 0xdbe450-0xdbe7d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbe450(int param_1,float *param_2,int *param_3)

{
  float fVar1;
  char *pcVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *in_ECX;
  int iVar6;
  char local_65;
  float local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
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
  
  if (DAT_024724dc == '\0') {
    FUN_00db42d0();
    FUN_00db4300(&DAT_024724dc);
    if (DAT_024724dc == '\0') {
      return;
    }
  }
  in_ECX[0xc] = param_1;
  in_ECX[0x11] = param_3;
  *in_ECX = 0;
  local_64 = *(float *)(param_1 + 0x1c);
  fVar1 = *(float *)(param_1 + 0x10);
  fVar3 = (*param_2 - fVar1) * local_64;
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
  local_60 = uVar4 - 1;
  in_ECX[8] = local_60;
  fVar1 = (param_2[4] - fVar1) * local_64;
  iVar6 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar6 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      iVar6 = (int)uVar4 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else {
      iVar6 = uVar4 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar4 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar6 ^ (uint)fVar1) &
            0x7fffffff ^ (uint)fVar1;
  }
  local_5c = uVar4 + 1;
  in_ECX[4] = local_5c;
  fVar1 = *(float *)(param_1 + 0x14);
  fVar3 = (param_2[1] - fVar1) * local_64;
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
  local_58 = uVar4 - 1;
  in_ECX[9] = local_58;
  fVar1 = (param_2[5] - fVar1) * local_64;
  iVar6 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar6 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      iVar6 = (int)uVar4 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else {
      iVar6 = uVar4 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar4 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar6 ^ (uint)fVar1) &
            0x7fffffff ^ (uint)fVar1;
  }
  local_54 = uVar4 + 1;
  in_ECX[5] = local_54;
  fVar1 = *(float *)(param_1 + 0x18);
  fVar3 = (param_2[2] - fVar1) * local_64;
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
  in_ECX[10] = uVar4 - 1;
  local_64 = (param_2[6] - fVar1) * local_64;
  iVar6 = ((uint)local_64 >> 0x17 & 0xff) - 0x7f;
  if (iVar6 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)local_64 & 0x7fffff | 0x800000;
    if (iVar6 < 0x18) {
      iVar6 = (int)uVar5 >> (0x17U - (char)iVar6 & 0x1f);
    }
    else {
      iVar6 = uVar5 << ((char)((uint)local_64 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar5 = (((-(uint)(((uint)local_64 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar6 ^
            (uint)local_64) & 0x7fffffff ^ (uint)local_64;
  }
  local_40 = local_60 >> 0x10;
  local_50 = (local_5c >> 0x10) + 1;
  local_3c = local_58 >> 0x10;
  local_4c = (local_54 >> 0x10) + 1;
  in_ECX[6] = uVar5 + 1;
  local_48 = ((int)(uVar5 + 1) >> 0x10) + 1;
  local_38 = (int)(uVar4 - 1) >> 0x10;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  pcVar2 = *(char **)(param_1 + 0x20);
  in_ECX[0x12] = (*pcVar2 != '\r') - 1;
  FUN_00dbdb80(&local_65,&local_50,pcVar2,0);
  if (local_65 != '\0') {
    (**(code **)(*param_3 + 8))((**(char **)(in_ECX[0xc] + 0x20) != '\r') - 1U & 5);
  }
  return;
}


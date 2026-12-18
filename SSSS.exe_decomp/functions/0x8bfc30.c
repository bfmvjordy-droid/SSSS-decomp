// rea decompile_all
// name: FUN_008bfc30
// address: 0x8bfc30
// body: available
// range: 0x8bfc30-0x8bfe5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bfc30(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int *in_ECX;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar7 = in_ECX[1];
  iVar1 = *in_ECX;
  iVar2 = in_ECX[2];
  local_30 = 0x10000;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    local_30 = *(undefined4 *)(iVar7 + 0x14);
  }
  if (*(int *)(iVar2 + 0x48) == 0x636f6d70) {
    local_18 = in_ECX[9];
    local_14 = in_ECX[10];
    local_10 = in_ECX[0xb];
    local_c = in_ECX[0xc];
  }
  else {
    FUN_00890f50(iVar2 + 0x6c,&local_18);
  }
  uVar5 = in_ECX[0xf];
  if ((*(int *)(iVar1 + 0x1e0) != 0) && ((in_ECX[4] & 0x200U) == 0)) {
    uVar5 = (uint)*(ushort *)(iVar1 + 0xe2);
  }
  *(uint *)(iVar2 + 0x38) = uVar5;
  *(int *)(iVar2 + 0x20) = local_18;
  *(int *)(iVar2 + 0x24) = local_c;
  *(int *)(iVar2 + 0x28) = in_ECX[0x13] - in_ECX[0x11];
  if ((*(int *)(iVar1 + 0x1e0) == 0) && ((*(byte *)(in_ECX + 4) & 2) == 0)) {
    pbVar6 = (byte *)FUN_008bf0d0(*(undefined2 *)(iVar7 + 0xc),param_1);
    if (pbVar6 != (byte *)0x0) {
      *(uint *)(iVar2 + 0x28) = (uint)*pbVar6 << 6;
    }
  }
  *(int *)(iVar2 + 0x18) = local_10 - local_18;
  *(int *)(iVar2 + 0x1c) = local_c - local_14;
  if ((*(char *)(iVar1 + 0x128) == '\0') || (*(short *)(iVar1 + 0x14e) == 0)) {
    sVar4 = FUN_0088f190(local_c - local_14,local_30);
    if (*(short *)(iVar1 + 0x170) == -1) {
      uVar5 = (int)*(short *)(iVar1 + 0xdc) - (int)*(short *)(iVar1 + 0xde);
    }
    else {
      uVar5 = (int)*(short *)(iVar1 + 0x1b6) - (int)*(short *)(iVar1 + 0x1b8);
    }
    local_2c = (int)(uVar5 - (int)sVar4) / 2;
  }
  else {
    sVar4 = FUN_0088f190(in_ECX[0x2f] - local_c,local_30);
    local_2c = (int)sVar4;
    if (in_ECX[0x31] < in_ECX[0x2f]) {
      uVar5 = FUN_0088f190(in_ECX[0x2f] - in_ECX[0x31],local_30);
      uVar5 = uVar5 & 0xffff;
    }
    else {
      uVar5 = 0;
    }
  }
  piVar3 = *(int **)(*(int *)(iVar1 + 0x80) + 0x34);
  if ((piVar3 != (int *)0x0) && (*(int *)(*piVar3 + 8) != 0)) {
    local_24 = local_2c;
    local_28 = 0;
    local_20 = uVar5;
    iVar7 = (**(code **)(*piVar3 + 8))(piVar3[1],param_1,1,&local_28);
    if (iVar7 != 0) goto LAB_008bfe4d;
    local_2c = local_24;
    uVar5 = local_20;
  }
  *(uint *)(iVar2 + 0x3c) = uVar5;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    local_2c = FUN_0088f110(local_2c,local_30);
    uVar5 = FUN_0088f110(uVar5,local_30);
  }
  *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x20) - *(int *)(iVar2 + 0x28) / 2;
  *(int *)(iVar2 + 0x30) = local_2c;
  *(uint *)(iVar2 + 0x34) = uVar5;
LAB_008bfe4d:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


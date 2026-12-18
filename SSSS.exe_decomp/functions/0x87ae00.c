// rea decompile_all
// name: FUN_0087ae00
// address: 0x87ae00
// body: available
// range: 0x87ae00-0x87b218 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0087ae00(float param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float10 extraout_ST0;
  double dVar11;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  float local_c;
  float local_8;
  
  local_8 = (float)*(int *)(in_ECX + 0xb4);
  fVar2 = 0.0;
  if ((0.0 <= param_1) && (fVar2 = param_1, local_8 < param_1)) {
    fVar2 = local_8;
  }
  iVar3 = FUN_00e6bbf0();
  local_c = (float)iVar3;
  dVar11 = ceil((double)extraout_ST0);
  local_8 = (float)dVar11;
  iVar4 = FUN_00e6bbf0();
  local_c = fVar2 - (float)(int)local_c;
  if (iVar4 < 1) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x18) == 0) {
    return 0x80004005;
  }
  if (param_2 == 0) {
    param_2 = *(int *)(in_ECX + 0x1f0);
  }
  if (param_3 == 0) {
    param_3 = *(int *)(in_ECX + 0x1f0);
  }
  if (param_4 == -1) {
    param_4 = *(int *)(in_ECX + 0x1e4);
  }
  if (param_5 == -1) {
    param_5 = *(int *)(in_ECX + 0x1ec);
  }
  local_8 = *(float *)(in_ECX + 0x1e4);
  local_10 = *(int *)(in_ECX + 0x1ec);
  FUN_00868d40(param_4,param_5,*(undefined4 *)(in_ECX + 0x1e8));
  if (iVar3 == 0) {
    iVar3 = iVar4;
  }
  iVar4 = iVar4 + -1;
  iVar10 = iVar3 + -1;
  FUN_0080c120();
  FUN_0080c1e0();
  if (param_6 != '\0') {
    uVar9 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x5c);
    uVar6 = 3;
    if ((uVar9 >> 1 & 1) == 0) {
      if ((uVar9 >> 5 & 1) != 0) {
        uVar6 = 5;
      }
    }
    else {
      uVar6 = 2;
    }
    FUN_0082af00(1,2,uVar6);
  }
  FUN_0087ea20();
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xc0))();
  iVar5 = param_2;
  for (iVar8 = iVar10; -1 < iVar8; iVar8 = iVar8 + -1) {
    iVar1 = *(int *)(iVar8 * 0xc0 + 0x34 + *(int *)(in_ECX + 0x370));
    if (*(uint *)(iVar5 + 0x44) <= (uint)(*(int *)(iVar1 + 0x44) * 8)) {
      if (iVar5 != iVar1) {
        iVar7 = *(int *)(in_ECX + 0x1e8);
        if (iVar5 == param_2) {
          iVar7 = param_4;
        }
        local_14 = 0;
        local_18 = 0;
        local_1c = 0;
        local_20 = 0;
        local_30 = 1.0;
        local_2c = 1.0;
        local_28 = 1.0;
        local_24 = 1.0;
        FUN_00851c40(iVar5,iVar1,iVar7,&local_30,0,0,0,0,0,1,0,0x3f800000,&local_20,0);
      }
      if (iVar8 == iVar10) break;
      iVar5 = iVar1;
      iVar8 = iVar3;
    }
  }
  if (iVar10 != iVar4) {
    iVar3 = *(int *)(iVar10 * 0xc0 + 0x34 + *(int *)(in_ECX + 0x370));
    iVar8 = *(int *)(iVar4 * 0xc0 + 0x34 + *(int *)(in_ECX + 0x370));
    if (iVar3 != iVar8) {
      _param_6 = *(int *)(in_ECX + 0x1e8);
      if (iVar3 == param_2) {
        _param_6 = param_4;
      }
      local_24 = 0.0;
      local_28 = 0.0;
      local_2c = 0.0;
      local_30 = 0.0;
      local_20 = 0x3f800000;
      local_1c = 0x3f800000;
      local_18 = 0x3f800000;
      local_14 = 0x3f800000;
      FUN_00851c40(iVar3,iVar8,_param_6,&local_20,0,0,0,0,0,1,0,0x3f800000,&local_30,0);
    }
  }
  uVar6 = *(undefined4 *)(in_ECX + 0x1c8);
  iVar3 = *(int *)(in_ECX + 0x128);
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 0x1c8) = *(undefined4 *)(in_ECX + 0xb4);
  FUN_00879330(iVar10);
  if (iVar10 != iVar4) {
    FUN_00879330(iVar4);
  }
  if (iVar3 == 0x10000000) {
    iVar3 = *(int *)(in_ECX + 0xb0);
  }
  *(int *)(in_ECX + 0x128) = iVar3;
  *(undefined4 *)(in_ECX + 0x1c8) = uVar6;
  if (local_c == 0.0) {
    local_24 = 0.0;
    local_28 = 0.0;
    local_2c = 0.0;
    local_30 = 0.0;
    local_20 = 0x3f800000;
    local_1c = 0x3f800000;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    uVar6 = FUN_00851c40(*(undefined4 *)(*(int *)(in_ECX + 0x370) + 0x68 + iVar10 * 0xc0),param_3,0,
                         &local_20,0,0,0,0,0,1,0,0x3f800000,&local_30,0);
  }
  else {
    iVar3 = *(int *)(iVar10 * 0xc0 + 0x68 + *(int *)(in_ECX + 0x370));
    if (iVar10 == iVar4) {
      iVar3 = param_2;
    }
    local_40 = 1.0 - local_c;
    local_24 = local_c;
    local_28 = local_c;
    local_2c = local_c;
    local_30 = local_c;
    local_3c = local_40;
    local_38 = local_40;
    local_34 = local_40;
    uVar6 = FUN_0083f840(param_3,iVar3,
                         *(undefined4 *)(iVar4 * 0xc0 + 0x68 + *(int *)(in_ECX + 0x370)),&local_40,
                         0x3f800000,0x3f800000,0,0);
  }
  iVar3 = *(int *)(in_ECX + 0x1e8);
  uVar9 = -(uint)(local_8 != -NAN) & (uint)local_8;
  *(uint *)(in_ECX + 0x1e4) = uVar9;
  if (local_10 == -1) {
    local_10 = FUN_007eaac0(uVar9);
  }
  *(int *)(in_ECX + 0x1ec) = local_10;
  if (iVar3 == -1) {
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
  }
  return uVar6;
}


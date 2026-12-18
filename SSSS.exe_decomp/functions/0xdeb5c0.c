// rea decompile_all
// name: FUN_00deb5c0
// address: 0xdeb5c0
// body: available
// range: 0xdeb5c0-0xdeba91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00deb5c0(float *param_1,undefined4 param_2,float *param_3,float *param_4,undefined4 param_5
                 ,float param_6)

{
  float fVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_d0 [3];
  float local_c4;
  int local_c0;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_70[0] = param_5;
  local_30 = _DAT_01b056e0 * (param_3[4] - *param_3);
  local_2c = _DAT_01b056e0 * (param_3[5] - param_3[1]);
  local_28 = _DAT_01b056e0 * (param_3[6] - param_3[2]);
  local_c4 = (param_3[7] - param_3[3]) * _DAT_01b056e0;
  local_80 = _DAT_01b056e0 * (*param_3 + param_3[4]);
  local_7c = (param_3[5] + param_3[1]) * _DAT_01b056e0;
  local_78 = (param_3[6] + param_3[2]) * _DAT_01b056e0;
  local_74 = (param_3[7] + param_3[3]) * _DAT_01b056e0;
  local_b0 = *param_4 - local_80;
  local_ac = param_4[1] - local_7c;
  local_a8 = param_4[2] - local_78;
  local_a4 = param_6;
  if (local_b0 == 0.0) {
    local_b0 = 0.0;
  }
  if (local_ac == 0.0) {
    local_ac = 0.0;
  }
  if (local_a8 == 0.0) {
    local_a8 = 0.0;
  }
  if (param_6 == 0.0) {
    local_a4 = 0.0;
  }
  if ((int)local_b0 < 0) {
    local_90 = -3.40282e+38;
  }
  else {
    local_90 = 3.40282e+38;
  }
  if ((int)local_ac < 0) {
    local_98 = -3.40282e+38;
  }
  else {
    local_98 = 3.40282e+38;
  }
  if ((int)local_a8 < 0) {
    local_94 = -3.40282e+38;
  }
  else {
    local_94 = 3.40282e+38;
  }
  if (local_b0 != 0.0) {
    local_90 = (float)((int)((int)local_b0 + 0x7f800000U ^ (uint)local_b0) >> 0x1f &
                      0x7f000000U - (int)local_b0);
    local_90 = (2.0 - local_90 * local_b0) * local_90;
    local_90 = (2.0 - local_90 * local_b0) * local_90;
    local_90 = (2.0 - local_90 * local_b0) * local_90;
  }
  if (local_ac == 0.0) {
    local_8c = local_98;
  }
  else {
    local_8c = (float)((int)((int)local_ac + 0x7f800000U ^ (uint)local_ac) >> 0x1f &
                      0x7f000000U - (int)local_ac);
    local_8c = local_8c * (2.0 - local_ac * local_8c);
    local_8c = (2.0 - local_ac * local_8c) * local_8c;
    local_8c = (2.0 - local_ac * local_8c) * local_8c;
  }
  if (local_a8 == 0.0) {
    local_88 = local_94;
  }
  else {
    local_88 = (float)((int)((int)local_a8 + 0x7f800000U ^ (uint)local_a8) >> 0x1f &
                      0x7f000000U - (int)local_a8);
    local_88 = local_88 * (2.0 - local_a8 * local_88);
    local_88 = (2.0 - local_a8 * local_88) * local_88;
    local_88 = local_88 * (2.0 - local_a8 * local_88);
  }
  if (NAN(local_ac) || 0.0 < local_ac == (local_ac == 0.0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
  }
  if (NAN(local_a8) || 0.0 < local_a8 == (local_a8 == 0.0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
  }
  local_50 = local_b0;
  local_40 = local_90;
  local_44 = local_a4;
  local_34 = uVar4 | uVar5 | (uint)(!NAN(local_b0) && 0.0 < local_b0 != (local_b0 == 0.0)) |
             0x3f000000;
  local_3c = local_8c;
  local_48 = local_a8;
  local_4c = local_ac;
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_d0[2] = 0x80000000;
  local_c0 = 0x40;
  local_60 = local_80;
  local_5c = local_7c;
  local_58 = local_78;
  local_54 = local_74;
  local_38 = local_88;
  local_24 = local_c4;
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = *(int *)((int)pvVar2 + 0xc);
  if ((*(int *)((int)pvVar2 + 8) < 0xc00) || (*(uint *)((int)pvVar2 + 0x10) < iVar3 + 0xc00U)) {
    iVar3 = FUN_009bc150(0xc00);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = iVar3 + 0xc00U;
  }
  local_d0[2] = 0x80000040;
  local_d0[0] = iVar3;
  local_c4 = (float)iVar3;
  FUN_00de9700(param_2,local_d0,local_70);
  iVar3 = local_c0;
  fVar1 = local_c4;
  if (local_c4 == (float)local_d0[0]) {
    local_d0[1] = 0;
  }
  pvVar2 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar3 * 0x30 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar5) ||
      (uVar5 + (int)fVar1 != *(int *)((int)pvVar2 + 0xc))) ||
     ((float)*(int *)((int)pvVar2 + 0x14) == fVar1)) {
    FUN_009bc380(fVar1,uVar5);
  }
  else {
    *(float *)((int)pvVar2 + 0xc) = fVar1;
  }
  local_d0[1] = 0;
  if (-1 < local_d0[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d0[0],(local_d0[2] & 0x3fffffffU) * 0x30);
  }
  *param_1 = local_44;
  return;
}


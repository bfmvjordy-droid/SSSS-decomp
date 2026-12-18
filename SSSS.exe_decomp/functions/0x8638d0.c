// rea decompile_all
// name: FUN_008638d0
// address: 0x8638d0
// body: available
// range: 0x8638d0-0x863d71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008638d0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  float10 fVar11;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar10 = 0;
  if ((((*(int *)(in_ECX + 0x218) == 0) || (*(float *)(in_ECX + 0x100) <= 0.0)) ||
      (iVar1 = *(int *)(in_ECX + 0x134), *(float *)(iVar1 + 4) <= 0.0)) ||
     ((*(float *)(iVar1 + 0x34) <= 0.0 || (*(float *)(iVar1 + 0x38) <= 0.0)))) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  local_5c = FUN_0080c120();
  FUN_0080c1e0();
  iVar1 = *(int *)(in_ECX + 0x218);
  if (iVar1 == 0) {
    local_50 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + *(int *)(in_ECX + 0x1e4) * 4);
    if (*(int *)(iVar2 + 0x5c) < *(int *)(iVar2 + 0x24)) {
      local_50 = *(int *)(*(int *)(iVar2 + 0x2c) + *(int *)(iVar2 + 0x5c) * 4);
    }
    else {
      local_50 = 0;
    }
  }
  iVar1 = *(int *)(iVar1 + *(int *)(in_ECX + 0x1e4) * 4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x5c) = 1 - *(int *)(iVar1 + 0x5c);
  }
  if (*(int *)(in_ECX + 0x218) != 0) {
    iVar10 = *(int *)(*(int *)(in_ECX + 0x218) + *(int *)(in_ECX + 0x1e4) * 4);
    if (*(int *)(iVar10 + 0x5c) < *(int *)(iVar10 + 0x24)) {
      iVar10 = *(int *)(*(int *)(iVar10 + 0x2c) + *(int *)(iVar10 + 0x5c) * 4);
    }
    else {
      iVar10 = 0;
    }
  }
  fVar11 = (float10)_CIpow();
  local_44 = (float)fVar11;
  local_3c = local_44;
  fVar11 = (float10)_CIpow();
  local_3c = (float)fVar11 * local_44;
  iVar1 = *(int *)(*(int *)(in_ECX + 0x200) + 0x10);
  local_68 = 1.0 / local_3c;
  FUN_00826540(0,0,1,0,0);
  FUN_00824900(0,0);
  fVar3 = (float)*(int *)(iVar1 + 0x44);
  local_60 = *(undefined4 *)(in_ECX + 0x1dc);
  if (*(int *)(iVar1 + 0x44) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_64 = fVar3 * *(float *)(iVar1 + 0x68) + *(float *)(iVar1 + 0x70);
  fVar3 = (float)*(int *)(iVar1 + 0x48);
  if (*(int *)(iVar1 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_58 = fVar3 * *(float *)(iVar1 + 0x6c) + *(float *)(iVar1 + 0x74);
  local_48 = (float)*(int *)(iVar10 + 0x44);
  if (*(int *)(iVar10 + 0x44) < 0) {
    local_48 = local_48 + 4.2949673e+09;
  }
  local_54 = (float)*(int *)(iVar10 + 0x48);
  if (*(int *)(iVar10 + 0x48) < 0) {
    local_54 = local_54 + 4.2949673e+09;
  }
  local_3c = *(float *)(in_ECX + 0xfc) * 0.035 * *(float *)(*(int *)(in_ECX + 0x134) + 4) *
             *(float *)(in_ECX + 0x100);
  local_4c = *(float *)(*(int *)(in_ECX + 0x134) + 0x38) * 0.125 * local_3c;
  FUN_00862160();
  local_3c = *(float *)(in_ECX + 0x138) / *(float *)(*(int *)(in_ECX + 0x134) + 0x34);
  fVar11 = (float10)FUN_00863850();
  local_44 = (float)fVar11;
  local_40 = (local_44 * local_44 * local_3c) / 0.05;
  fVar11 = (float10)_CIpow();
  local_40 = 1.0 - (float)fVar11;
  local_3c = (local_3c / local_44) / 0.05;
  fVar11 = (float10)_CIpow();
  local_3c = (float)fVar11;
  if ((local_40 <= 0.0) || (1.0 <= local_40)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((local_3c <= 0.0) || (1.0 <= local_3c)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (!bVar5) {
    local_40 = 1.0;
  }
  local_44 = local_3c;
  if (!bVar4) {
    local_44 = 0.0;
  }
  cVar6 = FUN_00862160();
  if (cVar6 == '\0') {
    local_3c = 0.1;
    pfVar7 = &local_40;
    if (local_40 <= 0.1) goto LAB_00863bbb;
  }
  else {
    local_3c = 0.01;
    pfVar7 = &local_40;
    if (local_40 <= 0.01) {
LAB_00863bbb:
      pfVar7 = &local_3c;
    }
  }
  local_40 = *pfVar7;
  local_3c = 0.999;
  pfVar8 = &local_44;
  if (0.999 <= local_44) {
    pfVar8 = &local_3c;
  }
  local_44 = *pfVar8;
  local_4c = *pfVar7 * local_4c;
  local_40 = local_4c * local_68;
  cVar6 = FUN_007e99b0(*(undefined4 *)(in_ECX + 0xb0));
  if (cVar6 == '\0') {
    iVar10 = *(int *)(in_ECX + 0xb0);
    if (iVar10 != 0) {
      bVar5 = false;
      if (((iVar10 == 0x1f) || (iVar10 == 0x23)) || (iVar10 == 0x43)) {
        bVar5 = true;
      }
      if (bVar5) {
        local_3c = -0.0009775171;
        goto LAB_00863c47;
      }
    }
    local_3c = -3.051851e-05;
  }
  else {
    local_3c = -0.003921569;
  }
LAB_00863c47:
  local_84 = local_40;
  local_88 = local_40;
  local_8c = local_40;
  local_90 = local_40;
  local_74 = local_44;
  local_78 = local_44;
  local_7c = local_44;
  local_80 = local_44;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_c = 0x477a0000;
  local_10 = 0x477a0000;
  local_14 = 0x477a0000;
  local_18 = 0x477a0000;
  local_70 = *(undefined4 *)(iVar1 + 0x84);
  local_6c = *(undefined4 *)(local_50 + 0x84);
  local_38 = local_3c;
  local_34 = local_3c;
  local_30 = local_3c;
  local_2c = local_3c;
  iVar10 = FUN_00835850(0,0,local_48,local_54,0,0,local_64,local_58,2,&local_70,&local_90,&local_38,
                        local_60,0);
  if (((iVar10 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPURenderGlare.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1295);
    uVar9 = FUN_0081f7d0(iVar10);
    FUN_007e7290("CRenderGlare::GenerateGlare_Afterimage(): pTexUtil->DrawRectGPU_MadOffsetTn() failed (0x%x: %s).\n"
                 ,iVar10,uVar9);
  }
  FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}


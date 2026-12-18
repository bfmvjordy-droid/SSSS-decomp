// rea decompile_all
// name: FUN_008619a0
// address: 0x8619a0
// body: available
// range: 0x8619a0-0x861f35 inclusive
// range: 0x861f40-0x861f65 inclusive
// range: 0x861f70-0x86215c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008619a0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  undefined1 uVar6;
  char cVar7;
  float fVar8;
  undefined4 uVar9;
  int in_ECX;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int local_e8 [8];
  int *local_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  int local_b4;
  float local_b0;
  char local_a9;
  float local_a8 [36];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_a8 + 0x29));
  local_b8 = FUN_0080c120();
  piVar4 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar4);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  iVar11 = *(int *)(in_ECX + 0x1fc);
  fVar5 = (float)*(int *)(iVar11 + 0x44);
  iVar3 = *(int *)(in_ECX + 0x220);
  if (*(int *)(iVar11 + 0x44) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar1 = *(float *)(iVar11 + 0x68);
  fVar2 = *(float *)(iVar11 + 0x70);
  fVar8 = (float)*(int *)(iVar11 + 0x48);
  if (*(int *)(iVar11 + 0x48) < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  local_c0 = fVar8 * *(float *)(iVar11 + 0x6c) + *(float *)(iVar11 + 0x74);
  local_c8 = (int *)(iVar3 + 0x44);
  local_b0 = (float)*local_c8;
  if (*local_c8 < 0) {
    local_b0 = local_b0 + 4.2949673e+09;
  }
  local_bc = (float)*(int *)(iVar3 + 0x48);
  if (*(int *)(iVar3 + 0x48) < 0) {
    local_bc = local_bc + 4.2949673e+09;
  }
  FUN_00826540(0,0,1,0,0);
  FUN_00824900(0,0);
  local_a9 = FUN_007e99b0(*(undefined4 *)(in_ECX + 0xb0));
  if ((local_a9 != '\0') && (*(char *)(in_ECX + 0x274) != '\0')) {
    FUN_0087ed90(0);
  }
  local_a8[0] = 1.0;
  local_a8[1] = 1.0;
  local_a8[3] = 1.0;
  local_a8[4] = 1.0;
  local_a8[2] = 1.0;
  local_a8[5] = 1.0;
  local_a8[7] = 1.0;
  local_a8[8] = 1.0;
  local_a8[6] = 1.0;
  local_a8[9] = 1.0;
  local_a8[0xc] = 1.0;
  local_a8[10] = 1.0;
  local_a8[0xb] = 1.0;
  local_a8[0xd] = 1.0;
  local_a8[0x10] = 1.0;
  local_a8[0xf] = 1.0;
  local_a8[0xe] = 1.0;
  local_a8[0x11] = 1.0;
  local_a8[0x13] = 1.0;
  local_a8[0x14] = 1.0;
  local_a8[0x12] = 1.0;
  local_a8[0x15] = 1.0;
  local_a8[0x16] = 1.0;
  local_a8[0x17] = 1.0;
  local_a8[0x18] = 1.0;
  local_a8[0x19] = 1.0;
  local_c = 1.0;
  local_10 = 1.0;
  local_a8[0x1a] = 1.0;
  local_14 = 1.0;
  local_18 = 1.0;
  local_a8[0x1d] = 1.0;
  local_e8[0] = *(int *)(in_ECX + 0x1fc);
  local_a8[0x1b] = 1.0;
  local_a8[0x1c] = 1.0;
  local_a8[0x1e] = 1.0;
  local_a8[0x1f] = 1.0;
  iVar11 = 1;
  cVar7 = FUN_0085c140();
  if (cVar7 != '\0') {
    local_e8[1] = *(undefined4 *)(in_ECX + 0x208);
    iVar11 = 2;
  }
  iVar12 = iVar11;
  if ((((*(int *)(in_ECX + 0x204) != 0) && (*(int *)(in_ECX + 0x20c) != 0)) &&
      (*(char *)(in_ECX + 0x15c) != '\0')) &&
     ((0.0 < *(float *)(in_ECX + 0x100) && (0.0 < *(float *)(*(int *)(in_ECX + 0x134) + 4))))) {
    local_18 = *(float *)(in_ECX + 0x164);
    local_e8[iVar11] = *(int *)(in_ECX + 0x20c);
    local_18 = local_18 * 2.0;
    iVar12 = iVar11 + 1;
    local_14 = *(float *)(in_ECX + 0x168);
    local_a8[iVar11 * 4] = local_18;
    local_14 = local_14 * 2.0;
    local_10 = *(float *)(in_ECX + 0x16c);
    local_a8[iVar11 * 4 + 1] = local_14;
    local_10 = local_10 * 2.0;
    local_a8[iVar11 * 4 + 2] = local_10;
    local_c = *(float *)(in_ECX + 0x170) * 2.0;
    local_a8[iVar11 * 4 + 3] = local_c;
  }
  iVar11 = *(int *)(in_ECX + 0x210);
  if (((iVar11 != 0) && (0.0 < *(float *)(in_ECX + 0x100))) &&
     ((0.0 < *(float *)(*(int *)(in_ECX + 0x134) + 4) &&
      (0.0 < *(float *)(*(int *)(in_ECX + 0x134) + 0x14))))) {
    if (*(int *)(iVar11 + 0x24) < 1) {
      iVar11 = 0;
    }
    else {
      iVar11 = **(int **)(iVar11 + 0x2c);
    }
    local_e8[iVar12] = iVar11;
    iVar12 = iVar12 + 1;
  }
  if ((((*(int *)(in_ECX + 0x218) != 0) && (0.0 < *(float *)(in_ECX + 0x100))) &&
      (iVar11 = *(int *)(in_ECX + 0x134), 0.0 < *(float *)(iVar11 + 4))) &&
     ((0.0 < *(float *)(iVar11 + 0x34) && (0.0 < *(float *)(iVar11 + 0x38))))) {
    iVar11 = *(int *)(*(int *)(in_ECX + 0x218) + *(int *)(in_ECX + 0x1e4) * 4);
    if (*(int *)(iVar11 + 0x5c) < *(int *)(iVar11 + 0x24)) {
      iVar11 = *(int *)(*(int *)(iVar11 + 0x2c) + *(int *)(iVar11 + 0x5c) * 4);
    }
    else {
      iVar11 = 0;
    }
    local_e8[iVar12] = iVar11;
    iVar12 = iVar12 + 1;
  }
  if (0 < *(int *)(in_ECX + 0x1a0)) {
    local_e8[iVar12] = *(int *)(in_ECX + 0x238);
    iVar12 = iVar12 + 1;
  }
  iVar11 = 0;
  if (iVar12 != 0) {
    do {
      (**(code **)(**(int **)(local_e8[iVar11] + 0x84) + 0x3c))(1);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar12);
  }
  local_b4 = 0;
  if (iVar12 != 0) {
    do {
      local_c4 = local_e8[local_b4];
      piVar4 = *(int **)(local_c4 + 0x84);
      fVar8 = (float)(**(code **)(*piVar4 + 0x38))();
      local_a8[local_b4 + 0x20] = fVar8;
      if ((*(int *)(local_c4 + 0x44) == *local_c8) &&
         (*(int *)(local_c4 + 0x48) == *(int *)(iVar3 + 0x48))) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      (**(code **)(*piVar4 + 0x3c))(uVar6);
      (**(code **)(*piVar4 + 0x40))(1);
      local_b4 = local_b4 + 1;
    } while (local_b4 < iVar12);
  }
  iVar11 = *(int *)(in_ECX + 0x110);
  if (iVar11 != 0) {
    FUN_00830450(*(undefined4 *)(in_ECX + 0x114),*(undefined4 *)(in_ECX + 0x118));
  }
  iVar11 = FUN_008352d0(0,0,local_b0,local_bc,0,0,fVar5 * fVar1 + fVar2,local_c0,0x3f800000,iVar12,
                        local_e8,local_a8,iVar11,0);
  if (((iVar11 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPURenderGlare.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1750);
    uVar9 = FUN_0081f7d0(iVar11);
    FUN_007e7290("CRenderGlare::GenerateGlare_Composite(): pTexUtil->DrawRectGPU_MadLumGammaTn() failed (0x%x: %s).\n"
                 ,iVar11,uVar9);
  }
  iVar11 = 0;
  if (iVar12 != 0) {
    do {
      (**(code **)(**(int **)(local_e8[iVar11] + 0x84) + 0x34))(local_a8[iVar11 + 0x20]);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar12);
  }
  iVar11 = 0;
  if (iVar12 != 0) {
    do {
      (**(code **)(**(int **)(local_e8[iVar11] + 0x84) + 0x3c))(0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar12);
  }
  if ((local_a9 != '\0') && (*(char *)(in_ECX + 0x274) != '\0')) {
    FUN_0082aff0(0x10,0);
  }
  uVar9 = *(undefined4 *)(in_ECX + 0x220);
  if (*(char *)(in_ECX + 0x1a8) != '\0') {
    uVar9 = *(undefined4 *)(in_ECX + 0x224);
    FUN_0083b7e0(*(undefined4 *)(in_ECX + 0x220),uVar9,*(undefined4 *)(in_ECX + 0x1ac),
                 *(undefined4 *)(in_ECX + 0x1b0),*(undefined4 *)(in_ECX + 0x1b4),
                 *(undefined4 *)(in_ECX + 0x1b8),*(undefined4 *)(in_ECX + 0x1bc),
                 *(undefined4 *)(in_ECX + 0x1c0),*(undefined4 *)(in_ECX + 0x1c4),
                 *(undefined4 *)(in_ECX + 0x1c8),*(undefined4 *)(in_ECX + 0x1cc),0,
                 *(undefined4 *)(in_ECX + 0x1d0),*(undefined4 *)(in_ECX + 0x1d4),1,0,0x3f800000,0,0,
                 1,0,0);
  }
  uVar10 = uVar9;
  if (*(char *)(in_ECX + 0xa0) != '\0') {
    uVar10 = *(undefined4 *)(in_ECX + 0x228);
    FUN_00845e50(uVar10,uVar9,*(undefined4 *)(in_ECX + 300),0,0x3e800000,0);
  }
  if (0.0 < *(float *)(in_ECX + 0x280)) {
    local_c = 0.0;
    local_10 = 0.0;
    uVar9 = *(undefined4 *)(in_ECX + 0x22c);
    local_14 = 0.0;
    local_18 = 0.0;
    local_e8[7] = 0x3f800000;
    local_e8[6] = 0x3f800000;
    local_e8[5] = 0x3f800000;
    local_e8[4] = 0x3f800000;
    local_b0 = *(float *)(in_ECX + 0x280) * 0.5;
    FUN_00851c40(uVar10,uVar9,0,local_e8 + 4,0,0,0,0,0,1,local_b0,0x3f800000,&local_18,0);
    uVar10 = uVar9;
  }
  *(undefined4 *)(in_ECX + 0x288) = uVar10;
  FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
  __security_check_cookie((uint)local_8 ^ (uint)(local_a8 + 0x29));
  return;
}


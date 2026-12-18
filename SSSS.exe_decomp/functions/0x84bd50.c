// rea decompile_all
// name: FUN_0084bd50
// address: 0x84bd50
// body: available
// range: 0x84bd50-0x84c59d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084bd50(int param_1,int param_2,undefined4 *param_3,char param_4,undefined4 param_5,
                 float *param_6,char param_7,char param_8,int param_9,int param_10)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int in_ECX;
  float local_16c;
  float local_160;
  float local_14c [4];
  float local_13c [32];
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38 [10];
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_38 + 0xd));
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(DAT_01ed6da0 ^ (uint)(local_38 + 0xd) ^ (uint)(local_38 + 0xd));
    return;
  }
  if (param_7 != '\0') {
    FUN_0082af00(1,2,4);
  }
  bVar12 = false;
  if (((param_8 != '\0') || (cVar13 = FUN_00828290(param_5), cVar13 == '\0')) ||
     ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    bVar12 = true;
  }
  iVar17 = param_9;
  if (param_9 == 0) {
    iVar17 = *(int *)(param_1 + 0x44);
  }
  fVar8 = (float)iVar17;
  if (iVar17 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  iVar17 = param_10;
  if (param_10 == 0) {
    iVar17 = *(int *)(param_1 + 0x48);
  }
  fVar2 = *(float *)(param_1 + 0x68);
  fVar3 = *(float *)(param_1 + 0x70);
  fVar9 = (float)iVar17;
  if (iVar17 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar4 = *(float *)(param_1 + 0x6c);
  fVar5 = *(float *)(param_1 + 0x74);
  if (param_9 == 0) {
    param_9 = *(int *)(param_2 + 0x44);
  }
  fVar10 = (float)param_9;
  if (param_9 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  if (param_10 == 0) {
    param_10 = *(int *)(param_2 + 0x48);
  }
  fVar11 = (float)param_10;
  if (param_10 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  iVar17 = (uint)bVar12 * 4;
  uVar1 = iVar17 + 5;
  if (bVar12) {
    local_9c = *(float *)(param_1 + 0x68);
    local_58 = *(float *)(param_1 + 0x6c);
    local_b8 = local_58 * -1.0;
    local_bc = local_9c * -1.0;
    local_b4 = 0;
    local_38[3] = (float)*param_3;
    local_b0 = 0;
    local_ac = local_9c * 0.0;
    local_a4 = 0;
    local_38[4] = (float)param_3[1];
    local_a0 = 0;
    local_94 = 0;
    local_38[5] = (float)param_3[2];
    local_90 = 0;
    local_88 = local_58 * 0.0;
    local_38[6] = (float)param_3[3];
    local_84 = 0;
    local_80 = 0;
    local_38[7] = (float)param_3[4];
    local_74 = 0;
    local_70 = 0;
    local_38[8] = (float)param_3[5];
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    local_38[9] = (float)param_3[6];
    local_50 = 0;
    local_44 = 0;
    local_10 = param_3[7];
    local_40 = 0;
    local_38[1] = 0.0;
    local_c = param_3[8];
    local_38[2] = 0.0;
    local_a8 = local_b8;
    local_98 = local_b8;
    local_8c = local_bc;
    local_7c = local_ac;
    local_78 = local_88;
    local_6c = local_9c;
    local_68 = local_88;
    local_5c = local_bc;
    local_4c = local_ac;
    local_48 = local_58;
    local_3c = local_9c;
    local_38[0] = local_58;
  }
  else {
    FUN_00810820(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),param_3,&local_bc,local_38 + 3,
                 0x3f800000);
  }
  local_16c = 1.0;
  if (param_4 != '\0') {
    iVar14 = 0;
    local_160 = 0.0;
    if (3 < uVar1) {
      iVar15 = iVar14;
      do {
        iVar14 = iVar15 + 4;
        local_160 = local_38[iVar15 + 3] + local_160 + local_38[iVar14] + local_38[iVar15 + 5] +
                    local_38[iVar15 + 6];
        iVar15 = iVar14;
      } while (iVar14 < iVar17 + 2);
    }
    for (; iVar14 < (int)uVar1; iVar14 = iVar14 + 1) {
      local_160 = local_38[iVar14 + 3] + local_160;
    }
    if (local_160 != 0.0) {
      local_16c = 1.0 / local_160;
    }
  }
  iVar14 = 0;
  if (3 < uVar1) {
    pfVar16 = local_13c;
    do {
      fVar7 = local_38[iVar14 + 3] * local_16c;
      fVar6 = param_6[1];
      pfVar16[-4] = fVar7 * *param_6;
      pfVar16[-3] = fVar6 * fVar7;
      pfVar16[-2] = fVar7 * param_6[2];
      fVar6 = local_38[iVar14 + 4];
      pfVar16[-1] = fVar7 * param_6[3];
      fVar6 = fVar6 * local_16c;
      fVar7 = param_6[1];
      *pfVar16 = fVar6 * *param_6;
      pfVar16[1] = fVar7 * fVar6;
      pfVar16[2] = fVar6 * param_6[2];
      fVar7 = local_38[iVar14 + 5];
      pfVar16[3] = fVar6 * param_6[3];
      fVar7 = fVar7 * local_16c;
      fVar6 = param_6[1];
      pfVar16[4] = fVar7 * *param_6;
      pfVar16[5] = fVar6 * fVar7;
      pfVar16[6] = fVar7 * param_6[2];
      fVar6 = local_38[iVar14 + 6];
      pfVar16[7] = fVar7 * param_6[3];
      fVar6 = fVar6 * local_16c;
      iVar14 = iVar14 + 4;
      fVar7 = param_6[1];
      pfVar16[8] = fVar6 * *param_6;
      pfVar16[9] = fVar7 * fVar6;
      pfVar16[10] = fVar6 * param_6[2];
      pfVar16[0xb] = fVar6 * param_6[3];
      pfVar16 = pfVar16 + 0x10;
    } while (iVar14 < iVar17 + 2);
  }
  if (iVar14 < (int)uVar1) {
    pfVar16 = local_14c + iVar14 * 4;
    do {
      iVar17 = iVar14 + 3;
      iVar14 = iVar14 + 1;
      fVar7 = local_38[iVar17] * local_16c;
      fVar6 = param_6[1];
      *pfVar16 = fVar7 * *param_6;
      pfVar16[1] = fVar6 * fVar7;
      pfVar16[2] = fVar7 * param_6[2];
      pfVar16[3] = fVar7 * param_6[3];
      pfVar16 = pfVar16 + 4;
    } while (iVar14 < (int)uVar1);
  }
  iVar17 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar17) {
    FUN_00824900(0,0);
    FUN_00843830(0,0,fVar10,fVar11,0,0,fVar2 * fVar8 + fVar3,fVar9 * fVar4 + fVar5,uVar1,&local_bc,
                 local_14c,*(undefined4 *)(param_1 + 0x84),param_5,0);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_38 + 0xd));
  return;
}


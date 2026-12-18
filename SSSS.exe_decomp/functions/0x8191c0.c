// rea decompile_all
// name: FUN_008191c0
// address: 0x8191c0
// body: available
// range: 0x8191c0-0x81927a inclusive
// range: 0x819280-0x8195ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008191c0(int param_1,int param_2,int param_3,float param_4,char param_5,float param_6)

{
  uint uVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float local_bc [8];
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [7];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_24 + 8));
  pfVar3 = &param_4;
  if (param_4 <= 1e-08) {
    pfVar3 = (float *)&DAT_011d3088;
  }
  param_4 = *pfVar3;
  if ((param_5 != '\0') && (fVar5 = (float10)_CIsqrt(), param_4 * (float)fVar5 < 1.0)) {
    param_5 = '\0';
  }
  local_bc[0] = (float)param_1;
  if (param_1 < 0) {
    local_bc[0] = local_bc[0] + 4.2949673e+09;
  }
  iVar7 = 0;
  local_bc[0] = 1.0 / local_bc[0];
  do {
    local_24[iVar7] = (float)iVar7 + 1.0;
    fVar5 = (float10)_CIexp();
    iVar7 = iVar7 + 1;
    local_bc[iVar7] = (float)fVar5;
  } while (iVar7 < 7);
  fVar8 = param_6 * 0.0;
  fVar5 = (float10)_CIexp();
  fVar6 = (float)fVar5;
  local_60[0] = fVar6;
  local_9c[0] = 0.0;
  local_9c[1] = local_bc[0] * local_24[0];
  fVar2 = -local_bc[0];
  local_7c = fVar2 * local_24[0];
  local_60[1] = local_bc[1];
  local_40 = local_bc[1];
  local_9c[2] = local_24[1] * local_bc[0];
  local_78 = local_24[1] * fVar2;
  local_60[2] = local_bc[2];
  local_3c = local_bc[2];
  local_9c[3] = local_24[2] * local_bc[0];
  local_74 = local_24[2] * fVar2;
  local_60[3] = local_bc[3];
  local_38 = local_bc[3];
  local_8c = local_24[3] * local_bc[0];
  local_70 = local_24[3] * fVar2;
  local_50 = local_bc[4];
  local_34 = local_bc[4];
  local_88 = local_24[4] * local_bc[0];
  local_6c = local_24[4] * fVar2;
  local_4c = local_bc[5];
  local_30 = local_bc[5];
  local_84 = local_24[5] * local_bc[0];
  local_68 = local_24[5] * fVar2;
  local_48 = local_bc[6];
  local_2c = local_bc[6];
  local_80 = local_24[6] * local_bc[0];
  local_64 = local_24[6] * fVar2;
  local_44 = local_bc[7];
  local_28 = local_bc[7];
  local_bc[0] = local_bc[7] * 2.0 +
                local_bc[6] * 2.0 +
                local_bc[5] * 2.0 +
                local_bc[4] * 2.0 +
                local_bc[3] * 2.0 + local_bc[2] * 2.0 + fVar6 + local_bc[1] * 2.0;
  if (param_5 != '\0') {
    fVar5 = (float10)_CIsqrt();
    local_bc[0] = (float)fVar5 * param_4;
  }
  local_bc[0] = 1.0 / local_bc[0];
  uVar4 = 0;
  do {
    if (uVar4 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 & 1) == 0) {
      iVar7 = (uVar4 >> 1) + 7;
    }
    else {
      iVar7 = (uVar4 >> 1) + 1;
    }
    uVar1 = uVar4 + 1;
    *(float *)(param_3 + uVar4 * 4) = local_60[iVar7] * local_bc[0];
    *(float *)(param_2 + uVar4 * 4) = local_9c[iVar7];
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 - 1 & 1) == 0) {
      iVar7 = (uVar1 >> 1) + 7;
    }
    else {
      iVar7 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7] * local_bc[0];
    *(float *)(param_2 + uVar1 * 4) = local_9c[iVar7];
    uVar1 = uVar4 + 2;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 & 1) == 0) {
      iVar7 = (uVar1 >> 1) + 7;
    }
    else {
      iVar7 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7] * local_bc[0];
    *(float *)(param_2 + uVar1 * 4) = local_9c[iVar7];
    uVar1 = uVar4 + 3;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 - 1 & 1) == 0) {
      iVar7 = (uVar1 >> 1) + 7;
    }
    else {
      iVar7 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7] * local_bc[0];
    *(float *)(param_2 + uVar1 * 4) = local_9c[iVar7];
    uVar1 = uVar4 + 4;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 & 1) == 0) {
      iVar7 = (uVar1 >> 1) + 7;
    }
    else {
      iVar7 = (uVar1 >> 1) + 1;
    }
    uVar4 = uVar4 + 5;
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7] * local_bc[0];
    *(float *)(param_2 + uVar1 * 4) = local_9c[iVar7];
  } while ((int)uVar4 < 0xf);
  __security_check_cookie((uint)local_8 ^ (uint)(local_24 + 8),uVar1,fVar6,fVar8);
  return;
}


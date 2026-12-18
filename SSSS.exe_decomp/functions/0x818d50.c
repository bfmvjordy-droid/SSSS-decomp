// rea decompile_all
// name: FUN_00818d50
// address: 0x818d50
// body: available
// range: 0x818d50-0x818e0a inclusive
// range: 0x818e10-0x8191bd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x008190d0) */
/* WARNING: Removing unreachable block (ram,0x00819020) */
/* WARNING: Removing unreachable block (ram,0x00819078) */
/* WARNING: Removing unreachable block (ram,0x00819128) */

void FUN_00818d50(int param_1,int param_2,int param_3,float param_4,char param_5,float param_6)

{
  uint uVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float local_8c [6];
  float local_74 [5];
  float local_60 [22];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_60 + 0x17));
  pfVar3 = &param_4;
  if (param_4 <= 1e-08) {
    pfVar3 = (float *)&DAT_011d3088;
  }
  param_4 = *pfVar3;
  if ((param_5 != '\0') && (fVar5 = (float10)_CIsqrt(), param_4 * (float)fVar5 < 1.0)) {
    param_5 = '\0';
  }
  local_8c[0] = (float)param_1;
  if (param_1 < 0) {
    local_8c[0] = local_8c[0] + 4.2949673e+09;
  }
  iVar7 = 0;
  local_8c[0] = 1.0 / local_8c[0];
  do {
    local_74[iVar7] = (float)iVar7 + 1.0;
    fVar5 = (float10)_CIexp();
    iVar7 = iVar7 + 1;
    local_8c[iVar7] = (float)fVar5;
  } while (iVar7 < 5);
  fVar8 = param_6 * 0.0;
  fVar5 = (float10)_CIexp();
  fVar6 = (float)fVar5;
  local_60[0xb] = fVar6;
  local_60[0] = 0.0;
  local_60[1] = local_8c[0] * local_74[0];
  fVar2 = -local_8c[0];
  local_60[6] = fVar2 * local_74[0];
  local_60[0xc] = local_8c[1];
  local_60[0x11] = local_8c[1];
  local_60[2] = local_74[1] * local_8c[0];
  local_60[7] = local_74[1] * fVar2;
  local_60[0xd] = local_8c[2];
  local_60[0x12] = local_8c[2];
  local_60[3] = local_74[2] * local_8c[0];
  local_60[8] = local_74[2] * fVar2;
  local_60[0xe] = local_8c[3];
  local_60[0x13] = local_8c[3];
  local_60[4] = local_74[3] * local_8c[0];
  local_60[9] = local_74[3] * fVar2;
  local_60[0xf] = local_8c[4];
  local_60[0x14] = local_8c[4];
  local_60[5] = local_74[4] * local_8c[0];
  local_60[10] = local_74[4] * fVar2;
  local_60[0x10] = local_8c[5];
  local_60[0x15] = local_8c[5];
  local_8c[0] = local_8c[5] * 2.0 +
                local_8c[4] * 2.0 +
                local_8c[3] * 2.0 + local_8c[2] * 2.0 + fVar6 + local_8c[1] * 2.0;
  if (param_5 != '\0') {
    fVar5 = (float10)_CIsqrt();
    local_8c[0] = (float)fVar5 * param_4;
  }
  local_8c[0] = 1.0 / local_8c[0];
  uVar4 = 0;
  do {
    if (uVar4 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (uVar4 >> 1) + 5;
    }
    uVar1 = uVar4 + 1;
    *(float *)(param_3 + uVar4 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + uVar4 * 4) = local_60[iVar7];
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 - 1 & 1) == 0) {
      iVar7 = (uVar1 >> 1) + 5;
    }
    else {
      iVar7 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + uVar1 * 4) = local_60[iVar7];
    uVar1 = uVar4 + 2;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (uVar1 >> 1) + 5;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + uVar1 * 4) = local_60[iVar7];
    uVar1 = uVar4 + 3;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 - 1 & 1) == 0) {
      iVar7 = (uVar1 >> 1) + 5;
    }
    else {
      iVar7 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + uVar1 * 4) = local_60[iVar7];
    uVar1 = uVar4 + 4;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (uVar1 >> 1) + 5;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + uVar1 * 4) = local_60[iVar7];
    uVar1 = uVar4 + 5;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 - 1 & 1) == 0) {
      iVar7 = (uVar1 >> 1) + 5;
    }
    else {
      iVar7 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + uVar1 * 4) = local_60[iVar7];
    uVar1 = uVar4 + 6;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (uVar1 >> 1) + 5;
    }
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + uVar1 * 4) = local_60[iVar7];
    uVar1 = uVar4 + 7;
    if (uVar1 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 - 1 & 1) == 0) {
      iVar7 = (uVar1 >> 1) + 5;
    }
    else {
      iVar7 = (uVar1 >> 1) + 1;
    }
    uVar4 = uVar4 + 8;
    *(float *)(param_3 + uVar1 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + uVar1 * 4) = local_60[iVar7];
  } while ((int)uVar4 < 4);
  while ((int)uVar4 < 0xb) {
    if (uVar4 == 0) {
      iVar7 = 0;
    }
    else if ((uVar4 & 1) == 0) {
      iVar7 = (uVar4 >> 1) + 5;
    }
    else {
      iVar7 = (uVar4 >> 1) + 1;
    }
    uVar4 = uVar4 + 1;
    *(float *)(param_3 + -4 + uVar4 * 4) = local_60[iVar7 + 0xb] * local_8c[0];
    *(float *)(param_2 + -4 + uVar4 * 4) = local_60[iVar7];
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_60 + 0x17),uVar1,fVar6,fVar8);
  return;
}


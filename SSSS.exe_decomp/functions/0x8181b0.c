// rea decompile_all
// name: FUN_008181b0
// address: 0x8181b0
// body: available
// range: 0x8181b0-0x81826a inclusive
// range: 0x818270-0x8186a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x008185aa) */
/* WARNING: Removing unreachable block (ram,0x008184ee) */
/* WARNING: Removing unreachable block (ram,0x0081854c) */
/* WARNING: Removing unreachable block (ram,0x00818608) */

void FUN_008181b0(int param_1,int param_2,int param_3,float param_4,char param_5,float param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  float local_188;
  float local_17c;
  float local_178 [15];
  float local_13c [15];
  float local_100 [31];
  float local_84 [31];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_84 + 0x20));
  pfVar8 = &param_4;
  if (param_4 <= 1e-08) {
    pfVar8 = (float *)&DAT_011d3088;
  }
  param_4 = *pfVar8;
  if ((param_5 != '\0') && (fVar12 = (float10)_CIsqrt(), param_4 * (float)fVar12 < 1.0)) {
    param_5 = '\0';
  }
  fVar4 = (float)param_1;
  if (param_1 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  local_17c = 0.0;
  do {
    fVar7 = local_17c;
    fVar3 = (float)(int)local_17c + (float)(int)local_17c;
    fVar5 = (fVar3 + 1.0) * param_6;
    fVar12 = (float10)_CIexp();
    fVar2 = (float)fVar12;
    fVar3 = (fVar3 + 2.0) * param_6;
    fVar12 = (float10)_CIexp();
    local_17c = 0.0;
    fVar6 = fVar2 + (float)fVar12;
    if (0.0 < fVar6) {
      local_17c = fVar2 / fVar6;
    }
    if (local_178 + (int)fVar7 != (float *)0x0) {
      local_178[(int)fVar7] = fVar3 + local_17c * (fVar5 - fVar3);
    }
    if (local_13c + (int)fVar7 != (float *)0x0) {
      local_13c[(int)fVar7] = ((float)fVar12 + fVar2) * 0.5;
    }
    local_17c = (float)((int)fVar7 + 1);
  } while ((int)local_17c < 0xf);
  fVar12 = (float10)_CIexp();
  local_188 = (float)fVar12 * 0.5;
  local_84[0] = local_188;
  local_100[0] = 0.0;
  iVar11 = 0;
  do {
    iVar9 = iVar11 + 4;
    *(float *)((int)local_100 + iVar11 + 4) = *(float *)((int)local_178 + iVar11) * (1.0 / fVar4);
    *(float *)((int)local_100 + iVar11 + 0x40) =
         -(1.0 / fVar4) * *(float *)((int)local_178 + iVar11);
    *(undefined4 *)((int)local_84 + iVar11 + 4) = *(undefined4 *)((int)local_13c + iVar11);
    *(undefined4 *)((int)local_84 + iVar11 + 0x40) = *(undefined4 *)((int)local_13c + iVar11);
    local_188 = *(float *)((int)local_13c + iVar11) * 2.0 + local_188;
    iVar11 = iVar9;
  } while (iVar9 < 0x3c);
  if (param_5 == '\0') {
    local_188 = 1.0 / local_188;
  }
  else {
    fVar12 = (float10)_CIsqrt();
    local_188 = 1.0 / ((float)fVar12 * param_4);
    local_188 = local_188 + local_188;
  }
  uVar10 = 0;
  do {
    if (uVar10 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = (uVar10 >> 1) + 0xf;
    }
    uVar1 = uVar10 + 1;
    *(float *)(param_3 + uVar10 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + uVar10 * 4) = local_100[iVar11];
    if (uVar1 == 0) {
      iVar11 = 0;
    }
    else if ((uVar10 - 1 & 1) == 0) {
      iVar11 = (uVar1 >> 1) + 0xf;
    }
    else {
      iVar11 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + uVar1 * 4) = local_100[iVar11];
    uVar1 = uVar10 + 2;
    if (uVar1 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = (uVar1 >> 1) + 0xf;
    }
    *(float *)(param_3 + uVar1 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + uVar1 * 4) = local_100[iVar11];
    uVar1 = uVar10 + 3;
    if (uVar1 == 0) {
      iVar11 = 0;
    }
    else if ((uVar10 - 1 & 1) == 0) {
      iVar11 = (uVar1 >> 1) + 0xf;
    }
    else {
      iVar11 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + uVar1 * 4) = local_100[iVar11];
    uVar1 = uVar10 + 4;
    if (uVar1 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = (uVar1 >> 1) + 0xf;
    }
    *(float *)(param_3 + uVar1 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + uVar1 * 4) = local_100[iVar11];
    uVar1 = uVar10 + 5;
    if (uVar1 == 0) {
      iVar11 = 0;
    }
    else if ((uVar10 - 1 & 1) == 0) {
      iVar11 = (uVar1 >> 1) + 0xf;
    }
    else {
      iVar11 = (uVar1 >> 1) + 1;
    }
    *(float *)(param_3 + uVar1 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + uVar1 * 4) = local_100[iVar11];
    uVar1 = uVar10 + 6;
    if (uVar1 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = (uVar1 >> 1) + 0xf;
    }
    *(float *)(param_3 + uVar1 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + uVar1 * 4) = local_100[iVar11];
    uVar1 = uVar10 + 7;
    if (uVar1 == 0) {
      iVar11 = 0;
    }
    else if ((uVar10 - 1 & 1) == 0) {
      iVar11 = (uVar1 >> 1) + 0xf;
    }
    else {
      iVar11 = (uVar1 >> 1) + 1;
    }
    uVar10 = uVar10 + 8;
    *(float *)(param_3 + uVar1 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + uVar1 * 4) = local_100[iVar11];
  } while ((int)uVar10 < 0x18);
  while ((int)uVar10 < 0x1f) {
    if (uVar10 == 0) {
      iVar11 = 0;
    }
    else if ((uVar10 & 1) == 0) {
      iVar11 = (uVar10 >> 1) + 0xf;
    }
    else {
      iVar11 = (uVar10 >> 1) + 1;
    }
    uVar10 = uVar10 + 1;
    *(float *)(param_3 + -4 + uVar10 * 4) = local_84[iVar11] * local_188;
    *(float *)(param_2 + -4 + uVar10 * 4) = local_100[iVar11];
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_84 + 0x20));
  return;
}


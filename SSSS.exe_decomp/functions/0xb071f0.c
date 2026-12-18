// rea decompile_all
// name: FUN_00b071f0
// address: 0xb071f0
// body: available
// range: 0xb071f0-0xb077d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b071f0(float *param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  int in_ECX;
  float *pfVar11;
  undefined8 uVar12;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar11 = (float *)((param_2 + 4) * 0x20 + *(int *)(in_ECX + 8));
  if (((pfVar11[6] < pfVar11[2] || pfVar11[5] < pfVar11[1]) || pfVar11[4] < *pfVar11) &&
     (iVar8 = FUN_00b03230(), 0 < iVar8)) {
    uVar9 = FUN_00b03240();
    if (param_2 == 0) {
      uVar12 = FUN_00b02d40(uVar9);
      pfVar10 = (float *)uVar12;
      *pfVar11 = *pfVar10;
      pfVar11[1] = pfVar10[1];
      pfVar11[2] = pfVar10[2];
      pfVar11[3] = pfVar10[3];
      pfVar11[4] = *pfVar10;
      pfVar11[5] = pfVar10[1];
      pfVar11[6] = pfVar10[2];
      pfVar11[7] = pfVar10[3];
      iVar8 = FUN_00b03250((int)((ulonglong)uVar12 >> 0x20));
      while (iVar8 != 0) {
        uVar12 = FUN_00b02d40(iVar8);
        pfVar10 = (float *)uVar12;
        fVar1 = *pfVar10;
        if (*pfVar11 <= *pfVar10) {
          fVar1 = *pfVar11;
        }
        *pfVar11 = fVar1;
        fVar1 = pfVar10[1];
        if (pfVar11[1] <= pfVar10[1]) {
          fVar1 = pfVar11[1];
        }
        pfVar11[1] = fVar1;
        fVar1 = pfVar10[2];
        if (pfVar11[2] <= pfVar10[2]) {
          fVar1 = pfVar11[2];
        }
        pfVar11[2] = fVar1;
        fVar1 = pfVar10[3];
        if (pfVar11[3] <= pfVar10[3]) {
          fVar1 = pfVar11[3];
        }
        pfVar11[3] = fVar1;
        fVar1 = *pfVar10;
        if (*pfVar10 < pfVar11[4]) {
          fVar1 = pfVar11[4];
        }
        pfVar11[4] = fVar1;
        fVar1 = pfVar10[1];
        if (pfVar10[1] < pfVar11[5]) {
          fVar1 = pfVar11[5];
        }
        pfVar11[5] = fVar1;
        fVar1 = pfVar10[2];
        if (pfVar10[2] < pfVar11[6]) {
          fVar1 = pfVar11[6];
        }
        pfVar11[6] = fVar1;
        fVar1 = pfVar10[3];
        if (pfVar10[3] < pfVar11[7]) {
          fVar1 = pfVar11[7];
        }
        pfVar11[7] = fVar1;
        iVar8 = FUN_00b03250((int)((ulonglong)uVar12 >> 0x20));
      }
    }
    else {
      pfVar10 = (float *)FUN_00b043f0(local_40,uVar9);
      *pfVar11 = *pfVar10;
      pfVar11[1] = pfVar10[1];
      pfVar11[2] = pfVar10[2];
      pfVar11[3] = pfVar10[3];
      pfVar10 = (float *)FUN_00b043f0(local_40,uVar9);
      pfVar11[4] = *pfVar10;
      pfVar11[5] = pfVar10[1];
      pfVar11[6] = pfVar10[2];
      pfVar11[7] = pfVar10[3];
      for (iVar8 = FUN_00b03250(uVar9); iVar8 != 0; iVar8 = FUN_00b03250(iVar8)) {
        pfVar10 = (float *)FUN_00b043f0(local_50,iVar8);
        fVar1 = *pfVar10;
        if (*pfVar11 <= *pfVar10) {
          fVar1 = *pfVar11;
        }
        *pfVar11 = fVar1;
        fVar1 = pfVar10[1];
        if (pfVar11[1] <= pfVar10[1]) {
          fVar1 = pfVar11[1];
        }
        pfVar11[1] = fVar1;
        fVar1 = pfVar10[2];
        if (pfVar11[2] <= pfVar10[2]) {
          fVar1 = pfVar11[2];
        }
        pfVar11[2] = fVar1;
        fVar1 = pfVar10[3];
        if (pfVar11[3] <= pfVar10[3]) {
          fVar1 = pfVar11[3];
        }
        pfVar11[3] = fVar1;
        fVar1 = *pfVar10;
        if (*pfVar10 < pfVar11[4]) {
          fVar1 = pfVar11[4];
        }
        pfVar11[4] = fVar1;
        fVar1 = pfVar10[1];
        if (pfVar10[1] < pfVar11[5]) {
          fVar1 = pfVar11[5];
        }
        pfVar11[5] = fVar1;
        fVar1 = pfVar10[2];
        if (pfVar10[2] < pfVar11[6]) {
          fVar1 = pfVar11[6];
        }
        pfVar11[6] = fVar1;
        fVar1 = pfVar10[3];
        if (pfVar10[3] < pfVar11[7]) {
          fVar1 = pfVar11[7];
        }
        pfVar11[7] = fVar1;
      }
    }
  }
  if ((param_3 != 1.0) || (0.0 < param_4)) {
    pfVar10 = local_30;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar10 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar10 = pfVar10 + 1;
    }
    if (0.0 < param_4) {
      fVar1 = (local_20 - local_30[0]) * (local_20 - local_30[0]) +
              (local_1c - local_30[1]) * (local_1c - local_30[1]) +
              (local_18 - local_30[2]) * (local_18 - local_30[2]);
      fVar2 = 0.0;
      if (0.0 < fVar1) {
        fVar2 = SQRT(fVar1);
      }
      fVar2 = _DAT_01b056e0 * param_4 * fVar2;
      local_30[0] = local_30[0] - fVar2;
      local_30[1] = local_30[1] - fVar2;
      local_30[2] = local_30[2] - fVar2;
      local_30[3] = local_30[3] - fVar2;
      local_20 = fVar2 + local_20;
      local_1c = local_1c + fVar2;
      local_18 = local_18 + fVar2;
      local_14 = local_14 + fVar2;
    }
    if (param_3 != 1.0) {
      param_3 = param_3 * _DAT_01b056e0;
      fVar2 = (local_20 - local_30[0]) * param_3;
      fVar3 = (local_1c - local_30[1]) * param_3;
      fVar4 = (local_18 - local_30[2]) * param_3;
      param_3 = (local_14 - local_30[3]) * param_3;
      fVar1 = _DAT_01b056e0 * (local_30[0] + local_20);
      fVar6 = (local_1c + local_30[1]) * _DAT_01b056e0;
      fVar7 = (local_18 + local_30[2]) * _DAT_01b056e0;
      fVar5 = (local_30[3] + local_14) * _DAT_01b056e0;
      local_30[0] = fVar1 - fVar2;
      local_30[1] = fVar6 - fVar3;
      local_30[2] = fVar7 - fVar4;
      local_30[3] = fVar5 - param_3;
      local_20 = fVar1 + fVar2;
      local_1c = fVar3 + fVar6;
      local_18 = fVar7 + fVar4;
      local_14 = param_3 + fVar5;
    }
    pfVar11 = local_30;
  }
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *param_1 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

